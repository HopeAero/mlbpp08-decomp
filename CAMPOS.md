# Campos con nombre (rama documentar-defensa-corredores)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`. Los desplazamientos son del objeto
(corredor = gField+0x2230, 0xAC cada uno; defensor = gField+0x2B0, 0x150 cada uno), salvo donde se dice otra cosa.

## Corredor (gCurrentRunner)

- Corredor `Runner_3DFF54` | runner.c | 00 -> state, 01 -> step, 2D -> next, 30 -> forceDir, 31 -> startBase, 34 -> speedUpTime, 36 -> stopTime, 38 -> turnTime, 3A -> burstWait, 3C -> distFromBase, 40 -> ratioBack, 44 -> ratioNext, 48 -> ratioFar, 4C -> cpuRatioFar, 53 -> startLevel (antes slide; también en ball.c, fielder_motion.c, fielder_speed_and_look.c), 54 -> paceLevel, 60 -> homeTime, 64 -> slideZ, 68 -> motionFrame, 6C -> prevX, 70 -> prevZ, 74 -> prevY, 78 -> brakeTime, 7A -> brakeKind, 7B -> savedState, 7C -> savedStep, 7E -> waitTime, 80 -> scored, 84 -> turnCount, 88 -> stateTime, 8C -> matchSlot, 94 -> injury
- Corredor `Runner_352254` | fielder.c | 00 -> state, 01 -> step, 30 -> forceDir, 31 -> startBase, 3C -> distFromBase, 40 -> ratioBack, 44 -> ratioNext
- Corredor `Runner_352254`, `Runner_35A750` | fielder_after_catch.c | 00 -> state, 01 -> step, 30 -> forceDir, 3C -> distFromBase, 40 -> ratioBack, 44 -> ratioNext
- Corredor `Runner_33BB5C` | fielder_motion.c | 00 -> state, 01 -> step, 30 -> forceDir, 34 -> speedUpTime, 3C -> distFromBase, 54 -> paceLevel, 64 -> slideZ
- Corredor `Runner` | fielder_speed_and_look.c | 00 -> state, 01 -> step, 30 -> forceDir, 34 -> speedUpTime, 54 -> paceLevel, 64 -> slideZ
- Corredor `Runner374C74` | cpu_field.c | 2E -> from (antes way), 30 -> forceDir (antes running), 32 -> flags, 3C -> distFromBase, 40 -> ratioBack (antes timeBack), 44 -> ratioNext (antes timeOn)
- Corredor `Runner3EF434` | cpu_run.c | 20 -> dir (antes area), 2E -> from (antes base), 30 -> forceDir (antes running), 31 -> startBase (antes state), 3C -> distFromBase (antes speed), 40 -> ratioBack (antes toNext), 44 -> ratioNext (antes toLast), 4C -> cpuRatioFar (antes wait), 88 -> stateTime (antes timer)

## Defensor (gCurrentFielder)

- Defensor `Fielder_352254` | fielder.c | 42 -> job, 46 -> lookAheadTime, 4A -> runTime, 56 -> clumsy, 59 -> arm, 5C -> action, 74 -> landingGap, 7C -> lastReach, 89 -> pose, 8C -> motionFrame, 9C -> throwWait, 9E -> throwWaitTotal, B0 -> diveVx, B4 -> diveVz, D2 -> turnFrames, DE -> gloveSide, E8 -> crashed, F8 -> reachPoint, 10C -> totalRunTime, 114 -> runGoal, 116 -> runGoalDir
- Defensor `Fielder_352254` | fielder_after_catch.c | igual que en fielder.c, sin 89 ni F8 (esa copia no los tiene)
- Defensor `Fielder_35A750` | fielder_after_catch.c | igual que `Fielder_352254` de fielder.c
- Defensor `Fielder_35AFDC` | fielder_chase.c | 42 -> job, 46 -> lookAheadTime, 4A -> runTime, 74 -> landingGap, 7C -> lastReach, 8C -> motionFrame, B0 -> diveVx, B4 -> diveVz, E8 -> crashed, 10C -> totalRunTime, 114 -> runGoal, 116 -> runGoalDir
- Defensor `Fielder_33BB5C` | fielder_motion.c | 41 -> going, 42 -> job, 46 -> lookAheadTime, 4A -> runTime, 59 -> arm, 74 -> landingGap, 7C -> lastReach, 110 -> closeAtFirst
- Defensor `Fielder` | fielder_speed_and_look.c | 41 -> going, 42 -> job, 46 -> lookAheadTime, 4A -> runTime, 59 -> arm, 74 -> landingGap, 7C -> lastReach, 110 -> closeAtFirst
- Defensor `Fielder_3DFF54` | runner.c | 41 -> going, 42 -> job, 46 -> lookAheadTime, 4A -> runTime, 59 -> arm, 74 -> landingGap, 7C -> lastReach, 110 -> closeAtFirst, 11A -> troubleTime, 11D -> troubleKind
- Defensor `Fielder_3B7A7C` | fielder_plan.c | 58 -> fielding (antes speed), 59 -> arm, 7C -> lastReach
- Defensor, todas las copias (ball.c, fielder.c, fielder_after_catch.c, fielder_motion.c, fielder_ready.c `Man35FB9C`, fielder_speed_and_look.c, fielder_with_ball.c `Man35FB9C`, runner.c, fielder_plan.c) | 58 -> fielding (antes speed; Fielder_InitForPlay pone Player_GetFielding)
- Defensor | fielder.c, fielder_after_catch.c, fielder_chase.c | 13C -> wallHeight (antes wallDistance; StadiumMesh_GetWallHeight)
- Defensor `Player375544` | cpu_field.c | 34 -> dir (antes facing), 43 -> base, 10C -> totalRunTime
- Defensor `Player36231C` (empieza en defensor+0xC) | fielder_ready.c, fielder_with_ball.c | 02 (defensor 0E) -> number (antes inning), 37 (defensor 43) -> base (antes facing), 10E (defensor 11A) -> troubleTime, 111 (defensor 11D) -> troubleKind
- Defensor `Fielder3BBF78` (antes `Runner3BBF78`; array `fielders` en gField+0x2B0, antes `runners`) | motion.c, cpu_run.c, play.c, play_result.c, runner.c | 135 -> throwPhase (antes phase; Motion_AdvanceThrowPhases, 0 a 5)

## Pruebas resumidas

- Corredor 00/01: tabla `gRunnerStates[state]` y comparación de estado y paso en `Runner_Update`.
- Corredor 30: 1 con flag 0x20 y `next = startBase + 1` (forzado); -1 = tiene que volver. 31: `Runner_InitOnBase` lo pone en la base de salida; `from == (startBase + 1) * 2`.
- Corredor 34: 60 al arrancar, baja hasta velocidad plena; sube al frenar (`Runner_UpdateStopAfterFoul`). 36: cuenta atrás al salir del campo o tras un foul; en 0 se para. 38: lo carga `Runner_TurnToAdvance` según el nivel de arranque y lo suma `Runner_AddTurnDelay`. 3A: 60 cuadros al 0.95 antes del 1.02 de velocidad punta.
- Corredor 3C: `Math_GetDistance` a la base `from >> 1`. 40/44/48: `Runner_CalcBallRatios`. 4C: `CpuRun_Update` copia 48 y suma 10 % con corrido agresivo.
- Corredor 54: `stepOf(pace, 5)` con `gFielderSpeedLevels`. 60: 80 en `Runner_SetScored`. 64: lo que suma el deslizamiento en home a z. 68: cuadro de la animación comparado con 15..40. 6C-74: copia de x, z, y al empezar cada turno.
- Corredor 78/7A: `brake_3E1738(kind)`. 7B/7C: copia de 00/01 en `keep_3E0DA4`. 7E: cuadros tirado tras deslizarse (a los 30 se levanta). 84: `Runner_AddTurnDelay`. 88: cuadros en el mismo estado y paso. 8C: entrada de `gMatch+0x19F38` de su base. 94: si `*injury != 0`, `Runner_ShowHurtMark`.
- Defensor 41/42: nombres que ya tenía fielder_plan.c (`going`, `job`); `Defense_*` pone 41 = 1 y 42 = 0 al relevo, -1 a su sitio.
- Defensor 46: `Fielder_SetStartFrames` pone 60; `Fielder_Move` lo descuenta; mientras no es 0 mira al frente. 4A: sube mientras corre (gait < 3), 0 si para.
- Defensor 56: ya se llamaba `clumsy` en ball.c; `Fielder_TryCatchBall` lo usa como probabilidad de error. 59: `Player_GetArmStrength`. 5C: rasgos (`Traits_*`).
- Defensor 74: distancia a `gMatch+0x36C/0x370` (caída) en `Defense_UpdateFielders`; 7C: valor anterior de `reach`. 8C: `Play_GetFielderFrame`. 89: ya se llamaba `pose`; lo pone `Traits_GetReach` (0, 1, 2), igual que corredor 5D.
- Defensor 9C/9E: copia del tiempo antes de tirar en `Fielder_StartHoldingBall`. B0/B4: vx, vz al empezar la estirada. D2: `Fielder_GetTurnFrames`. DE: `Fielder_IsBallOnGloveSide`. E8: tirado tras chocar (`Fielder_PlayGetUpAfterCrash`). F8: `Fielder_FindReachPoint`.
- Defensor 10C: cuadros en `Fielder_UpdateRun` (tope 0xFFFF). 110: `Fielder_IsCloseAtFirst`. 114/116: `goal` y su octavo en `Fielder_UpdateRun`. 11A/11D: 120 y 2 cuando una barrida le molesta; 60 y 1 tras una atrapada forzada (fielder_chase.c 2859).

