# Bibliotecas: de dónde viene cada parte

[English](../libraries.md)

El juego lleva dentro bibliotecas de Nintendo y del compilador que se repiten en muchos juegos de Wii. Ese código no se decompiló aquí: se copió de otras decompilaciones y se comprobó, función por función, que compila a las mismas instrucciones que nuestro juego.

**Todos los proyectos de esta lista publican su código con licencia CC0-1.0.** De los que no tienen licencia no se copió nada. La parte de Bluetooth es de Broadcom, con licencia Apache 2.0: su aviso está en `src/libs/RVL_SDK/bte/NOTICE`. Lo que ninguno tenía se decompiló aquí, con dos ayudas: `src/libs/from/rumble` sigue la fuente de [Pokémon Rumble](https://github.com/revvmp/pokemon-rumble-decomp) (licencia MIT, aviso en `src/libs/from/rumble/LICENSE`) y el mezclador, `src/libs/RVL_SDK/mix`, la de GameCube que tiene [Dusklight](https://github.com/TwilitRealm/dusklight) (CC0-1.0).

## Resumen

| Proyecto | Repositorio | Archivos | Funciones hechas | Funciones single | Qué se tomó |
| --- | --- | ---: | ---: | ---: | --- |
| **Super Mario Galaxy** | [SMGCommunity/Petari](https://github.com/SMGCommunity/Petari/tree/91e1a3a725) | 179 | 1.753 / 1.753 | 1 | Bluetooth (Broadcom), Disco, NAND y archivos, Sistema (OS y arranque), Mandos (KPAD, WPAD, PAD, WUD) |
| **Animal Crossing: City Folk** | [ACreTeam/cf-decomp](https://github.com/ACreTeam/cf-decomp/tree/ecef279ab1) | 49 | 592 / 592 | 1 | Menú HOME, Sistema (OS y arranque), Disco, NAND y archivos, Mandos (KPAD, WPAD, PAD, WUD) |
| **The Legend of Zelda: Skyward Sword** | [zeldaret/ss](https://github.com/zeldaret/ss/tree/be2c5f4f62) | 32 | 60 / 60 | — | Biblioteca de C (MSL), Apoyo del compilador (Runtime) |
| **Xenoblade Chronicles** | [xbret/xenoblade](https://github.com/xbret/xenoblade/tree/ea25691b20) | 26 | 165 / 165 | 9 | Depurador (MetroTRK), Menú HOME, Sonido (AX, AI, DSP), Biblioteca de C (MSL) |
| **Wii Play** | [Nikman800/wiiplay](https://github.com/Nikman800/wiiplay/tree/abd0cbf945) | 24 | 181 / 181 | — | Caras Mii (RVLFaceLib), Sonido (AX, AI, DSP), Gráficos 2D y texto (NW4R), Otros |
| **Mario Strikers Charged** | [yannicksuter/mscharged-decomp](https://github.com/yannicksuter/mscharged-decomp/tree/b843f01b0b) | 6 | 76 / 76 | 3 | Sonido (AX, AI, DSP), Mandos (KPAD, WPAD, PAD, WUD), Sistema (OS y arranque), Gráficos (GX) |
| **Menú de Wii** | [koopthekoopa/wii-ipl](https://github.com/koopthekoopa/wii-ipl/tree/43469364f6) | 4 | 105 / 105 | — | Disco, NAND y archivos, Video y matemáticas (VI, MTX, TPL, THP), Sistema (OS y arranque) |
| **Mario Party 8** | [benhazey/marioparty8-decomp](https://github.com/benhazey/marioparty8-decomp/tree/47a3d4b654) | 2 | 31 / 31 | 4 | Gráficos (GX), Mandos (KPAD, WPAD, PAD, WUD) |
| **Canal Noticias** | [hotlandsoftware/wii-news-channel](https://github.com/hotlandsoftware/wii-news-channel/tree/128e3ffbae) | 2 | 2 / 2 | 1 | Video y matemáticas (VI, MTX, TPL, THP), Biblioteca de C (MSL) |
| **Super Smash Bros. Brawl** | [doldecomp/brawl](https://github.com/doldecomp/brawl/tree/ef6d028424) | 1 | 9 / 9 | 2 | Sistema (OS y arranque) |
| **Mario Kart Wii** | [doldecomp/mkw](https://github.com/doldecomp/mkw/tree/8b9b5ee653) | 1 | 16 / 16 | 1 | Mandos (KPAD, WPAD, PAD, WUD) |
| **Pokémon Battle Revolution** | [St5sz2Jk/pbr-decomp](https://github.com/St5sz2Jk/pbr-decomp/tree/2a2c845568) | 1 | 2 / 2 | 1 | Disco, NAND y archivos |
| **Total** | | 327 | 2.992 / 2.992 | 23 | |

El enlace de cada repositorio lleva a la versión exacta que se copió. «Funciones single» son las que se tomaron de un proyecto para completar un archivo que viene de otro, o uno nuestro.

## Dónde está cada cosa

- `src/libs/RVL_SDK`, `src/libs/MSL_C`, `src/libs/MetroTRK`, `src/libs/Runtime`, `src/libs/RVLFaceLib`, `src/libs/nw4r`: la mayor parte viene de Super Mario Galaxy; el resto figura abajo en su proyecto.
- `src/libs/from/cf`, `src/libs/from/strikers`, `src/libs/from/xeno`, `src/libs/from/wiiplay`…: archivos cuya ruta ya existía en otro proyecto; la carpeta dice de cuál son.
- `include/sdk`: cabeceras de Super Mario Galaxy. `include/ext/<proyecto>`: cabeceras de cada uno de los demás.
- Cada archivo se compila con los ajustes de su proyecto de origin: `Sdk(...)` y `Ext(...)` en `configure.py`.

## Qué cambiamos

- Donde nuestro juego trae otra versión de una función, quedó la nuestra. Lleva el comentario `our game has another version of this function`.
- Las funciones que Nintendo escribió en ensamblador llevan el comentario `ASSEMBLY` y se countn aparte.
- Una función que aparece dos veces en el ejecutable lleva su dirección en el nombre.

## Archivos por proyecto

### Super Mario Galaxy

[SMGCommunity/Petari](https://github.com/SMGCommunity/Petari/tree/91e1a3a725), revisión `91e1a3a725`.

<details>
<summary>179 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_CharStrmReader.cpp` | 4 / 4 |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_Font.cpp` | 1 / 1 |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_LinkList.cpp` | 3 / 3 |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_binaryFileFormat.cpp` | 1 / 1 |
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
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/pad/Pad.c` | 1 / 1 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/si/SISamplingRate.c` | 2 / 2 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPAD.c` | 66 / 66 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADEncrypt.c` | 3 / 3 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADHIDParser.c` | 22 / 22 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wud/WUD.c` | 66 / 66 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wud/WUDHidHost.c` | 5 / 5 |
| Sistema (OS y arranque) | `libs/MetroTRK/debugger/embedded/MetroTRK/Os/dolphin/targcont.c` | 1 / 1 |
| Sistema (OS y arranque) | `libs/RVL_SDK/base/PPCArch.c` | 24 / 24 |
| Sistema (OS y arranque) | `libs/RVL_SDK/db/db.c` | 5 / 5 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSAlloc.c` | 6 / 6 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSAudioSystem.c` | 3 / 3 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSCache.c` | 17 / 17 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSContext.c` | 15 / 15 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSError.c` | 4 / 4 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSExec.c` | 11 / 11 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSFatal.c` | 4 / 4 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSFont.c` | 8 / 8 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSInterrupt.c` | 10 / 10 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSIpc.c` | 3 / 3 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSLaunch.c` | 8 / 8 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSLink.c` | 1 / 1 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSMemory.c` | 17 / 17 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSMessage.c` | 4 / 4 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSMutex.c` | 4 / 4 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSNandbootInfo.c` | 2 / 2 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSPlayTime.c` | 8 / 8 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSReboot.c` | 2 / 2 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSRtc.c` | 10 / 10 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSStateFlags.c` | 2 / 2 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSSync.c` | 1 / 1 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSThread.c` | 25 / 25 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSTime.c` | 5 / 5 |
| Sistema (OS y arranque) | `libs/RVL_SDK/os/OSUtf.c` | 4 / 4 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXAttr.c` | 11 / 11 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXBump.c` | 9 / 9 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXDisplayList.c` | 3 / 3 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXFifo.c` | 16 / 16 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXFrameBuf.c` | 14 / 14 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXInit.c` | 6 / 6 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXLight.c` | 7 / 7 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXMisc.c` | 24 / 24 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXPerf.c` | 2 / 2 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXPixel.c` | 12 / 12 |
| Gráficos (GX) | `libs/RVL_SDK/gx/GXTev.c` | 16 / 16 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/mtx44.c` | 3 / 3 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/mtxvec.c` | 2 / 2 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/mtx/vec.c` | 6 / 6 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/thp/THPAudio.c` | 1 / 1 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/thp/THPDec.c` | 16 / 16 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/tpl/TPL.c` | 2 / 2 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/vi/i2c.c` | 3 / 3 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/RVL_SDK/vi/vi3in1.c` | 13 / 13 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ai/ai.c` | 11 / 11 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AXAux.c` | 2 / 2 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXReverbHiExp.c` | 8 / 8 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/dsp/dsp.c` | 5 / 5 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/dsp/dsp_debug.c` | 1 / 1 |
| Disco, NAND y archivos | `libs/RVL_SDK/arc/arc.c` | 12 / 12 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvdDeviceError.c` | 2 / 2 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvd_broadway.c` | 30 / 30 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvderror.c` | 13 / 13 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvdfs.c` | 10 / 10 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvdidutils.c` | 1 / 1 |
| Disco, NAND y archivos | `libs/RVL_SDK/dvd/dvdqueue.c` | 6 / 6 |
| Disco, NAND y archivos | `libs/RVL_SDK/esp/esp.c` | 10 / 10 |
| Disco, NAND y archivos | `libs/RVL_SDK/exi/EXIBios.c` | 19 / 19 |
| Disco, NAND y archivos | `libs/RVL_SDK/exi/EXICommon.c` | 1 / 1 |
| Disco, NAND y archivos | `libs/RVL_SDK/exi/EXIUart.c` | 2 / 2 |
| Disco, NAND y archivos | `libs/RVL_SDK/fs/fs.c` | 27 / 27 |
| Disco, NAND y archivos | `libs/RVL_SDK/ipc/ipcMain.c` | 7 / 7 |
| Disco, NAND y archivos | `libs/RVL_SDK/ipc/ipcProfile.c` | 4 / 4 |
| Disco, NAND y archivos | `libs/RVL_SDK/ipc/ipcclt.c` | 22 / 22 |
| Disco, NAND y archivos | `libs/RVL_SDK/ipc/memory.c` | 4 / 4 |
| Disco, NAND y archivos | `libs/RVL_SDK/mem/mem_allocator.c` | 5 / 5 |
| Disco, NAND y archivos | `libs/RVL_SDK/mem/mem_expHeap.c` | 9 / 9 |
| Disco, NAND y archivos | `libs/RVL_SDK/mem/mem_heapCommon.c` | 3 / 3 |
| Disco, NAND y archivos | `libs/RVL_SDK/nand/NANDLogging.c` | 3 / 3 |
| Disco, NAND y archivos | `libs/RVL_SDK/nand/NANDOpenClose.c` | 19 / 19 |
| Disco, NAND y archivos | `libs/RVL_SDK/nand/NANDSecret.c` | 1 / 1 |
| Disco, NAND y archivos | `libs/RVL_SDK/nand/nand.c` | 28 / 28 |
| Disco, NAND y archivos | `libs/RVL_SDK/sc/scapi.c` | 18 / 18 |
| Disco, NAND y archivos | `libs/RVL_SDK/sc/scapi_prdinfo.c` | 3 / 3 |
| Disco, NAND y archivos | `libs/RVL_SDK/sc/scsystem.c` | 22 / 22 |
| Disco, NAND y archivos | `libs/RVL_SDK/usb/usb.c` | 13 / 13 |
| Red y servicios (NWC24, NET, SO) | `libs/RVL_SDK/wenc/wenc.c` | 1 / 1 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_DefaultDatabase.c` | 1 / 1 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_HiddenDatabase.c` | 22 / 22 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_Icon.c` | 3 / 3 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_MakeTex.c` | 10 / 10 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_Model.c` | 17 / 17 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_NANDAccess.c` | 28 / 28 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_NANDLoader.c` | 17 / 17 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_System.c` | 25 / 25 |
| Depurador (MetroTRK) | `libs/MetroTRK/debugger/embedded/MetroTRK/Processor/ppc/Generic/flush_cache.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/gamedev/cust_connection/utils/gc/MWCriticalSection_gc.c` | 3 / 3 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_cos.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_sin.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_copysign.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_frexp.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_ldexp.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_tan.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/buffer_io.c` | 2 / 2 |
| Biblioteca de C (MSL) | `libs/MSL_C/file_io.c` | 2 / 2 |
| Biblioteca de C (MSL) | `libs/MSL_C/mbstring.c` | 3 / 3 |
| Biblioteca de C (MSL) | `libs/MSL_C/mem.c` | 4 / 4 |
| Apoyo del compilador (Runtime) | `libs/Runtime/GCN_mem_alloc.c` | 1 / 1 |
| Apoyo del compilador (Runtime) | `libs/Runtime/NMWException.cpp` | 5 / 5 |
| Apoyo del compilador (Runtime) | `libs/Runtime/ptmf.c` | 3 / 3 |
| Otros | `libs/RVL_SDK/euart/euart.c` | 3 / 3 |

</details>

Funciones single: `__TRK_get_MSR` en `libs/unsorted/text_8011EAEC.c`.

### Animal Crossing: City Folk

[ACreTeam/cf-decomp](https://github.com/ACreTeam/cf-decomp/tree/ecef279ab1), revisión `ecef279ab1`.

<details>
<summary>49 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMAxSound.cpp` | 10 / 10 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMBase.cpp` | 34 / 34 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMCommon.cpp` | 13 / 13 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMController.cpp` | 25 / 25 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMGUIManager.cpp` | 56 / 56 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/homebutton/HBMRemoteSpk.cpp` | 15 / 15 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_animation.cpp` | 11 / 11 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_bounding.cpp` | 6 / 6 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_common.cpp` | 16 / 16 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_drawInfo.cpp` | 2 / 2 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_group.cpp` | 5 / 5 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_layout.cpp` | 15 / 15 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_material.cpp` | 23 / 23 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_pane.cpp` | 28 / 28 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_picture.cpp` | 11 / 11 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_resourceAccessor.cpp` | 3 / 3 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_textBox.cpp` | 21 / 21 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/lyt/lyt_window.cpp` | 21 / 21 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/math/math_triangular.cpp` | 3 / 3 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/ut/ut_CharWriter.cpp` | 27 / 27 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/nw4hbm/ut/ut_TextWriterBase.cpp` | 18 / 18 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/mix.cpp` | 15 / 15 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/seq.cpp` | 11 / 11 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/syn.cpp` | 8 / 8 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synctrl.cpp` | 4 / 4 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synenv.cpp` | 2 / 2 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synmix.cpp` | 5 / 5 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synpitch.cpp` | 4 / 4 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synsample.cpp` | 4 / 4 |
| Menú HOME | `libs/from/cf/RVL_SDK/hbm/sound/synvoice.cpp` | 3 / 3 |
| Gráficos 2D y texto (NW4R) | `libs/from/cf/lib/nw4r/ut/ut_list.cpp` | 5 / 5 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/from/cf/RVL_SDK/kpad/KPAD.c` | 25 / 25 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/OSAlarm.c` | 12 / 12 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/OSPlayRecord.c` | 4 / 4 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/OSReset.c` | 14 / 14 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/OSStateTM.c` | 11 / 11 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/__ppc_eabi_init.cpp` | 4 / 4 |
| Sistema (OS y arranque) | `libs/from/cf/RVL_SDK/os/__start.c` | 6 / 6 |
| Gráficos (GX) | `libs/from/cf/RVL_SDK/gx/GXTransform.c` | 20 / 20 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/from/cf/RVL_SDK/mtx/mtx.c` | 12 / 12 |
| Sonido (AX, AI, DSP) | `libs/from/cf/RVL_SDK/ax/AXAlloc.c` | 9 / 9 |
| Sonido (AX, AI, DSP) | `libs/from/cf/RVL_SDK/dsp/dsp_task.c` | 5 / 5 |
| Disco, NAND y archivos | `libs/from/cf/RVL_SDK/dvd/dvdFatal.c` | 4 / 4 |
| Disco, NAND y archivos | `libs/from/cf/RVL_SDK/enc/encunicode.c` | 1 / 1 |
| Disco, NAND y archivos | `libs/from/cf/RVL_SDK/nand/NANDCore.c` (+1 nuestras) | 24 / 24 |
| Biblioteca de C (MSL) | `libs/from/cf/MSL/src/ansi_fp.c` | 1 / 1 |
| Apoyo del compilador (Runtime) | `libs/from/cf/PowerPC_EABI_Support/src/Runtime/__init_cpp_exceptions.cpp` | 2 / 2 |
| Apoyo del compilador (Runtime) | `libs/from/cf/PowerPC_EABI_Support/src/Runtime/runtime.c` | 11 / 11 |
| Apoyo del compilador (Runtime) | `libs/from/cf/Runtime/src/__mem.c` | 3 / 3 |

</details>

Funciones single: `__TRK_set_MSR` en `libs/unsorted/text_8011EAEC.c`.

### The Legend of Zelda: Skyward Sword

[zeldaret/ss](https://github.com/zeldaret/ss/tree/be2c5f4f62), revisión `be2c5f4f62`.

<details>
<summary>32 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/FILE_POS.c` | 3 / 3 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/ansi_files.c` | 2 / 2 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/direct_io.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/extras.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/locale.c` | 0 / 0 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/math_api.c` | 2 / 2 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/mem_funcs.c` | 4 / 4 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/printf.c` | 15 / 15 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/scanf.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/string.c` | 6 / 6 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/strtoul.c` | 2 / 2 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wchar_io.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wctype.c` | 0 / 0 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common/Src/wstring.c` | 3 / 3 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_acos.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_asin.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_atan2.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_fmod.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_log.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_log10.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_pow.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_rem_pio2.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/e_sqrt.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_rem_pio2.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/k_tan.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_atan.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_cos.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_floor.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/MSL_Common_Embedded/Math/Double_precision/s_sin.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL/MSL_C/PPC_EABI/Src/uart_console_io_gcn.c` | 1 / 1 |
| Apoyo del compilador (Runtime) | `libs/Runtime/Src/Gecko_ExceptionPPC.cp` | 2 / 2 |
| Apoyo del compilador (Runtime) | `libs/Runtime/Src/__va_arg.c` | 1 / 1 |

</details>

### Xenoblade Chronicles

[xbret/xenoblade](https://github.com/xbret/xenoblade/tree/ea25691b20), revisión `ea25691b20`.

<details>
<summary>26 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Menú HOME | `libs/RVL_SDK/hbm/nw4hbm/ut/ut_TagProcessorBase.cpp` | 8 / 8 |
| Menú HOME | `libs/from/xeno/RVL_SDK/hbm/nw4hbm/lyt/lyt_arcResourceAccessor.cpp` | 6 / 6 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AXOut.c` | 11 / 11 |
| Disco, NAND y archivos | `libs/RVL_SDK/enc/encunicode.c` | 2 / 2 |
| Disco, NAND y archivos | `libs/RVL_SDK/enc/encutility.c` | 3 / 3 |
| Depurador (MetroTRK) | `libs/MetroTRK/custconn/CircleBuffer.c` | 4 / 4 |
| Depurador (MetroTRK) | `libs/MetroTRK/custconn/cc_gdev.c` | 10 / 10 |
| Depurador (MetroTRK) | `libs/MetroTRK/dispatch.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/dolphin_trk.c` | 6 / 6 |
| Depurador (MetroTRK) | `libs/MetroTRK/dolphin_trk_glue.c` | 13 / 13 |
| Depurador (MetroTRK) | `libs/MetroTRK/main_TRK.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/mainloop.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/mem_TRK.c` | 2 / 2 |
| Depurador (MetroTRK) | `libs/MetroTRK/mpc_7xx_603e.c` | 2 / 2 |
| Depurador (MetroTRK) | `libs/MetroTRK/msg.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/msgbuf.c` | 15 / 15 |
| Depurador (MetroTRK) | `libs/MetroTRK/msghndlr.c` | 12 / 12 |
| Depurador (MetroTRK) | `libs/MetroTRK/mslsupp.c` | 7 / 7 |
| Depurador (MetroTRK) | `libs/MetroTRK/notify.c` | 1 / 1 |
| Depurador (MetroTRK) | `libs/MetroTRK/nubevent.c` | 5 / 5 |
| Depurador (MetroTRK) | `libs/MetroTRK/nubinit.c` | 4 / 4 |
| Depurador (MetroTRK) | `libs/MetroTRK/serpoll.c` | 5 / 5 |
| Depurador (MetroTRK) | `libs/MetroTRK/support.c` | 5 / 5 |
| Depurador (MetroTRK) | `libs/MetroTRK/targimpl.c` | 31 / 31 |
| Biblioteca de C (MSL) | `libs/MSL_C/MSL_Common_Embedded/ansi_fp.c` | 5 / 5 |
| Biblioteca de C (MSL) | `libs/from/xeno/MSL_C/MSL_Common/alloc.c` | 4 / 4 |

</details>

Funciones single: `?` en `libs/from/ipl/RVL_SDK/os/OS.c`, `TRKLoadContext` en `libs/MetroTRK/dolphin_trk_glue.c`, `TRKSaveExtended1Block` en `libs/MetroTRK/mpc_7xx_603e.c`, `TRKRestoreExtended1Block` en `libs/MetroTRK/mpc_7xx_603e.c`, `TRK_ppc_memcpy` en `libs/MetroTRK/targimpl.c`, `TRK_InterruptHandler` en `libs/MetroTRK/targimpl.c`, `TRKExceptionHandler` en `libs/MetroTRK/targimpl.c`, `ReadFPSCR` en `libs/MetroTRK/targimpl.c`, `WriteFPSCR` en `libs/MetroTRK/targimpl.c`.

### Wii Play

[Nikman800/wiiplay](https://github.com/Nikman800/wiiplay/tree/abd0cbf945), revisión `abd0cbf945`.

<details>
<summary>24 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Menú HOME | `libs/homebuttonMiniLib/HBMAnmController.cpp` | 3 / 3 |
| Menú HOME | `libs/homebuttonMiniLib/HBMFrameController.cpp` | 3 / 3 |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_ResFont.cpp` | 4 / 4 |
| Gráficos 2D y texto (NW4R) | `libs/nw4r/ut/ut_ResFontBase.cpp` | 24 / 24 |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/wpad/WPADMem.c` | 2 / 2 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/from/wiiplay/RVL_SDK/mtx/mtx44.c` | 0 / 0 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AX.c` | 1 / 1 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AXCL.c` | 11 / 11 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AXProf.c` | 1 / 1 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/ax/AXSPB.c` | 6 / 6 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXChorus.c` | 2 / 2 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXChorusExp.c` | 5 / 5 |
| Sonido (AX, AI, DSP) | `libs/RVL_SDK/axfx/AXFXDelay.c` | 4 / 4 |
| Sonido (AX, AI, DSP) | `libs/from/wiiplay/RVL_SDK/ax/AXAux.c` | 17 / 17 |
| Sonido (AX, AI, DSP) | `libs/from/wiiplay/RVL_SDK/dsp/dsp.c` | 3 / 3 |
| Disco, NAND y archivos | `libs/from/wiiplay/RVL_SDK/mem/mem_list.c` | 4 / 4 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_Controller.c` | 9 / 9 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_DataUtility.c` | 6 / 6 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_Database.c` | 33 / 33 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_Format.c` | 10 / 10 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_MakeRandomFace.c` | 4 / 4 |
| Caras Mii (RVLFaceLib) | `libs/RVLFaceLib/RFL_MiddleDatabase.c` | 14 / 14 |
| Otros | `libs/RVL_SDK/NdevExi2AD/DebuggerDriver.c` | 9 / 9 |
| Otros | `libs/RVL_SDK/NdevExi2AD/exi2.c` | 6 / 6 |

</details>

### Mario Strikers Charged

[yannicksuter/mscharged-decomp](https://github.com/yannicksuter/mscharged-decomp/tree/b843f01b0b), revisión `b843f01b0b`.

<details>
<summary>6 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/from/strikers/RVL_SDK/si/SIBios.c` | 20 / 20 |
| Sistema (OS y arranque) | `libs/from/strikers/RVL_SDK/os/OSArena.c` | 14 / 14 |
| Gráficos (GX) | `libs/from/strikers/RVL_SDK/gx/GXGeometry.c` | 10 / 10 |
| Sonido (AX, AI, DSP) | `libs/from/strikers/RVL_SDK/ax/AXVPB.c` (+2 nuestras) | 26 / 26 |
| Sonido (AX, AI, DSP) | `libs/from/strikers/RVL_SDK/axfx/AXFXReverbHi.c` | 4 / 4 |
| Disco, NAND y archivos | `libs/from/strikers/RVL_SDK/nand/NANDCheck.c` | 2 / 2 |

</details>

Funciones single: `NANDCreateAsync` en `libs/RVL_SDK/nand/nand.c`, `NANDDeleteAsync` en `libs/RVL_SDK/nand/nand.c`, `NANDCreateDirAsync` en `libs/RVL_SDK/nand/nand.c`.

### Menú de Wii

[koopthekoopa/wii-ipl](https://github.com/koopthekoopa/wii-ipl/tree/43469364f6), revisión `43469364f6`.

<details>
<summary>4 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Sistema (OS y arranque) | `libs/from/ipl/RVL_SDK/os/OS.c` | 20 / 20 |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/from/ipl/RVL_SDK/vi/vi.c` | 29 / 29 |
| Disco, NAND y archivos | `libs/from/ipl/RVL_SDK/dvd/dvd.c` (+1 nuestras) | 55 / 55 |
| Disco, NAND y archivos | `libs/from/ipl/RVL_SDK/enc/encunicode.c` | 1 / 1 |

</details>

### Mario Party 8

[benhazey/marioparty8-decomp](https://github.com/benhazey/marioparty8-decomp/tree/47a3d4b654), revisión `47a3d4b654`.

<details>
<summary>2 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/from/mp8/RVL_SDK/wpad/WPADMem.c` | 1 / 1 |
| Gráficos (GX) | `libs/from/mp8/dolphin/gx/GXTexture.c` | 30 / 30 |

</details>

Funciones single: `TRKAccessFile` en `libs/unsorted/text_8012023C.c`, `TRKOpenFile` en `libs/unsorted/text_8012023C.c`, `TRKCloseFile` en `libs/unsorted/text_8012023C.c`, `TRKPositionFile` en `libs/unsorted/text_8012023C.c`.

### Canal Noticias

[hotlandsoftware/wii-news-channel](https://github.com/hotlandsoftware/wii-news-channel/tree/128e3ffbae), revisión `128e3ffbae`.

<details>
<summary>2 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Video y matemáticas (VI, MTX, TPL, THP) | `libs/from/news/RVL_SDK/tpl/TPL.c` | 1 / 1 |
| Biblioteca de C (MSL) | `libs/MSL_C/rand.c` | 1 / 1 |

</details>

Funciones single: `WPADGetRadioSensitivity` en `libs/RVL_SDK/wpad/WPAD.c`.

### Super Smash Bros. Brawl

[doldecomp/brawl](https://github.com/doldecomp/brawl/tree/ef6d028424), revisión `ef6d028424`.

<details>
<summary>1 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Sistema (OS y arranque) | `libs/from/brawl/RVL_SDK/os/OSLink.c` | 9 / 9 |

</details>

Funciones single: `LCQueueWait` en `libs/RVL_SDK/os/OSCache.c`, `OSGetTime` en `libs/unsorted/text_800A5320.c`.

### Mario Kart Wii

[doldecomp/mkw](https://github.com/doldecomp/mkw/tree/8b9b5ee653), revisión `8b9b5ee653`.

<details>
<summary>1 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Mandos (KPAD, WPAD, PAD, WUD) | `libs/RVL_SDK/pad/rvlPad.c` | 16 / 16 |

</details>

Funciones single: `OSDisableInterrupts` en `libs/unsorted/text_800A0944.c`.

### Pokémon Battle Revolution

[St5sz2Jk/pbr-decomp](https://github.com/St5sz2Jk/pbr-decomp/tree/2a2c845568), revisión `2a2c845568`.

<details>
<summary>1 archivos</summary>

| Parte | Archivo | Funciones |
| --- | --- | ---: |
| Disco, NAND y archivos | `libs/from/pbr/RVL_SDK/dvd/dvdfs.c` | 2 / 2 |

</details>

Funciones single: `DVDSeekAbsAsyncPrio` en `libs/from/ipl/RVL_SDK/dvd/dvd.c`.
