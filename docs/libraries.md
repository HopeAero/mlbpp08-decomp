# Libraries: where each part comes from

[Español](es/bibliotecas.md)

The game carries libraries of Nintendo and of the compiler that many Wii games share. That code was not decompiled here: it was copied from other decompilations and checked, function by function, to compile to the same instructions as our game.

**Every project in this list publishes its code under CC0-1.0.** Nothing was copied from those without a licence. The Bluetooth part is Broadcom's, under Apache 2.0: its notice is in `src/libs/RVL_SDK/bte/NOTICE`. What none of them had was decompiled here, with two helps: `src/libs/from/rumble` follows the source of [Pokémon Rumble](https://github.com/revvmp/pokemon-rumble-decomp) (MIT License, notice in `src/libs/from/rumble/LICENSE`) and the mixer, `src/libs/RVL_SDK/mix`, the GameCube one in [Dusklight](https://github.com/TwilitRealm/dusklight) (CC0-1.0).

## Summary

| Project | Repository | Files | Functions done | Single functions | What was taken |
| --- | --- | ---: | ---: | ---: | --- |
| **Super Mario Galaxy** | [SMGCommunity/Petari](https://github.com/SMGCommunity/Petari/tree/91e1a3a725) | 179 | 1,753 / 1,753 | 1 | Bluetooth (Broadcom), Disc, NAND and files, System (OS and start-up), Controllers (KPAD, WPAD, PAD, WUD) |
| **Animal Crossing: City Folk** | [ACreTeam/cf-decomp](https://github.com/ACreTeam/cf-decomp/tree/ecef279ab1) | 49 | 592 / 592 | 1 | HOME Menu, System (OS and start-up), Disc, NAND and files, Controllers (KPAD, WPAD, PAD, WUD) |
| **The Legend of Zelda: Skyward Sword** | [zeldaret/ss](https://github.com/zeldaret/ss/tree/be2c5f4f62) | 32 | 60 / 60 | — | C library (MSL), Compiler support (Runtime) |
| **Xenoblade Chronicles** | [xbret/xenoblade](https://github.com/xbret/xenoblade/tree/ea25691b20) | 26 | 165 / 165 | 9 | Debugger (MetroTRK), HOME Menu, Sound (AX, AI, DSP), C library (MSL) |
| **Wii Play** | [Nikman800/wiiplay](https://github.com/Nikman800/wiiplay/tree/abd0cbf945) | 24 | 181 / 181 | — | Mii faces (RVLFaceLib), Sound (AX, AI, DSP), 2D graphics and text (NW4R), Others |
| **Mario Strikers Charged** | [yannicksuter/mscharged-decomp](https://github.com/yannicksuter/mscharged-decomp/tree/b843f01b0b) | 6 | 76 / 76 | 3 | Sound (AX, AI, DSP), Controllers (KPAD, WPAD, PAD, WUD), System (OS and start-up), Graphics (GX) |
| **Wii Menu** | [koopthekoopa/wii-ipl](https://github.com/koopthekoopa/wii-ipl/tree/43469364f6) | 4 | 105 / 105 | — | Disc, NAND and files, Video and maths (VI, MTX, TPL, THP), System (OS and start-up) |
| **Mario Party 8** | [benhazey/marioparty8-decomp](https://github.com/benhazey/marioparty8-decomp/tree/47a3d4b654) | 2 | 31 / 31 | 4 | Graphics (GX), Controllers (KPAD, WPAD, PAD, WUD) |
| **News Channel** | [hotlandsoftware/wii-news-channel](https://github.com/hotlandsoftware/wii-news-channel/tree/128e3ffbae) | 2 | 2 / 2 | 1 | Video and maths (VI, MTX, TPL, THP), C library (MSL) |
| **Super Smash Bros. Brawl** | [doldecomp/brawl](https://github.com/doldecomp/brawl/tree/ef6d028424) | 1 | 9 / 9 | 2 | System (OS and start-up) |
| **Mario Kart Wii** | [doldecomp/mkw](https://github.com/doldecomp/mkw/tree/8b9b5ee653) | 1 | 16 / 16 | 1 | Controllers (KPAD, WPAD, PAD, WUD) |
| **Pokémon Battle Revolution** | [St5sz2Jk/pbr-decomp](https://github.com/St5sz2Jk/pbr-decomp/tree/2a2c845568) | 1 | 2 / 2 | 1 | Disc, NAND and files |
| **Total** | | 327 | 2,992 / 2,992 | 23 | |

The link of each repository goes to the exact version that was copied. “Single functions” are the ones taken from one project to complete a file that comes from another, or one of ours.

## Where everything is

- `src/libs/RVL_SDK`, `src/libs/MSL_C`, `src/libs/MetroTRK`, `src/libs/Runtime`, `src/libs/RVLFaceLib`, `src/libs/nw4r`: most of it comes from Super Mario Galaxy; the rest is listed below in its project.
- `src/libs/from/cf`, `src/libs/from/strikers`, `src/libs/from/xeno`, `src/libs/from/wiiplay`…: files whose path was already taken by another project; the folder says whose they are.
- `include/sdk`: headers of Super Mario Galaxy. `include/ext/<project>`: headers of each of the others.
- Each file is compiled with the settings of the project it comes from: `Sdk(...)` and `Ext(...)` in `configure.py`.

## What we changed

- Where our game has another version of a function, ours stays. It carries the comment `our game has another version of this function`.
- The functions Nintendo wrote in assembly carry the comment `ASSEMBLY` and are counted apart.
- A function that is twice in the executable has its address in its name.

## Files by project

### Super Mario Galaxy

[SMGCommunity/Petari](https://github.com/SMGCommunity/Petari/tree/91e1a3a725), revision `91e1a3a725`.

<details>
<summary>179 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_CharStrmReader.cpp` | 4 / 4 |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_Font.cpp` | 1 / 1 |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_LinkList.cpp` | 3 / 3 |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_binaryFileFormat.cpp` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bd.c` | 2 / 2 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_dm_act.c` | 56 / 56 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_dm_api.c` | 11 / 11 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_dm_main.c` | 2 / 2 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_dm_pm.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_hh_act.c` | 18 / 18 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_hh_api.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_hh_main.c` | 3 / 3 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_hh_utils.c` | 5 / 5 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_sys_conn.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bta_sys_main.c` | 9 / 9 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bte_hcisu.c` | 4 / 4 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bte_init.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bte_logmsg.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/bte_main.c` | 4 / 4 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_acl.c` | 29 / 29 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_dev.c` | 7 / 7 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_devctl.c` | 33 / 33 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_discovery.c` | 3 / 3 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_inq.c` | 25 / 25 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_main.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_pm.c` | 10 / 10 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_sco.c` | 15 / 15 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btm_sec.c` | 31 / 31 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btu_hcif.c` | 12 / 12 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btu_init.c` | 2 / 2 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/btu_task1.c` | 4 / 4 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gap_api.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gap_conn.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gap_utils.c` | 6 / 6 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gki_buffer.c` | 18 / 18 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gki_ppc.c` | 13 / 13 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/gki_time.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hcicmds.c` | 59 / 59 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hcisu_h2.c` | 8 / 8 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidd_api.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidd_conn.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidd_mgmt.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidd_pm.c` | 3 / 3 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidh_api.c` | 11 / 11 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/hidh_conn.c` | 16 / 16 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/l2c_api.c` | 12 / 12 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/l2c_csm.c` | 11 / 11 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/l2c_link.c` | 17 / 17 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/l2c_main.c` | 5 / 5 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/l2c_utils.c` | 33 / 33 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/port_api.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/port_rfc.c` | 18 / 18 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/port_utils.c` | 7 / 7 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/ptim.c` | 4 / 4 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_l2cap_if.c` | 10 / 10 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_mx_fsm.c` | 10 / 10 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_port_fsm.c` | 17 / 17 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_port_if.c` | 12 / 12 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_ts_frames.c` | 15 / 15 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/rfc_utils.c` | 15 / 15 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_api.c` | 9 / 9 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_db.c` | 10 / 10 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_discovery.c` | 10 / 10 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_main.c` | 11 / 11 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_server.c` | 4 / 4 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/sdp_utils.c` | 13 / 13 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/utl.c` | 1 / 1 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/uusb_ppc.c` | 12 / 12 |
| Bluetooth (Broadcom) | `libs/RVL_SDK/bte/wbt_ext.c` | 1 / 1 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/pad/Pad.c` | 1 / 1 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/si/SISamplingRate.c` | 2 / 2 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPAD.c` | 66 / 66 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADEncrypt.c` | 3 / 3 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADHIDParser.c` | 22 / 22 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wud/WUD.c` | 66 / 66 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wud/WUDHidHost.c` | 5 / 5 |
| System (OS and start-up) | `libs/MetroTRK/debugger/embedded/MetroTRK/Os/dolphin/targcont.c` | 1 / 1 |
| System (OS and start-up) | `libs/RVL_SDK/base/PPCArch.c` | 24 / 24 |
| System (OS and start-up) | `libs/RVL_SDK/db/db.c` | 5 / 5 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSAlloc.c` | 6 / 6 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSAudioSystem.c` | 3 / 3 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSCache.c` | 17 / 17 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSContext.c` | 15 / 15 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSError.c` | 4 / 4 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSExec.c` | 11 / 11 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSFatal.c` | 4 / 4 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSFont.c` | 8 / 8 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSInterrupt.c` | 10 / 10 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSIpc.c` | 3 / 3 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSLaunch.c` | 8 / 8 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSLink.c` | 1 / 1 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSMemory.c` | 17 / 17 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSMessage.c` | 4 / 4 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSMutex.c` | 4 / 4 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSNandbootInfo.c` | 2 / 2 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSPlayTime.c` | 8 / 8 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSReboot.c` | 2 / 2 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSRtc.c` | 10 / 10 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSStateFlags.c` | 2 / 2 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSSync.c` | 1 / 1 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSThread.c` | 25 / 25 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSTime.c` | 5 / 5 |
| System (OS and start-up) | `libs/RVL_SDK/os/OSUtf.c` | 4 / 4 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXAttr.c` | 11 / 11 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXBump.c` | 9 / 9 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXDisplayList.c` | 3 / 3 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXFifo.c` | 16 / 16 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXFrameBuf.c` | 14 / 14 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXInit.c` | 6 / 6 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXLight.c` | 7 / 7 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXMisc.c` | 24 / 24 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXPerf.c` | 2 / 2 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXPixel.c` | 12 / 12 |
| Graphics (GX) | `libs/RVL_SDK/gx/GXTev.c` | 16 / 16 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/mtx44.c` | 3 / 3 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/mtxvec.c` | 2 / 2 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/vec.c` | 6 / 6 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/thp/THPAudio.c` | 1 / 1 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/thp/THPDec.c` | 16 / 16 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/tpl/TPL.c` | 2 / 2 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/vi/i2c.c` | 3 / 3 |
| Video and maths (VI, MTX, TPL, THP) | `libs/RVL_SDK/vi/vi3in1.c` | 13 / 13 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ai/ai.c` | 11 / 11 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AXAux.c` | 2 / 2 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXReverbHiExp.c` | 8 / 8 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/dsp/dsp.c` | 5 / 5 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/dsp/dsp_debug.c` | 1 / 1 |
| Disc, NAND and files | `libs/RVL_SDK/arc/arc.c` | 12 / 12 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvdDeviceError.c` | 2 / 2 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvd_broadway.c` | 30 / 30 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvderror.c` | 13 / 13 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvdfs.c` | 10 / 10 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvdidutils.c` | 1 / 1 |
| Disc, NAND and files | `libs/RVL_SDK/dvd/dvdqueue.c` | 6 / 6 |
| Disc, NAND and files | `libs/RVL_SDK/esp/esp.c` | 10 / 10 |
| Disc, NAND and files | `libs/RVL_SDK/exi/EXIBios.c` | 19 / 19 |
| Disc, NAND and files | `libs/RVL_SDK/exi/EXICommon.c` | 1 / 1 |
| Disc, NAND and files | `libs/RVL_SDK/exi/EXIUart.c` | 2 / 2 |
| Disc, NAND and files | `libs/RVL_SDK/fs/fs.c` | 27 / 27 |
| Disc, NAND and files | `libs/RVL_SDK/ipc/ipcMain.c` | 7 / 7 |
| Disc, NAND and files | `libs/RVL_SDK/ipc/ipcProfile.c` | 4 / 4 |
| Disc, NAND and files | `libs/RVL_SDK/ipc/ipcclt.c` | 22 / 22 |
| Disc, NAND and files | `libs/RVL_SDK/ipc/memory.c` | 4 / 4 |
| Disc, NAND and files | `libs/RVL_SDK/mem/mem_allocator.c` | 5 / 5 |
| Disc, NAND and files | `libs/RVL_SDK/mem/mem_expHeap.c` | 9 / 9 |
| Disc, NAND and files | `libs/RVL_SDK/mem/mem_heapCommon.c` | 3 / 3 |
| Disc, NAND and files | `libs/RVL_SDK/nand/NANDLogging.c` | 3 / 3 |
| Disc, NAND and files | `libs/RVL_SDK/nand/NANDOpenClose.c` | 19 / 19 |
| Disc, NAND and files | `libs/RVL_SDK/nand/NANDSecret.c` | 1 / 1 |
| Disc, NAND and files | `libs/RVL_SDK/nand/nand.c` | 28 / 28 |
| Disc, NAND and files | `libs/RVL_SDK/sc/scapi.c` | 18 / 18 |
| Disc, NAND and files | `libs/RVL_SDK/sc/scapi_prdinfo.c` | 3 / 3 |
| Disc, NAND and files | `libs/RVL_SDK/sc/scsystem.c` | 22 / 22 |
| Disc, NAND and files | `libs/RVL_SDK/usb/usb.c` | 13 / 13 |
| Network and services (NWC24, NET, SO) | `libs/RVL_SDK/wenc/wenc.c` | 1 / 1 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_DefaultDatabase.c` | 1 / 1 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_HiddenDatabase.c` | 22 / 22 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_Icon.c` | 3 / 3 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_MakeTex.c` | 10 / 10 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_Model.c` | 17 / 17 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_NANDAccess.c` | 28 / 28 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_NANDLoader.c` | 17 / 17 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_System.c` | 25 / 25 |
| Debugger (MetroTRK) | `libs/MetroTRK/debugger/embedded/MetroTRK/Processor/ppc/Generic/flush_cache.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/gamedev/cust_connection/utils/gc/MWCriticalSection_gc.c` | 3 / 3 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_cos.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_sin.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_copysign.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_frexp.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_ldexp.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_tan.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/buffer_io.c` | 2 / 2 |
| C library (MSL) | `libs/MSL_C/file_io.c` | 2 / 2 |
| C library (MSL) | `libs/MSL_C/mbstring.c` | 3 / 3 |
| C library (MSL) | `libs/MSL_C/mem.c` | 4 / 4 |
| Compiler support (Runtime) | `libs/Runtime/GCN_mem_alloc.c` | 1 / 1 |
| Compiler support (Runtime) | `libs/Runtime/NMWException.cpp` | 5 / 5 |
| Compiler support (Runtime) | `libs/Runtime/ptmf.c` | 3 / 3 |
| Others | `libs/RVL_SDK/euart/euart.c` | 3 / 3 |

</details>

Single functions: `__TRK_get_MSR` in `libs/unsorted/text_8011EAEC.c`.

### Animal Crossing: City Folk

[ACreTeam/cf-decomp](https://github.com/ACreTeam/cf-decomp/tree/ecef279ab1), revision `ecef279ab1`.

<details>
<summary>49 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMAxSound.cpp` | 10 / 10 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMBase.cpp` | 34 / 34 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMCommon.cpp` | 13 / 13 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMController.cpp` | 25 / 25 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMGUIManager.cpp` | 56 / 56 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMRemoteSpk.cpp` | 15 / 15 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_animation.cpp` | 11 / 11 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_bounding.cpp` | 6 / 6 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_common.cpp` | 16 / 16 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_drawInfo.cpp` | 2 / 2 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_group.cpp` | 5 / 5 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_layout.cpp` | 15 / 15 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_material.cpp` | 23 / 23 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_pane.cpp` | 28 / 28 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_picture.cpp` | 11 / 11 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_resourceAccessor.cpp` | 3 / 3 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_textBox.cpp` | 21 / 21 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_window.cpp` | 21 / 21 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/math/math_triangular.cpp` | 3 / 3 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/ut/ut_CharWriter.cpp` | 27 / 27 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/nw4hbm/ut/ut_TextWriterBase.cpp` | 18 / 18 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/mix.cpp` | 15 / 15 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/seq.cpp` | 11 / 11 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/syn.cpp` | 8 / 8 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synctrl.cpp` | 4 / 4 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synenv.cpp` | 2 / 2 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synmix.cpp` | 5 / 5 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synpitch.cpp` | 4 / 4 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synsample.cpp` | 4 / 4 |
| HOME Menu | `libs/from/cf/RVL_SDK/hbm/sound/synvoice.cpp` | 3 / 3 |
| 2D graphics and text (NW4R) | `libs/from/cf/lib/nw4r/ut/ut_list.cpp` | 5 / 5 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/from/cf/RVL_SDK/kpad/KPAD.c` | 25 / 25 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/OSAlarm.c` | 12 / 12 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/OSPlayRecord.c` | 4 / 4 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/OSReset.c` | 14 / 14 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/OSStateTM.c` | 11 / 11 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/__ppc_eabi_init.cpp` | 4 / 4 |
| System (OS and start-up) | `libs/from/cf/RVL_SDK/os/__start.c` | 6 / 6 |
| Graphics (GX) | `libs/from/cf/RVL_SDK/gx/GXTransform.c` | 20 / 20 |
| Video and maths (VI, MTX, TPL, THP) | `libs/from/cf/RVL_SDK/mtx/mtx.c` | 12 / 12 |
| Sound (AX, AI, DSP) | `libs/from/cf/RVL_SDK/ax/AXAlloc.c` | 9 / 9 |
| Sound (AX, AI, DSP) | `libs/from/cf/RVL_SDK/dsp/dsp_task.c` | 5 / 5 |
| Disc, NAND and files | `libs/from/cf/RVL_SDK/dvd/dvdFatal.c` | 4 / 4 |
| Disc, NAND and files | `libs/from/cf/RVL_SDK/enc/encunicode.c` | 1 / 1 |
| Disc, NAND and files | `libs/from/cf/RVL_SDK/nand/NANDCore.c` (+1 ours) | 24 / 24 |
| C library (MSL) | `libs/from/cf/MSL/src/ansi_fp.c` | 1 / 1 |
| Compiler support (Runtime) | `libs/from/cf/PowerPC_EABI_Support/src/Runtime/__init_cpp_exceptions.cpp` | 2 / 2 |
| Compiler support (Runtime) | `libs/from/cf/PowerPC_EABI_Support/src/Runtime/runtime.c` | 11 / 11 |
| Compiler support (Runtime) | `libs/from/cf/Runtime/src/__mem.c` | 3 / 3 |

</details>

Single functions: `__TRK_set_MSR` in `libs/unsorted/text_8011EAEC.c`.

### The Legend of Zelda: Skyward Sword

[zeldaret/ss](https://github.com/zeldaret/ss/tree/be2c5f4f62), revision `be2c5f4f62`.

<details>
<summary>32 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/FILE_POS.c` | 3 / 3 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/ansi_files.c` | 2 / 2 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/direct_io.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/extras.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/locale.c` | 0 / 0 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/math_api.c` | 2 / 2 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/mem_funcs.c` | 4 / 4 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/printf.c` | 15 / 15 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/scanf.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/string.c` | 6 / 6 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/strtoul.c` | 2 / 2 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wchar_io.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wctype.c` | 0 / 0 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wstring.c` | 3 / 3 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_acos.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_asin.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_atan2.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_fmod.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_log.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_log10.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_pow.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_sqrt.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_rem_pio2.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_atan.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_cos.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_floor.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_sin.c` | 1 / 1 |
| C library (MSL) | `libs/MSL/MSL_C/PPC_EABI/Src/uart_console_io_gcn.c` | 1 / 1 |
| Compiler support (Runtime) | `libs/Runtime/Src/Gecko_ExceptionPPC.cp` | 2 / 2 |
| Compiler support (Runtime) | `libs/Runtime/Src/__va_arg.c` | 1 / 1 |

</details>

### Xenoblade Chronicles

[xbret/xenoblade](https://github.com/xbret/xenoblade/tree/ea25691b20), revision `ea25691b20`.

<details>
<summary>26 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| HOME Menu | `libs/RVL_SDK/hbm/nw4hbm/ut/ut_TagProcessorBase.cpp` | 8 / 8 |
| HOME Menu | `libs/from/xeno/RVL_SDK/hbm/nw4hbm/lyt/lyt_arcResourceAccessor.cpp` | 6 / 6 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AXOut.c` | 11 / 11 |
| Disc, NAND and files | `libs/RVL_SDK/enc/encunicode.c` | 2 / 2 |
| Disc, NAND and files | `libs/RVL_SDK/enc/encutility.c` | 3 / 3 |
| Debugger (MetroTRK) | `libs/MetroTRK/custconn/CircleBuffer.c` | 4 / 4 |
| Debugger (MetroTRK) | `libs/MetroTRK/custconn/cc_gdev.c` | 10 / 10 |
| Debugger (MetroTRK) | `libs/MetroTRK/dispatch.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/dolphin_trk.c` | 6 / 6 |
| Debugger (MetroTRK) | `libs/MetroTRK/dolphin_trk_glue.c` | 13 / 13 |
| Debugger (MetroTRK) | `libs/MetroTRK/main_TRK.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/mainloop.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/mem_TRK.c` | 2 / 2 |
| Debugger (MetroTRK) | `libs/MetroTRK/mpc_7xx_603e.c` | 2 / 2 |
| Debugger (MetroTRK) | `libs/MetroTRK/msg.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/msgbuf.c` | 15 / 15 |
| Debugger (MetroTRK) | `libs/MetroTRK/msghndlr.c` | 12 / 12 |
| Debugger (MetroTRK) | `libs/MetroTRK/mslsupp.c` | 7 / 7 |
| Debugger (MetroTRK) | `libs/MetroTRK/notify.c` | 1 / 1 |
| Debugger (MetroTRK) | `libs/MetroTRK/nubevent.c` | 5 / 5 |
| Debugger (MetroTRK) | `libs/MetroTRK/nubinit.c` | 4 / 4 |
| Debugger (MetroTRK) | `libs/MetroTRK/serpoll.c` | 5 / 5 |
| Debugger (MetroTRK) | `libs/MetroTRK/support.c` | 5 / 5 |
| Debugger (MetroTRK) | `libs/MetroTRK/targimpl.c` | 31 / 31 |
| C library (MSL) | `libs/MSL_C/MSL_Common_Embedded/ansi_fp.c` | 5 / 5 |
| C library (MSL) | `libs/from/xeno/MSL_C/MSL_Common/alloc.c` | 4 / 4 |

</details>

Single functions: `?` in `libs/from/ipl/RVL_SDK/os/OS.c`, `TRKLoadContext` in `libs/MetroTRK/dolphin_trk_glue.c`, `TRKSaveExtended1Block` in `libs/MetroTRK/mpc_7xx_603e.c`, `TRKRestoreExtended1Block` in `libs/MetroTRK/mpc_7xx_603e.c`, `TRK_ppc_memcpy` in `libs/MetroTRK/targimpl.c`, `TRK_InterruptHandler` in `libs/MetroTRK/targimpl.c`, `TRKExceptionHandler` in `libs/MetroTRK/targimpl.c`, `ReadFPSCR` in `libs/MetroTRK/targimpl.c`, `WriteFPSCR` in `libs/MetroTRK/targimpl.c`.

### Wii Play

[Nikman800/wiiplay](https://github.com/Nikman800/wiiplay/tree/abd0cbf945), revision `abd0cbf945`.

<details>
<summary>24 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| HOME Menu | `libs/homebuttonMiniLib/HBMAnmController.cpp` | 3 / 3 |
| HOME Menu | `libs/homebuttonMiniLib/HBMFrameController.cpp` | 3 / 3 |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_ResFont.cpp` | 4 / 4 |
| 2D graphics and text (NW4R) | `libs/nw4r/ut/ut_ResFontBase.cpp` | 24 / 24 |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADMem.c` | 2 / 2 |
| Video and maths (VI, MTX, TPL, THP) | `libs/from/wiiplay/RVL_SDK/mtx/mtx44.c` | 0 / 0 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AX.c` | 1 / 1 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AXCL.c` | 11 / 11 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AXProf.c` | 1 / 1 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/ax/AXSPB.c` | 6 / 6 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXChorus.c` | 2 / 2 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXChorusExp.c` | 5 / 5 |
| Sound (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXDelay.c` | 4 / 4 |
| Sound (AX, AI, DSP) | `libs/from/wiiplay/RVL_SDK/ax/AXAux.c` | 17 / 17 |
| Sound (AX, AI, DSP) | `libs/from/wiiplay/RVL_SDK/dsp/dsp.c` | 3 / 3 |
| Disc, NAND and files | `libs/from/wiiplay/RVL_SDK/mem/mem_list.c` | 4 / 4 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_Controller.c` | 9 / 9 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_DataUtility.c` | 6 / 6 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_Database.c` | 33 / 33 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_Format.c` | 10 / 10 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_MakeRandomFace.c` | 4 / 4 |
| Mii faces (RVLFaceLib) | `libs/RVLFaceLib/RFL_MiddleDatabase.c` | 14 / 14 |
| Others | `libs/RVL_SDK/NdevExi2AD/DebuggerDriver.c` | 9 / 9 |
| Others | `libs/RVL_SDK/NdevExi2AD/exi2.c` | 6 / 6 |

</details>

### Mario Strikers Charged

[yannicksuter/mscharged-decomp](https://github.com/yannicksuter/mscharged-decomp/tree/b843f01b0b), revision `b843f01b0b`.

<details>
<summary>6 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/from/strikers/RVL_SDK/si/SIBios.c` | 20 / 20 |
| System (OS and start-up) | `libs/from/strikers/RVL_SDK/os/OSArena.c` | 14 / 14 |
| Graphics (GX) | `libs/from/strikers/RVL_SDK/gx/GXGeometry.c` | 10 / 10 |
| Sound (AX, AI, DSP) | `libs/from/strikers/RVL_SDK/ax/AXVPB.c` (+2 ours) | 26 / 26 |
| Sound (AX, AI, DSP) | `libs/from/strikers/RVL_SDK/axfx/AXFXReverbHi.c` | 4 / 4 |
| Disc, NAND and files | `libs/from/strikers/RVL_SDK/nand/NANDCheck.c` | 2 / 2 |

</details>

Single functions: `NANDCreateAsync` in `libs/RVL_SDK/nand/nand.c`, `NANDDeleteAsync` in `libs/RVL_SDK/nand/nand.c`, `NANDCreateDirAsync` in `libs/RVL_SDK/nand/nand.c`.

### Wii Menu

[koopthekoopa/wii-ipl](https://github.com/koopthekoopa/wii-ipl/tree/43469364f6), revision `43469364f6`.

<details>
<summary>4 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| System (OS and start-up) | `libs/from/ipl/RVL_SDK/os/OS.c` | 20 / 20 |
| Video and maths (VI, MTX, TPL, THP) | `libs/from/ipl/RVL_SDK/vi/vi.c` | 29 / 29 |
| Disc, NAND and files | `libs/from/ipl/RVL_SDK/dvd/dvd.c` (+1 ours) | 55 / 55 |
| Disc, NAND and files | `libs/from/ipl/RVL_SDK/enc/encunicode.c` | 1 / 1 |

</details>

### Mario Party 8

[benhazey/marioparty8-decomp](https://github.com/benhazey/marioparty8-decomp/tree/47a3d4b654), revision `47a3d4b654`.

<details>
<summary>2 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/from/mp8/RVL_SDK/wpad/WPADMem.c` | 1 / 1 |
| Graphics (GX) | `libs/from/mp8/dolphin/gx/GXTexture.c` | 30 / 30 |

</details>

Single functions: `TRKAccessFile` in `libs/unsorted/text_8012023C.c`, `TRKOpenFile` in `libs/unsorted/text_8012023C.c`, `TRKCloseFile` in `libs/unsorted/text_8012023C.c`, `TRKPositionFile` in `libs/unsorted/text_8012023C.c`.

### News Channel

[hotlandsoftware/wii-news-channel](https://github.com/hotlandsoftware/wii-news-channel/tree/128e3ffbae), revision `128e3ffbae`.

<details>
<summary>2 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| Video and maths (VI, MTX, TPL, THP) | `libs/from/news/RVL_SDK/tpl/TPL.c` | 1 / 1 |
| C library (MSL) | `libs/MSL_C/rand.c` | 1 / 1 |

</details>

Single functions: `WPADGetRadioSensitivity` in `libs/RVL_SDK/wpad/WPAD.c`.

### Super Smash Bros. Brawl

[doldecomp/brawl](https://github.com/doldecomp/brawl/tree/ef6d028424), revision `ef6d028424`.

<details>
<summary>1 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| System (OS and start-up) | `libs/from/brawl/RVL_SDK/os/OSLink.c` | 9 / 9 |

</details>

Single functions: `LCQueueWait` in `libs/RVL_SDK/os/OSCache.c`, `OSGetTime` in `libs/unsorted/text_800A5320.c`.

### Mario Kart Wii

[doldecomp/mkw](https://github.com/doldecomp/mkw/tree/8b9b5ee653), revision `8b9b5ee653`.

<details>
<summary>1 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| Controllers (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/pad/rvlPad.c` | 16 / 16 |

</details>

Single functions: `OSDisableInterrupts` in `libs/unsorted/text_800A0944.c`.

### Pokémon Battle Revolution

[St5sz2Jk/pbr-decomp](https://github.com/St5sz2Jk/pbr-decomp/tree/2a2c845568), revision `2a2c845568`.

<details>
<summary>1 files</summary>

| Part | File | Functions |
| --- | --- | ---: |
| Disc, NAND and files | `libs/from/pbr/RVL_SDK/dvd/dvdfs.c` | 2 / 2 |

</details>

Single functions: `DVDSeekAbsAsyncPrio` in `libs/from/ipl/RVL_SDK/dvd/dvd.c`.