# Campos con nombre (rama documentar-jugador)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`.

Player sheet (PlayerSheet_*, 0x4F20) | roster/player_sheet (Screen_6B98, ScreenB53C/B7E8/BA94/BD40, UnkD268) | 0x3D -> inputLocked, 0x3F -> abilityCursorEnabled, 0x48 -> controller (antes pad), 0x50 -> player, 0x138 -> proYears, 0x13C -> yearsWithTeam (was `price`), 0x140 -> isRookie, 0x350 -> arrows, 0x358 -> buttons, 0x360 -> mainAbilities, 0x380 -> gridAbilities
Player traits (5 words at player +0x7C; UnkBits_1_*, SBits_1_* given to Traits_* and Player_ClearAbilities) | roster/player_card, player_sheet, pitch_chart | each bitfield named after its Traits_ getter/setter, bit counted from the MSB of +0x7C: 7C.0 popularBatter, 7C.1 pinchHitterRole, 7C.2 defensiveSubRole, 7C.3 pinchRunnerRole, 7C.4/2 swing, 7C.6 defensiveLiability, 7C.7/2 patience, 7D.1 hotHitter, 7D.2 backToBack, 7D.3 toughOut, 7D.4 goldGlover, 7D.5 rallyHitter, 7D.6 oppositeField, 7D.7 sprayHitter, 7E.0/2 walkOff, 7E.2 hitForAvg, 7E.3 powerHitter, 7E.4/2 bunt, 7E.6/2 basesLoaded, 7F.0 pinchHitter, 7F.1 twoStrikeWeakness, 7F.2 firstPitch, 7F.3 trashTalk, 7F.4 barehand, 7F.5 pullHitter, 7F.6/2 stealing, 80.0 tackle, 80.1 aggressiveRunning, 80.2/2 baseRunning, 80.4/2 headfirstSlide, 80.6 ownManner, 80.7/2 throwing, 81.1 blocker, 81.2/2 stealTactic, 81.4 intimidatingHitter, 81.5/2 teamMorale, 81.7 moodMaker, 82.0/2 injury, 82.2/2 consistency, 82.4/2 reach, 82.6 errorProne, 82.7/2 buntTactic, 83.1 tableSetter, 83.2 breakup, 83.3 laserBeam, 83.4 refined, 83.5 aggressiveFielding, 83.6 spiderCatch, 83.7 pivotMan, 84.0/2 dayGame, 84.2/2 rain, 84.4/2 nightGame, 84.6/2 infieldHit, 85.0 goodEye, 85.1 popularPitcher, 85.2/2 pitchMix, 85.4 battler, 85.5 quickTempo, 85.6/2 afterHit, 86.0/2 pinchPitching, 86.2 poorSetPosition, 86.3 slowStarter, 86.4 poorCloser, 86.5/2 heavyBall, 86.7/2 luck, 87.1 gyroball, 87.2/2 recovery, 87.4 strongFinisher, 87.5 pickoff, 87.6 reflexes, 87.7 shortTemper, 88.0 wild, 88.1/2 pitcherConsistency, 88.3/2 versusLeftyBatter, 88.5 intimidatingPitcher, 88.6/2 safePitch, 89.0 pokerFace, 89.1/2 quickRelease, 89.3 naturalCut, 89.4 careless, 89.5/2 breakingSpin, 89.7 lowPitch, 8A.0/2 fastballLife, 8A.2 sameDelivery, 8A.3 drK, 8B.2/4 pitcherRole
Player pitches (UnkBits_1_1804, unpacked player) | roster/player_card, player_sheet, pitch_chart | 0xA8 -> pitches (indexed by slot 1-12); entry bits 0-4 -> kind, bits 5-7 -> level
Player sheet arrows/buttons copy (UnkD268) | roster/player_sheet, player_card, pitch_chart, auto/ovl_main/text_0000ED90, text_0000F0F4 | 0x48 -> controller (antes mode), 0x350 -> arrows, 0x358 -> buttons
Player card (PlayerCard_*, 0xD40; Obj3F64) | roster/player_card, player_sheet, pitch_chart | 0x36 -> visible, 0x37 -> inputLocked, 0x3C -> controller, 0x40 -> hasContractPage, 0x44 -> side, 0x48 -> page, 0x4C -> player, 0xAE8 -> nameplate
Player card contract page (Obj42A8) | roster/player_card, player_sheet, pitch_chart | 0x144 -> proYears, 0x148 -> yearsWithTeam, 0x14C -> salary, 0x150 -> isRookie, 0xC24 -> firstNameText, 0xC28 -> lastNameText, 0xC30 -> rookieIcon, 0xD34 -> proYearsNumber, 0xD38 -> yearsWithTeamNumber, 0xD3C -> salaryNumber
Number tree node (NumberTree_*, red-black tree; Unk85028Node) | roster/player_code | 0x4 -> color (1 red, 0 black), 0x8 -> parent, 0xC -> left, 0x10 -> right
Number tree (Unk85028Tree) | roster/player_code | 0x4 -> count
Match team player entry, 0x2C (Unk78838Obj, Player7EBC8, R78BC8) | roster/player_code | 0x3 -> form, 0xC -> player, 0x10 -> condition (R78BC8 had kind/obj/inner)
Player condition in the match (Unk78838Inner) | roster/player_code | 0x0 -> stamina, 0x2 -> warmUp, 0x4 -> warmUpPitches
Unpacked player, 0xE4 (UnkECD0Entry, the loaded players at gMatch + 0xECD0) | roster/player_code | 0x0 -> shortName (first letter), 0x51 -> origin
Number text (UnkBits_1_2714, NumberText_SetAlign) | roster/player_card, player_sheet, pitch_chart | 0xF4 bits 18-25 -> align
Roster slot (UnkBits_1_328 in player_code only; same name in player_card is the traits) | roster/player_code | bits 16-17 -> level (1 majors, 2 minors)
Pitch list board (Obj884D0; names taken from PitchChart_887A0 of the same file) | roster/pitch_list, batting_record_panel | 0x1030 -> level, 0x1034 -> colors, 0x1064 -> shown, 0x1070 -> chosen, 0x1074 -> angle, 0x1078 -> mirrored, 0x107C -> mode
Plain screen (Unk8003E330, PlainScreen_Create) | roster/player_code, player_table | 0x0 -> vtable
List cursor (Menu_82B08, ListCursor_MoveDown; L82D64/L82848 of the same file call them col/scrC) | roster/player_code | 0x4C -> column, 0x54 -> firstColumn (ListCursor_GetFirstColumn reads it)

# Campos con nombre (rama documentar-pelota-bateo)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`.

