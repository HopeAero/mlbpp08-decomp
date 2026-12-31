#include <bte.h>

/* Original source:
 * bluedroid <android.googlesource.com/platform/external/bluetooth/bluedroid>
 * main/bte_main.c
 */

/******************************************************************************
 *
 *  Copyright (C) 2009-2012 Broadcom Corporation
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
 * headers
 */

#include <stddef.h>  // NULL

#include "macros.h"  // ATTR_ALIGN

#include <data_types.h>

#include <bta_api.h>
#include <btu.h>
#include <gki.h>
#include <hci.h>
#include <uusb.h>  // wait4hci

#define IS_BTE
#include "context_rvl.h"

/*******************************************************************************
 * local function declarations
 */

static void BTE_InitSys(void);
static void bta_register_os_callbacks(void);

static void BTUInterruptHandler(OSAlarm* alarm, OSContext* context);
static void BTE_BringUpStack(void);

/*******************************************************************************
 * variables
 */

// .bss
extern OSAlarm _bte_alarm;
unsigned char __BTUInterruptHandlerStack[0x1000] ATTR_ALIGN(32);

// .sdata
extern u8 lbl_8031A908[];

// .sbss
extern tBTA_APP_INFO_CBACK* _bte_app_info;
#if !defined(NDEBUG)
static BOOLEAN enable_dbg_msg;
#endif
UINT8 volatile bte_target_mode;
extern u8 lbl_8031A8E8[];
OSAlarm _bte_alarm;
u32 lbl_8031B7C8;


/*******************************************************************************
 * functions
 */

static void BTE_InitSys(void) {
    _bte_app_info = NULL;
}

static void bta_register_os_callbacks(void) {
    OSCreateAlarm(&_bte_alarm);

    OSSetPeriodicAlarm(&_bte_alarm, OSGetTime(), OSMillisecondsToTicks(2), &BTUInterruptHandler);
}

#if !defined(NDEBUG)
#if 0 // not linked in this game
void __btu_interrupt_handler_debug_msg(BOOLEAN enable) {
    enable_dbg_msg = enable;
}
#endif
#endif

static void BTUInterruptHandler(OSAlarm* alarm, OSContext* context) {
    OSSwitchFiber((u32)&btu_task_msg_handler, (u32)__BTUInterruptHandlerStack + sizeof __BTUInterruptHandlerStack);
}

static void BTE_BringUpStack(void) {
    p_hcisu_if = (tHCI_IF*)&hcisu_h2;
    p_hcisu_cfg = &(*(tHCI_CFG *)lbl_8031A908);

    bte_hcisu_task(0);

    while (wait4hci)
        GKI_delay(100);

    btu_task_init();
    bta_register_os_callbacks();
}

tBTA_STATUS BTA_Init(void) {
    BTE_InitSys();

    GKI_init();
    GKI_enable();

    BTE_Init();
    BTE_BringUpStack();

    GKI_run(NULL);

    while (!BTA_DmIsDeviceUp())
        GKI_delay(2000);

    return 0;
}

void BTA_CleanUp(tBTA_APP_INFO_CBACK* p_cb) {
    _bte_app_info = p_cb;

    OSCancelAlarm(&_bte_alarm);
    bte_hcisu_close();

    GKI_shutdown();
}

void bta_usb_close_evt(INT8 param_1) {
    if (_bte_app_info) {
        if (param_1 >= 0)
            (*_bte_app_info)(0);
        else
            (*_bte_app_info)(1);
    }
}

const u8 lbl_8012C860[12] = { 64, 2, 4, 0, 0, 15, 32, 0, 19, 136, 0, 0 };
const u8 lbl_8012C86C[12] = { 0, 2, 1, 14, 1, 2, 14, 2, 2, 18, 255, 1 };
const u8 lbl_8012C878[20] = { 0, 5, 0, 10, 255, 1, 8, 255, 1, 6, 255, 1, 7, 255, 1, 18, 255, 2, 0, 0 };
const u8 lbl_8012C88C[76] = {
    3, 0, 2, 0, 19, 136, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 2, 0, 19, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 19, 136, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_8012C8D8[24] = { 1, 144, 0, 200, 0, 4, 0, 4, 2, 0, 3, 32, 1, 144, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0 };
void *const  lbl_8012C8F0[4] = { (void *)0x4000000, (void *)&lbl_8031A8E8, (void *)0x4000000, 0 };
u8 lbl_8031A908[8] = { 10, 92, 33, 1, 0, 0, 0, 0 };
