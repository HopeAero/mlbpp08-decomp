#include <bt_target.h>
#include <bt_trace.h>
#include <bt_types.h>
#include <btu.h>
#include <data_types.h>
#include <gki.h>
#include <l2c_api.h>
#include <port_api.h>
#include <port_int.h>
#include <rfc_int.h>
#include <rfcdefs.h>

#include "revolution/types.h"
#include <cstring>

/* Original source:
 * bluedroid <android.googlesource.com/platform/external/bluetooth/bluedroid>
 * stack/rfcomm/rfc_utils.c
 */

/******************************************************************************
 *
 *  Copyright (C) 1999-2012 Broadcom Corporation
 *
 *  Licensed under the Apache License, Version 2.0 (the "License");
 *  you may not use this file except in compliance with the License.
 *  You may obtain a copy of the License at:
 *
 *  http://www.apache.org/licenses/LICENSE-2.0
 *
 *  Unless required by applicable law or agreed to in writing, software
 *  distributed under the License is distributed on an "AS IS" BASIS,
 *  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the License for the specific language governing permissions and
 *  limitations under the License.
 *
 ******************************************************************************/

/* Includes changes by muff1n1634 */

/*******************************************************************************
 * variables
 */

// .rodata
extern const u8 lbl_8012CBB0[];

/*******************************************************************************
 * functions
 */

UINT8 rfc_calc_fcs(UINT16 len, UINT8* p) {
    UINT8 fcs = 0xff;

    while (len--)
        fcs = ((UINT8 *)lbl_8012CBB0)[fcs ^ *p++];

    return 0xff - fcs;
}

BOOLEAN rfc_check_fcs(UINT16 len, UINT8* p, UINT8 received_fcs) {
    UINT8 fcs = 0xff;

    while (len--)
        fcs = ((UINT8 *)lbl_8012CBB0)[fcs ^ *p++];

    fcs = ((UINT8 *)lbl_8012CBB0)[fcs ^ received_fcs];

    return fcs == 0xcf;
}

tRFC_MCB* rfc_alloc_multiplexer_channel(BD_ADDR bd_addr, BOOLEAN is_initiator) {
    int i;
    int j;
    tRFC_MCB* p_mcb = NULL;

    for (i = 0; i < MAX_BD_CONNECTIONS; ++i) {
        if (rfc_cb.port.rfc_mcb[i].state != RFC_MX_STATE_IDLE && memcmp(rfc_cb.port.rfc_mcb[i].bd_addr, bd_addr, BD_ADDR_LEN) == 0) {
            rfc_timer_stop(&rfc_cb.port.rfc_mcb[i]);

            return &rfc_cb.port.rfc_mcb[i];
        }
    }

    /* explicitly post-increment */
    for (i = 0, j = rfc_cb.rfc.last_mux + 1; i < MAX_BD_CONNECTIONS; i++, j++) {
        if (j >= MAX_BD_CONNECTIONS)
            j = 0;

        p_mcb = &rfc_cb.port.rfc_mcb[j];

        if (rfc_cb.port.rfc_mcb[j].state == RFC_MX_STATE_IDLE) {
            memset(p_mcb, 0, sizeof *p_mcb);
            memcpy(p_mcb->bd_addr, bd_addr, BD_ADDR_LEN);

            GKI_init_q(&p_mcb->cmd_q);

            p_mcb->is_initiator = is_initiator;

            rfc_timer_start(p_mcb, RFC_MCB_INIT_INACT_TIMER);

            rfc_cb.rfc.last_mux = j;
            return p_mcb;
        }
    }

    return NULL;
}

void rfc_release_multiplexer_channel(tRFC_MCB* p_mcb) {
    void* p_buf;

    rfc_timer_stop(p_mcb);

    while ((p_buf = GKI_dequeue(&p_mcb->cmd_q)) != NULL)
        GKI_freebuf(p_buf);

    memset(p_mcb, 0, sizeof *p_mcb);
    p_mcb->state = RFC_MX_STATE_IDLE;
}

void rfc_timer_start(tRFC_MCB* p_mcb, UINT16 timeout) {
    TIMER_LIST_ENT* p_tle = &p_mcb->tle;

    RFCOMM_TRACE(EVENT, "rfc_timer_start - timeout:%d", timeout);

    p_tle->param = (TIMER_PARAM_TYPE)p_mcb;

    btu_start_timer(p_tle, BTU_TTYPE_RFCOMM_MFC, timeout);
}

void rfc_timer_stop(tRFC_MCB* p_mcb) {
    RFCOMM_TRACE(EVENT, "rfc_timer_stop");

    btu_stop_timer(&p_mcb->tle);
}

void rfc_port_timer_start(tPORT* p_port, UINT16 timeout) {
    TIMER_LIST_ENT* p_tle = &p_port->rfc.tle;

    RFCOMM_TRACE(EVENT, "rfc_port_timer_start - timeout:%d", timeout);

    p_tle->param = (TIMER_PARAM_TYPE)p_port;

    btu_start_timer(p_tle, BTU_TTYPE_RFCOMM_PORT, timeout);
}

void rfc_port_timer_stop(tPORT* p_port) {
    RFCOMM_TRACE(EVENT, "rfc_port_timer_stop");

    btu_stop_timer(&p_port->rfc.tle);
}