Jugada + pelota (gField, struct Field) | src/game/match/field/ball.c | 06 -> fairMark, 08 -> foul, 09 -> overFence, 0D -> inningOver, 0E -> buntFoulOut, 24 -> thrownTo (base a la que se tiró, se copia de +25 al soltar), 25 -> askedBase (base pedida para el tiro), 39 -> firstTouch, 3A -> firstHolder, 44 -> chargedError, 45 -> chargedBy, 46 -> chargedRunner, 54 -> groundRuleDouble, 5A -> infieldFly, 9C -> windX, A0 -> windZ, A4 -> curveX (antes windX), A8 -> curveZ (antes windZ), B0 -> throwsCaught, B4 -> throwDistance, B8 -> throwSpeed, C6 -> putoutBy, C9 -> homeUmpireSign, CA -> firstUmpireSign, CB -> secondUmpireSign, CC -> thirdUmpireSign, F4 -> chargedNumber, 1CC -> throwCount, 1D9 -> passedBasesFair, 2FBC -> groundTouches (antes throwTime), 2FBE -> visible, 2FD8 -> spinStep, 2FE0 -> launchSpin, 2FE2 -> outOfSight, 31FF -> hitFence, 3200 -> outOfField, 3203 -> fenceBounces, 3205 -> throwTarget, 3208 -> holder, 3209 -> lastHolder
Partido (gMatch, struct Match) | src/game/match/field/ball.c | A4 -> hitDistance, 374 -> secondFallX, 378 -> secondFallZ, 37C -> below2mX, 380 -> below2mZ, 384 -> below3mX, 388 -> below3mZ, 39E -> lowFrame, 3A0 -> fallFrame, 3A2 -> secondFallFrame, 3A4 -> below2mFrame, 3A6 -> below3mFrame
Defensor (gField+0x2B0, struct Fielder; dueño: el otro trabajador) | src/game/match/field/ball.c | 42 -> job (ya usado en otro archivo), 9E -> throwWaitTotal (nota 02: 9C/9E frames que faltan / total antes de poder tirar), DF -> throwSide (ya usado en 3 archivos)
Partido (gMatch, Game733D90) | src/game/match/at_bat/at_bat_calls.c | 19F10 -> batter (antes catcher), 19F68 -> onSecond (antes runner1), 19F80 -> onThird (antes runner2), 19FB8 -> catcher (antes batter)
Turno al bate (gAtBat, AtBat733D90) | src/game/match/at_bat/at_bat_calls.c | 375C6 -> pitcherPlayer (antes pitchKind), 375E4 -> pitcherRecord (antes pitchId), 376D0 -> catchX, 376D4 -> catchY (antes swingX/swingY; mismo nombre que quick_play.c), 37711 -> pitchKind (antes pitchSide; mismo nombre que cpu_bat.c y quick_play.c), 37713 -> pressure (antes tired), 37715 -> pitchFlags (antes swingFlags; mismo nombre que cpu_bat.c), 37732 -> intentionalBall (antes bunting), 37CCC -> lastPitcherRecord, 37CD0 -> lastPitcherPlayer
Partido (gMatch, Unk23483C, declarado y casi sin usar) | src/game/match/at_bat/strike_zone.c | 00 -> inning, 1A -> strikes, 1B -> balls, 1C -> outs, 3B -> play, 36C -> fallX, 370 -> fallZ, 19F10 -> batter, 19FA0 -> pitcher (nombres ya usados en otros archivos)
Turno al bate (gAtBat, AtBat265E0C, declarado aquí y usado en text_00265E0C.c) | src/game/match/at_bat/cpu_bat_swing.c y src/game/match/at_bat/batter_ability.c (los mismos nombres; allí estaban power/basePower/swing/baseSwing/reach/contact y unk37597/37CCC/37CD0) | 37597 -> count (como Hist735098), 37658 -> batContact (antes power), 37659 -> baseContact (antes basePower), 3765C -> reachNormal, 37660 -> reachShown (antes swing/baseSwing), 37664 -> reachPower (antes reach), 3768C -> batPower (antes contact; mismo nombre que cpu_bat.c y quick_play.c), 37CCC -> lastPitcherRecord, 37CD0 -> lastPitcherPlayer
Turno al bate (gAtBat, Pitch2659DC) | src/game/match/at_bat/cpu_bat_swing.c | 37952 -> wantPower (como cpu_bat.c)
Turno al bate (gAtBat, Pitch264D10/2655C4/2657C4/2659DC/265B64/265474) | src/game/match/at_bat/cpu_bat_swing.c | 37950 -> guess (como cpu_bat.c; antes chosenKind), 37951 -> guessPlace (antes chosenCourse; en Pitch265474 estaban al revés)
Turno al bate (gAtBat, CpuBat728B94) | src/game/match/at_bat/cpu_bat.c | 37710 -> pitchSlot (antes pitchType; como at_bat_calls.c), 37995 -> stealOrder (antes practice)
Partido (gMatch, Match728B94) | src/game/match/at_bat/cpu_bat.c | 6D2 -> runLevel (antes buntLevel), 19FD0 -> firstBaseman (antes third), 1A000 -> thirdBaseman (antes catcher)
Turno al bate (gAtBat, PlayState; antes nombres xNNNNN) | src/game/match/at_bat/pitch.c | 375E8 -> pitchX, 375EC -> pitchY, 375F0 -> pitchZ (como cpu_bat.c), 375F4/F8/FC -> velX/velY/velZ, 37600/04/08 -> accX/accY/accZ (como quick_play.c), 3760C/10/14 -> jerkX/jerkY/jerkZ, 37618/1C/20 -> startX/startY/startZ, 37624/28 -> targetX/targetY (como cpu_bat.c), 37644 -> frame, 37648 -> frameTotal (antes frameHit, también en cpu_bat.c; `frames` en quick_play.c), 3764C -> frameBreak (como cpu_bat.c), 3767E -> hitLift, 37680 -> hitDirection, 376F4 -> speed (como quick_play.c), 37710 -> pitchSlot, 37711 -> pitchKind, 37715 -> pitchFlags, 37750/54 -> ballX/ballY, 37758/5C -> ballVelX/ballVelY, 37760/64 -> ballAccX/ballAccY (como cpu_bat.c), 37C40/44 -> plateX/plateY
Partido (gMatch, GameState) | src/game/match/at_bat/pitch.c | 19 -> leftPitcher, 2A -> slowPitches, 19FA0 -> pitcher
Turno al bate (gAtBat, Game_263084) | src/game/match/at_bat/pitch_flight.c | 37700 -> timing (como at_bat_calls.c), 37710 -> pitchSlot
Turno al bate (gAtBat, PlayState; antes xNNNNN) | src/game/match/at_bat/bat.c | 37568 -> stage (índice de gAtBatStates), 37585 -> contactQuality, 37588 -> history, 37597 -> count, 375A4 -> hitSpeed, 375D3 -> hitFlags (como quick_play.c), 375E8.. -> pitchX/Y/Z, velX/Y/Z, accX/Y/Z (como pitch.c), 37644 -> frame, 37650 -> phase (como cpu_bat.c), 37652 -> foulTip, 37654 -> batterState, 3765C/60/64 -> reachNormal/reachShown/reachPower, 37668/6C -> cursorX/cursorY, 37678 -> contactFrames, 3767A -> swingMarks, 3767C -> powerSwing, 3767E -> hitLift, 37680 -> hitDirection, 37682 -> batAngle, 37684 -> buntAngle, 37686 -> buntKind, 37687 -> runDelay, 37688 -> dragStarted, 37689 -> fakeBunt, 3769C -> calm, 376A0/A4 -> lastCursorX/lastCursorY, 376B0 -> contactBits, 376B1 -> cursorOnBall, 376B3 -> cursorColor, 376B4/B8 -> cursorMoveX/cursorMoveY, 376F4 -> speed, 37710 -> pitchSlot, 37711 -> pitchKind, 37714 -> zone, 37715 -> pitchFlags, 37750/54 -> ballX/ballY, 37770 -> runner, 377AC -> cursorMode, 377B0/B4 -> stickX/stickY, 377D8 -> padHeld, 377DC -> padPressed, 37C3E -> brokenBat, 37CCC -> lastPitcherRecord, 37CD0 -> lastPitcherPlayer, 384C4 -> swingStats
Partido (gMatch, GameState) | src/game/match/at_bat/bat.c | 02 -> bottom, 18 -> leftBatter, 19 -> leftPitcher, 1A -> strikes, 1B -> balls, 3B -> play, 3E0 -> teamInput, 6C7 -> cpuBats, 6CB -> swingHelp, 6CC -> swingHelpLevel, 6CD -> cpuRuns, 19EF0 -> teams, 19F10 -> batter, 19F50 -> bases (BaseRunner +0 -> player), 19F98 -> pitcherPlayer, 19FA0 -> pitcher, 19FAC -> pitcherRecord
Turno al bate (gAtBat, AtBat733D90) | src/game/match/at_bat/at_bat_calls.c | 37654 -> batterState (antes step), 3767A -> swingMarks (antes result)
Turno al bate (gAtBat, CpuBat728B94) | src/game/match/at_bat/cpu_bat.c | 37686 -> buntKind (antes buntPhase)
Turno al bate y partido (PlayState y GameState, la misma copia que bat.c) | src/game/match/at_bat/at_bat.c, at_bat_calls.c, at_bat_input.c, at_bat_start.c, before_pitch.c, cpu_pitch.c, cpu_bat.c | los mismos nombres que bat.c (ver la línea de bat.c)
Turno al bate (PlayState +378D0 y SwingStats en +384C4) | src/game/match/at_bat/bat.c y las 7 copias | 378D0 -> countSwings ([jugador][strikes][bolas][0 swing, 1 deja pasar]); SwingStats +4C -> swungInZone, +4E -> takenInZone, +50 -> swungOutside, +52 -> takenOutside, +54 -> firstPitchSwings
Turno al bate (gAtBat, QuickPlay71EF50) | src/game/quick_play/quick_play.c | 37585 -> contactQuality (antes boosted), 37648 -> frameTotal (antes frames), 3767E -> hitLift (antes hitHeight), 37710 -> pitchSlot (antes pitchType)
Turno al bate (gAtBat, Pitcher266FA8) | src/game/sound/commentary_task.c | 37713 -> pressure (antes stamina; Pitcher_CalcPressure)
Partido (gMatch, Match728B94) | src/game/match/at_bat/cpu_bat.c | 19EF0 -> teams (antes orders; solo el primer puntero de teams[2] de bat.c)

# Campos con nombre (rama documentar-modelos)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`.

- Aspecto del personaje (look = personaje + 0x44; `TexSource158FB4`) | src/game/model/piece_textures.c | C4 -> lifeBodyPalette, 138 -> wristband1Palette, 148 -> wristband2Palette, 158 -> glovePalette, 168 -> gearPalette, 178 -> facePicture, 188 -> facePalette, 198 -> hairPicture, 1A8 -> hairPalette, 1B8 -> beardPicture, 1C8 -> beardPalette, 1D8 -> glassesPalette, 1E8 -> rightEarringPalette, 1F8 -> leftEarringPalette (cada uno es el +C de la ranura de la nota 18, que cuenta desde el personaje: look +138 = personaje +17C = ranura +170)
- Ranura de textura (`TexSlot158FB4` en piece_textures.c, `Entry157A5C` en uniform_painter.c) | piece_textures.c, uniform_painter.c | 0 -> tex
- Cabecera de imagen GX (`Bss156A0C`, 0x24) | src/game/model/uniform_painter.c | 0 -> height, 2 -> width, 4 -> format (8 son los datos)
- Cargador de looks del partido (gMatchLooks = lbl_1_bss_8388; `SeqHost`, `SeqHost153368`, `SeqHost1517E0`, `SeqHost151C54`) | match_looks.c, character_view_1.c, character_view_2.c | 38 -> slot, 3C -> people, 40 -> team, 44 -> extraAway, 48 -> extraHome
- Máquina de pasos (forma de `SeqSm`: dueño y luego count[3], index; los `UnkXXXX` con `tbl[3]`) | match_looks.c, character_view_1.c, character_view_2.c | `Unk11AA64` 30, `Unk1147E0` 3C, `Unk14CA30` 4860 (CharacterView), `Unk153C98` 4C (MatchLooks), `Unk15666C` 50 (ModelDetail), `S115E10` 3C -> owner. Esta cabecera copiada está en 25 archivos (src/game/anim/*, edit/look_preview, menu/team_setup_scene, etc.); allí siguen como unkXX: falta poner `owner`.
- CharacterView (0x48A0; `SeqHost14D4A0`, `Host14D630`) | match_looks.c, character_view_1.c, character_view_2.c | 1F70 -> model, 4790 -> motion
- PlateGroup (`Unk7730Owner`) | plate_group.c, model_files.c | 7730 -> batterAnim (src/game/system/quat.c tiene la misma copia sin cambiar)
- CharacterViews (gCharacterViews, `Obj175DBC`) | model_set.c | 38 -> count, 3C -> views
- MotionFiles (gMotionFiles, `Unk175BC4`) | model_set.c | 24 -> battingPool, 44C -> battingForms
- SwingReach (`Unk1326CC`) | model_set.c | 18 -> frontShare, 1C -> backShare
- Muñequito de juego rápido (MiniMan; `S510D00`, `Obj510E48`, `S51060C`, `Cls510518`) | mini_man.c | 14 -> mark, 18 -> runnerMark, 20 -> isRunner, 21 -> markTime

## Pruebas resumidas

- Look: `PieceModel_Init(..., self + 0x44)` (mii_teams.c) da el look como fuente; `PieceTextures_Apply` pone el +C de cada ranura en la tabla de dibujos (arg1) o de paletas (arg2) del sitio que da `Look_Get...Place`. +C4: `PieceSlot_SetPalette(p + 0xFC, 0xF7B, ...)` (archivo de MLB Life).
- Cabecera de imagen: `fn_80053464` pasa +2 a GXInitTexObj como ancho y +0 como alto; la camiseta es 0x80 x 0x80 y la gorra alto 0x20, ancho 0x40 (nota 18: 64 x 32).
- MatchLooks 38: índice que recorren todos los Load/Wait y se pasa a ModelFiles/MotionFiles como sitio; 3C/40/44/48: los cuatro argumentos de MatchLooks_StartForScene/StartCelebration/StartMatchEnd, usados como lista de personas, su equipo (`Look_GetTeamUniform`) y el jugador extra de visitante y local.
- owner: `__ptmf_scall(owner, fn)` / `SeqStepSt_call(owner, fn)` llaman al paso con ese objeto; MatchLooks_Create y ModelDetail_Create lo ponen apuntando a sí mismos.
- CharacterView 1F70: `Model_GetBoneTransform(c, model, 0x12)`; 4790: `CharacterViewAnim_IsMoving`.
- PlateGroup 7730: `BatterAnim_Create(p + 0x7730)` y todas las llamadas BatterAnim_*.
- CharacterViews: Create guarda el número en 38 y reserva 38 * 4 bytes en 3C; CreateAll/GetView usan 3C[i].
- MotionFiles 24: `FilePool_CreateMemory(+24, 0x14000, 9)`; 44C: `MotionFiles_GetBattingForm` = +44C + i * 0x1C.
- SwingReach 18/1C: `SwingReach_GetFrontShare`/`GetBackShare`.
- MiniMan 20: QuickPlayScreen crea los 4 corredores con 1 y los 9 defensores con 0; con 20 puesto MiniMan_Build crea el dibujo 18, que se enseña y esconde con la marca. 14/21: MiniMan_ShowMark lo enseña y pone 21 = cuadros (0xFF siempre); UpdateMark lo baja y esconde la marca en 0.
# Campos con nombre (rama documentar-animaciones)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`. Cada controlador empieza con la parte común de Anim_CreateMover (+0 vtable, +4 `anim` = el Mix del modelo +250, +8 `mirrored` = Anim_SetMoverMirrored). Los tipos de la cabecera copiada (`Counter3C`, `Seq14252C`...) se renombraron solo en el archivo donde ese tipo es el controlador; el mismo tipo en otro archivo puede ser otro objeto.

- Controlador del bateador (PlateGroup +7730 = `batterAnim`, 0xA8; `Counter3C`, `Unk126CF4`, `Unk12D7F4`, `S127F1C`, `Unk12E824`, `Unk12C53C`, `Seq12A294`, `Unk12F62C`, `Seq1293E0`, `S130B04`, `S12F8E0`, `Fn12F04CS`, `Fn12714CS`, `Fn126EA0S`, `Counter12F18C`, `Unk123180`, `StepRun`, `S12501C`, `StepHost122B74`, `Obj_131B14`) | anim/batter_anim.c | 04 -> anim, 08 -> mirrored (antes `kind` en S127F1C), 0C -> model (antes `view`), 10 -> form (antes `res`), 14 -> sharedMotions, 18 -> extraMotions, 1C -> bat, 20 -> motion (antes `x20`/`state`), 24 -> nextMotion (antes `cmd`/`done`/`sub`/`state`), 28 -> timer, 2C -> delay, 30 -> reachSide (antes `scale`), 34 -> reachHeight (antes `speed`), 38 -> rate (antes `blend`/`x38`), 5C -> buntSide (antes `x5C`), 60 -> homeRunPose, 64 -> seeThrough, 65 -> seeThroughInStride, 66 -> fadeBat, 68 -> batOpacity, 70 -> owner
- Controlador del lanzador (PlateGroup +77D8, 0x64; `Counter3`, `Seq14252C`, `StepRun`, `Counter3D`, `Unk143A18`, `Unk142CC8`, `Seq1418F4`, `Counter3F`, `S13CAF4`, `Play_13F450`, `Unk1446F0`, `Unk1430C0`, `Unk141D70`, `S13A1A0`, `Counter13AFD8`, `Unk139A00`, `Req139570`, `S13B140`) | anim/pitcher_anim.c | 04 -> anim (antes `x4`/`p4`), 08 -> mirrored, 0C -> model (antes `xc`/`pC`/`tool`), 10 -> form (antes `x10`/`p10`/`motions`/`player`), 14 -> motion (antes `x14`/`last`), 18 -> nextMotion (antes `x18`/`kind`), 1C -> timer, 24 -> deliveryRate, 28 -> fromStretch (antes `x28`/`other`), 2C -> owner (antes `x2c`)
- Controlador del receptor (PlateGroup +783C, 0x68; `Unk11BCFC`, `StepRun`, `Seq1335E8`, `Seq14252C`, `Play_138E28`, `Play_1382BC`, `Play_1365F8`, `Play_134DF8`, `Unk133ACC`, `Unk133160`, `Unk11AA64`, `Req1327D0`, `Unk1326CC`) | anim/catcher_anim.c, anim/batter_anim.c (`Unk1326CC` en CatcherAnim_Create) | 04 -> anim, 08 -> mirrored (antes `hand`), 0C -> model (antes `tool`), 10 -> motions, 14 -> zone (antes `stance`), 18 -> gloveSide (antes `mixX`), 1C -> gloveHeight (antes `mixY`), 20 -> motion (antes `last`), 24 -> nextMotion (antes `kind`), 30 -> owner
- Controlador del umpire del plato (PlateGroup +78A4, 0x58; `Unk1449EC`, `Counter3B`, `Unk145BA0`, `Fn1476D4S`) | anim/umpire_anim_and_dressing.c | 04 -> anim, 0C -> model, 10 -> motions, 14 -> motion (antes `a`), 18 -> nextMotion (antes `b`), 1C -> timer (antes `c`), 20 -> owner
- Bateador de menú (MenuBatterAnim, 0x68; `Counter11B6E0`, `Counter11CA54`, `Counter11D4C0`, `Counter11E2C8`, `Fn11DCA4S`, `SeqHost11B3B8`, `SeqHost11B558`, `SeqHost11BE6C`, `SeqHost11DF74`, `StepRun11AA64`, `Unk11BCFC`, `Unk11C4D8`, `Unk11DB08`, `Unk11DE28`, `StepAnim11ACF8`) | anim/menu_batter_anim.c | 04 -> anim, 0C -> model (antes `shadow`), 10 -> form, 14 -> formSlot, 18 -> formReady, 1C -> motion, 20 -> nextMotion, 24 -> timer, 28 -> framesToContact (antes `frame`), 2C -> loaded, 30 -> owner
- Lanzador de menú (MenuPitcherAnim, 0x6C; `Fn11E7FCS`, `Seq11FA1C`, `SeqHost11EE20`, `SeqHost11F150`, `SeqHost121E60`, `SeqHost122714`, `Unk11F2E4`, `Unk11F47C`, `Unk11F764`, `Unk11FC3C`, `Unk1206EC`, `Unk120E24`, `Unk121FE8`, `StepRun11E548`, `Obj11FDAC`, `Obj1211B4`) | anim/menu_pitcher_anim.c | 04 -> anim, 0C -> model (antes `shadow`), 10 -> form, 14 -> formSlot, 18 -> formReady, 1C -> windupForm, 20 -> windupSlot (antes `state`), 24 -> motion, 28 -> nextMotion, 2C -> timer, 30 -> loaded, 34 -> owner
- Visor de personaje de menú (CharacterView +4790, 0x74; `Counter116218`, `Counter116558`, `Counter11683C`, `Counter1169B8`, `Counter116E24`, `Counter117290`, `Counter117878`, `Counter118224`, `Counter3E`, `Counter40`, `CounterIdx4C`, `Fn1192E0S`, `S115034`, `S115E10`, `SeqHost115C60`, `SeqHost117F04`, `SeqHost1180A4`, `SeqHost1189B0`, `SeqHost118B70`, `SeqHost119C28`, `StepRunner_114CA4`, `Unk11901C`, `Unk11971C`) | anim/character_view_anim.c | 04 -> anim, 08 -> mirrored, 0C -> model, 10 -> pose, 14 -> poseRow, 18 -> battingForm, 1C -> battingFormSlot, 20 -> battingReady (antes `playing`), 24 -> pitchingForm, 28 -> pitchingFormSlot, 2C -> pitchingReady (antes `playing2`), 30 -> turns, 34 -> timer, 38 -> moving, 3C -> owner
- Fila de pose del visor (CharacterView_GetPoseRow, 100 bytes en 26DC0; structs anónimas `*poseRow` y `S115E10Sub`) | anim/character_view_anim.c | 04 -> introMotion, 08 -> introSpeed, 0C -> loopMotion, 10 -> loopSpeed, 14 -> loopPause, 18 -> outroMotion, 1C -> outroSpeed, 20 -> changeMotion
- Animación en un canal del Mix (`Playing`, `Playing171634`, 0x14) | anim/anim.c | 00 -> pack, 04 -> clipId, 08 -> clip, 0C -> at (antes `amount` en `Playing`)
- Máquina de pasos de la cabecera copiada (`Unk11AA64` 30, `Unk1147E0` 3C, `Unk11E548` 34, `Unk123180` 70, `Unk1314A4` 70, `Unk139A00` 2C, `Unk144ABC` 20, `Unk14A2A0` 58, `Unk14CA30` 4860, `Unk153C98` 4C, `Unk15666C` 50, `S115E10` 3C) | todas las copias de src/game/anim/ | -> owner (como en src/game/model/)

## Pruebas resumidas (animaciones)

- 04/08: Anim_CreateMover, Anim_SetMoverControl (+4 = modelo +250), Anim_SetMoverMirrored (+8). 0C/10: los *_SetModel; PlateModel_NoteMotion(+0C), fn_1_182174/18217C(+10) dan pack e id de la forma.
- Bateador 14/18: MotionFiles_GetBatterShared/GetBatterExtra en BatterAnim_SetModel; 1C: PlateBatterModel_GetBat y BatModel_SetOpacity(+1C, +68). 20: BatterAnim_GetMotion; 24: BatterAnim_Start lo escribe y cada paso lo copia a +20 y lo pone a -1. 28: cuenta atrás (0xB4, 0x12C). 2C: BatterAnim_SetDelay; 30/34: BatterAnim_SetReach (cursorX*0.5139, altura de swing o de toque); 38: BatterAnim_SetRate y paso de Anim_Advance. 5C/60: SetBuntSide/SetHomeRunPose. 64/65: BatterAnim_SetSeeThrough (PlateGroup_SetBatFade con las banderas 0x1000/0x2000 de la forma); 66: 1 en la postura (y en el paso si 65); 68 baja a 0.5 mientras 64 y 66.
- Lanzador 24: PitcherAnim_SetDeliveryRate y paso de PitcherAnim_UpdateDelivery; 28: Set/IsFromStretch, elige las ranuras de set (1B+). 1C: 30 cuadros mirando al corredor, 0xB4 en el calentamiento.
- Receptor 14/18/1C: CatcherAnim_Set/GetZone, Set/GetGloveSide, Set/GetGloveHeight; 18/1C van a Anim_SetFourWayShare/Cross.
- Menú: 14 (y 1C/28 del visor) es el sitio del pool: MotionFiles_LoadBattingForm/LoadPitchingForm(files, forma, sitio) y GetBattingForm(files, sitio). Lanzador de menú 20 = sitio del windup que se enseña (PickNextWindup lo pasa como sitio). 28 del bateador de menú: -9 - largo del paso, sube cada cuadro; MenuBatterAnim_IsFramesToContact compara con -frame.
- Visor 10/14: CharacterViewAnim_SetPose (fila de CharacterView_GetPoseRow); 30: vueltas (fn_800193B4(3)+1, 20); 38: CharacterViewAnim_IsMoving. Fila: +4/+C/+18/+20 se pasan a Anim_StartMotion; +8/+10/+1C a Anim_Advance; +14 carga el temporizador.
- Playing: Anim_SetMotion(control, pack, id, canal, parte) pone +0/+4/+8; Anim_GetFrame lee +0C (Mix +4 +0C = +10).
# Campos con nombre (rama documentar-estadios)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`. Estadio = objeto del estadio (gStadium +3C, 0x83C y más; la vista empieza en +40).

- Ballpark (gStadium, `O702380`) | las 26 cabeceras de src/stadium | 3C -> stadium, 40 -> state (5 = listo; ballpark.c)
- Jugada (gField, `Unk13648`) | las 26 cabeceras | 272 -> leftStadium (ball.c lo pone a 1 al tocar la superficie 2; en ball.c sigue `unk272`), 2FE2 -> outOfSight (como ball.c)
- Malla del estadio (gStadiumMesh, `FieldMesh` / `O6F9B9C`) | stadium_mesh.c y las 26 cabeceras | 1C -> groundMask, 20 -> playerStopMask, 24 -> viewBlockMask, 28 -> ballSolidMask, 2C -> wallHeightMask, 40/50/60 -> openFieldFirst/openFieldBack/openFieldThird, 70 -> leftPole, 80 -> rightPole, 90 -> fenceCrossing, A0 -> wallHeight, A4 -> upperFenceHeight, A8 -> lowerWallHeight, AC -> specialHit (antes mask1C..mask2C, v40..v90, heightA0..A8, loaded)
- Estadio de Houston (`O6FDBDC`, `Stadium_6FD7D4`) | las 26 cabeceras, minute_maid_park.c | 5F0 -> parts, 83C -> trainOn (antes lampsOn), 83D -> trainMoved (antes lampsUsed), 848 -> trainParts (antes lamps), 850 -> trainStarts (antes lampPlaces)
- Estadio de Houston (`Stadium_6FD7D4`) | minute_maid_park.c | 2C4 -> cameraFrames (antes lampTime), 2DC -> thirdLayer (antes files), 5C4 -> loadState (antes kind), 5DC -> standsLayer (antes scene), 69C -> lampGlare (antes crowd), 6AC -> rain (antes weather), 7D8..7DB -> showFloodlights, showHaloes, showShadows, showGlow, 8B0 -> fireworks (antes birds); virtual 6C -> getHomeRunShow (antes lampsWanted); pieza +53 -> slot (antes kind)
- Cámara de la jugada sobre gField (`Camera_6FE130`, `Cam704B04`) | minute_maid_park.c, original_stadiums_1_to_4.c | 6C -> scale, 74/78/7C -> eyeX/eyeZ/eyeY, 80/84/88 -> targetX/targetZ/targetY (en minute_maid_park.c `target[3]`, antes `position`), 8C/90/94 -> stepX/stepZ/stepY
- Vista del estadio (`Obj6EBDFC`, estadio +40) | stadium.c, stadium_view.c, chase_field.c | 294 -> layers, 2A0 -> cameras, 2AC -> ambients, 2B8 -> colours, 2C4 -> ownLayers, 2C5 -> ownCameras, 2C8 -> colour, 2CC -> front, 332 -> back, 3A0 -> view (nombres de `Stage_6EBFAC`)
- Estado de dibujo compartido (`Skin_6E7ECC`, estadio +5F8) | stadium.c | 8 -> uses (como `Skin_6E7818`)
- Tabla del parque (`ParkData_6E9640`, stadium_common 0x980) | stadium.c | 28 -> behindHomeLimit (antes zoom)
- Angel Stadium (`Self6FF55C`, `Self6FF728`, `Self6FF95C`) | angel_stadium.c | 2C4 -> cameraFrames, 2DC -> thirdLayer, 5C4 -> loadState, 5DC -> standsLayer, 604 -> pictures, 6AC -> rain, 83C -> fireworks, 840 -> waterScroll, 880 -> fountains, 884 -> fountainsOn, 885 -> showOn; pieza +53 -> slot (antes kind2)
- Kauffman Stadium (`S6FEE94`) | kauffman_stadium.c, angel_stadium.c, lens_flare.c | 5C4 -> loadState, 5F0 -> parts, 604 -> pictures, 6B4 -> entries, 6B8 -> partShown, 838 -> partCount, 83C -> fountains, 844 -> lightPart, 850 -> waterScroll[2]; pieza 52 -> kind, 53 -> slot (antes xNNN)
- Lluvia (`Fall706480`, estadio +6AC) | rain.c, angel_stadium.c (`F6FF728`), minute_maid_park.c | 38 -> group, 3C -> geometry, 60 -> model, 170 -> layer, 3CC -> strength, 7F0 -> vertex
- Estadio org05 (`SpinPanel`) | original_stadiums_5_and_6.c, citizens_bank_park.c | 5C4 -> loadState, 83C -> cabins[8], 85C -> wheel, 860 -> wheelTwin, 864 -> ship, 868 -> shipTwin, 86C -> shipSwingSpeed, 880 -> cabinArm; pieza +53 -> slot
- Estadio org02 (`S704370`, `S7045EC`) | original_stadiums_1_to_4.c, citizens_bank_park.c, original_stadiums_5_and_6.c | 2A8 -> behindHomeLimit, 5C4 -> loadState, 5F0 -> parts, 6B4 -> entries, 838 -> partCount, 83C/854/85C/860/864/868 -> sign1Anim/Material/Picture/Palette/Time/Frame, 86C..898 -> lo mismo de sign2, 89C -> sign2Wait, 8A0 -> targetPart, 8A4..8D0 -> lo mismo de sign3, 8D4 -> showPart, 8D8 -> showOn; pieza +53 -> slot (antes type)
- Estadio org04 (`S704F10`) | original_stadiums_1_to_4.c y copias | 5F0 -> parts, 600 -> numParts, 698 -> sky, 6B4 -> entries; pieza 50 -> flags, 53 -> slot; cielo 64 -> kind (como sky.c)
- Rangers Ballpark (`Obj710F20`) | rangers_ballpark.c | 5C4 -> loadState, 6B4 -> entries, 838 -> partCount, 83C -> fireworks; pieza +53 -> slot
- Safeco Field (`S70D138`, `S70D8E4`) | safeco_field.c | 5C4 -> loadState, 5F0 -> parts, 6B4 -> entries, 740/750 -> cornerA/cornerB, 838 -> partCount, 83C -> roofParts, 840 -> roofStarts, 844 -> roofPartCount, 848 -> roofState, 850 -> roofPlane; pieza 40/44/48 -> x/y/z, 52 -> kind, 53 -> slot (antes mNNN, fNN, bNN)
- Miller Park (`Self702D50`, `Self702FE4`, `Self703284`) | miller_park.c | 69C -> lampGlare, 794 -> covered, 7D8..7DB -> showFloodlights/showHaloes/showShadows/showGlow, 840 -> roofFrame; pieza 40 -> x, 50 -> rotation, 54 -> rotationY
- Destello de lente (`Self6FFEC0`, `Self7004E8`) | lens_flare.c | 4 -> layer, 8 -> group, C -> ringGeometry, 30 -> rings, 140 -> veilGeometry, 160 -> veil, 3F0 -> shown
- Marcador (`Board7072E8`) | stadium_board.c | 68 -> balls, 69 -> strikes, 6A -> outs; foto de texto C/10 -> maxWidth/maxHeight (como text_picture.c); datos del modelo C -> textureSet, +8 -> textures, +C -> palettes
- Cielo (`Band_70E574`) | sky.c | 68 -> highView

# Campos con nombre (rama documentar-arrange-editor)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`.

Registro suelto del jugador (0xE4, Player364F8, Rec_2D0E4) | arrange/edit_team, arrange_roster | 00 -> shortName, 14 -> lastName, 30 -> firstName, 4C -> id, 51 -> origin, 52 -> uniformNumber, 54 -> recordTeam, 55 -> level (antes grade), 56 -> skinColor, 57 -> batType, 58 -> gloveColor, 59 -> accessory1, 5A -> accessory2, 5C -> battingForm, 5E -> pitchingForm, 62 -> mainPosition (antes kind), 63 -> aptitudes[9] (posición 1-9), 6C -> starterAptitude, 6D -> relieverAptitude, 6E -> closerAptitude, 6F -> throwingHand, 70 -> battingSide, 71 -> trajectory, 72 -> contact, 73 -> power, 74 -> runSpeed, 75 -> armStrength, 76 -> fielding, 77 -> errorResistance, 78 -> versusLefty, 79 -> clutch, 7A -> catcherSkill, 7C -> traits, 90 -> pitchSpeed, 91 -> control, 92 -> stamina, 95 -> birthYear, 96 -> birthMonth, 97 -> birthDay, 99 -> proYears, 9A -> runsBattedIn, 9C -> homeRuns, 9E -> battingAverage, A0 -> earnedRunAverage, A4 -> voiceKey, B5 -> ownPitchName, BF -> ownPitchSideBreak, C0 -> ownPitchDrop, C1 -> ownPitchSpeedKept, C2 -> ownPitchLateness, C3 -> ownPitchSpeedCut, CD -> hotZones[9], D6 -> hairStyle, D7 -> hairColor, D8 -> beard, D9 -> beardColor, DA -> earringSide, DB -> earringColor, DC -> glasses, DD -> glassesColor, E0 -> face
Registro suelto del jugador, copias parciales (Record2CFE8, Pl29B30) | arrange/arrange_roster, arrange_team | 00 -> shortName (solo la primera letra, antes id), 51 -> origin (antes active / f51), 55 -> level (antes f55), 62 -> mainPosition (antes f62), 7C -> traits (antes sub), 92 -> stamina (antes f92)
Lista por bloques de 64 (O363DC, O2B6D4, O3C7DC, Obj4E4030, Obj4E53E0; empieza en +4 del objeto) | arrange/edit_team, arrange_team, team_strength, city_menu, strength_chart, team_strength_menu, edit/ (5 copias) | 04 -> count, 08 -> blocks, 0C -> lastCount; el bloque enlazado (L...) 00 -> vtable, 04 -> next
Jugadores de la búsqueda (gSearchedPlayers) | arrange/edit_team | 04 -> count, 08 -> ids[100]
Pantalla de habilidades (EditAbilityMenu, Cls4F24D0, Obj4F4B64) | edit/edit_ability_menu y copias en player_editor, edit_form_menu, edit_number_menu, edit_trait_menu | 7AE0 -> numbers, 7B34 -> letters, 7B58 -> firstBaseLetter (letters[9]), 7B68 -> rightFieldLetter, 7B6C -> centerFieldLetter, 7B70 -> leftFieldLetter, 7B80 -> cursor, 7B84 -> arrowUp, 7B88 -> arrowDown, 7B8C -> batterKey, 7B90 -> pitcherKey, 7B94 -> panel, 7B98 -> player (los nombres de Editor_4F14F8)
Pantalla de habilidades especiales (EditTraitMenu, Cls5046FC, Settings50518C, D505804) | edit/edit_trait_menu, edit_number_menu | 5340 -> cursor, 5354 -> row[25], 53B8 -> choice[9], 53DC -> choicePicture, 53E0 -> help, 53E4 -> player (antes match)
Editor de aspecto (LooksEditor, Menu10D54, Obj142BC) | edit/looks_editor y copias en arrange/batting_order_menu, fielder_role_menu | 293C -> player (antes settings), 2A24 -> scrollBar, D6D0 -> lookPreview (antes help), DC70 -> batModel, 168E0 -> cursorFrame, 168E8 -> menuPanel, 168EC -> previewPanel
Fundido de piezas (Fader, Obj15660) | edit/looks_editor y copias en batting_order_menu, fielder_role_menu | 08 -> target, 0C -> progress, 10 -> step, 14 -> clearAtEnd, 16 -> running, 18 -> pieces, 34 -> startOpacity, 38 -> endOpacity, 3C -> notes
Pantalla de figura y forma (FormMenu, Screen_86874) | edit/form_menu | 2AE0 -> lookPreview (antes card)
Ciclo de paletas (PaletteCycler, Obj1FFF20) | edit/pitch_name_keyboard, look_preview | 35 -> paletteCount, 38 -> picture, 3C -> enabled, 40 -> bindCount, 44 -> currentPalette, 48 -> palettes
Orden de bateo (BattingOrderMenu, Unk1CA08, Unk1C5F4, Panel1E5B0) | arrange/batting_order_menu (y copias en fielder_role_menu, looks_editor) | 2B44 -> scrollBar, 2D4C -> listCursor, 2EF0 -> state, 4840 -> benchSlide, 48C0 -> pick; fila (Slot1E5B0) 08 -> positionBadge; entrada del orden (Entry1E5B0) 01 -> position (antes state)
Ciudades (CityMenu, Obj40770, Obj40AD8, Row40770) | arrange/city_menu | 2948 -> scrollBar, 29C0 -> listSlide, 2A40 -> cursorColumn, 2A44 -> cursorRow; lista (0x520) E0 -> slideGroup
Icono de botón (ButtonIcon, Fn5A778Obj) | arrange/arrange_teams_menu | 1E0 -> kind, 1E4 -> frame, 1E8 -> frameTimer, 1EC -> animated, 1ED -> built
Marca dibujada (Obj48DB4b) | arrange/player_pick_menu, team_mark, team_mark_picture, team_name_mark_menu | 100 -> picture
Guardar equipo y elegir lanzadores (Obj36170) | arrange/save_team_menu, pitcher_select_menu | 29CC -> scrollBar, 2B90 -> topRow, 2B98 -> rowHeight
Elegir jugadores (VObj30784) | arrange/fielder_select_menu | A9D0 -> editTeam (la copia de trabajo EditTeam)

## Pruebas resumidas

- Registro suelto: los getters y setters `Player_Get*` leen esos desplazamientos (Player_GetContact lee +0x72, Player_GetAptitude +0x62 + posición, Player_GetRoleAptitude +0x6C + 0..2, etc.). +55: EditTeam_CountGroups cuenta 1 y 2 como mayores y menores; EditTeam_FindSubstitute solo coge suplentes con nivel 1. +62: EditTeam_FindSubstitute compara la posición del hueco del orden con +62; 1 = lanzador. +00 = 0xFFFF y +51 = 0 marcan hueco vacío (Arrange_UnpackTeams pone el primero si el segundo es 0).
- Lista por bloques: Team364F8::popBack baja count, lastCount y blocks; los destructores ponen count 0, blocks 1, lastCount 0 y cortan el anillo con last->next = 0.
- Habilidades: Editor_4F14F8 crea esas piezas (CursorFrame_New, ButtonPicture_New 4/5, Screen_CreateButtonIcon 0/1, GradeIcon_CreateIn); las Show* de primera, derecho, centro e izquierdo usan letters[9], [13], [14], [15] con Player_GetAptitude 3, 9, 8, 7.
- Habilidades especiales: Player_Create en +53E4 y Player_Copy de +53E4 a la sesión +0x24 al aceptar; HelpBox_SetText con +53E0.
- Aspecto: Player_GetFace/GetBatType(m->player); LookPreview_Create en +D6D0 y LookPreview_Attach/ShowPart/SetFace con él; BatModel_SetType con +DC70; ScrollBar_Add en +2A24.
- Fader: Fader_StartBetween pone +34/+38 y 1/frames en +10; Fader_UpdateTo/Between suben +C hasta 1; Fader_IsRunning lee +16; +14 decide si vaciar la lista +18 al acabar; FaderNotes_Add en +3C.
- Orden de bateo: BattingOrderMenu_ScrollBench* ponen state = 2 y deslizan +4840; WaitScroll vuelve a 1; Cancel pone 0; PositionBadge_SetPosition(slot+8, entrada+1); PasteOrder cambia entrada+1 entre 1 (lanzador) y 0xA (bateador designado).
- Ciudades: CityMenu_GetCell = +2A40 + +2A44 * 2; ScrollBar_* con +2948; la lista que se desliza es fila+0xE0 (= objeto+0x2B30).
- ButtonIcon: Screen_CreateButtonIcon guarda el tipo en +1E0; ButtonIcon_SetFrame cambia +1E4; ButtonIcon_Update cuenta +1E8 hasta 8 y solo anima si +1EC; ButtonIcon_Build pone +1ED.

# Campos con nombre (rama documentar-paneles)

Una línea por estructura: `objeto | archivo(s) | desplazamiento -> nombre`. "30 copias" = la cabecera común de la unidad 0x86460-0xBAAB4 repetida en 30 archivos de match/hud.

- Fila del equipo en el partido (S9183CEnt, E9183C; gMatch+0x6D8+lado*0x89C+0xF8, 0x2C) | match/hud (las 30 copias de la cabecera), bullpen_panel | 0C -> player, 10 -> condition (como R78BC8 de roster/player_code)
- Tablero de lanzamientos (Obj884D0) | match/hud (30 copias) | 1030 -> level, 1034 -> colors, 1064 -> shown, 1070 -> chosen, 1074 -> angle, 1078 -> mirrored, 107C -> mode (nombres de roster/pitch_list)
- Menú de formación (S994D8 y FieldScreen974AC) | match/hud (30 copias), formation_menu | 2960 -> tab, 2BC0 -> tabSprite, 5C44 -> slide (antes fade en FieldScreen974AC)
- Letrero de hit (S8D56C, HitSign_Show) | match/hud (30 copias), batter_panel | 04 -> sign
- Panel del bullpen (S915A4, BullpenPanel_*) | bullpen_panel | 38 -> parent, 230 -> plates, 238 -> gauges, 240 -> panelX, 248 -> panelY (por mano del bateador, gMatch+0x18)
- Marcador (Board_AE61C, Scoreboard_*) | scoreboard | 04 -> owner (escena que lo crea: Scoreboard_New), 08 -> parent (antes scene; es la capa padre), 1120 -> windPanel (antes batter; WindPanel_New), 1124 -> awayTeam, 1128 -> homeTeam (gMatch+19EF8/19EFC), 112F -> windSpeed (gMatch+0x12, tope 4), 1130 -> windDirection (gMatch+0x14, 0-7)
- Panel de ánimo (Obj96324, CheerPanel_*) | cheer_panel | 3C -> timer, 40 -> motionTime, 44 -> motionSpeed, 48 -> motion (0 quieto 1 salto 2 empujón 3 entra 4 sale), 4C -> waitTime, 50 -> character, 54 -> pose, 460 -> label
- Tabla de poses del ánimo (T96260Entry, lbl_1_data_9C50[personaje][pose]) | match/hud (30 copias) | 0 -> file, 4/8/C -> picture1/picture2/picture3 (sprites +630/+730/+830; el tercero se oculta si es 0)
- Tarjeta de presentación (VC1228, IntroCard_*) | intro_card y las otras 7 copias de la cabecera 0xBABA0 en match/hud | 58C -> fadeState (0 entra, 1 sale, 2 quieta), 5E8 -> team, 5EC -> playerSlot, 5F0 -> oldNumbers, 5F4 -> oldPlayer, 5F8 -> numbers, 5FC -> player (como Board_BFB3C del mismo archivo)
- Pista del lanzamiento (ObjC6084, PitchHint_Build) | pitch_hint y las 8 copias de la cabecera 0xBABA0 en match/hud | 150 -> backNode, 330 -> leftIcon, 510 -> rightIcon, 620 -> letterNode (como Sprite_C52F4 del mismo archivo)
- Tablero de cambios (A9370_Screen, ChangeBoard_*) | change_board | E0 -> team (puntero al equipo; ChangeBoard_RefreshTeam lee el id en +0), 3C4 -> teamCell (antes guide; TeamCell_CreateOtherIn)
- Mensaje del récord (ObjB31A0, RecordMessage_New) | record_message | E0 -> group (capa de fn_8001B928 que cuelga el label y el sprite)
- Raíz del juego (B8310Obj, GameRoot_SetState) | runner_boxes_1 (copia de la declaración de match/game_root.c) | 4DC -> stateName (cadena como "StepInitialize"), 4E0 -> step (0 al cambiar de estado; GameRoot lo sube 1..5)
- Nodo de modelo (Text934EC, Text94440; motor Unk80013E34) | fielding_practice_panel, pitching_practice_panel | 50 -> rotX, 54 -> rotY, 60/64/68 -> scaleX/scaleY/scaleZ (fn_8001499C pone las tres escalas; fn_80014A74 compara 50-58 con 0 y 60-68 con 1)
- Tarjeta del marcador (S8DF28, declarada en la cabecera común y sin uso) | match/hud (30 copias) | 404 -> mode, 418 -> flash, 41C -> burst, 420 -> before, 610 -> after, 800/804 -> logo[2], 810 -> logoPlace, A10 -> spark, C10 -> ring, E48/E4A -> score[2], E4C -> runs, E50 -> side, E54 -> wait, E58 -> sounds, E5A -> digitSound (nombres de Card8DF28 en score_card.c)
- Cuadrícula de zonas (C71B1C, ZoneGrid_*) | zone_grid | 1C0 -> cursor (StretchFrame), 1C4 -> squareImages ([0] apagado, [1] encendido, por flags), 220 -> squares (nueve sprites)
- Pantalla de juego rápido (Obj507160) | notice_card | 40 -> camera, 198 -> stadium (como Hud_5065C8 de quick_play/quick_play_screen.c)

# Campos con nombre (Temporada B)

| Estructura | Desplazamiento | Nombre | Prueba |
| --- | --- | --- | --- |
| Datos de temporada (`Unk5F3884`, bloque de 0x119828) | +0x47D9C / +0x47EA4 | `state` / `userData` | SeasonData_Clear: SeasonState_Init y SeasonUserData_Init; Season_ConnectPlayerTables |
| | +0x4B408 / +0x93B28 / +0x9D938 / +0xA0538 / +0xE3298 | `players` / `playerSeasonData` / `rosters` / `freeAgents` / `periodStats` | tablas que reparte Season_ConnectPlayerTables (Player_SetSeasonDataTable, PeriodStats) |
| Estado de la temporada (`Unk5F3978`) | +0x100 / +0x104 bit 0x20 | `dayGameCount` / `finished` | SeasonMatch_GetDayGameCount; Season_IsFinished |
| Cabecera de la partida guardada (`Unk5F36E4`, `SlotSummary6D2B38`) | +0 / +4 / +8 / +0x18 / +0x1C | `league` / `division` / `clubId` / `money` / `payroll` | fn_1_6D2B38: Season_GetUserPlace, Season_GetClubId, Finance_GetMoney, Finance_CalcPayroll |
| Calendario oficial 2008 (`Entry622850`) | +0 / +4 / +8 | `homeClub` / `awayClub` / `startTime` | Schedule_LoadOfficial: Schedule_SetGameTeam lado 0 y 1, hora de Schedule_MakeGame |
| SeasonSetup (`fn_1_69E2D0_Obj`) | +0x11C / +0x135C | `teams` / `savedTeams` | SeasonSetup_SaveWorkingTeamList / LoadSavedTeamList |
| Modelo de la práctica (`S6A0108`) | +0x2284 | `ballHolder` | PracticeBallHolder_SetBall |

# Campos con nombre (rama zona-b)

- Condición del jugador `Unk5C15B0`, `Unk5C16D0`, `Bf5C133C` (registro de la condición + 4) | text_005C133C.c y las copias de text_005B9CFC, 005BB9C8, 005BF4F0, 005BFF08, 005C0670, 005C1738, 005C2864, 005C4610, 005C5004 | bits de +4: 0 -> fatigue (8), 8 -> form (6), 14 -> energy (10); +8: 0 -> absence (4). El contador de 4 bits en 24 sigue como unk4_24 (ver DUDAS).

## Partido y jugada: `MatchState` (gMatch) y `FieldPlay` (gField)

Cada nombre con lo que lo prueba.

- MatchState | 01 -> innings (`inning >= innings` cierra el partido) | 08 -> atBatView (`Ballpark_SetAtBatView`) | 24 -> pauseChoice (lo pone pause_menu) | 29 -> hasDesignatedHitter (la alineación es 9, o 10 con él) | 2C -> isStepDone (lo ponen el turno y la jugada al acabar; el estado lo borra y avanza) | 4E -> cpuSubKind (cpu_sub) | 55/56 -> infieldFormation/outfieldFormation (defense_formation) | 5C -> outsSoFar (empieza en `outs` y suma durante la jugada) | 78/7C -> winner/loser (`Match_NoteWinner`) | 89 -> subKind (1 emergente, 2 corredor, 3 defensores, 4 lanzador) | 3C8 -> phase | 3CA -> step | 3D2 -> isDemo (demo_match) | 3D4 -> isReplay (replay) | 6CF -> cpuPitchLevel (cpu_pitch)
- FieldPlay | 01 -> stateStep (elige la función dentro del estado) | 19/1A -> runs/lastRuns (`Play_ScoreHomeRun` las cuenta) | 1E -> timer | 28 -> throwMotionSpeed | 56 -> hitBases (4 en el jonrón, 2 en el doble por regla; negativo si no es hit) | 58 -> resultCode (`Match_RecordPlateAppearance`) | 5C -> cameraKind (`PlayCamera_Start`) | 60/64/68 -> cameraToX/Z/Y, 80/84/88 -> cameraX/Z/Y, 8C/90/94 -> cameraVx/Vz/Vy (play_camera: va de una a otra) | AE/AD -> throwWay/throwDir (grados y octavo) | 324C/3250/3254/3258 -> motion/motionFrame/motionFielder/motionEnded (`PlayScene` los llena antes de llamar a la función del movimiento)