void rfc_check_mcb_active(tRFC_MCB* p_mcb) {
    UINT16 i;

    for (i = 0; i < RFCOMM_MAX_DLCI; ++i) {
        if (p_mcb->port_inx[i]) {
            p_mcb->is_disc_initiator = FALSE;
            return;
        }
    }

    if (p_mcb->is_disc_initiator) {
        p_mcb->is_disc_initiator = FALSE;
        rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_CLOSE_REQ, NULL);
    } else {
        rfc_timer_start(p_mcb, RFC_MCB_RELEASE_INACT_TIMER);
    }
}

void rfcomm_process_timeout(TIMER_LIST_ENT* p_tle) {
    switch (p_tle->event) {
    case BTU_TTYPE_RFCOMM_MFC:
        rfc_mx_sm_execute((tRFC_MCB*)p_tle->param, RFC_EVENT_TIMEOUT, NULL);
        break;

    case BTU_TTYPE_RFCOMM_PORT:
        rfc_port_sm_execute((tPORT*)p_tle->param, RFC_EVENT_TIMEOUT, NULL);
        break;

    default:
        break;
    }
}

void rfc_sec_check_complete(BD_ADDR bd_addr, void* p_ref_data, UINT8 res) {
    tPORT* p_port = p_ref_data;

    if (!p_port->in_use || (p_port->rfc.state != RFC_STATE_ORIG_WAIT_SEC_CHECK && p_port->rfc.state != RFC_STATE_TERM_WAIT_SEC_CHECK)) {
        return;
    }

    rfc_port_sm_execute(p_ref_data, RFC_EVENT_SEC_COMPLETE, &res);
}

void rfc_port_closed(tPORT* p_port) {
    tRFC_MCB* p_mcb = p_port->rfc.p_mcb;

    RFCOMM_TRACE(DEBUG, "rfc_port_closed");

    rfc_port_timer_stop(p_port);

    p_port->rfc.state = RFC_STATE_CLOSED;

    if (p_mcb) {
        p_mcb->port_inx[p_port->dlci] = 0;
        p_port->dlci = 0;

        rfc_check_mcb_active(p_mcb);
    }

    port_rfc_closed(p_port, PORT_CLOSED);
}

void rfc_inc_credit(tPORT* p_port, UINT8 credit) {
    if (p_port->rfc.p_mcb->flow == PORT_FC_CREDIT) {
        p_port->credit_tx += credit;

        RFCOMM_TRACE(EVENT, "rfc_inc_credit:%d", p_port->credit_tx);

        if (p_port->tx.peer_fc == TRUE)
            PORT_FlowInd(p_port->rfc.p_mcb, p_port->dlci, TRUE);
    }
}

void rfc_dec_credit(tPORT* p_port) {
    if (p_port->rfc.p_mcb->flow == PORT_FC_CREDIT) {
        if (p_port->credit_tx > 0)
            --p_port->credit_tx;

        if (p_port->credit_tx == 0)
            p_port->tx.peer_fc = TRUE;
    }
}

void rfc_check_send_cmd(tRFC_MCB* p_mcb, BT_HDR* p_buf) {
    BT_HDR* p;

    if (p_buf)
        GKI_enqueue(&p_mcb->cmd_q, p_buf);

    while (!p_mcb->l2cap_congested) {
        if ((p = GKI_dequeue(&p_mcb->cmd_q)) == NULL)
            break;

        L2CA_DataWrite(p_mcb->lcid, p);
    }
}

const u8 lbl_8012CBB0[256] = {
    0, 145, 227, 114, 7, 150, 228, 117, 14, 159, 237, 124, 9, 152, 234, 123, 28, 141, 255, 110, 27, 138, 248, 105,
    18, 131, 241, 96, 21, 132, 246, 103, 56, 169, 219, 74, 63, 174, 220, 77, 54, 167, 213, 68, 49, 160, 210, 67, 36,
    181, 199, 86, 35, 178, 192, 81, 42, 187, 201, 88, 45, 188, 206, 95, 112, 225, 147, 2, 119, 230, 148, 5, 126,
    239, 157, 12, 121, 232, 154, 11, 108, 253, 143, 30, 107, 250, 136, 25, 98, 243, 129, 16, 101, 244, 134, 23, 72,
    217, 171, 58, 79, 222, 172, 61, 70, 215, 165, 52, 65, 208, 162, 51, 84, 197, 183, 38, 83, 194, 176, 33, 90, 203,
    185, 40, 93, 204, 190, 47, 224, 113, 3, 146, 231, 118, 4, 149, 238, 127, 13, 156, 233, 120, 10, 155, 252, 109,
    31, 142, 251, 106, 24, 137, 242, 99, 17, 128, 245, 100, 22, 135, 216, 73, 59, 170, 223, 78, 60, 173, 214, 71,
    53, 164, 209, 64, 50, 163, 196, 85, 39, 182, 195, 82, 32, 177, 202, 91, 41, 184, 205, 92, 46, 191, 144, 1, 115,
    226, 151, 6, 116, 229, 158, 15, 125, 236, 153, 8, 122, 235, 140, 29, 111, 254, 139, 26, 104, 249, 130, 19, 97,
    240, 133, 20, 102, 247, 168, 57, 75, 218, 175, 62, 76, 221, 166, 55, 69, 212, 161, 48, 66, 211, 180, 37, 87,
    198, 179, 34, 80, 193, 186, 43, 89, 200, 189, 44, 94, 207
};
