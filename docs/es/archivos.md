# Archivos del juego

El código propio del juego está en `src/game/`, en carpetas por tema. Los nombres son nuestros: los originales no se conocen. Cada archivo conserva el tramo de código que tenía, así que algunos guardan más de un tema; la tercera columna da la primera palabra de las funciones que hay dentro (`Ball` vale por `Ball_StartPlay` y parecidas).

Un archivo que acaba en `_init` es la función de arranque del que lleva el mismo nombre: en el original los dos eran uno solo. La dirección es el principio del archivo en `ovl_main.rel`, como en `splits.txt`.

| Carpeta | Qué es | Archivos |
| --- | --- | ---: |
| [`match`](#match) | El partido: carga, preparación, escenas y resultado | 57 |
| [`match/state`](#matchstate) | El partido según cada modo de juego | 9 |
| [`match/at_bat`](#matchat_bat) | Bateo y pitcheo: swing, contacto, lanzamientos, decisiones de la CPU | 19 |
| [`match/field`](#matchfield) | Física de la pelota, defensores, corredores y jugadas | 24 |
| [`match/hud`](#matchhud) | Lo que se dibuja encima del partido | 52 |
| [`match/menu`](#matchmenu) | Sustituciones y alineación durante el partido | 15 |
| [`anim`](#anim) | Movimientos de los jugadores | 11 |
| [`model`](#model) | Modelos de los jugadores, aspecto y uniformes | 15 |
| [`stadium`](#stadium) | Estadios, público, cielo, luces y fuegos artificiales | 39 |
| [`arrange`](#arrange) | Arrange: equipos propios, nombres, logos, uniformes y alineaciones | 40 |
| [`edit`](#edit) | Editor de jugadores | 17 |
| [`roster`](#roster) | Datos y fichas de los jugadores | 17 |
| [`menu`](#menu) | Menú principal y menús antes del partido | 58 |
| [`ui`](#ui) | Ventanas, listas, textos e imágenes que usan todas las pantallas | 62 |
| [`system`](#system) | Cargador de modos, archivos y memoria | 9 |
| [`save`](#save) | Partidas guardadas y contraseñas | 24 |
| [`profile`](#profile) | Récords del perfil | 17 |
| [`mii`](#mii) | Los Mii como jugadores | 4 |
| [`replay`](#replay) | Repeticiones | 3 |
| [`sound`](#sound) | Comentarios y voces | 8 |
| [`quick_play`](#quick_play) | Juego rápido, partido en campo pequeño y partido simulado | 11 |
| [`practice`](#practice) | Modo práctica | 13 |
| [`home_run`](#home_run) | Modo de jonrones | 7 |
<<<<<<< HEAD
| [`success`](#success) | Modo Success | 59 |
| [`life`](#life) | Modo MLB Life | 152 |
=======
| [`success`](#success) | Modo Success | 59 |
| [`life`](#life) | Modo MLB Life | 152 |
>>>>>>> ded64079
| [`league`](#league) | Modo Liga: preparación, calendario, tablas, récords y playoffs | 27 |
| [`season`](#season) | Modo Temporada: calendario, cambios, contratos y crecimiento | 81 |
| [`season/menu`](#seasonmenu) | Modo Temporada: pantallas | 73 |
| [`season/ui`](#seasonui) | Modo Temporada: paneles y listas | 132 |

## match

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`game_root.c`](../../src/game/match/game_root.c) | `0xB8124` | `GameRoot`, `RunnerBoxes`, `LoadingSign`, `Screen` |
| [`remote_shake.c`](../../src/game/match/remote_shake.c) | `0x1A1F60` | `RemoteShake` |
| [`batting_box_score.c`](../../src/game/match/batting_box_score.c) | `0x1A217C` | `NumberPaneList`, `BattingBoxScore`, `TableRowList`, `BoxScore`, `PlayerRowList` |
| [`pitch_result.c`](../../src/game/match/pitch_result.c) | `0x1A3E6C` | `PitchResult`, `TableCellList`, `ProfileMatchSave`, `TableRow`, `StretchBar` |
| [`pitch_zone_result.c`](../../src/game/match/pitch_zone_result.c) | `0x1A679C` | `PitchZoneResult`, `PitchTypeCounter`, `PitchTypeLabel`, `PitchResult` |
| [`pitch_plot_result.c`](../../src/game/match/pitch_plot_result.c) | `0x1A7E0C` | `PitchPlotResult`, `PitchReplayPanel`, `PitchMark`, `PitchTypeRow`, `ResultScreen` |
| [`pitching_box_score.c`](../../src/game/match/pitching_box_score.c) | `0x1AADA4` | `InningFractionList`, `PitchingBoxScore`, `Math`, `ScrollBar` |
| [`box_score_table.c`](../../src/game/match/box_score_table.c) | `0x1AC50C` | `BoxScoreTable`, `TableRowList`, `Math` |
| [`game_summary.c`](../../src/game/match/game_summary.c) | `0x1AD6EC` | `HomeRunRowList`, `GameSummary`, `MatchHomeRunList`, `HomeRunRow`, `SummaryTable` |
| [`box_score.c`](../../src/game/match/box_score.c) | `0x1B024C` | `BoxScore`, `MatchResult`, `ResultSide`, `ResultNumber` |
| [`match_result.c`](../../src/game/match/match_result.c) | `0x1B0D58` | `MatchResult` |
| [`announcer.c`](../../src/game/match/announcer.c) | `0x233AFC` | `Announcer`, `LineupColumn`, `LineupColumnRow` |
| [`stretch_bar.c`](../../src/game/match/stretch_bar.c) | `0x2351D8` | `StretchBar` |
| [`cpu_sub_team.c`](../../src/game/match/cpu_sub_team.c) | `0x236D68` | `CpuSub` |
| [`cpu_sub_fielders.c`](../../src/game/match/cpu_sub_fielders.c) | `0x237D40` | `CpuSub` |
| [`cpu_sub_pinch_hitter.c`](../../src/game/match/cpu_sub_pinch_hitter.c) | `0x23898C` | `CpuSub` |
| [`cpu_sub.c`](../../src/game/match/cpu_sub.c) | `0x239B10` | `CpuSub` |
| [`cpu_sub_2.c`](../../src/game/match/cpu_sub_2.c) | `0x23A6FC` | `CpuSub`, `Team`, `Screen` |
| [`side_change_scene.c`](../../src/game/match/side_change_scene.c) | `0x2A9F34` | `SideChangeScene`, `FieldScene`, `StadiumMesh` |
| [`side_change_camera.c`](../../src/game/match/side_change_camera.c) | `0x2ABDD0` | `SideChangeCamera` |
| [`player_change_list.c`](../../src/game/match/player_change_list.c) | `0x2AD380` | `PlayerChangeScene`, `PlayerChangeList` |
| [`player_change_scene.c`](../../src/game/match/player_change_scene.c) | `0x2ADBE4` | `PlayerChangeScene`, `PlayerChangeList`, `ASSIGN`, `Camera` |
| [`match_load.c`](../../src/game/match/match_load.c) | `0x301C10` | `MatchLoad` |
| [`lineup.c`](../../src/game/match/lineup.c) | `0x3103F4` | `Lineup`, `MatchCrew`, `MatchFiles` |
| [`lineup_rating.c`](../../src/game/match/lineup_rating.c) | `0x311E90` | `Lineup` |
| [`lineup_sort.c`](../../src/game/match/lineup_sort.c) | `0x3146B4` | `Lineup`, `LineupChange` |
| [`recorded_camera.c`](../../src/game/match/recorded_camera.c) | `0x3156C0` | `RecordedCamera` |
| [`recorded_model.c`](../../src/game/match/recorded_model.c) | `0x315E08` | `RecordedModel` |
| [`field_scene.c`](../../src/game/match/field_scene.c) | `0x316494` | `FieldScene` |
| [`bench_players.c`](../../src/game/match/bench_players.c) | `0x316DE0` | `BenchPlayers`, `FieldScene` |
| [`scene_man.c`](../../src/game/match/scene_man.c) | `0x317CF4` | `SceneMan`, `DressedFieldModel` |
| [`effect.c`](../../src/game/match/effect.c) | `0x319FF0` | `Effect`, `Math`, `Unused` |
| [`match_end_scene.c`](../../src/game/match/match_end_scene.c) | `0x31D84C` | `MatchEndScene` |
| [`match_end_camera.c`](../../src/game/match/match_end_camera.c) | `0x31EA78` | `MatchEndCamera` |
| [`scene_party.c`](../../src/game/match/scene_party.c) | `0x31F040` | `SceneParty`, `MatchIntro` |
| [`match_intro.c`](../../src/game/match/match_intro.c) | `0x3206AC` | `MatchIntro`, `IntroBoard`, `EmptyVec` |
| [`match_intro_camera.c`](../../src/game/match/match_intro_camera.c) | `0x3230F0` | `MatchIntroCamera` |
| [`match_heroes_and_sides.c`](../../src/game/match/match_heroes_and_sides.c) | `0x323D7C` | `Match`, `SideChange`, `SuccessMatch`, `Screen`, `Bases` |
| [`rumble.c`](../../src/game/match/rumble.c) | `0x327B3C` | `Input` |
| [`match_setup.c`](../../src/game/match/match_setup.c) | `0x327D84` | `Match`, `Injury`, `Lineup`, `Bases`, `ResultScene` |
| [`result_scene.c`](../../src/game/match/result_scene.c) | `0x32CC68` | `ResultScene`, `HeroModel`, `HomeRunMenu`, `HomeRunMode` |
| [`injury_scene.c`](../../src/game/match/injury_scene.c) | `0x339924` | `InjuryScene`, `CAMERA`, `Math` |
| [`walked_in_run_scene.c`](../../src/game/match/walked_in_run_scene.c) | `0x4E24BC` | `SpareScene`, `WalkedInRunScene`, `Input`, `MenuBackgroundMotion`, `Match` |
| [`record_scene.c`](../../src/game/match/record_scene.c) | `0x52A67C` | `RecordScene` |
| [`match_batted_ball_menu.c`](../../src/game/match/match_batted_ball_menu.c) | `0x53899C` | `MatchBattedBallMenu`, `Replay` |
| [`play_camera.c`](../../src/game/match/play_camera.c) | `0x6ED57C` | `PlayCamera` |
| [`decision.c`](../../src/game/match/decision.c) | `0x73E6E8` | `Decision`, `Pitcher`, `Lineup`, `Bases` |
| [`match_plate_appearance.c`](../../src/game/match/match_plate_appearance.c) | `0x7412B0` | `HitForecast`, `SuccessMatch`, `Match`, `Bases`, `Bat` |
| [`match_queries.c`](../../src/game/match/match_queries.c) | `0x747DDC` | `Match`, `AtBat`, `Voice`, `Catcher`, `Sound` |
| [`celebration.c`](../../src/game/match/celebration.c) | `0x752C34` | `Celebration`, `Pennant` |
| [`celebration_cast.c`](../../src/game/match/celebration_cast.c) | `0x753F60` | `CelebrationCast`, `CelebrationActor`, `Pennant` |
| [`celebration_actor.c`](../../src/game/match/celebration_actor.c) | `0x755400` | `CelebrationActor` |
| [`camera_planes.c`](../../src/game/match/camera_planes.c) | `0x7556B4` | `Camera` |
| [`practice_task.c`](../../src/game/match/practice_task.c) | `0x771C44` | `PracticeTask` |
| [`demo_task.c`](../../src/game/match/demo_task.c) | `0x772748` | `DemoTask` |
| [`home_run_task.c`](../../src/game/match/home_run_task.c) | `0x7730D4` | `HomeRunTask` |
| [`match_task.c`](../../src/game/match/match_task.c) | `0x77499C` | `MatchTask` |

## match/state

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`match_state.c`](../../src/game/match/state/match_state.c) | `0x2F0A24` | `MatchState`, `Replay`, `FieldScene`, `PauseMenu`, `Scene` |
| [`practice_state.c`](../../src/game/match/state/practice_state.c) | `0x2F7518` | `PracticeState` |
| [`demo_match_state.c`](../../src/game/match/state/demo_match_state.c) | `0x2FAB84` | `DemoMatchState` |
| [`home_run_state.c`](../../src/game/match/state/home_run_state.c) | `0x2FC734` | `HomeRunState`, `HomeRunMode` |
| [`league_match_state.c`](../../src/game/match/state/league_match_state.c) | `0x2FF99C` | `LeagueMatchState`, `QuickPlay`, `MatchState` |
| [`life_match_state.c`](../../src/game/match/state/life_match_state.c) | `0x303AB8` | `LifeMatchState`, `Season`, `Celebration` |
| [`season_match_state.c`](../../src/game/match/state/season_match_state.c) | `0x306A38` | `SeasonMatchState` |
| [`success_match_state.c`](../../src/game/match/state/success_match_state.c) | `0x3093B4` | `SuccessMatchState`, `ExhibitionMatchState` |
| [`exhibition_match_state.c`](../../src/game/match/state/exhibition_match_state.c) | `0x30BFBC` | `Trait`, `ExhibitionMatchState`, `Input` |

## match/at_bat

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`strike_zone.c`](../../src/game/match/at_bat/strike_zone.c) | `0x2359B4` | `StrikeZone` |
| [`pitch.c`](../../src/game/match/at_bat/pitch.c) | `0x25EFCC` | `Pitch`, `Math`, `Rand` |
| [`pitch_controls.c`](../../src/game/match/at_bat/pitch_controls.c) | `0x260868` | `Pitch`, `Math`, `AtBatScene` |
| [`pitch_delivery.c`](../../src/game/match/at_bat/pitch_delivery.c) | `0x261C58` | `Pitch`, `RemoteShake`, `Math`, `CpuPitch` |
| [`cpu_pitch_slot.c`](../../src/game/match/at_bat/cpu_pitch_slot.c) | `0x262C54` | `CpuPitch` |
| [`pitch_flight.c`](../../src/game/match/at_bat/pitch_flight.c) | `0x263084` | `Pitch`, `Bat`, `Math` |
| [`cpu_bat_swing.c`](../../src/game/match/at_bat/cpu_bat_swing.c) | `0x264CA8` | `CpuBat`, `BATTERS`, `MATCH` |
| [`batter_ability.c`](../../src/game/match/at_bat/batter_ability.c) | `0x265E0C` | `Math`, `BATTERS`, `ENTRY`, `Batter` |
| [`broken_bat.c`](../../src/game/match/at_bat/broken_bat.c) | `0x3FB34C` | `Player`, `Bat`, `Math` |
| [`bat.c`](../../src/game/match/at_bat/bat.c) | `0x7176B8` | `Bat`, `Batter`, `Pitch`, `Math`, `Input` |
| [`cpu_bat.c`](../../src/game/match/at_bat/cpu_bat.c) | `0x728B00` | `CpuBat`, `Bat`, `Bases`, `DegToRad`, `RandomPart` |
| [`cpu_pitch_run.c`](../../src/game/match/at_bat/cpu_pitch_run.c) | `0x72E11C` | `CpuPitch` |
| [`cpu_pitch.c`](../../src/game/match/at_bat/cpu_pitch.c) | `0x72E1A0` | `CpuPitch`, `CpuRun`, `CpuField`, `Rand` |
| [`at_bat_calls.c`](../../src/game/match/at_bat/at_bat_calls.c) | `0x733D90` | `Batter`, `AtBat`, `Pitch`, `Pitcher`, `Catcher` |
| [`before_pitch.c`](../../src/game/match/at_bat/before_pitch.c) | `0x7358D0` | `Fielder`, `Pitcher`, `Batter`, `AtBat`, `Pitch` |
| [`at_bat_start.c`](../../src/game/match/at_bat/at_bat_start.c) | `0x737D44` | `AtBat` |
| [`at_bat.c`](../../src/game/match/at_bat/at_bat.c) | `0x738174` | `AtBat`, `Bat`, `Match`, `Pitcher`, `Runner` |
| [`at_bat_input.c`](../../src/game/match/at_bat/at_bat_input.c) | `0x748934` | `AtBat`, `Input`, `Pitch`, `SuccessMatch` |
| [`at_bat_scene.c`](../../src/game/match/at_bat/at_bat_scene.c) | `0x749BDC` | `AtBatScene`, `Camera`, `Hud`, `Unused`, `Runner` |

## match/field

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`fielder_motion.c`](../../src/game/match/field/fielder_motion.c) | `0x33BB5C` | `Fielder`, `Runner`, `Umpire`, `Pitcher`, `Coach` |
| [`ball.c`](../../src/game/match/field/ball.c) | `0x34981C` | `Ball`, `Bases` |
| [`fielder.c`](../../src/game/match/field/fielder.c) | `0x351E4C` | `Fielder`, `Defense`, `Play`, `Umpire`, `Bases` |
| [`fielder_after_catch.c`](../../src/game/match/field/fielder_after_catch.c) | `0x35A750` | `Fielder`, `TRACE` |
| [`fielder_chase.c`](../../src/game/match/field/fielder_chase.c) | `0x35AFDC` | `Fielder`, `Umpire` |
| [`fielder_chase_2.c`](../../src/game/match/field/fielder_chase_2.c) | `0x35EB7C` | `Fielder` |
| [`fielder_with_ball.c`](../../src/game/match/field/fielder_with_ball.c) | `0x35F36C` | `Fielder`, `FIELD`, `Bases`, `Ball`, `Defense` |
| [`fielder_ready.c`](../../src/game/match/field/fielder_ready.c) | `0x36304C` | `Fielder`, `FIELD` |
| [`fielder_catch.c`](../../src/game/match/field/fielder_catch.c) | `0x366F68` | `Fielder`, `Bases`, `FIELD`, `Ball`, `Catcher` |
| [`fielder_throw.c`](../../src/game/match/field/fielder_throw.c) | `0x36B128` | `Fielder`, `FIELD`, `CATCH` |
| [`cpu_field.c`](../../src/game/match/field/cpu_field.c) | `0x370068` | `CpuField`, `CATCH`, `STEER` |
| [`play_calls.c`](../../src/game/match/field/play_calls.c) | `0x377284` | `Hud`, `Play`, `Match`, `CATCH`, `STEER` |
| [`play_scene.c`](../../src/game/match/field/play_scene.c) | `0x377C64` | `PlayScene`, `Play`, `Fielder`, `Camera`, `Hud` |
| [`umpire.c`](../../src/game/match/field/umpire.c) | `0x3B636C` | `Umpire`, `Coach`, `Runner` |
| [`fielder_plan.c`](../../src/game/match/field/fielder_plan.c) | `0x3B7A7C` | `Fielder`, `Defense`, `CpuField` |
| [`play.c`](../../src/game/match/field/play.c) | `0x3D6688` | `Play`, `Injury`, `HomeRun`, `Practice`, `Bases` |
| [`play_visibility.c`](../../src/game/match/field/play_visibility.c) | `0x3DC5C8` | `Defense`, `Ball`, `Runner`, `Play`, `Fielder` |
| [`play_result.c`](../../src/game/match/field/play_result.c) | `0x3DD024` | `PlayTask`, `Play`, `Runner`, `Match`, `MAN` |
| [`runner.c`](../../src/game/match/field/runner.c) | `0x3DFC20` | `Runner`, `Bases`, `Play`, `Coach`, `Umpire` |
| [`cpu_run.c`](../../src/game/match/field/cpu_run.c) | `0x3EF10C` | `CpuRun` |
| [`fielder_speed_and_look.c`](../../src/game/match/field/fielder_speed_and_look.c) | `0x3F137C` | `Fielder`, `Math`, `Runner`, `Defense`, `Bases` |
| [`cpu_steal.c`](../../src/game/match/field/cpu_steal.c) | `0x733390` | `CpuRun`, `Bases` |
| [`defense_formation.c`](../../src/game/match/field/defense_formation.c) | `0x736A98` | `Defense`, `Fielder`, `Math`, `Umpire` |
| [`runner_before_pitch.c`](../../src/game/match/field/runner_before_pitch.c) | `0x73FB58` | `Runner`, `Bases` |

## match/hud

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`zone_grid.c`](../../src/game/match/hud/zone_grid.c) | `0x713B4` | `ZoneGrid` |
| [`runner_markers.c`](../../src/game/match/hud/runner_markers.c) | `0x8A290` | `RunnerMarkers` |
| [`batter_panel.c`](../../src/game/match/hud/batter_panel.c) | `0x8ACB4` | `BatterPanel`, `StepState`, `SkillStrip` |
| [`skill_strip.c`](../../src/game/match/hud/skill_strip.c) | `0x8CAA0` | `SkillStrip`, `HitSign`, `QuickPlay`, `ScoreCard` |
| [`score_card.c`](../../src/game/match/hud/score_card.c) | `0x8D6DC` | `ScoreCard`, `DROP` |
| [`bullpen_panel.c`](../../src/game/match/hud/bullpen_panel.c) | `0x912AC` | `BullpenPanel` |
| [`practice_help.c`](../../src/game/match/hud/practice_help.c) | `0x91914` | `PracticeHelp` |
| [`practice_guide.c`](../../src/game/match/hud/practice_guide.c) | `0x91BE4` | `PracticeGuide`, `BattingPracticePanel` |
| [`batting_practice_panel.c`](../../src/game/match/hud/batting_practice_panel.c) | `0x92194` | `BattingPracticePanel` |
| [`fielding_practice_panel.c`](../../src/game/match/hud/fielding_practice_panel.c) | `0x93130` | `FieldingPracticePanel`, `Hud` |
| [`pitching_practice_panel.c`](../../src/game/match/hud/pitching_practice_panel.c) | `0x94198` | `PitchingPracticePanel`, `SceneObject`, `Math`, `Hud` |
| [`cheer_panel.c`](../../src/game/match/hud/cheer_panel.c) | `0x95570` | `CheerPanel`, `Math` |
| [`shift_panel.c`](../../src/game/match/hud/shift_panel.c) | `0x96388` | `ShiftPanel` |
| [`formation_menu.c`](../../src/game/match/hud/formation_menu.c) | `0x973C4` | `FormationMenu`, `Defense`, `FormationCard`, `SavePort` |
| [`hud_files.c`](../../src/game/match/hud/hud_files.c) | `0x9CB24` | `QuickPlay`, `Match`, `ArrangeRecord`, `Stadium`, `Team` |
| [`edge_marks_2.c`](../../src/game/match/hud/edge_marks_2.c) | `0x9D8A4` | `EdgeMarks`, `PitchHistory`, `Match`, `Scene` |
| [`pitch_history.c`](../../src/game/match/hud/pitch_history.c) | `0x9F604` | `PitchHistory`, `ReplayOverlay` |
| [`replay_overlay.c`](../../src/game/match/hud/replay_overlay.c) | `0xA0488` | `ReplayOverlay` |
| [`home_run_panel.c`](../../src/game/match/hud/home_run_panel.c) | `0xA0BA8` | `HomeRunPanel`, `HomeRunMode` |
| [`distance_panel.c`](../../src/game/match/hud/distance_panel.c) | `0xA1388` | `DistancePanel`, `Hud` |
| [`cut_in.c`](../../src/game/match/hud/cut_in.c) | `0xA1BA4` | `CutIn` |
| [`injury_banner.c`](../../src/game/match/hud/injury_banner.c) | `0xA2EE8` | `InjuryBanner`, `FrontLayer` |
| [`score_panel.c`](../../src/game/match/hud/score_panel.c) | `0xA3F88` | `ScorePanel`, `InningBreakBoard` |
| [`inning_break_board.c`](../../src/game/match/hud/inning_break_board.c) | `0xA45F4` | `InningBreakBoard` |
| [`outs_panel.c`](../../src/game/match/hud/outs_panel.c) | `0xA54D4` | `OutsPanel` |
| [`pitcher_panel.c`](../../src/game/match/hud/pitcher_panel.c) | `0xA5978` | `PitcherPanel` |
| [`feat_banner.c`](../../src/game/match/hud/feat_banner.c) | `0xA73FC` | `FeatBanner` |
| [`demo_overlay.c`](../../src/game/match/hud/demo_overlay.c) | `0xA8ED8` | `DemoOverlay` |
| [`change_board.c`](../../src/game/match/hud/change_board.c) | `0xA92A4` | `ChangeList`, `ChangeBoard`, `AT`, `FREE`, `SPRITE` |
| [`scoreboard.c`](../../src/game/match/hud/scoreboard.c) | `0xAE214` | `Scoreboard` |
| [`milestone_panel.c`](../../src/game/match/hud/milestone_panel.c) | `0xB1630` | `Player`, `MilestonePanel`, `SeasonStats`, `CareerStats`, `Season` |
| [`record_message.c`](../../src/game/match/hud/record_message.c) | `0xB31A0` | `RecordMessage` |
| [`remote_run_sign.c`](../../src/game/match/hud/remote_run_sign.c) | `0xB3FAC` | `RemoteRunSign` |
| [`remote_panel.c`](../../src/game/match/hud/remote_panel.c) | `0xB46EC` | `RemotePanel` |
| [`replay_wipe.c`](../../src/game/match/hud/replay_wipe.c) | `0xB5F88` | `ReplayWipe`, `Quad`, `Math`, `Screen` |
| [`runner_boxes_1.c`](../../src/game/match/hud/runner_boxes_1.c) | `0xB92C8` | `RunnerBoxes`, `Math`, `AtBatScene` |
| [`side_change_wipe.c`](../../src/game/match/hud/side_change_wipe.c) | `0xBABA0` | `SideChangeWipe` |
| [`pause_stats.c`](../../src/game/match/hud/pause_stats.c) | `0xBCC28` | `PauseStats`, `Player`, `SeasonPitching`, `SeasonStats`, `Math` |
| [`intro_card.c`](../../src/game/match/hud/intro_card.c) | `0xBF3D4` | `IntroCard`, `Player`, `SeasonStats` |
| [`speed_panel.c`](../../src/game/match/hud/speed_panel.c) | `0xC12A8` | `SpeedPanel`, `QuickPlay` |
| [`match_title.c`](../../src/game/match/hud/match_title.c) | `0xC16D4` | `MatchTitle`, `DELETE` |
| [`lineup_intro.c`](../../src/game/match/hud/lineup_intro.c) | `0xC40CC` | `LineupIntro` |
| [`lineup_intro_colors.c`](../../src/game/match/hud/lineup_intro_colors.c) | `0xC4E84` | `LineupIntro` |
| [`pitch_hint.c`](../../src/game/match/hud/pitch_hint.c) | `0xC519C` | `PitchHint` |
| [`pause_menu.c`](../../src/game/match/hud/pause_menu.c) | `0xC6420` | `PauseMenu`, `Window`, `Replay`, `WindPanel` |
| [`wind_panel.c`](../../src/game/match/hud/wind_panel.c) | `0xC9A3C` | `WindPanel`, `Button`, `Keyboard` |
| [`line_score.c`](../../src/game/match/hud/line_score.c) | `0x19B1EC` | `LineScore`, `Layout` |
| [`count_panel_1.c`](../../src/game/match/hud/count_panel_1.c) | `0x1B1DF8` | `CountPanel`, `Team` |
| [`count_panel_2.c`](../../src/game/match/hud/count_panel_2.c) | `0x1B226C` | `CountPanel`, `InningBoard` |
| [`inning_board.c`](../../src/game/match/hud/inning_board.c) | `0x1B2D78` | `StepTask`, `InningBoard`, `ScreenShade` |
| [`notice_card.c`](../../src/game/match/hud/notice_card.c) | `0x50F420` | `NoticeCard`, `PLAYER`, `BatterPanel`, `QuickPlay` |
| [`cheer_task.c`](../../src/game/match/hud/cheer_task.c) | `0x6D2F20` | `CheerTask`, `CheerTaskSteps`, `CheerPanel`, `GameState`, `Match` |

## match/menu

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`bullpen_menu.c`](../../src/game/match/menu/bullpen_menu.c) | `0x24651C` | `BullpenMenu`, `BullpenListPane`, `BullpenWarmupPane`, `BullpenStatsPane`, `BullpenRowEntry` |
| [`match_sub_menu.c`](../../src/game/match/menu/match_sub_menu.c) | `0x24A4C0` | `MatchSub`, `DefenseSubMenu`, `BullpenStage`, `BullpenPitcherModel`, `FieldingSubMenu` |
| [`fielding_sub_menu.c`](../../src/game/match/menu/fielding_sub_menu.c) | `0x24E004` | `FieldingSubMenu`, `Pane` |
| [`offense_row.c`](../../src/game/match/menu/offense_row.c) | `0x24FF9C` | `OffenseRow`, `MatchSubReturn` |
| [`offense_sub_menu.c`](../../src/game/match/menu/offense_sub_menu.c) | `0x2505C0` | `OffenseSubMenu`, `OffenseRowNode`, `OffenseRowChain`, `OffenseRowList`, `OffenseRowIter` |
| [`pinch_hitter_menu.c`](../../src/game/match/menu/pinch_hitter_menu.c) | `0x251F60` | `PinchHitterMenu`, `Math` |
| [`pinch_runner_menu.c`](../../src/game/match/menu/pinch_runner_menu.c) | `0x252E20` | `PinchRunnerMenu`, `PitchingSubMenu`, `PinchRunnerBaseSlot`, `PinchRunnerPick`, `PitchingSubWarmupSlot` |
| [`pitching_sub_menu.c`](../../src/game/match/menu/pitching_sub_menu.c) | `0x254D1C` | `PitchingSubMenu`, `Math`, `Match`, `ScrollBar` |
| [`match_pitchers_menu.c`](../../src/game/match/menu/match_pitchers_menu.c) | `0x257A64` | `MatchPitchersMenu`, `MatchPitchersSide`, `PitcherStatsPanel`, `MatchPitchersEntry`, `Math` |
| [`match_pitchers_menu_init.c`](../../src/game/match/menu/match_pitchers_menu_init.c) | `0x25AF30` | `MatchPitchersMenu` |
| [`match_lineup_rows.c`](../../src/game/match/menu/match_lineup_rows.c) | `0x25AF94` | `LineupMenu` |
| [`match_lineup_menu.c`](../../src/game/match/menu/match_lineup_menu.c) | `0x25B6F4` | `MatchLineupMenu`, `MatchLineupSide`, `MatchLineupEntry`, `MatchLineupOrderSlot`, `Math` |
| [`match_lineup_menu_init.c`](../../src/game/match/menu/match_lineup_menu_init.c) | `0x25E190` | `MatchLineupMenu` |
| [`batter_stats_panel.c`](../../src/game/match/menu/batter_stats_panel.c) | `0x25E1B4` | `BatterStatsPanel`, `Text` |
| [`batter_stats_panel_2.c`](../../src/game/match/menu/batter_stats_panel_2.c) | `0x25E884` | `HelpBox`, `MainFlowTask`, `Pitch` |

## anim

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`character_view_anim.c`](../../src/game/anim/character_view_anim.c) | `0x1146D0` | `CharacterViewAnim` |
| [`menu_batter_anim.c`](../../src/game/anim/menu_batter_anim.c) | `0x11A968` | `MenuBatterAnim` |
| [`menu_pitcher_anim.c`](../../src/game/anim/menu_pitcher_anim.c) | `0x11E448` | `MenuPitcherAnim` |
| [`batter_anim.c`](../../src/game/anim/batter_anim.c) | `0x122A0C` | `BatterAnim`, `StepRun`, `CatcherAnim` |
| [`catcher_anim.c`](../../src/game/anim/catcher_anim.c) | `0x1327D0` | `CatcherAnim`, `PitcherAnim` |
| [`pitcher_anim.c`](../../src/game/anim/pitcher_anim.c) | `0x139570` | `PitcherAnim`, `UmpireAnim` |
| [`umpire_anim_and_dressing.c`](../../src/game/anim/umpire_anim_and_dressing.c) | `0x1449EC` | `UmpireAnim`, `UniformPainter` |
| [`umpire_anim_and_dressing_2.c`](../../src/game/anim/umpire_anim_and_dressing_2.c) | `0x1495FC` | `Look`, `PieceLoader`, `UniformPainter`, `CharacterView`, `Math` |
| [`anim.c`](../../src/game/anim/anim.c) | `0x170878` | `Anim`, `GEAR` |
| [`skeleton.c`](../../src/game/anim/skeleton.c) | `0x1756E0` | `Skeleton` |
| [`motion.c`](../../src/game/anim/motion.c) | `0x3BBAC0` | `Motion`, `Fielder`, `Runner`, `Pitcher`, `Catcher` |

## model

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`character_view.c`](../../src/game/model/character_view.c) | `0x14BF54` | `CharacterView`, `Look` |
| [`match_looks.c`](../../src/game/model/match_looks.c) | `0x14DE9C` | `MatchLooks` |
| [`model_detail.c`](../../src/game/model/model_detail.c) | `0x156458` | `ModelDetail` |
| [`uniform_painter.c`](../../src/game/model/uniform_painter.c) | `0x1568C0` | `UniformCanvas`, `UniformPaintNode`, `UniformPainter`, `MotionClips` |
| [`piece_textures.c`](../../src/game/model/piece_textures.c) | `0x158E04` | `PieceTextures`, `TextureSwap`, `TextureHook` |
| [`model_bones.c`](../../src/game/model/model_bones.c) | `0x162D90` | `Model`, `BODY`, `SHOW`, `OPEN` |
| [`menu_ball.c`](../../src/game/model/menu_ball.c) | `0x166758` | `MenuBall`, `GEAR`, `Model`, `BatModel` |
| [`model_2.c`](../../src/game/model/model_2.c) | `0x166D88` | `Look`, `Model`, `PieceSet`, `BatModel`, `FieldBat` |
| [`model_3.c`](../../src/game/model/model_3.c) | `0x16FAE0` | `PlateBatterModel`, `PlateCatcherModel`, `BatModel`, `PlatePitcherModel`, `PlateUmpireModel` |
| [`motion_files.c`](../../src/game/model/motion_files.c) | `0x17585C` | `MotionFiles`, `CharacterViews`, `PaletteSlot`, `Model`, `Look` |
| [`model_set_2.c`](../../src/game/model/model_set_2.c) | `0x176130` | `ModelSet`, `SwingReach`, `PoseChange`, `Model` |
| [`model_files.c`](../../src/game/model/model_files.c) | `0x17A3F4` | `ModelFiles`, `Uniform`, `CharacterView`, `Look`, `PictureSlot` |
| [`plate_group.c`](../../src/game/model/plate_group.c) | `0x17B1A0` | `PlateGroup`, `CatcherGlove`, `GAME`, `Player`, `AtBatScene` |
| [`field_model.c`](../../src/game/model/field_model.c) | `0x319C4C` | `DressedFieldModel`, `FieldModel` |
| [`mini_man.c`](../../src/game/model/mini_man.c) | `0x51048C` | `MiniMan`, `Hud` |

## stadium

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`smoke_emitter.c`](../../src/game/stadium/smoke_emitter.c) | `0x2ED2C4` | `SmokeEmitter`, `SmokeSettings` |
| [`collision_geometry.c`](../../src/game/stadium/collision_geometry.c) | `0x3FC03C` | `Plane`, `Triangle`, `Line`, `Math` |
| [`stadium_map_picture.c`](../../src/game/stadium/stadium_map_picture.c) | `0x50ECD4` | `Stadium` |
| [`particle_emitter.c`](../../src/game/stadium/particle_emitter.c) | `0x52798C` | `ParticleEmitter`, `RecordWatch`, `Particle` |
| [`chase_field.c`](../../src/game/stadium/chase_field.c) | `0x6E4ECC` | `ChaseField`, `Crowd`, `TurnerField`, `CrowdPiece`, `CrowdPicture` |
| [`camden_yards.c`](../../src/game/stadium/camden_yards.c) | `0x6E65A8` | `CamdenYards` |
| [`stadium.c`](../../src/game/stadium/stadium.c) | `0x6E67F4` | `Stadium`, `FenwayPark`, `BullpenStadium`, `StadiumView`, `FIELD` |
| [`stadium_view.c`](../../src/game/stadium/stadium_view.c) | `0x6EBFAC` | `StadiumView`, `Stadium` |
| [`wrigley_field.c`](../../src/game/stadium/wrigley_field.c) | `0x6F5510` | `WrigleyField` |
| [`great_american_park.c`](../../src/game/stadium/great_american_park.c) | `0x6F5FC0` | `GreatAmericanPark` |
| [`coors_field.c`](../../src/game/stadium/coors_field.c) | `0x6F699C` | `CoorsField`, `JacobsField` |
| [`stadium_mesh.c`](../../src/game/stadium/stadium_mesh.c) | `0x6F6F04` | `StadiumMesh`, `IN` |
| [`cellular_field.c`](../../src/game/stadium/cellular_field.c) | `0x6FACB8` | `CellularField` |
| [`comerica_park.c`](../../src/game/stadium/comerica_park.c) | `0x6FB3C8` | `ComericaPark` |
| [`dolphin_stadium.c`](../../src/game/stadium/dolphin_stadium.c) | `0x6FBA00` | `DolphinStadium` |
| [`fountains.c`](../../src/game/stadium/fountains.c) | `0x6FBB60` | `Fountains` |
| [`firework_burst.c`](../../src/game/stadium/firework_burst.c) | `0x6FC2AC` | `FireworkBurst`, `Fountains`, `Fireworks` |
| [`fireworks.c`](../../src/game/stadium/fireworks.c) | `0x6FCECC` | `Fireworks` |
| [`minute_maid_park.c`](../../src/game/stadium/minute_maid_park.c) | `0x6FD66C` | `MinuteMaidPark` |
| [`kauffman_stadium.c`](../../src/game/stadium/kauffman_stadium.c) | `0x6FED7C` | `KauffmanStadium` |
| [`angel_stadium.c`](../../src/game/stadium/angel_stadium.c) | `0x6FF2E8` | `AngelStadium` |
| [`lens_flare.c`](../../src/game/stadium/lens_flare.c) | `0x6FFC3C` | `LensFlare`, `DodgerStadium` |
| [`lamp_glare.c`](../../src/game/stadium/lamp_glare.c) | `0x700A5C` | `LampGlare`, `Ballpark` |
| [`ballpark.c`](../../src/game/stadium/ballpark.c) | `0x701C5C` | `Ballpark`, `Stadium`, `CameraDirector` |
| [`miller_park.c`](../../src/game/stadium/miller_park.c) | `0x7026D4` | `MillerPark`, `Metrodome`, `FlagPicture`, `Ml01Stadium` |
| [`shea_stadium.c`](../../src/game/stadium/shea_stadium.c) | `0x703868` | `SheaStadium` |
| [`yankee_stadium.c`](../../src/game/stadium/yankee_stadium.c) | `0x703EC0` | `YankeeStadium` |
| [`oakland_coliseum.c`](../../src/game/stadium/oakland_coliseum.c) | `0x703FE8` | `OaklandColiseum` |
| [`original_stadiums_1_to_4.c`](../../src/game/stadium/original_stadiums_1_to_4.c) | `0x704158` | `Org01Stadium` |
| [`original_stadiums_1_to_4_2.c`](../../src/game/stadium/original_stadiums_1_to_4_2.c) | `0x70424C` | `Org02Stadium` |
| [`original_stadiums_1_to_4_3.c`](../../src/game/stadium/original_stadiums_1_to_4_3.c) | `0x704D18` | `Org04Stadium`, `Org03Stadium` |
| [`original_stadiums_5_and_6.c`](../../src/game/stadium/original_stadiums_5_and_6.c) | `0x705100` | `Org05Stadium`, `Org06Stadium`, `Stadium` |
| [`citizens_bank_park.c`](../../src/game/stadium/citizens_bank_park.c) | `0x705924` | `CitizensBankPark`, `PncPark` |
| [`rain.c`](../../src/game/stadium/rain.c) | `0x70640C` | `Rain` |
| [`stadium_board.c`](../../src/game/stadium/stadium_board.c) | `0x707248` | `StadiumBoard` |
| [`safeco_field.c`](../../src/game/stadium/safeco_field.c) | `0x70CDE4` | `SafecoField`, `SeasonStadium`, `AttPark`, `PetcoPark` |
| [`sky.c`](../../src/game/stadium/sky.c) | `0x70E380` | `Sky` |
| [`tropicana_field.c`](../../src/game/stadium/tropicana_field.c) | `0x70F634` | `TropicanaField`, `BuschStadium` |
| [`rangers_ballpark.c`](../../src/game/stadium/rangers_ballpark.c) | `0x70F948` | `RangersBallpark` |

## arrange

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`fielder_role_menu.c`](../../src/game/arrange/fielder_role_menu.c) | `0x17D5C` | `FielderRoleMenu`, `RoleMenu`, `ListCursor`, `Traits`, `PlayerCard` |
| [`batting_order_menu.c`](../../src/game/arrange/batting_order_menu.c) | `0x1A6E8` | `BattingOrderMenu`, `CursorList`, `PictureList`, `SecondOrderMenu`, `OrderPick` |
| [`batting_order_menu_init.c`](../../src/game/arrange/batting_order_menu_init.c) | `0x1F828` | `BattingOrderMenu` |
| [`pitcher_role_menu.c`](../../src/game/arrange/pitcher_role_menu.c) | `0x1F874` | `PitcherRoleMenu`, `NumberList`, `PlayerNumberList`, `Math`, `Player` |
| [`strategy_menu.c`](../../src/game/arrange/strategy_menu.c) | `0x23D7C` | `StrategyMenu`, `StrategyOption` |
| [`color_number_label.c`](../../src/game/arrange/color_number_label.c) | `0x25024` | `ColorNumberLabel`, `MarkNameLabel` |
| [`team_panel.c`](../../src/game/arrange/team_panel.c) | `0x255A4` | `TeamPanel`, `CityLabel`, `NameText`, `MarkNameLabel`, `Math` |
| [`arrange_team.c`](../../src/game/arrange/arrange_team.c) | `0x260F8` | `Arrange`, `RankedPlayerList`, `RankedPlayer`, `PlayerList`, `Uniform` |
| [`arrange_roster.c`](../../src/game/arrange/arrange_roster.c) | `0x2CF18` | `Arrange` |
| [`arrange_roster_init.c`](../../src/game/arrange/arrange_roster_init.c) | `0x2E070` | `ArrangeRoster` |
| [`fielder_select_menu.c`](../../src/game/arrange/fielder_select_menu.c) | `0x2E088` | `FielderSelectMenu`, `ArrangeMenu`, `ArrangeRosterMenu`, `ArrangeSave`, `TeamCounts` |
| [`fielder_select_menu_init.c`](../../src/game/arrange/fielder_select_menu_init.c) | `0x328C0` | `FielderSelectMenu` |
| [`pitcher_select_menu.c`](../../src/game/arrange/pitcher_select_menu.c) | `0x32908` | `PitcherSelectMenu`, `ArrangeSearchMenu`, `ArrangeSearchFilterMenu`, `PositionBoard`, `ArrangeSearchNameMenu` |
| [`save_team_menu.c`](../../src/game/arrange/save_team_menu.c) | `0x34F04` | `SaveTeamMenu`, `SaveTeamRow`, `Math` |
| [`edit_team.c`](../../src/game/arrange/edit_team.c) | `0x362DC` | `EditTeam` |
| [`searched_players.c`](../../src/game/arrange/searched_players.c) | `0x3A868` | `SearchedPlayers` |
| [`searched_players_init.c`](../../src/game/arrange/searched_players_init.c) | `0x3ABC8` | `SearchedPlayers` |
| [`team_strength.c`](../../src/game/arrange/team_strength.c) | `0x3ABF8` | `StrengthTable`, `TeamStrength`, `SearchedPlayers`, `StrengthChart` |
| [`strength_chart.c`](../../src/game/arrange/strength_chart.c) | `0x3D4F8` | `StrengthChart`, `TeamStrengthMenu`, `Math`, `Layout` |
| [`team_strength_menu.c`](../../src/game/arrange/team_strength_menu.c) | `0x3E650` | `TeamStrengthMenu`, `CityMenu`, `TeamGrid`, `CityList` |
| [`city_menu.c`](../../src/game/arrange/city_menu.c) | `0x3F000` | `CityMenu`, `CityList`, `Arrange`, `Math` |
| [`city_menu_init.c`](../../src/game/arrange/city_menu_init.c) | `0x41234` | `CityMenu` |
| [`initial_menu.c`](../../src/game/arrange/initial_menu.c) | `0x41298` | `InitialMenu`, `TeamInitial`, `LogoText`, `KeyboardScreen`, `Arrange` |
| [`logo_text_menu.c`](../../src/game/arrange/logo_text_menu.c) | `0x42524` | `LogoTextMenu`, `Math`, `TextField`, `LogoColorMenu` |
| [`logo_color_menu.c`](../../src/game/arrange/logo_color_menu.c) | `0x439E0` | `LogoColorMenu`, `Math`, `Arrange` |
| [`logo_letters.c`](../../src/game/arrange/logo_letters.c) | `0x448C0` | `LogoLetters`, `OriginalTeamMenu` |
| [`original_team_menu.c`](../../src/game/arrange/original_team_menu.c) | `0x4511C` | `OriginalTeamMenu`, `TeamMarkMenu`, `Math`, `OriginalTeamBackground`, `Screen` |
| [`team_mark_menu.c`](../../src/game/arrange/team_mark_menu.c) | `0x477AC` | `TeamMarkMenu`, `Math` |
| [`team_mark_menu_init.c`](../../src/game/arrange/team_mark_menu_init.c) | `0x48D90` | `TeamMarkMenu` |
| [`team_mark_picture.c`](../../src/game/arrange/team_mark_picture.c) | `0x48DB4` | `TeamMarkPicture`, `TeamMark` |
| [`team_mark.c`](../../src/game/arrange/team_mark.c) | `0x493F8` | `TeamMark`, `TeamNameMenu`, `Arrange`, `Math` |
| [`team_name_mark_menu.c`](../../src/game/arrange/team_name_mark_menu.c) | `0x4B6E0` | `TeamNameMarkMenu`, `TeamNameText`, `Math` |
| [`player_pick_menu.c`](../../src/game/arrange/player_pick_menu.c) | `0x4D368` | `PlayerPickMenu`, `PickPage`, `PickSide`, `PickHold`, `PlayerList` |
| [`team_flag.c`](../../src/game/arrange/team_flag.c) | `0x50FD8` | `TeamFlag`, `HomeStadiumMenu` |
| [`home_stadium_menu_2.c`](../../src/game/arrange/home_stadium_menu_2.c) | `0x51770` | `HomeStadiumMenu`, `HomeRunMode`, `Save`, `ListCursor` |
| [`uniform_editor.c`](../../src/game/arrange/uniform_editor.c) | `0x53218` | `UniformEditor`, `UniformRow`, `ColorWindow`, `LineTypeWindow`, `Uniform` |
| [`uniform_editor_init.c`](../../src/game/arrange/uniform_editor_init.c) | `0x578B8` | `UniformEditor` |
| [`arrange_teams_menu.c`](../../src/game/arrange/arrange_teams_menu.c) | `0x5791C` | `ArrangeTeamsMenu`, `UniformNumberMenu`, `DeleteTeamMenu`, `ButtonIcon`, `LineTypeWindow` |
| [`quick_play_result.c`](../../src/game/arrange/quick_play_result.c) | `0x5AD18` | `QuickPlayResult`, `Text` |
| [`arrange_search_mode.c`](../../src/game/arrange/arrange_search_mode.c) | `0x2EE760` | `ArrangeSearchMode`, `GameMode`, `Pane` |

## edit

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`looks_editor.c`](../../src/game/edit/looks_editor.c) | `0xF7B8` | `Player`, `LooksEditor`, `Screen`, `Math`, `Panel` |
| [`faders.c`](../../src/game/edit/faders.c) | `0x143C8` | `FaderNotes`, `Fader`, `FaderList`, `Node`, `Math` |
| [`math_mix.c`](../../src/game/edit/math_mix.c) | `0x159D0` | `Math` |
| [`team_lists_menu.c`](../../src/game/edit/team_lists_menu.c) | `0x15ABC` | `NodeList`, `TeamListsMenu`, `PlayerList`, `NodeGroup`, `TeamListTab` |
| [`form_menu.c`](../../src/game/edit/form_menu.c) | `0x86460` | `FormMenu`, `IdList` |
| [`pitch_name_keyboard.c`](../../src/game/edit/pitch_name_keyboard.c) | `0xFDFC8` | `PitchNameKeyboard`, `PageCounter`, `PitchNameTask`, `BlinkPicture`, `PaletteCycler` |
| [`look_preview.c`](../../src/game/edit/look_preview.c) | `0x105EE4` | `LookPreview`, `RosterList`, `SeasonRoster`, `LeagueRoster`, `ControlTag` |
| [`voice_player_menu.c`](../../src/game/edit/voice_player_menu.c) | `0x277270` | `VoicePlayerMenu`, `VoiceMenu`, `Voice`, `VoicePreview`, `Math` |
| [`stats_edit_menu.c`](../../src/game/edit/stats_edit_menu.c) | `0x2DA73C` | `StatsEditMenu`, `DELETE`, `Math`, `NumberText` |
| [`stats_edit_menu_init.c`](../../src/game/edit/stats_edit_menu_init.c) | `0x2DE9EC` | `StatsEditMenu` |
| [`stats_edit_select_menu.c`](../../src/game/edit/stats_edit_select_menu.c) | `0x2DEA34` | `StatsEditSelectMenu`, `PlayerStats` |
| [`edit_ability_menu.c`](../../src/game/edit/edit_ability_menu.c) | `0x4F14F8` | `EditAbilityMenu`, `EditNumberPanel`, `EditGradePanel`, `EditPanel`, `EditListPanel` |
| [`edit_form_menu.c`](../../src/game/edit/edit_form_menu.c) | `0x4FBA20` | `EditLooksEditor`, `EditFormMenu` |
| [`player_editor.c`](../../src/game/edit/player_editor.c) | `0x4FC760` | `PlayerEditor`, `EditNameMenu`, `EditSession` |
| [`edit_number_menu.c`](../../src/game/edit/edit_number_menu.c) | `0x4FF6E8` | `EditNumberMenu`, `UsedNumberList` |
| [`edit_select_menu.c`](../../src/game/edit/edit_select_menu.c) | `0x502238` | `EditTraitMenu`, `EditSelectMenu`, `EditSession`, `Roster` |
| [`edit_trait_menu.c`](../../src/game/edit/edit_trait_menu.c) | `0x50498C` | `EditVoiceMenu`, `EditTraitMenu`, `EditSession`, `Sound` |

## roster

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`player_card.c`](../../src/game/roster/player_card.c) | `0x0` | `Traits`, `Player`, `PlayerCard`, `PackedPlayer`, `Screen` |
| [`pitch_chart.c`](../../src/game/roster/pitch_chart.c) | `0x4C08` | `PackedPlayer`, `GradeIcon`, `PitchChart`, `Screen`, `PlayerSheet` |
| [`player_sheet.c`](../../src/game/roster/player_sheet.c) | `0x6B0C` | `PlayerSheet`, `Player`, `ListCursor`, `Math` |
| [`player_code.c`](../../src/game/roster/player_code.c) | `0x7462C` | `Player`, `Match`, `Input`, `Defense`, `Password` |
| [`roster_sort.c`](../../src/game/roster/roster_sort.c) | `0x7D8B0` | `Match`, `RosterSort`, `RosterRowList`, `Roster`, `Input` |
| [`name_pool.c`](../../src/game/roster/name_pool.c) | `0x85F58` | `NamePool`, `Text`, `TAKE`, `PUT` |
| [`pitch_list.c`](../../src/game/roster/pitch_list.c) | `0x8843C` | `PitchList`, `PitchSlot` |
| [`pitch_name.c`](../../src/game/roster/pitch_name.c) | `0x89124` | `PitchCount`, `PitchName`, `Math` |
| [`pitch_speed.c`](../../src/game/roster/pitch_speed.c) | `0x89F2C` | `PitchSpeed`, `Hud` |
| [`batting_record_panel.c`](../../src/game/roster/batting_record_panel.c) | `0xB0708` | `BattingRecord`, `PitchingRecord`, `MatchStat` |
| [`player_pack.c`](../../src/game/roster/player_pack.c) | `0x2B3758` | `PackedPlayer`, `ControlPanel`, `Player`, `CpuSub`, `ControllerNotice` |
| [`player_table.c`](../../src/game/roster/player_table.c) | `0x2E8C38` | `PlayerTable`, `IntroModels`, `MyDataSession`, `Roster`, `DisplayStyleMenu` |
| [`player_list_sort.c`](../../src/game/roster/player_list_sort.c) | `0x2EF2B8` | `PlayerList` |
| [`game_data_tables.c`](../../src/game/roster/game_data_tables.c) | `0x3397A4` | `GameData` |
| [`packed_player.c`](../../src/game/roster/packed_player.c) | `0x4E56A8` | `PackedPlayer`, `Player`, `CardAlbumMenu` |
| [`player_ranking.c`](../../src/game/roster/player_ranking.c) | `0x58A7FC` | `PlayerSearch`, `SearchCondition`, `PlayerRanking`, `ClubIdList`, `PlayerScoreEntry` |
| [`club_info.c`](../../src/game/roster/club_info.c) | `0x7132E8` | `Team`, `Season` |

## menu

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`keyboard_screen.c`](../../src/game/menu/keyboard_screen.c) | `0xCA154` | `KeyboardScreen`, `Math`, `Keyboard` |
| [`keyboard.c`](../../src/game/menu/keyboard.c) | `0xCAFB0` | `Keyboard`, `League`, `LeagueSettings`, `ClubData`, `Pitch` |
| [`main_menu.c`](../../src/game/menu/main_menu.c) | `0xCDCDC` | `MainMenu`, `MENU`, `Screen`, `Picture`, `Math` |
| [`match_options_menu.c`](../../src/game/menu/match_options_menu.c) | `0xE744C` | `MatchOptionsMenu`, `MatchOptionItem`, `MatchOptionsPane`, `OptionWidget`, `OptionList` |
| [`match_options_menu_init.c`](../../src/game/menu/match_options_menu_init.c) | `0xEBA14` | `MatchOptionsMenu` |
| [`fielder_menu.c`](../../src/game/menu/fielder_menu.c) | `0xEBA78` | `FielderMenu`, `LinkedList`, `LinkedListNode`, `LinkedListIter`, `MatchOptions` |
| [`fielder_menu_init.c`](../../src/game/menu/fielder_menu_init.c) | `0xEF62C` | `FielderMenu` |
| [`minor_fielder_menu.c`](../../src/game/menu/minor_fielder_menu.c) | `0xEF6B0` | `MinorFielderMenu`, `PlayerNumberList`, `MinorFielderTab`, `Sound` |
| [`minor_fielder_menu_init.c`](../../src/game/menu/minor_fielder_menu_init.c) | `0xF2FC4` | `MinorFielderMenu` |
| [`pre_match_menu.c`](../../src/game/menu/pre_match_menu.c) | `0xF3028` | `PreMatchMenu`, `PreMatchSide`, `Math` |
| [`order_menu.c`](../../src/game/menu/order_menu.c) | `0xF4540` | `OrderMenu`, `OrderMenuTab`, `Math` |
| [`order_menu_init.c`](../../src/game/menu/order_menu_init.c) | `0xF672C` | `OrderMenu` |
| [`lineup_menu.c`](../../src/game/menu/lineup_menu.c) | `0xF6750` | `LineupMenu`, `LineupMenuFlags`, `LineupBackup`, `LineupCardSlot`, `PlayerCard` |
| [`pitcher_menu.c`](../../src/game/menu/pitcher_menu.c) | `0xF7918` | `PitcherMenu`, `PitcherPick`, `Math` |
| [`pitcher_menu_init.c`](../../src/game/menu/pitcher_menu_init.c) | `0xF97C4` | `PitcherMenu` |
| [`minor_pitcher_menu.c`](../../src/game/menu/minor_pitcher_menu.c) | `0xF9848` | `MinorPitcherMenu`, `MinorPitcherColumn` |
| [`minor_pitcher_menu_init.c`](../../src/game/menu/minor_pitcher_menu_init.c) | `0xFC944` | `MinorPitcherMenu` |
| [`team_setup_scene.c`](../../src/game/menu/team_setup_scene.c) | `0xFC9A8` | `PlayerRow`, `TeamSetupScene`, `StadiumPreview`, `TeamLogo`, `Match` |
| [`wii_remote_menu.c`](../../src/game/menu/wii_remote_menu.c) | `0x19F254` | `WiiRemoteMenu`, `RELEASE`, `WRAP`, `CROP` |
| [`wii_remote_menu_init.c`](../../src/game/menu/wii_remote_menu_init.c) | `0x1A1B5C` | `WiiRemoteMenu` |
| [`team_select_figure.c`](../../src/game/menu/team_select_figure.c) | `0x22B4A8` | `TeamSelectFigure`, `SeasonMessageWindow` |
| [`team_select_bat.c`](../../src/game/menu/team_select_bat.c) | `0x22BE8C` | `TeamSelectBat` |
| [`name_keyboard.c`](../../src/game/menu/name_keyboard.c) | `0x22CF0C` | `NameKeyboard`, `CallText`, `NameList`, `Text`, `Shop` |
| [`ability_plate_2.c`](../../src/game/menu/ability_plate_2.c) | `0x232828` | `ClippedParts`, `Text`, `SlidePieces`, `AbilityPlate` |
| [`ability_plate.c`](../../src/game/menu/ability_plate.c) | `0x232AAC` | `Stadium`, `AbilityPlate`, `StadiumPicture`, `Announcer`, `Layout` |
| [`team_picker.c`](../../src/game/menu/team_picker.c) | `0x23FDBC` | `TeamPicker`, `PickerTeamList`, `LeagueTeamPicker` |
| [`team_grid.c`](../../src/game/menu/team_grid.c) | `0x24364C` | `TeamGrid`, `PackedPlayer`, `Player`, `TeamList`, `SeasonStats` |
| [`remote_guide.c`](../../src/game/menu/remote_guide.c) | `0x2B00C0` | `RemoteGuide` |
| [`control_menu.c`](../../src/game/menu/control_menu.c) | `0x2B0878` | `ControlMenu`, `ControllerNotice` |
| [`controller_notice.c`](../../src/game/menu/controller_notice.c) | `0x2B32B8` | `ControllerNotice`, `ControllerNoticePart` |
| [`display_style_menu.c`](../../src/game/menu/display_style_menu.c) | `0x2EB5EC` | `DisplayStyleMenu`, `PlayerTable`, `Roster`, `Lineup`, `EditSession` |
| [`input_pads.c`](../../src/game/menu/input_pads.c) | `0x4E36C8` | `Input` |
| [`card_album_menu.c`](../../src/game/menu/card_album_menu.c) | `0x4E60D4` | `CardAlbumMenu`, `CardEntryList`, `CardRecord`, `CardFile`, `CardCollection` |
| [`card_collection.c`](../../src/game/menu/card_collection.c) | `0x4E94CC` | `CardCollection` |
| [`album_card.c`](../../src/game/menu/album_card.c) | `0x4E9964` | `AlbumCard`, `CardText`, `GlyphText` |
| [`card_player_menu.c`](../../src/game/menu/card_player_menu.c) | `0x4EB690` | `CardPlayerMenu`, `FREE`, `SOUND`, `PICTURE` |
| [`card_team_menu.c`](../../src/game/menu/card_team_menu.c) | `0x4EEAC8` | `CardTeamMenu`, `CardTeamFile`, `CardCollection` |
| [`head_to_head_menu.c`](../../src/game/menu/head_to_head_menu.c) | `0x54E640` | `HeadToHeadMenu`, `StandingsNumber`, `Math` |
| [`shop_card_throw.c`](../../src/game/menu/shop_card_throw.c) | `0x6D3998` | `ShopCardThrow` |
| [`shop_card_list.c`](../../src/game/menu/shop_card_list.c) | `0x6D8484` | `ShopCardList`, `ShopItem`, `ShopItemRow` |
| [`shop_item_rows_2.c`](../../src/game/menu/shop_item_rows_2.c) | `0x6D95C8` | `ShopItemRow`, `ShopSubitemRow`, `ShopCart`, `ShopCartEntry`, `ShopItem` |
| [`shop_menu.c`](../../src/game/menu/shop_menu.c) | `0x6DAA8C` | `ShopMenu`, `ShopRowList`, `ShopRowIter`, `ShopCart`, `ShopCartEntry` |
| [`shop_menu_lists.c`](../../src/game/menu/shop_menu_lists.c) | `0x6E0458` | `ExtrasSave`, `ShopRowList`, `CardList`, `CardEntry`, `ShopNoticeValue` |
| [`shop_menu_lists_init.c`](../../src/game/menu/shop_menu_lists_init.c) | `0x6E0FD0` | `ShopMenuLists` |
| [`shop_wallet.c`](../../src/game/menu/shop_wallet.c) | `0x6E0FF8` | `ShopWallet` |
| [`shop_card_pool.c`](../../src/game/menu/shop_card_pool.c) | `0x6E1450` | `ShopCardPlaceList`, `ShopCardPool`, `CardList`, `CardEntry` |
| [`shop_cart_3.c`](../../src/game/menu/shop_cart_3.c) | `0x6E2330` | `ShopCart`, `ShopCardPool`, `SoundOptions`, `ShopCartEntry`, `SoundMenu` |
| [`sound_menu.c`](../../src/game/menu/sound_menu.c) | `0x6E2FF0` | `SoundMenu` |
| [`boot_scene.c`](../../src/game/menu/boot_scene.c) | `0x714250` | `BootScene` |
| [`boot_scene_init.c`](../../src/game/menu/boot_scene_init.c) | `0x7149EC` | `BootScene` |
| [`logo_scene.c`](../../src/game/menu/logo_scene.c) | `0x714A14` | `LogoScene`, `BootScene` |
| [`title_screen.c`](../../src/game/menu/title_screen.c) | `0x715030` | `START`, `PadManager`, `TitleScreen`, `DemoMatch` |
| [`opening_movie_scene.c`](../../src/game/menu/opening_movie_scene.c) | `0x717218` | `OpeningMovieScene` |
| [`rules_menu.c`](../../src/game/menu/rules_menu.c) | `0x755F3C` | `RulesMenu` |
| [`exhibition_options_menu.c`](../../src/game/menu/exhibition_options_menu.c) | `0x75834C` | `ExhibitionOptionsMenu`, `Text`, `VersusMenu` |
| [`versus_menu.c`](../../src/game/menu/versus_menu.c) | `0x758954` | `VersusMenu`, `Label`, `SaveScreen` |
| [`stadium_select_menu.c`](../../src/game/menu/stadium_select_menu.c) | `0x75CF34` | `StadiumSelectMenu`, `MatchOptions`, `SaveScreen` |
| [`team_select_menu.c`](../../src/game/menu/team_select_menu.c) | `0x75E9FC` | `TeamSelectMenu` |

## ui

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`batter_grade_row_2.c`](../../src/game/ui/batter_grade_row_2.c) | `0xED90` | `BatterGradeRow` |
| [`batter_grade_row.c`](../../src/game/ui/batter_grade_row.c) | `0xF0F4` | `Math`, `BatterGradeRow` |
| [`blinker.c`](../../src/game/ui/blinker.c) | `0x5AF08` | `BlinkList`, `MenuBackground`, `Blinker`, `BlinkEntry`, `Engine` |
| [`blinker_2.c`](../../src/game/ui/blinker_2.c) | `0x5BD48` | `BlinkList`, `Blinker` |
| [`divider_line.c`](../../src/game/ui/divider_line.c) | `0x5BF40` | `DividerLine`, `DividerPieceList`, `DividerFrameList` |
| [`warm_up_gauge.c`](../../src/game/ui/warm_up_gauge.c) | `0x5E638` | `WarmUpGauge`, `ButtonBar` |
| [`button_bar.c`](../../src/game/ui/button_bar.c) | `0x5EC88` | `ButtonBar` |
| [`form_icon.c`](../../src/game/ui/form_icon.c) | `0x70AA4` | `FormIcon`, `ZoneGrid` |
| [`stretch_frame.c`](../../src/game/ui/stretch_frame.c) | `0x71F98` | `StretchFrame` |
| [`stretch_frame_2.c`](../../src/game/ui/stretch_frame_2.c) | `0x73910` | `StretchFrame` |
| [`cursor_frame.c`](../../src/game/ui/cursor_frame.c) | `0x73CF8` | `CursorFrame` |
| [`list_cursor.c`](../../src/game/ui/list_cursor.c) | `0x81F68` | `ListCursor`, `NumberTree`, `NumberMap`, `TAKE`, `PUT` |
| [`player_list_mark.c`](../../src/game/ui/player_list_mark.c) | `0x854E0` | `PlayerListMark`, `Team` |
| [`fade.c`](../../src/game/ui/fade.c) | `0x85B84` | `Fade` |
| [`scene.c`](../../src/game/ui/scene.c) | `0xD96A4` | `Scene`, `SceneList`, `CursorMap`, `CursorTree` |
| [`points_screen.c`](../../src/game/ui/points_screen.c) | `0xE0D88` | `PointsScreen`, `FilePool`, `File`, `Shop`, `Math` |
| [`text_field.c`](../../src/game/ui/text_field.c) | `0xE3870` | `TextField` |
| [`text_field_2.c`](../../src/game/ui/text_field_2.c) | `0xE39AC` | `TextField`, `Voice`, `MenuScreen`, `Text` |
| [`number_text.c`](../../src/game/ui/number_text.c) | `0xE4C78` | `NumberText`, `DigitList`, `Screen`, `MenuScreen`, `PlayerSheet` |
| [`number_text_2.c`](../../src/game/ui/number_text_2.c) | `0xE740C` | `NumberText`, `Math` |
| [`confetti.c`](../../src/game/ui/confetti.c) | `0x1000CC` | `Confetti`, `ConfettiPieceList`, `LayerGroup` |
| [`rotation_badge.c`](../../src/game/ui/rotation_badge.c) | `0x105600` | `RotationBadge`, `SkipMessageWindow`, `WindowBox` |
| [`message_window.c`](../../src/game/ui/message_window.c) | `0x107F88` | `MessageWindow`, `WindowLineList`, `DELETE`, `WindowLineNode` |
| [`window_box.c`](../../src/game/ui/window_box.c) | `0x109F88` | `WindowBox`, `STEPS` |
| [`accept_prompt.c`](../../src/game/ui/accept_prompt.c) | `0x10C97C` | `AcceptPrompt` |
| [`panel.c`](../../src/game/ui/panel.c) | `0x19D0B4` | `Panel`, `PictureModel`, `Screen` |
| [`picture_model.c`](../../src/game/ui/picture_model.c) | `0x19E2DC` | `PictureModel`, `WiiRemoteMenu` |
| [`controller_prompt.c`](../../src/game/ui/controller_prompt.c) | `0x1A1B84` | `ControllerPrompt` |
| [`screen_shade.c`](../../src/game/ui/screen_shade.c) | `0x1B4104` | `ScreenShade` |
| [`big_text.c`](../../src/game/ui/big_text.c) | `0x1B4488` | `BigText`, `Glyph`, `Label`, `ScreenShade`, `Image` |
| [`label_and_slides.c`](../../src/game/ui/label_and_slides.c) | `0x1B6D20` | `Label` |
| [`text.c`](../../src/game/ui/text.c) | `0x1B750C` | `Text`, `TextBase`, `Node` |
| [`season_message.c`](../../src/game/ui/season_message.c) | `0x1B7898` | `SeasonMessage`, `IconHolder`, `Picture`, `NodeHolder`, `SlideList` |
| [`label_and_slides_4.c`](../../src/game/ui/label_and_slides_4.c) | `0x1B952C` | `SlideList`, `Slide`, `ScrollBar` |
| [`scroll_bar.c`](../../src/game/ui/scroll_bar.c) | `0x1BA0E0` | `ScrollBar`, `SuccessLooksEditor`, `TableSlide`, `Slide`, `SuccessGameOver` |
| [`screen.c`](../../src/game/ui/screen.c) | `0x22FF1C` | `Screen`, `SlidePieces`, `SlideGroup`, `Scene` |
| [`slide_group.c`](../../src/game/ui/slide_group.c) | `0x2316B8` | `SlideGroup`, `ClippedParts`, `SlidePieces` |
| [`logo_text.c`](../../src/game/ui/logo_text.c) | `0x23BFB4` | `TeamCell`, `LogoText`, `TeamLogo` |
| [`team_logo.c`](../../src/game/ui/team_logo.c) | `0x23CFE4` | `TeamLogo`, `ArrangeTeam` |
| [`name_text.c`](../../src/game/ui/name_text.c) | `0x23E380` | `NameText`, `TeamWordmark` |
| [`team_wordmark.c`](../../src/game/ui/team_wordmark.c) | `0x23ED6C` | `TeamWordmark` |
| [`talk_log_2.c`](../../src/game/ui/talk_log_2.c) | `0x27D8B4` | `TalkLogLine` |
| [`talk_log.c`](../../src/game/ui/talk_log.c) | `0x27D9A4` | `TalkLog`, `TalkLogList`, `WindowLineList`, `TalkLogIter`, `WindowLineIter` |
| [`talk_log_init.c`](../../src/game/ui/talk_log_init.c) | `0x27F338` | `TalkLog` |
| [`text_window.c`](../../src/game/ui/text_window.c) | `0x27F380` | `TextWindow`, `TextWindowLine`, `Label`, `Text`, `Engine` |
| [`credits_build.c`](../../src/game/ui/credits_build.c) | `0x2B917C` | `CreditsScreen`, `CreditsDaylight`, `SET`, `NewColour` |
| [`credits_screen.c`](../../src/game/ui/credits_screen.c) | `0x2BB170` | `CreditsDaylight`, `CreditsScreen`, `CreditsShade`, `CreditsPicture`, `CreditsCuedPicture` |
| [`credits_items.c`](../../src/game/ui/credits_items.c) | `0x2BF1E4` | `CreditsScreen`, `CreditsDaylight`, `Math`, `CreditsCurveMove`, `CreditsCircleMove` |
| [`player_plate_name.c`](../../src/game/ui/player_plate_name.c) | `0x4E2230` | `PlayerPlateName` |
| [`glyph_text.c`](../../src/game/ui/glyph_text.c) | `0x4E3EE0` | `GlyphText`, `PackedPlayer`, `GlyphList`, `Memory` |
| [`card_text.c`](../../src/game/ui/card_text.c) | `0x4EE3F0` | `CardText` |
| [`runs_flip.c`](../../src/game/ui/runs_flip.c) | `0x50EE88` | `RunsFlip` |
| [`roster_scroll_list.c`](../../src/game/ui/roster_scroll_list.c) | `0x540674` | `RosterScrollList`, `PlayerRowCellHolder`, `Window`, `WindowDrawList`, `WindowPanelList` |
| [`scroll_window.c`](../../src/game/ui/scroll_window.c) | `0x5421D4` | `Window`, `TabbedScrollList`, `ScrollPageCounter`, `Roster`, `WindowDrawList` |
| [`scroll_list.c`](../../src/game/ui/scroll_list.c) | `0x54501C` | `TabbedScrollList`, `ScrollList`, `ScrollNodeListIter`, `ScrollRangeListIter`, `ScrollRangeList` |
| [`scroll_list_2.c`](../../src/game/ui/scroll_list_2.c) | `0x545BF4` | `ScrollList`, `ScrollRangeList`, `ScrollNodeList`, `ScrollRangeEntry`, `ScrollBar` |
| [`levels_menu.c`](../../src/game/ui/levels_menu.c) | `0x547E0C` | `LevelsMenu`, `LevelList`, `MenuButtonHolder`, `MessageDialogHolder`, `LevelListIter` |
| [`grid_scroll_list.c`](../../src/game/ui/grid_scroll_list.c) | `0x570780` | `GridScrollList`, `Task`, `Screen` |
| [`page_scroll_list.c`](../../src/game/ui/page_scroll_list.c) | `0x598A90` | `PageScrollList`, `Math`, `Slide` |
| [`scroll_list_base.c`](../../src/game/ui/scroll_list_base.c) | `0x59A280` | `ScrollListBase`, `ScrollStepList`, `ScrollNodeList`, `ScrollStepListIter`, `PlayerSearch` |
| [`text_picture.c`](../../src/game/ui/text_picture.c) | `0x710038` | `RogersCentre`, `TextPicture`, `StadiumTree`, `RfkStadium`, `Stadium` |
| [`text_picture_2.c`](../../src/game/ui/text_picture_2.c) | `0x7114D8` | `TextPicture` |

## system

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`mode_loader.c`](../../src/game/system/mode_loader.c) | `0xABF20` | `ModeLoader`, `StepStack` |
| [`step_stack.c`](../../src/game/system/step_stack.c) | `0xAE0CC` | `StepStack`, `Scoreboard` |
| [`file_set.c`](../../src/game/system/file_set.c) | `0xD6A00` | `FileMap`, `FileList`, `FileSet`, `FileTree`, `Scene` |
| [`file_set_init.c`](../../src/game/system/file_set_init.c) | `0xD967C` | `FileSet` |
| [`quat.c`](../../src/game/system/quat.c) | `0x1795E8` | `Quat` |
| [`popup_text.c`](../../src/game/system/popup_text.c) | `0x279014` | `Popup`, `Math` |
| [`popup.c`](../../src/game/system/popup.c) | `0x279DBC` | `Popup`, `PopupLine` |
| [`mode_checks_and_memory.c`](../../src/game/system/mode_checks_and_memory.c) | `0x294DC0` | `QuickPlay` |
| [`mode_checks_and_memory_2.c`](../../src/game/system/mode_checks_and_memory_2.c) | `0x294F2C` | `Match`, `Practice`, `Rand`, `QuickPlay`, `SuccessMatch` |

## save

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`save_block_3.c`](../../src/game/save/save_block_3.c) | `0x5F5A0` | `SaveBlock`, `SaveStep`, `SaveFile`, `SaveStepsJob`, `RemoteSaveFile` |
| [`save_port.c`](../../src/game/save/save_port.c) | `0x622AC` | `SavePort` |
| [`file_save_block.c`](../../src/game/save/file_save_block.c) | `0x63630` | `FileSaveBlock`, `NandFile`, `SaveLayout` |
| [`file_save_block_init.c`](../../src/game/save/file_save_block_init.c) | `0x63E10` | - |
| [`save_blocks.c`](../../src/game/save/save_blocks.c) | `0x63E38` | `MainSaveBlock`, `SlotSaveBlock`, `RemoteSaveBlock`, `MainSaveLayout`, `FileSaveLayout` |
| [`save_blocks_init.c`](../../src/game/save/save_blocks_init.c) | `0x6528C` | - |
| [`life_save_layout.c`](../../src/game/save/life_save_layout.c) | `0x652B4` | `LifeSaveLayout`, `Save` |
| [`life_save_layout_init.c`](../../src/game/save/life_save_layout_init.c) | `0x6539C` | - |
| [`season_save_layout.c`](../../src/game/save/season_save_layout.c) | `0x653C4` | `SeasonSaveLayout`, `Save` |
| [`season_save_layout_init.c`](../../src/game/save/season_save_layout_init.c) | `0x654AC` | - |
| [`save_states.c`](../../src/game/save/save_states.c) | `0x654D4` | `RemoteSaveLayout`, `MainFileState`, `LifeFileStates`, `SeasonFileStates`, `SaveStates` |
| [`save_jobs.c`](../../src/game/save/save_jobs.c) | `0x65FF0` | `NandSavePort`, `MainSavePort`, `SlotSavePort`, `RemoteSavePort`, `SaveWindow` |
| [`password.c`](../../src/game/save/password.c) | `0x101FD4` | `Password`, `PasswordGrid`, `StaminaBar`, `LayerGroup` |
| [`saved_player_browser.c`](../../src/game/save/saved_player_browser.c) | `0x2C2980` | `SavedPlayerBrowser`, `SaveLoadMenu`, `SaveScreen`, `PlayerEntryPair`, `PlayerSheet` |
| [`saved_player_browser_init.c`](../../src/game/save/saved_player_browser_init.c) | `0x2C474C` | `SavedPlayerBrowser` |
| [`data_menu.c`](../../src/game/save/data_menu.c) | `0x2C4774` | `SavedPlayersStore`, `DataMenu`, `SavedPlayers`, `PlayerSaveList`, `Player` |
| [`password_input_menu.c`](../../src/game/save/password_input_menu.c) | `0x2C9BAC` | `PasswordInputMenu`, `NameScreen` |
| [`password_players_menu.c`](../../src/game/save/password_players_menu.c) | `0x2CD3C0` | `PasswordPlayersMenu`, `PasswordPlayerEntry`, `CheatCode`, `PlayerSheet`, `PLAYER` |
| [`player_move_menu.c`](../../src/game/save/player_move_menu.c) | `0x2D21D0` | `PlayerMoveMenu`, `PlayerMoveList`, `PlayerMovePage`, `PlayerMovePick`, `PlayerMoveTarget` |
| [`player_move_menu_init.c`](../../src/game/save/player_move_menu_init.c) | `0x2DA6E8` | `PlayerMoveMenu` |
| [`team_move_menu.c`](../../src/game/save/team_move_menu.c) | `0x2E17E4` | `TeamMoveMenu`, `PasswordNameScreen`, `TeamMovePick`, `TeamMoveTarget`, `TeamMoveList` |
| [`transfer_window.c`](../../src/game/save/transfer_window.c) | `0x2E5940` | `TransferWindow`, `TransferPanel` |
| [`unlocked_extras.c`](../../src/game/save/unlocked_extras.c) | `0x6D4CF4` | `Save`, `UnlockedExtras`, `ShopItem`, `Shop`, `ShopItemFile` |
| [`unlocked_extras_init.c`](../../src/game/save/unlocked_extras_init.c) | `0x6D587C` | `UnlockedExtras` |

## profile

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`profile_record.c`](../../src/game/profile/profile_record.c) | `0x10CC28` | `ProfileRecord` |
| [`profile_table.c`](../../src/game/profile/profile_table.c) | `0x10D6BC` | `ProfileTable` |
| [`profile_save_job.c`](../../src/game/profile/profile_save_job.c) | `0x10E588` | `ProfileSaveJob` |
| [`profile_match.c`](../../src/game/profile/profile_match.c) | `0x111A2C` | `ProfileMatch`, `Anim`, `ProfileCard`, `Font`, `Profile` |
| [`profile_main_menu.c`](../../src/game/profile/profile_main_menu.c) | `0x516448` | `ProfileMainMenu`, `ProfileCardList`, `ProfileMainTab`, `Match`, `Math` |
| [`profile_main_menu_init.c`](../../src/game/profile/profile_main_menu_init.c) | `0x51891C` | `ProfileMainMenu` |
| [`profile_memorial_menu.c`](../../src/game/profile/profile_memorial_menu.c) | `0x518964` | `ProfileMemorialMenu`, `ProfilePitchingMenu` |
| [`profile_pitching_menu.c`](../../src/game/profile/profile_pitching_menu.c) | `0x519A30` | `ProfilePitchingMenu`, `Layout` |
| [`profile_batting_menu.c`](../../src/game/profile/profile_batting_menu.c) | `0x51B438` | `ProfileBattingMenu` |
| [`profile_fielder_record_menu.c`](../../src/game/profile/profile_fielder_record_menu.c) | `0x51C928` | `ProfileFielderRecordMenu`, `PLACE` |
| [`profile_records_menu.c`](../../src/game/profile/profile_records_menu.c) | `0x51EFF0` | `ProfileRecordsMenu`, `ProfilePitcherRecordMenu` |
| [`profile_pitcher_record_menu.c`](../../src/game/profile/profile_pitcher_record_menu.c) | `0x51FA18` | `ProfilePitcherRecordMenu`, `FREE`, `AT`, `PLACE` |
| [`profile_remote_menu.c`](../../src/game/profile/profile_remote_menu.c) | `0x521F44` | `ProfileStepList`, `ProfileRemoteMenu`, `PLACE`, `LAST`, `SOUND` |
| [`profile_remote_menu_init.c`](../../src/game/profile/profile_remote_menu_init.c) | `0x524D90` | `ProfileRemoteMenu` |
| [`profile_team_count_menu.c`](../../src/game/profile/profile_team_count_menu.c) | `0x524DA8` | `ProfileTeamCountMenu`, `ProfileTeamCountRow`, `ProfileWinLossMenu` |
| [`profile_win_loss_menu.c`](../../src/game/profile/profile_win_loss_menu.c) | `0x525980` | `ProfileWinLossMenu`, `Math`, `ProfileNameMenu` |
| [`profile_name_menu.c`](../../src/game/profile/profile_name_menu.c) | `0x5268D0` | `ProfileNameMenu` |

## mii

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`mii_3.c`](../../src/game/mii/mii_3.c) | `0xDB484` | `MiiSlot`, `Match` |
| [`mii.c`](../../src/game/mii/mii.c) | `0xDBAA4` | `Mii`, `MiiHeadModel` |
| [`mii_team.c`](../../src/game/mii/mii_team.c) | `0xDD218` | `MiiTeam` |
| [`mii_teams.c`](../../src/game/mii/mii_teams.c) | `0x159878` | `MiiTeams` |

## replay

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`replay_camera.c`](../../src/game/replay/replay_camera.c) | `0x52B18C` | `ReplayCamera`, `Ballpark` |
| [`replay.c`](../../src/game/replay/replay.c) | `0x52C8A4` | `Replay`, `ReplaySteps`, `AtBatScene`, `ReplayShots`, `Math` |
| [`replay_mix.c`](../../src/game/replay/replay_mix.c) | `0x53315C` | `Replay` |

## sound

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`commentary_queue.c`](../../src/game/sound/commentary_queue.c) | `0x181F4C` | `Commentary`, `PitchingForm`, `BattingForm`, `BatterSharedMotions`, `BatterExtraMotions` |
| [`commentary.c`](../../src/game/sound/commentary.c) | `0x1871F0` | `Player`, `SeasonStats`, `Commentary` |
| [`commentary_facts.c`](../../src/game/sound/commentary_facts.c) | `0x1962BC` | `Commentary`, `Math`, `Player`, `LineScore` |
| [`commentary_task.c`](../../src/game/sound/commentary_task.c) | `0x266FA8` | `CommentaryFacts`, `Pitcher` |
| [`commentary_task_2.c`](../../src/game/sound/commentary_task_2.c) | `0x267758` | `CommentaryFacts`, `CommentaryTask`, `Commentary`, `Player`, `SeasonStats` |
| [`voice_search_menu.c`](../../src/game/sound/voice_search_menu.c) | `0x26EED4` | `VoiceSearchMenu`, `YesNoWindow`, `VoicePreview`, `MessageWindow`, `Math` |
| [`voice_letter_menu.c`](../../src/game/sound/voice_letter_menu.c) | `0x2722D0` | `VoiceLetterMenu`, `Math`, `BigText` |
| [`voice_team_menu.c`](../../src/game/sound/voice_team_menu.c) | `0x274238` | `VoiceTeamMenu`, `PlayerPointerList`, `VoiceChoiceList`, `LeagueTeamRoster`, `VoiceChoice` |

## quick_play

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`mini_match_pitch.c`](../../src/game/quick_play/mini_match_pitch.c) | `0x2826B4` | `Ability`, `MiniMatch`, `YesNoWindow`, `Player`, `QuickPlay` |
| [`mini_match.c`](../../src/game/quick_play/mini_match.c) | `0x287938` | `MiniMatch`, `Injury`, `Match`, `Math`, `Bat` |
| [`quick_play_screen.c`](../../src/game/quick_play/quick_play_screen.c) | `0x5065C8` | `QuickPlayScreen`, `CallText`, `QuickPlay`, `MiniMatch`, `NEXT` |
| [`quick_life_panel.c`](../../src/game/quick_play/quick_life_panel.c) | `0x511864` | `QuickLifePanel` |
| [`quick_life_turn.c`](../../src/game/quick_play/quick_life_turn.c) | `0x512624` | `QuickLifeTurn`, `MiniMan`, `QuickPlayScreen`, `QuickPauseMenu` |
| [`quick_pause_menu.c`](../../src/game/quick_play/quick_pause_menu.c) | `0x513D44` | `QuickPauseMenu` |
| [`quick_pause_detail.c`](../../src/game/quick_play/quick_pause_detail.c) | `0x515178` | `QuickPauseDetail` |
| [`quick_pause_detail_init.c`](../../src/game/quick_play/quick_pause_detail_init.c) | `0x515A50` | `QuickPauseDetail` |
| [`quick_turn_menu.c`](../../src/game/quick_play/quick_turn_menu.c) | `0x515A6C` | `QuickTurnMenu`, `SeasonOwnPartPanel` |
| [`quick_play.c`](../../src/game/quick_play/quick_play.c) | `0x71ED68` | `QuickPlay`, `Lineup`, `Match`, `DegToRad` |
| [`sim_match.c`](../../src/game/quick_play/sim_match.c) | `0x766534` | `SimMatch` |

## practice

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`batting_practice_mode.c`](../../src/game/practice/batting_practice_mode.c) | `0x10B588` | `BattingPractice`, `PositionBadge` |
| [`practice_rules_menu.c`](../../src/game/practice/practice_rules_menu.c) | `0x296E7C` | `PracticeRulesMenu` |
| [`practice_pitcher_menu.c`](../../src/game/practice/practice_pitcher_menu.c) | `0x297EF4` | `PracticePitcherMenu`, `CELL`, `Player` |
| [`practice_batter_menu.c`](../../src/game/practice/practice_batter_menu.c) | `0x29C550` | `PracticeBatterMenu`, `PracticePitchingMenu` |
| [`practice_pitching_menu.c`](../../src/game/practice/practice_pitching_menu.c) | `0x29E54C` | `PracticePitchingMenu`, `PracticeOptionsMenu`, `MatchOptionsMenu` |
| [`practice_defense_menu.c`](../../src/game/practice/practice_defense_menu.c) | `0x2A04EC` | `PracticeDefenseMenu`, `FREE`, `AT` |
| [`practice_order_menu.c`](../../src/game/practice/practice_order_menu.c) | `0x2A4538` | `PracticeOrderMenu`, `FREE`, `AT` |
| [`practice_menu.c`](../../src/game/practice/practice_menu.c) | `0x2A8004` | `PracticeMenu`, `Math` |
| [`practice_course_menu.c`](../../src/game/practice/practice_course_menu.c) | `0x2A89F4` | `PracticeCourseMenu` |
| [`practice_team_menu.c`](../../src/game/practice/practice_team_menu.c) | `0x2A90D0` | `PracticeTeamMenu` |
| [`batting_practice.c`](../../src/game/practice/batting_practice.c) | `0x7253EC` | `BattingPractice`, `Practice` |
| [`fielding_practice.c`](../../src/game/practice/fielding_practice.c) | `0x726DB8` | `FieldingPractice` |
| [`pitching_practice.c`](../../src/game/practice/pitching_practice.c) | `0x727C5C` | `PitchingPractice` |

## home_run

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`home_run_menu.c`](../../src/game/home_run/home_run_menu.c) | `0x32DC50` | `HomeRunMode`, `HomeRunMenu`, `HomeRunSave` |
| [`home_run_menu_init.c`](../../src/game/home_run/home_run_menu_init.c) | `0x330F84` | `HomeRunMenu` |
| [`home_run_player_menu.c`](../../src/game/home_run/home_run_player_menu.c) | `0x330FAC` | `HomeRunPlayerMenu` |
| [`home_run_points_screen.c`](../../src/game/home_run/home_run_points_screen.c) | `0x333360` | `HomeRunPointsScreen` |
| [`home_run_record_menu.c`](../../src/game/home_run/home_run_record_menu.c) | `0x33353C` | `HomeRunRecordMenu`, `IS` |
| [`home_run_mode.c`](../../src/game/home_run/home_run_mode.c) | `0x337994` | `HomeRunMode`, `V10` |
| [`home_run_stadium_menu.c`](../../src/game/home_run/home_run_stadium_menu.c) | `0x339530` | `HomeRunStadiumMenu`, `HomeRunMode` |

## success

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`success_char_make_2.c`](../../src/game/success/success_char_make_2.c) | `0x1BB800` | `SuccessCharMake`, `SuccessGameOver`, `SuccessPage` |
| [`success_char_make.c`](../../src/game/success/success_char_make.c) | `0x1BDC48` | `SuccessCharMake`, `SuccessDataMenu` |
| [`success_data_menu.c`](../../src/game/success/success_data_menu.c) | `0x1C0FEC` | `SuccessDataMenu`, `SuccessMain` |
| [`success_main_2.c`](../../src/game/success/success_main_2.c) | `0x1C1630` | `SuccessMain` |
| [`success_main.c`](../../src/game/success/success_main.c) | `0x1C33B8` | `SuccessMain`, `SuccessSettings` |
| [`success_settings.c`](../../src/game/success/success_settings.c) | `0x1C7328` | `SuccessSettings`, `SuccessTraining`, `SuccessCongrats`, `VoiceMenu`, `Player` |
| [`success_congrats.c`](../../src/game/success/success_congrats.c) | `0x1CB138` | `SuccessMatch`, `SuccessCongrats`, `SuccessControlMenu`, `SuccessMates`, `SuccessItem` |
| [`success_stage.c`](../../src/game/success/success_stage.c) | `0x1CBD34` | `SuccessStage`, `SuccessDate`, `SuccessWipe`, `SuccessMap`, `SuccessTabButtons` |
| [`success_log.c`](../../src/game/success/success_log.c) | `0x1CE27C` | `SuccessLog`, `SuccessStage`, `SuccessBackground`, `SuccessWindow`, `SuccessFace` |
| [`success_faces.c`](../../src/game/success/success_faces.c) | `0x1CF488` | `SuccessFaces`, `SuccessStreaks`, `SuccessMark`, `SuccessStage`, `SuccessBackground` |
| [`success_model.c`](../../src/game/success/success_model.c) | `0x1D17A8` | `SuccessModel` |
| [`success_blink_picture.c`](../../src/game/success/success_blink_picture.c) | `0x1D33B0` | `BlinkPicture` |
| [`success_end_menu_screen.c`](../../src/game/success/success_end_menu_screen.c) | `0x1D3B74` | `SuccessEndMenu` |
| [`success_end_menu.c`](../../src/game/success/success_end_menu.c) | `0x1D5A64` | `SuccessEndMenu`, `SuccessSaveMenu` |
| [`success_save_menu.c`](../../src/game/success/success_save_menu.c) | `0x1D6F5C` | `SuccessSaveMenu`, `PlayerSaveList` |
| [`success_save_menu_init.c`](../../src/game/success/success_save_menu_init.c) | `0x1D7B94` | `SuccessSaveMenu` |
| [`success_event.c`](../../src/game/success/success_event.c) | `0x1D7BAC` | `SuccessTalk`, `SuccessEvent`, `SuccessScript`, `SuccessGift`, `Success` |
| [`success_resume.c`](../../src/game/success/success_resume.c) | `0x1E3B50` | `SuccessResume` |
| [`success_face_files.c`](../../src/game/success/success_face_files.c) | `0x1E51E8` | `SuccessFaceFiles`, `Success` |
| [`success_item.c`](../../src/game/success/success_item.c) | `0x1E6370` | `SuccessEquipMenu`, `SuccessItem`, `ShortBag`, `SuccessEquipList`, `SuccessMates` |
| [`success_equip_list.c`](../../src/game/success/success_equip_list.c) | `0x1EB024` | `SuccessEquipList`, `SuccessItemMenu` |
| [`success_item_3.c`](../../src/game/success/success_item_3.c) | `0x1EC2B8` | `SuccessItem`, `SuccessItemMenu`, `Success` |
| [`success_item_4.c`](../../src/game/success/success_item_4.c) | `0x1EE4BC` | `SuccessItemMenu`, `SuccessBlinkWindow` |
| [`success_blink_window.c`](../../src/game/success/success_blink_window.c) | `0x1EFBD0` | `SuccessBlinkWindow` |
| [`success_window.c`](../../src/game/success/success_window.c) | `0x1EFFEC` | `SuccessWindow`, `ShortBag`, `SuccessMates`, `SuccessPage`, `Picture` |
| [`success_page.c`](../../src/game/success/success_page.c) | `0x1F170C` | `SuccessPage` |
| [`success.c`](../../src/game/success/success.c) | `0x1F17E8` | `Success`, `SuccessMatch`, `MatchResult` |
| [`success_mate_list.c`](../../src/game/success/success_mate_list.c) | `0x1F43D4` | `SuccessMateList` |
| [`success_mate_row.c`](../../src/game/success/success_mate_row.c) | `0x1F58C0` | `SuccessMateRow`, `SuccessMate`, `SuccessPlayer` |
| [`success_name_entry.c`](../../src/game/success/success_name_entry.c) | `0x1F6D48` | `SuccessPoints`, `SuccessNameEntry`, `NameScreen` |
| [`success_match.c`](../../src/game/success/success_match.c) | `0x1F7214` | `SuccessAbilityList`, `SuccessStatusPanel`, `SuccessMatch`, `SuccessFielderMenu`, `SuccessOrderMenu` |
| [`success_status_panel.c`](../../src/game/success/success_status_panel.c) | `0x1FB230` | `SuccessStatusPanel` |
| [`success_ability_list.c`](../../src/game/success/success_ability_list.c) | `0x1FCD38` | `SuccessAbilityList`, `Player`, `SuccessStatusPanel` |
| [`success_ability_list_2.c`](../../src/game/success/success_ability_list_2.c) | `0x1FFB94` | `SuccessAbilityList` |
| [`success_ability_learn.c`](../../src/game/success/success_ability_learn.c) | `0x1FFC70` | `Player`, `SuccessAbilityList` |
| [`success_ability_learn_2.c`](../../src/game/success/success_ability_learn_2.c) | `0x201500` | `Player`, `SuccessAbilityList` |
| [`success_ability_learn_3.c`](../../src/game/success/success_ability_learn_3.c) | `0x201C1C` | `SuccessAbilityList` |
| [`success_auto_boost.c`](../../src/game/success/success_auto_boost.c) | `0x201F30` | `SuccessAutoBoost`, `SuccessBoostMenu`, `SuccessParam`, `Player`, `SuccessGamble` |
| [`success_boost_menu.c`](../../src/game/success/success_boost_menu.c) | `0x2088F0` | `SuccessBoostMenu`, `SuccessGamble`, `SuccessBoost` |
| [`success_gamble.c`](../../src/game/success/success_gamble.c) | `0x20D50C` | `SuccessGamble`, `SuccessBoostMenu` |
| [`success_boost.c`](../../src/game/success/success_boost.c) | `0x20F2C4` | `SuccessBoostMenu`, `SuccessBoost` |
| [`success_boost_steps.c`](../../src/game/success/success_boost_steps.c) | `0x211CCC` | `SuccessBoostMenu`, `SuccessPrologue` |
| [`success_prologue.c`](../../src/game/success/success_prologue.c) | `0x2123C4` | `SuccessPrologue`, `SuccessAssessmentPage`, `Screen` |
| [`success_love_page.c`](../../src/game/success/success_love_page.c) | `0x214050` | `SuccessLovePage`, `SuccessAssessmentPage` |
| [`success_love_page_2.c`](../../src/game/success/success_love_page_2.c) | `0x214C60` | `SuccessLovePage` |
| [`success_place_menu_2.c`](../../src/game/success/success_place_menu_2.c) | `0x215104` | `SuccessPlaceMenu`, `Popup`, `SuccessSaveTask`, `SuccessQuitTask` |
| [`success_place_menu.c`](../../src/game/success/success_place_menu.c) | `0x216144` | `SuccessPlaceMenu`, `NameScreen` |
| [`success_order_board.c`](../../src/game/success/success_order_board.c) | `0x2181C0` | `SuccessOrderBoard`, `NameScreen` |
| [`success_match_review.c`](../../src/game/success/success_match_review.c) | `0x2188C0` | `SuccessMatchReview`, `SuccessOrderBoard`, `SuccessVersus` |
| [`success_versus_2.c`](../../src/game/success/success_versus_2.c) | `0x21B568` | `SuccessVersus` |
| [`success_versus.c`](../../src/game/success/success_versus.c) | `0x21C4F8` | `SuccessShop`, `SuccessVersus`, `Math` |
| [`success_shop.c`](../../src/game/success/success_shop.c) | `0x21FB4C` | `SuccessShop`, `SuccessStart`, `SuccessItem` |
| [`success_start.c`](../../src/game/success/success_start.c) | `0x223404` | `SuccessStart` |
| [`success_mates.c`](../../src/game/success/success_mates.c) | `0x224BD0` | `SuccessMates`, `Success`, `SuccessMate`, `PackedPlayer`, `Rand` |
| [`training_card.c`](../../src/game/success/training_card.c) | `0x226668` | `TrainingCard` |
| [`training_cards.c`](../../src/game/success/training_cards.c) | `0x2273C0` | `TrainingCards`, `SuccessBackground`, `Screen`, `Math` |
| [`success_state.c`](../../src/game/success/success_state.c) | `0x22B3A8` | `Success` |
| [`success_state_init.c`](../../src/game/success/success_state_init.c) | `0x22B43C` | - |
| [`success_match_task.c`](../../src/game/success/success_match_task.c) | `0x773B00` | `SuccessMatchTask`, `MatchTask` |

## life

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`life_match_teams.c`](../../src/game/life/life_match_teams.c) | `0x3FCE7C` | `SeasonOptions`, `KeyboardText`, `OptionList`, `SeasonOptionBits`, `LifeTypePanel` |
| [`life_zone_chart.c`](../../src/game/life/life_zone_chart.c) | `0x400B98` | `LifeZoneChart`, `LifeAgent` |
| [`life_contract_offers.c`](../../src/game/life/life_contract_offers.c) | `0x4012FC` | `Contract`, `LifeOffer` |
| [`life_contract_offers_init.c`](../../src/game/life/life_contract_offers_init.c) | `0x401750` | `Contract` |
| [`life_advantage_panel.c`](../../src/game/life/life_advantage_panel.c) | `0x401774` | `LifeAdvantagePanel`, `PanelPictureList`, `LifeHandPanel`, `PanelPictureIter`, `PanelPictureChunk` |
| [`life_birth_date_picker.c`](../../src/game/life/life_birth_date_picker.c) | `0x4038EC` | `LifeBirthDatePicker`, `ChangeArrow`, `LifeBackdrop`, `LifeStoryPicture`, `NumberSpinner` |
| [`life_pitch_chart.c`](../../src/game/life/life_pitch_chart.c) | `0x404C78` | `LifePitchChart` |
| [`life_practice_menu_list.c`](../../src/game/life/life_practice_menu_list.c) | `0x405DF8` | `LifePracticeList`, `DrillList`, `ComposedPictureHolder`, `DrillChunk`, `LifeAbility` |
| [`life_practice_panel.c`](../../src/game/life/life_practice_panel.c) | `0x4073FC` | `LifePracticePanel`, `PitchBarHolder`, `GradeIconHolder`, `AbilityRow`, `AbilityExp` |
| [`life_practice_panel_init.c`](../../src/game/life/life_practice_panel_init.c) | `0x408BA8` | `LifePracticePanel` |
| [`life_school_panel.c`](../../src/game/life/life_school_panel.c) | `0x408BE8` | `LifeSchoolPanel`, `LifeCar` |
| [`life_portrait_frame.c`](../../src/game/life/life_portrait_frame.c) | `0x40942C` | `LifeCutIn`, `LifePortraitFrame`, `LifeText`, `LifeConditionGauge` |
| [`life_condition_gauge.c`](../../src/game/life/life_condition_gauge.c) | `0x409C40` | `LifeCalendar`, `LifeRosterWork`, `LifeMove`, `LifeConditionGauge`, `LifeDayWork` |
| [`life_stats_table.c`](../../src/game/life/life_stats_table.c) | `0x40B230` | `LifeStatsTable`, `LifeStatsKind`, `LifeStatsGrid`, `LifeCareerCard` |
| [`life_career_card.c`](../../src/game/life/life_career_card.c) | `0x40B9B0` | `LifeCareerCard`, `TeamCellHolder`, `Season` |
| [`life_past_player_options.c`](../../src/game/life/life_past_player_options.c) | `0x40D2AC` | `LifePastPlayerOptions` |
| [`life_past_player_options_init.c`](../../src/game/life/life_past_player_options_init.c) | `0x40D870` | `LifePastPlayerOptions` |
| [`life_ability_menu.c`](../../src/game/life/life_ability_menu.c) | `0x40D888` | `LifeAbilityMenu`, `AbilityPlate`, `AbilityExp`, `Player` |
| [`life_ability_history_menu.c`](../../src/game/life/life_ability_history_menu.c) | `0x410E10` | `LifeAbilityHistoryMenu`, `LifeRetirement` |
| [`life_skill_menu.c`](../../src/game/life/life_skill_menu.c) | `0x412324` | `LifeSkillMenu`, `LifeSkillGrid`, `Math` |
| [`life_real_player_menu.c`](../../src/game/life/life_real_player_menu.c) | `0x413ED8` | `LifeRealPlayerMenu`, `LifeBabyNameMenu`, `LifePracticeMenu` |
| [`life_album_menu.c`](../../src/game/life/life_album_menu.c) | `0x415F60` | `LifeAlbumMenu`, `LifeCareerCardHolder`, `LifePlayerBoxHolder`, `LifePracticeListHolder`, `LifePracticeMenu` |
| [`life_real_player_menu_init.c`](../../src/game/life/life_real_player_menu_init.c) | `0x417960` | `LifeRealPlayerMenu` |
| [`life_past_player_menu.c`](../../src/game/life/life_past_player_menu.c) | `0x417998` | `LifePastPlayerMenu`, `LifeCareerFrameHolder`, `LifeAlbumMenu` |
| [`life_keep_career_menu.c`](../../src/game/life/life_keep_career_menu.c) | `0x41893C` | `LifeKeepCareerMenu` |
| [`life_career_roll.c`](../../src/game/life/life_career_roll.c) | `0x419B5C` | `LifeCareerRoll`, `LifeHistoryLine` |
| [`life_talk_screen.c`](../../src/game/life/life_talk_screen.c) | `0x41AB04` | `LifeTalkScreen`, `LifeNamePlateHolder`, `LifeStepStack`, `LifeStoryPictureHolder`, `LifeBackdropHolder` |
| [`life_family_menu.c`](../../src/game/life/life_family_menu.c) | `0x41D990` | `LifeFamilyMenu`, `LifeFamilyCardHolder`, `LifeFacePickerHolder`, `LifeDateFrameHolder`, `PackedDate` |
| [`life_marriage_menu.c`](../../src/game/life/life_marriage_menu.c) | `0x421164` | `LifeMarriageMenu`, `LifeChildrenBoxHolder`, `LifeFamilyMember`, `Math` |
| [`life_family_name_menu.c`](../../src/game/life/life_family_name_menu.c) | `0x4231D8` | `LifeFamilyNameMenu`, `LifeFamilyNameList`, `Text`, `LifeFamilyMenu`, `Sound` |
| [`life_batter_stats_menu.c`](../../src/game/life/life_batter_stats_menu.c) | `0x425B94` | `LifeBatterStatsMenu`, `Vec2`, `LifeBattingStatsMenu` |
| [`life_batting_stats_menu_2.c`](../../src/game/life/life_batting_stats_menu_2.c) | `0x4265A0` | `LifeBattingStatsMenu`, `LifeDayGamesMenu`, `LifeOtherDayGamesMenu`, `LifeDay`, `LifeContactMenu` |
| [`life_contact_menu.c`](../../src/game/life/life_contact_menu.c) | `0x427708` | `LifeContactMenu` |
| [`life_property_menu.c`](../../src/game/life/life_property_menu.c) | `0x427F04` | `LifePropertyMenu`, `LifePropertyFocus`, `LifeText`, `LifePropertyButtons`, `LifeCarsView` |
| [`life_items_menu.c`](../../src/game/life/life_items_menu.c) | `0x42B4B4` | `LifeItemsMenu`, `LifeItemFocus`, `LifeHomeItems`, `LifeItemActions`, `LifeItemSlot` |
| [`life_load_menu.c`](../../src/game/life/life_load_menu.c) | `0x432278` | `LifeLoadMenu`, `LifeSaveCardHolder`, `SeasonSaveReader` |
| [`life_menu.c`](../../src/game/life/life_menu.c) | `0x433024` | `LifeMenu`, `LifeMenuSteps`, `LifeCareerSheetMenu`, `LifeChoiceListHolder`, `LifeNoticeListHolder` |
| [`life_career_sheet_menu.c`](../../src/game/life/life_career_sheet_menu.c) | `0x436204` | `LifeCareerSheetMenu`, `LifeRumorsMenu` |
| [`life_rumors_menu.c`](../../src/game/life/life_rumors_menu.c) | `0x4367F8` | `LifeRumorsMenu`, `Label` |
| [`life_rumors_menu_init.c`](../../src/game/life/life_rumors_menu_init.c) | `0x437210` | `LifeRumorsMenu` |
| [`life_history_menu.c`](../../src/game/life/life_history_menu.c) | `0x43722C` | `LifeHistoryMenu`, `LifeProfileMenu` |
| [`life_profile_menu.c`](../../src/game/life/life_profile_menu.c) | `0x438388` | `LifeProfileMenu`, `LifeGoalsMenu`, `LifeProfileSheetHolder`, `LifeProfileFrameHolder`, `LifeCareer` |
| [`life_goals_menu.c`](../../src/game/life/life_goals_menu.c) | `0x439CE4` | `LifeDayChangeScreen`, `LifeNightTalkScreen`, `LifeFadedTalkScreen`, `LifeGoalsMenu`, `LifeStatus` |
| [`life_created_player_menu.c`](../../src/game/life/life_created_player_menu.c) | `0x43B2F4` | `LifeCreatedPlayerMenu`, `LifePasswordMenu`, `PasswordGridHolder`, `Math`, `LifePitcherStatsMenu` |
| [`life_pitcher_stats_menu.c`](../../src/game/life/life_pitcher_stats_menu.c) | `0x43CF8C` | `LifePitcherStatsMenu`, `LifePitchingStatsMenu` |
| [`life_pitching_stats_menu_2.c`](../../src/game/life/life_pitching_stats_menu_2.c) | `0x43D86C` | `LifePitchingStatsMenu`, `LifeLooksEditor` |
| [`life_player_sheet_menu.c`](../../src/game/life/life_player_sheet_menu.c) | `0x43E4E8` | `LifePlayerSheetMenu`, `LifePanelList`, `LifePanelChunk`, `Math`, `ShopItem` |
| [`life_playoff_menus.c`](../../src/game/life/life_playoff_menus.c) | `0x441EA0` | `LifePlayoffOtherDayMenu`, `LifePlayoffSkipMenu`, `LifeTeamStatsMenu`, `LifeRankingsMenu`, `LifePlayoffDayMenu` |
| [`life_records_menu.c`](../../src/game/life/life_records_menu.c) | `0x442644` | `LifeRecordsMenu`, `Math` |
| [`life_save_menu.c`](../../src/game/life/life_save_menu.c) | `0x4435E0` | `LifeSaveMenu`, `LifeTitlesMenu`, `LifeRecordBookMenu`, `Text` |
| [`life_save_menu_init.c`](../../src/game/life/life_save_menu_init.c) | `0x445758` | `LifeSaveMenu` |
| [`life_calendar_and_name_menus.c`](../../src/game/life/life_calendar_and_name_menus.c) | `0x4457B0` | `LifeCalendarMenu`, `LifePlayerNameMenu` |
| [`life_shop_menu.c`](../../src/game/life/life_shop_menu.c) | `0x446370` | `LifeShop`, `LifeShopIconList`, `LifeShopItemList`, `NumberTextList`, `LifeShopCarList` |
| [`life_skip_days_screen.c`](../../src/game/life/life_skip_days_screen.c) | `0x44E770` | `LifeSkipDaysScreen`, `LifeDayFlags`, `LifeDay`, `LifeSeason` |
| [`life_options_menu_2.c`](../../src/game/life/life_options_menu_2.c) | `0x44E980` | `LifeOptionsMenu`, `LifeSeason`, `SND` |
| [`life_phone_menu.c`](../../src/game/life/life_phone_menu.c) | `0x4542EC` | `LifePhoneMenu`, `LifeTeamSelectMenu` |
| [`life_team_select_menu.c`](../../src/game/life/life_team_select_menu.c) | `0x454B68` | `LifeTeamSelectMenu`, `LifeVoiceMenu` |
| [`life_talk_stage.c`](../../src/game/life/life_talk_stage.c) | `0x45568C` | `LifeDraftPanel`, `LifeTalkStage`, `LifePreMatchMenu`, `LifeOrderMenu`, `LifeMatchResult` |
| [`life_cut_in_panel.c`](../../src/game/life/life_cut_in_panel.c) | `0x457650` | `LifeCutInPanel`, `LifeCutInHolder` |
| [`life_talk_choice.c`](../../src/game/life/life_talk_choice.c) | `0x457A1C` | `LifeTalkChoice`, `LifeContact`, `LifeOffer`, `LifeTalk`, `Life` |
| [`life_speech_window.c`](../../src/game/life/life_speech_window.c) | `0x458414` | `LifeSpeechWindow`, `SpeechWindow` |
| [`life_offer_panel.c`](../../src/game/life/life_offer_panel.c) | `0x458590` | `LifeOfferPanel`, `LifeDraftNews`, `LifeTalkContractCall`, `LifeOffer`, `LifeSeason` |
| [`life_offer_init.c`](../../src/game/life/life_offer_init.c) | `0x459888` | `LifeOffer` |
| [`life_talk_call_1.c`](../../src/game/life/life_talk_call_1.c) | `0x459894` | `LifeTalkFriendCall`, `LifeTalkCall` |
| [`life_talk_call_2.c`](../../src/game/life/life_talk_call_2.c) | `0x45B7E0` | `LifeItemList`, `LifeContact`, `LifeTalkGirlCall`, `LifeTalkOtherCall`, `LifeTalkComputerCall` |
| [`life_club_offers_panel.c`](../../src/game/life/life_club_offers_panel.c) | `0x45DF60` | `LifeClubOfferRowList`, `LifeClubOffersPanel`, `LifeClubOfferRowIter`, `SeasonMessage`, `LifeDay` |
| [`life_day_flags_init.c`](../../src/game/life/life_day_flags_init.c) | `0x45FD04` | `LifeDayFlags` |
| [`life_choice_panel.c`](../../src/game/life/life_choice_panel.c) | `0x45FD20` | `LifeMessageQueue`, `LifeChoicePanel`, `LifeGrowthPanel`, `SeasonMessageExtraList`, `LifeAbilityExp` |
| [`life_store_panel.c`](../../src/game/life/life_store_panel.c) | `0x460B18` | `LifeStorePanel`, `LifeStoreItemList`, `LifeStoreItemListNode`, `LifeStoreItemListIter`, `LabelHolder` |
| [`life_mood_panel.c`](../../src/game/life/life_mood_panel.c) | `0x462A08` | `LifeMoodPanel`, `LifeItemIconHolder`, `LifeEmptyPanel`, `LabelHolder`, `LifeSeason` |
| [`life_new_teammates_panel.c`](../../src/game/life/life_new_teammates_panel.c) | `0x4633E8` | `LifeNewTeammatesPanel`, `LifeTeammateList`, `LifeTeammateListNode`, `LifeTeammateListIter`, `TradeMove` |
| [`life_talk_match.c`](../../src/game/life/life_talk_match.c) | `0x46474C` | `LifeTalk`, `LifeDayFlags`, `LifeStats`, `LifeDifficulty` |
| [`life_talk_day.c`](../../src/game/life/life_talk_day.c) | `0x46A4A4` | `LifeTalk`, `Roster`, `LifeContact` |
| [`life_talk_night.c`](../../src/game/life/life_talk_night.c) | `0x46E694` | `LifeDayFlags`, `LifeTalk`, `LifeMatch` |
| [`life_talk_hobby.c`](../../src/game/life/life_talk_hobby.c) | `0x47271C` | `LifeTalk`, `LifeHobby` |
| [`life_news.c`](../../src/game/life/life_news.c) | `0x475B40` | `LifeNews`, `LifeWildCardBlocks`, `LifeDivisionWinnerBlocks`, `LifeDivisionWinnerList`, `LifeWildCardList` |
| [`life_news_init.c`](../../src/game/life/life_news_init.c) | `0x477F28` | `LifeNews` |
| [`life_news_lists.c`](../../src/game/life/life_news_lists.c) | `0x477F8C` | `LifeDivisionWinnerList`, `LifeWildCardList`, `LifeWildCardBlocks`, `LifeDivisionWinnerBlocks` |
| [`life_talk_free_day.c`](../../src/game/life/life_talk_free_day.c) | `0x478254` | `LifeTalk`, `LifePerson`, `LifeContact`, `Math` |
| [`life_talk_morning.c`](../../src/game/life/life_talk_morning.c) | `0x47B354` | `LifeAwardLineList`, `LifeDayFlags`, `LifeTalk` |
| [`life_used_items_panel.c`](../../src/game/life/life_used_items_panel.c) | `0x47BB60` | `LifeItemList`, `LifeUsedItemsPanel`, `LifeColorPanel`, `LifeTutorialPanel`, `Math` |
| [`life_tutorial_panel.c`](../../src/game/life/life_tutorial_panel.c) | `0x47C534` | `LifeBlankPanel`, `LifeTutorialPanel` |
| [`life_club_offer_row_2.c`](../../src/game/life/life_club_offer_row_2.c) | `0x47C9C0` | `LifeClubOfferRow`, `LifeFamilyPanel`, `LifeClubOffer`, `TeamLogo`, `LifeFamilyCard` |
| [`life_family_card.c`](../../src/game/life/life_family_card.c) | `0x47D4FC` | `LifeFamilyCard`, `LifeFamilyDate` |
| [`life_children_box.c`](../../src/game/life/life_children_box.c) | `0x47E368` | `LifeChildrenBox` |
| [`life_baby.c`](../../src/game/life/life_baby.c) | `0x47E98C` | `LifeFacePicker`, `Life` |
| [`life_day_scenes.c`](../../src/game/life/life_day_scenes.c) | `0x47F3C8` | `LifeCareerStart`, `LifeDayEnd`, `LifeDayStart` |
| [`life_form_panel.c`](../../src/game/life/life_form_panel.c) | `0x47F914` | `LifeFormPanel`, `LifeFormGroupList`, `LifeFormList`, `PanelPictureList`, `LifeForm` |
| [`life_contact_book.c`](../../src/game/life/life_contact_book.c) | `0x4825D8` | `LifeContactBook`, `LifeContactStore`, `PanelPictureList`, `LifeContactPanel` |
| [`life_contact_panel.c`](../../src/game/life/life_contact_panel.c) | `0x483F34` | `LifeContactPanel`, `LifeContactGroup`, `LifeContactTabList`, `LifeContactSteps`, `LifeContactTab` |
| [`life_people.c`](../../src/game/life/life_people.c) | `0x4866B0` | `LifeGirl`, `LifeMatchSetup`, `LifeRoster`, `LifeContact`, `LifeContactRow` |
| [`life_growth_extra.c`](../../src/game/life/life_growth_extra.c) | `0x489DF0` | `LifeGrowth`, `PanelPictureList` |
| [`life_growth_chart.c`](../../src/game/life/life_growth_chart.c) | `0x48A084` | `LifeGrowthChart`, `LifeDayExp`, `ROW`, `LifeGrowthArrow` |
| [`life_history.c`](../../src/game/life/life_history.c) | `0x48C878` | `Life`, `LifeHobbyPanel`, `LifeHistoryLine`, `LifeHelpText`, `LifeHistory` |
| [`life_hobby.c`](../../src/game/life/life_hobby.c) | `0x48E4A8` | `LifeHobby` |
| [`life_choice_list.c`](../../src/game/life/life_choice_list.c) | `0x490FB4` | `LifeModeTools`, `LifeChoiceList`, `LifeHouse`, `LifeChoiceEntryList`, `LifeChoiceEntryListNode` |
| [`life_item.c`](../../src/game/life/life_item.c) | `0x493A1C` | `LifeItemIcon`, `LifeItem`, `LifeEquipment`, `LifeHome`, `Math` |
| [`life_command_bar.c`](../../src/game/life/life_command_bar.c) | `0x494C68` | `LifeCommandBar`, `PaletteCycler`, `LifePlayerBox` |
| [`life_player_box.c`](../../src/game/life/life_player_box.c) | `0x4958E4` | `LifeGaugeHolder`, `FormIconHolder`, `PlayerPlateHolder`, `LifePlayerBox`, `LifeMode` |
| [`life_player_data.c`](../../src/game/life/life_player_data.c) | `0x4966E8` | `LifePastFile`, `LifePlayerData`, `LifeMode`, `LifeStats`, `LifeGameTime` |
| [`life_save_names_init.c`](../../src/game/life/life_save_names_init.c) | `0x498544` | - |
| [`life_place_picture_2.c`](../../src/game/life/life_place_picture_2.c) | `0x49856C` | `LifePastCheck`, `LifeCareerCheck`, `Life`, `SeasonSaveLoader`, `FileList` |
| [`life_scene_queue.c`](../../src/game/life/life_scene_queue.c) | `0x498B98` | `LifeSceneQueue`, `Life`, `SceneList`, `SceneInfo` |
| [`life_place_picture.c`](../../src/game/life/life_place_picture.c) | `0x498FA8` | `LifePlacePicture` |
| [`life_day_plan.c`](../../src/game/life/life_day_plan.c) | `0x4992B4` | `LifeSeason`, `LifeMoneyBox`, `NumberRollHolder`, `LifeDayPlan` |
| [`life_prize_row.c`](../../src/game/life/life_prize_row.c) | `0x49A564` | `LifePrizeRow` |
| [`life_year_row.c`](../../src/game/life/life_year_row.c) | `0x49AAC0` | `LifeYearRow`, `LifePortrait` |
| [`life_portrait.c`](../../src/game/life/life_portrait.c) | `0x49B120` | `LifePortrait`, `LifePortraitSteps`, `LifeProfileSheet` |
| [`life_profile_sheet.c`](../../src/game/life/life_profile_sheet.c) | `0x49BCB4` | `LifeProfileSheet`, `LifeTraitRowHolder`, `LifeYearRowHolder`, `LifePrizeRowHolder`, `LifeClubIconsHolder` |
| [`life_profile_frame.c`](../../src/game/life/life_profile_frame.c) | `0x49D3B8` | `LifeProfileFrame` |
| [`life_trait_row.c`](../../src/game/life/life_trait_row.c) | `0x49E20C` | `LifeTraitRow` |
| [`life_origin_box.c`](../../src/game/life/life_origin_box.c) | `0x49E7C0` | `LifeOriginBox` |
| [`life_club_icons.c`](../../src/game/life/life_club_icons.c) | `0x49EBE0` | `LifeClubIcons`, `LifeMatchExp` |
| [`life_match_exp.c`](../../src/game/life/life_match_exp.c) | `0x49EFB0` | `LifeMatchExp` |
| [`life_career.c`](../../src/game/life/life_career.c) | `0x4A0E54` | `Life`, `LifeShop`, `LifeStats` |
| [`life_career_2.c`](../../src/game/life/life_career_2.c) | `0x4A5508` | `Life`, `LifeDayFlags`, `LifeGrowth`, `LifeMoveRules`, `LifeMove` |
| [`life_growth.c`](../../src/game/life/life_growth.c) | `0x4A974C` | `LifeGrowth` |
| [`life_rank.c`](../../src/game/life/life_rank.c) | `0x4AAB44` | `LifeRank` |
| [`life_creation.c`](../../src/game/life/life_creation.c) | `0x4AB914` | `LifeCreation` |
| [`life_stat_readers.c`](../../src/game/life/life_stat_readers.c) | `0x4AF170` | `LifeStats`, `Life`, `PlayerNumberList`, `LifeDayFlags`, `Math` |
| [`life_team_state_init.c`](../../src/game/life/life_team_state_init.c) | `0x4B98F0` | `LifeTeamState` |
| [`life_player.c`](../../src/game/life/life_player.c) | `0x4B98FC` | `Life`, `LifeStats`, `LifeGrowth`, `LifeGrowthLimits`, `LifeTeamState` |
| [`life_matchups.c`](../../src/game/life/life_matchups.c) | `0x4BC808` | `LifeStats`, `IdList`, `LifeMatchup`, `Life`, `LifeStatsTable` |
| [`life_matchups_init.c`](../../src/game/life/life_matchups_init.c) | `0x4BD2E4` | `LifeMatchups` |
| [`life_contact_plate.c`](../../src/game/life/life_contact_plate.c) | `0x4BD37C` | `LifeContactPlate`, `LifeStatsGrid` |
| [`life_day_advance.c`](../../src/game/life/life_day_advance.c) | `0x4BD70C` | `LifeDayAdvance`, `LifeNightfall` |
| [`life_notice_list_2.c`](../../src/game/life/life_notice_list_2.c) | `0x4BDBC0` | `LifeNoticeEntryListNode`, `LifeNoticeEntryList`, `LifeNoticeEntryListIter`, `LifeNoticeList`, `LifeNotice` |
| [`life_amount_input.c`](../../src/game/life/life_amount_input.c) | `0x4BE6FC` | `LifeAmountInput`, `Math` |
| [`life_position_panel.c`](../../src/game/life/life_position_panel.c) | `0x4BF7EC` | `LifeRivalMaker`, `Life` |
| [`life_input_panel.c`](../../src/game/life/life_input_panel.c) | `0x4BFC14` | `LifeInputPanel`, `LifeFace`, `LifePositionPanel`, `LifeOpeningMovie`, `LifeItem` |
| [`life_practice_gains.c`](../../src/game/life/life_practice_gains.c) | `0x4C11A0` | `LifePractice` |
| [`life_practice_list.c`](../../src/game/life/life_practice_list.c) | `0x4C1238` | `LifePractice`, `LifePracticeList` |
| [`life_retirement_scene.c`](../../src/game/life/life_retirement_scene.c) | `0x4C2C58` | `LifeItemList`, `LifeRetirementScene`, `LifeRest`, `LifeStatsTitle`, `Life` |
| [`life_team_role.c`](../../src/game/life/life_team_role.c) | `0x4C4620` | `PlayerScoreList`, `Life`, `LifeSaveCard`, `LifeStatLine`, `Math` |
| [`life_save_card.c`](../../src/game/life/life_save_card.c) | `0x4C6068` | `LifeSaveCard` |
| [`life_start_days.c`](../../src/game/life/life_start_days.c) | `0x4C7964` | `LifePlan`, `Life` |
| [`life_practice.c`](../../src/game/life/life_practice.c) | `0x4C81E4` | `LifePractice`, `Math`, `LifeItem` |
| [`life_shop.c`](../../src/game/life/life_shop.c) | `0x4C9148` | `LifeShop`, `LifeShopItemList` |
| [`life_shop_cars.c`](../../src/game/life/life_shop_cars.c) | `0x4CC068` | `LifeShop`, `LifeDayGames` |
| [`life_skin_panel.c`](../../src/game/life/life_skin_panel.c) | `0x4CC544` | `LifeSkinPanel`, `LifeDaySimulator`, `LifeDayGames`, `DaySimulator`, `Math` |
| [`life_ability_plate.c`](../../src/game/life/life_ability_plate.c) | `0x4CE374` | `LifeAbilityPlate`, `Math` |
| [`life_stats_list.c`](../../src/game/life/life_stats_list.c) | `0x4CEDF8` | `LifeStatsSectionList`, `LifeStatsList`, `Math`, `IdList` |
| [`life_stats_grid.c`](../../src/game/life/life_stats_grid.c) | `0x4CFD88` | `LifeStatsGrid`, `LifeStatLine`, `LifeStatsIconList`, `LifeStatsClubList`, `ColumnWidthList` |
| [`life_stats.c`](../../src/game/life/life_stats.c) | `0x4D4AAC` | `LifeDifficulty`, `LifeStats`, `LifeStreaks`, `Life`, `Math` |
| [`life_stats_cells.c`](../../src/game/life/life_stats_cells.c) | `0x4D6674` | `LifeStatsCells`, `LifeStatsGrid`, `LifeStatsPanel` |
| [`life_stats_panel.c`](../../src/game/life/life_stats_panel.c) | `0x4D7CF8` | `LifeStatsPanel`, `LifeStatsGrid` |
| [`life_goal.c`](../../src/game/life/life_goal.c) | `0x4D846C` | `LifeSettings`, `LifeGoal`, `LifeTalkFace`, `LifeGoalLine`, `LifeGoalEntry` |
| [`life_start_menu.c`](../../src/game/life/life_start_menu.c) | `0x4DAFBC` | `LifeStartMenu`, `LifeStatsGrid`, `LifeGoalEntry`, `Sound` |
| [`life_trait_panel.c`](../../src/game/life/life_trait_panel.c) | `0x4DC3B8` | `LifeTrade`, `LifeTextFrame`, `LifeInjury`, `LifeMoveRules`, `LifeMood` |
| [`life_trait_panel_2.c`](../../src/game/life/life_trait_panel_2.c) | `0x4DD838` | `LifeGauge`, `LifeTraitPanel` |
| [`life_trait_panel_3.c`](../../src/game/life/life_trait_panel_3.c) | `0x4DD938` | `LifeTraitPanel` |
| [`player_plate.c`](../../src/game/life/player_plate.c) | `0x4DEF20` | `PlayerPlate`, `LifeData`, `PlayerPlateInfo`, `SeasonOptions`, `Player` |

## success

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`success_char_make_2.c`](../../src/game/success/success_char_make_2.c) | `0x1BB800` | `SuccessCharMake`, `SuccessGameOver`, `SuccessPage` |
| [`success_char_make.c`](../../src/game/success/success_char_make.c) | `0x1BDC48` | `SuccessCharMake`, `SuccessDataMenu` |
| [`success_data_menu.c`](../../src/game/success/success_data_menu.c) | `0x1C0FEC` | `SuccessDataMenu`, `SuccessMain` |
| [`success_main_2.c`](../../src/game/success/success_main_2.c) | `0x1C1630` | `SuccessMain` |
| [`success_main.c`](../../src/game/success/success_main.c) | `0x1C33B8` | `SuccessMain`, `SuccessSettings` |
| [`success_settings.c`](../../src/game/success/success_settings.c) | `0x1C7328` | `SuccessSettings`, `SuccessTraining`, `SuccessCongrats`, `VoiceMenu`, `Player` |
| [`success_congrats.c`](../../src/game/success/success_congrats.c) | `0x1CB138` | `SuccessMatch`, `SuccessCongrats`, `SuccessControlMenu`, `SuccessMates`, `SuccessItem` |
| [`success_stage.c`](../../src/game/success/success_stage.c) | `0x1CBD34` | `SuccessStage`, `SuccessDate`, `SuccessWipe`, `SuccessMap`, `SuccessTabButtons` |
| [`success_log.c`](../../src/game/success/success_log.c) | `0x1CE27C` | `SuccessLog`, `SuccessStage`, `SuccessBackground`, `SuccessWindow`, `SuccessFace` |
| [`success_faces.c`](../../src/game/success/success_faces.c) | `0x1CF488` | `SuccessFaces`, `SuccessStreaks`, `SuccessMark`, `SuccessStage`, `SuccessBackground` |
| [`success_model.c`](../../src/game/success/success_model.c) | `0x1D17A8` | `SuccessModel` |
| [`success_blink_picture.c`](../../src/game/success/success_blink_picture.c) | `0x1D33B0` | `BlinkPicture` |
| [`success_end_menu_screen.c`](../../src/game/success/success_end_menu_screen.c) | `0x1D3B74` | `SuccessEndMenu` |
| [`success_end_menu.c`](../../src/game/success/success_end_menu.c) | `0x1D5A64` | `SuccessEndMenu`, `SuccessSaveMenu` |
| [`success_save_menu.c`](../../src/game/success/success_save_menu.c) | `0x1D6F5C` | `SuccessSaveMenu`, `PlayerSaveList` |
| [`success_save_menu_init.c`](../../src/game/success/success_save_menu_init.c) | `0x1D7B94` | `SuccessSaveMenu` |
| [`success_event.c`](../../src/game/success/success_event.c) | `0x1D7BAC` | `SuccessTalk`, `SuccessEvent`, `SuccessScript`, `SuccessGift`, `Success` |
| [`success_resume.c`](../../src/game/success/success_resume.c) | `0x1E3B50` | `SuccessResume` |
| [`success_face_files.c`](../../src/game/success/success_face_files.c) | `0x1E51E8` | `SuccessFaceFiles`, `Success` |
| [`success_item.c`](../../src/game/success/success_item.c) | `0x1E6370` | `SuccessEquipMenu`, `SuccessItem`, `ShortBag`, `SuccessEquipList`, `SuccessMates` |
| [`success_equip_list.c`](../../src/game/success/success_equip_list.c) | `0x1EB024` | `SuccessEquipList`, `SuccessItemMenu` |
| [`success_item_3.c`](../../src/game/success/success_item_3.c) | `0x1EC2B8` | `SuccessItem`, `SuccessItemMenu`, `Success` |
| [`success_item_4.c`](../../src/game/success/success_item_4.c) | `0x1EE4BC` | `SuccessItemMenu`, `SuccessBlinkWindow` |
| [`success_blink_window.c`](../../src/game/success/success_blink_window.c) | `0x1EFBD0` | `SuccessBlinkWindow` |
| [`success_window.c`](../../src/game/success/success_window.c) | `0x1EFFEC` | `SuccessWindow`, `ShortBag`, `SuccessMates`, `SuccessPage`, `Picture` |
| [`success_page.c`](../../src/game/success/success_page.c) | `0x1F170C` | `SuccessPage` |
| [`success.c`](../../src/game/success/success.c) | `0x1F17E8` | `Success`, `SuccessMatch`, `MatchResult` |
| [`success_mate_list.c`](../../src/game/success/success_mate_list.c) | `0x1F43D4` | `SuccessMateList` |
| [`success_mate_row.c`](../../src/game/success/success_mate_row.c) | `0x1F58C0` | `SuccessMateRow`, `SuccessMate`, `SuccessPlayer` |
| [`success_name_entry.c`](../../src/game/success/success_name_entry.c) | `0x1F6D48` | `SuccessPoints`, `SuccessNameEntry`, `NameScreen` |
| [`success_match.c`](../../src/game/success/success_match.c) | `0x1F7214` | `SuccessAbilityList`, `SuccessStatusPanel`, `SuccessMatch`, `SuccessFielderMenu`, `SuccessOrderMenu` |
| [`success_status_panel.c`](../../src/game/success/success_status_panel.c) | `0x1FB230` | `SuccessStatusPanel` |
| [`success_ability_list.c`](../../src/game/success/success_ability_list.c) | `0x1FCD38` | `SuccessAbilityList`, `Player`, `SuccessStatusPanel` |
| [`success_ability_list_2.c`](../../src/game/success/success_ability_list_2.c) | `0x1FFB94` | `SuccessAbilityList` |
| [`success_ability_learn.c`](../../src/game/success/success_ability_learn.c) | `0x1FFC70` | `Player`, `SuccessAbilityList` |
| [`success_ability_learn_2.c`](../../src/game/success/success_ability_learn_2.c) | `0x201500` | `Player`, `SuccessAbilityList` |
| [`success_ability_learn_3.c`](../../src/game/success/success_ability_learn_3.c) | `0x201C1C` | `SuccessAbilityList` |
| [`success_auto_boost.c`](../../src/game/success/success_auto_boost.c) | `0x201F30` | `SuccessAutoBoost`, `SuccessBoostMenu`, `SuccessParam`, `Player`, `SuccessGamble` |
| [`success_boost_menu.c`](../../src/game/success/success_boost_menu.c) | `0x2088F0` | `SuccessBoostMenu`, `SuccessGamble`, `SuccessBoost` |
| [`success_gamble.c`](../../src/game/success/success_gamble.c) | `0x20D50C` | `SuccessGamble`, `SuccessBoostMenu` |
| [`success_boost.c`](../../src/game/success/success_boost.c) | `0x20F2C4` | `SuccessBoostMenu`, `SuccessBoost` |
| [`success_boost_steps.c`](../../src/game/success/success_boost_steps.c) | `0x211CCC` | `SuccessBoostMenu`, `SuccessPrologue` |
| [`success_prologue.c`](../../src/game/success/success_prologue.c) | `0x2123C4` | `SuccessPrologue`, `SuccessAssessmentPage`, `Screen` |
| [`success_love_page.c`](../../src/game/success/success_love_page.c) | `0x214050` | `SuccessLovePage`, `SuccessAssessmentPage` |
| [`success_love_page_2.c`](../../src/game/success/success_love_page_2.c) | `0x214C60` | `SuccessLovePage` |
| [`success_place_menu_2.c`](../../src/game/success/success_place_menu_2.c) | `0x215104` | `SuccessPlaceMenu`, `Popup`, `SuccessSaveTask`, `SuccessQuitTask` |
| [`success_place_menu.c`](../../src/game/success/success_place_menu.c) | `0x216144` | `SuccessPlaceMenu`, `NameScreen` |
| [`success_order_board.c`](../../src/game/success/success_order_board.c) | `0x2181C0` | `SuccessOrderBoard`, `NameScreen` |
| [`success_match_review.c`](../../src/game/success/success_match_review.c) | `0x2188C0` | `SuccessMatchReview`, `SuccessOrderBoard`, `SuccessVersus` |
| [`success_versus_2.c`](../../src/game/success/success_versus_2.c) | `0x21B568` | `SuccessVersus` |
| [`success_versus.c`](../../src/game/success/success_versus.c) | `0x21C4F8` | `SuccessShop`, `SuccessVersus`, `Math` |
| [`success_shop.c`](../../src/game/success/success_shop.c) | `0x21FB4C` | `SuccessShop`, `SuccessStart`, `SuccessItem` |
| [`success_start.c`](../../src/game/success/success_start.c) | `0x223404` | `SuccessStart` |
| [`success_mates.c`](../../src/game/success/success_mates.c) | `0x224BD0` | `SuccessMates`, `Success`, `SuccessMate`, `PackedPlayer`, `Rand` |
| [`training_card.c`](../../src/game/success/training_card.c) | `0x226668` | `TrainingCard` |
| [`training_cards.c`](../../src/game/success/training_cards.c) | `0x2273C0` | `TrainingCards`, `SuccessBackground`, `Screen`, `Math` |
| [`success_state.c`](../../src/game/success/success_state.c) | `0x22B3A8` | `Success` |
| [`success_state_init.c`](../../src/game/success/success_state_init.c) | `0x22B43C` | - |
| [`success_match_task.c`](../../src/game/success/success_match_task.c) | `0x773B00` | `SuccessMatchTask`, `MatchTask` |

## life

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`life_match_teams.c`](../../src/game/life/life_match_teams.c) | `0x3FCE7C` | `SeasonOptions`, `KeyboardText`, `OptionList`, `SeasonOptionBits`, `LifeTypePanel` |
| [`life_zone_chart.c`](../../src/game/life/life_zone_chart.c) | `0x400B98` | `LifeZoneChart`, `LifeAgent` |
| [`life_contract_offers.c`](../../src/game/life/life_contract_offers.c) | `0x4012FC` | `Contract`, `LifeOffer` |
| [`life_contract_offers_init.c`](../../src/game/life/life_contract_offers_init.c) | `0x401750` | `Contract` |
| [`life_advantage_panel.c`](../../src/game/life/life_advantage_panel.c) | `0x401774` | `LifeAdvantagePanel`, `PanelPictureList`, `LifeHandPanel`, `PanelPictureIter`, `PanelPictureChunk` |
| [`life_birth_date_picker.c`](../../src/game/life/life_birth_date_picker.c) | `0x4038EC` | `LifeBirthDatePicker`, `ChangeArrow`, `LifeBackdrop`, `LifeStoryPicture`, `NumberSpinner` |
| [`life_pitch_chart.c`](../../src/game/life/life_pitch_chart.c) | `0x404C78` | `LifePitchChart` |
| [`life_practice_menu_list.c`](../../src/game/life/life_practice_menu_list.c) | `0x405DF8` | `LifePracticeList`, `DrillList`, `ComposedPictureHolder`, `DrillChunk`, `LifeAbility` |
| [`life_practice_panel.c`](../../src/game/life/life_practice_panel.c) | `0x4073FC` | `LifePracticePanel`, `PitchBarHolder`, `GradeIconHolder`, `AbilityRow`, `AbilityExp` |
| [`life_practice_panel_init.c`](../../src/game/life/life_practice_panel_init.c) | `0x408BA8` | `LifePracticePanel` |
| [`life_school_panel.c`](../../src/game/life/life_school_panel.c) | `0x408BE8` | `LifeSchoolPanel`, `LifeCar` |
| [`life_portrait_frame.c`](../../src/game/life/life_portrait_frame.c) | `0x40942C` | `LifeCutIn`, `LifePortraitFrame`, `LifeText`, `LifeConditionGauge` |
| [`life_condition_gauge.c`](../../src/game/life/life_condition_gauge.c) | `0x409C40` | `LifeCalendar`, `LifeRosterWork`, `LifeMove`, `LifeConditionGauge`, `LifeDayWork` |
| [`life_stats_table.c`](../../src/game/life/life_stats_table.c) | `0x40B230` | `LifeStatsTable`, `LifeStatsKind`, `LifeStatsGrid`, `LifeCareerCard` |
| [`life_career_card.c`](../../src/game/life/life_career_card.c) | `0x40B9B0` | `LifeCareerCard`, `TeamCellHolder`, `Season` |
| [`life_past_player_options.c`](../../src/game/life/life_past_player_options.c) | `0x40D2AC` | `LifePastPlayerOptions` |
| [`life_past_player_options_init.c`](../../src/game/life/life_past_player_options_init.c) | `0x40D870` | `LifePastPlayerOptions` |
| [`life_ability_menu.c`](../../src/game/life/life_ability_menu.c) | `0x40D888` | `LifeAbilityMenu`, `AbilityPlate`, `AbilityExp`, `Player` |
| [`life_ability_history_menu.c`](../../src/game/life/life_ability_history_menu.c) | `0x410E10` | `LifeAbilityHistoryMenu`, `LifeRetirement` |
| [`life_skill_menu.c`](../../src/game/life/life_skill_menu.c) | `0x412324` | `LifeSkillMenu`, `LifeSkillGrid`, `Math` |
| [`life_real_player_menu.c`](../../src/game/life/life_real_player_menu.c) | `0x413ED8` | `LifeRealPlayerMenu`, `LifeBabyNameMenu`, `LifePracticeMenu` |
| [`life_album_menu.c`](../../src/game/life/life_album_menu.c) | `0x415F60` | `LifeAlbumMenu`, `LifeCareerCardHolder`, `LifePlayerBoxHolder`, `LifePracticeListHolder`, `LifePracticeMenu` |
| [`life_real_player_menu_init.c`](../../src/game/life/life_real_player_menu_init.c) | `0x417960` | `LifeRealPlayerMenu` |
| [`life_past_player_menu.c`](../../src/game/life/life_past_player_menu.c) | `0x417998` | `LifePastPlayerMenu`, `LifeCareerFrameHolder`, `LifeAlbumMenu` |
| [`life_keep_career_menu.c`](../../src/game/life/life_keep_career_menu.c) | `0x41893C` | `LifeKeepCareerMenu` |
| [`life_career_roll.c`](../../src/game/life/life_career_roll.c) | `0x419B5C` | `LifeCareerRoll`, `LifeHistoryLine` |
| [`life_talk_screen.c`](../../src/game/life/life_talk_screen.c) | `0x41AB04` | `LifeTalkScreen`, `LifeNamePlateHolder`, `LifeStepStack`, `LifeStoryPictureHolder`, `LifeBackdropHolder` |
| [`life_family_menu.c`](../../src/game/life/life_family_menu.c) | `0x41D990` | `LifeFamilyMenu`, `LifeFamilyCardHolder`, `LifeFacePickerHolder`, `LifeDateFrameHolder`, `PackedDate` |
| [`life_marriage_menu.c`](../../src/game/life/life_marriage_menu.c) | `0x421164` | `LifeMarriageMenu`, `LifeChildrenBoxHolder`, `LifeFamilyMember`, `Math` |
| [`life_family_name_menu.c`](../../src/game/life/life_family_name_menu.c) | `0x4231D8` | `LifeFamilyNameMenu`, `LifeFamilyNameList`, `Text`, `LifeFamilyMenu`, `Sound` |
| [`life_batter_stats_menu.c`](../../src/game/life/life_batter_stats_menu.c) | `0x425B94` | `LifeBatterStatsMenu`, `Vec2`, `LifeBattingStatsMenu` |
| [`life_batting_stats_menu_2.c`](../../src/game/life/life_batting_stats_menu_2.c) | `0x4265A0` | `LifeBattingStatsMenu`, `LifeDayGamesMenu`, `LifeOtherDayGamesMenu`, `LifeDay`, `LifeContactMenu` |
| [`life_contact_menu.c`](../../src/game/life/life_contact_menu.c) | `0x427708` | `LifeContactMenu` |
| [`life_property_menu.c`](../../src/game/life/life_property_menu.c) | `0x427F04` | `LifePropertyMenu`, `LifePropertyFocus`, `LifeText`, `LifePropertyButtons`, `LifeCarsView` |
| [`life_items_menu.c`](../../src/game/life/life_items_menu.c) | `0x42B4B4` | `LifeItemsMenu`, `LifeItemFocus`, `LifeHomeItems`, `LifeItemActions`, `LifeItemSlot` |
| [`life_load_menu.c`](../../src/game/life/life_load_menu.c) | `0x432278` | `LifeLoadMenu`, `LifeSaveCardHolder`, `SeasonSaveReader` |
| [`life_menu.c`](../../src/game/life/life_menu.c) | `0x433024` | `LifeMenu`, `LifeMenuSteps`, `LifeCareerSheetMenu`, `LifeChoiceListHolder`, `LifeNoticeListHolder` |
| [`life_career_sheet_menu.c`](../../src/game/life/life_career_sheet_menu.c) | `0x436204` | `LifeCareerSheetMenu`, `LifeRumorsMenu` |
| [`life_rumors_menu.c`](../../src/game/life/life_rumors_menu.c) | `0x4367F8` | `LifeRumorsMenu`, `Label` |
| [`life_rumors_menu_init.c`](../../src/game/life/life_rumors_menu_init.c) | `0x437210` | `LifeRumorsMenu` |
| [`life_history_menu.c`](../../src/game/life/life_history_menu.c) | `0x43722C` | `LifeHistoryMenu`, `LifeProfileMenu` |
| [`life_profile_menu.c`](../../src/game/life/life_profile_menu.c) | `0x438388` | `LifeProfileMenu`, `LifeGoalsMenu`, `LifeProfileSheetHolder`, `LifeProfileFrameHolder`, `LifeCareer` |
| [`life_goals_menu.c`](../../src/game/life/life_goals_menu.c) | `0x439CE4` | `LifeDayChangeScreen`, `LifeNightTalkScreen`, `LifeFadedTalkScreen`, `LifeGoalsMenu`, `LifeStatus` |
| [`life_created_player_menu.c`](../../src/game/life/life_created_player_menu.c) | `0x43B2F4` | `LifeCreatedPlayerMenu`, `LifePasswordMenu`, `PasswordGridHolder`, `Math`, `LifePitcherStatsMenu` |
| [`life_pitcher_stats_menu.c`](../../src/game/life/life_pitcher_stats_menu.c) | `0x43CF8C` | `LifePitcherStatsMenu`, `LifePitchingStatsMenu` |
| [`life_pitching_stats_menu_2.c`](../../src/game/life/life_pitching_stats_menu_2.c) | `0x43D86C` | `LifePitchingStatsMenu`, `LifeLooksEditor` |
| [`life_player_sheet_menu.c`](../../src/game/life/life_player_sheet_menu.c) | `0x43E4E8` | `LifePlayerSheetMenu`, `LifePanelList`, `LifePanelChunk`, `Math`, `ShopItem` |
| [`life_playoff_menus.c`](../../src/game/life/life_playoff_menus.c) | `0x441EA0` | `LifePlayoffOtherDayMenu`, `LifePlayoffSkipMenu`, `LifeTeamStatsMenu`, `LifeRankingsMenu`, `LifePlayoffDayMenu` |
| [`life_records_menu.c`](../../src/game/life/life_records_menu.c) | `0x442644` | `LifeRecordsMenu`, `Math` |
| [`life_save_menu.c`](../../src/game/life/life_save_menu.c) | `0x4435E0` | `LifeSaveMenu`, `LifeTitlesMenu`, `LifeRecordBookMenu`, `Text` |
| [`life_save_menu_init.c`](../../src/game/life/life_save_menu_init.c) | `0x445758` | `LifeSaveMenu` |
| [`life_calendar_and_name_menus.c`](../../src/game/life/life_calendar_and_name_menus.c) | `0x4457B0` | `LifeCalendarMenu`, `LifePlayerNameMenu` |
| [`life_shop_menu.c`](../../src/game/life/life_shop_menu.c) | `0x446370` | `LifeShop`, `LifeShopIconList`, `LifeShopItemList`, `NumberTextList`, `LifeShopCarList` |
| [`life_skip_days_screen.c`](../../src/game/life/life_skip_days_screen.c) | `0x44E770` | `LifeSkipDaysScreen`, `LifeDayFlags`, `LifeDay`, `LifeSeason` |
| [`life_options_menu_2.c`](../../src/game/life/life_options_menu_2.c) | `0x44E980` | `LifeOptionsMenu`, `LifeSeason`, `SND` |
| [`life_phone_menu.c`](../../src/game/life/life_phone_menu.c) | `0x4542EC` | `LifePhoneMenu`, `LifeTeamSelectMenu` |
| [`life_team_select_menu.c`](../../src/game/life/life_team_select_menu.c) | `0x454B68` | `LifeTeamSelectMenu`, `LifeVoiceMenu` |
| [`life_talk_stage.c`](../../src/game/life/life_talk_stage.c) | `0x45568C` | `LifeDraftPanel`, `LifeTalkStage`, `LifePreMatchMenu`, `LifeOrderMenu`, `LifeMatchResult` |
| [`life_cut_in_panel.c`](../../src/game/life/life_cut_in_panel.c) | `0x457650` | `LifeCutInPanel`, `LifeCutInHolder` |
| [`life_talk_choice.c`](../../src/game/life/life_talk_choice.c) | `0x457A1C` | `LifeTalkChoice`, `LifeContact`, `LifeOffer`, `LifeTalk`, `Life` |
| [`life_speech_window.c`](../../src/game/life/life_speech_window.c) | `0x458414` | `LifeSpeechWindow`, `SpeechWindow` |
| [`life_offer_panel.c`](../../src/game/life/life_offer_panel.c) | `0x458590` | `LifeOfferPanel`, `LifeDraftNews`, `LifeTalkContractCall`, `LifeOffer`, `LifeSeason` |
| [`life_offer_init.c`](../../src/game/life/life_offer_init.c) | `0x459888` | `LifeOffer` |
| [`life_talk_call_1.c`](../../src/game/life/life_talk_call_1.c) | `0x459894` | `LifeTalkFriendCall`, `LifeTalkCall` |
| [`life_talk_call_2.c`](../../src/game/life/life_talk_call_2.c) | `0x45B7E0` | `LifeItemList`, `LifeContact`, `LifeTalkGirlCall`, `LifeTalkOtherCall`, `LifeTalkComputerCall` |
| [`life_club_offers_panel.c`](../../src/game/life/life_club_offers_panel.c) | `0x45DF60` | `LifeClubOfferRowList`, `LifeClubOffersPanel`, `LifeClubOfferRowIter`, `SeasonMessage`, `LifeDay` |
| [`life_day_flags_init.c`](../../src/game/life/life_day_flags_init.c) | `0x45FD04` | `LifeDayFlags` |
| [`life_choice_panel.c`](../../src/game/life/life_choice_panel.c) | `0x45FD20` | `LifeMessageQueue`, `LifeChoicePanel`, `LifeGrowthPanel`, `SeasonMessageExtraList`, `LifeAbilityExp` |
| [`life_store_panel.c`](../../src/game/life/life_store_panel.c) | `0x460B18` | `LifeStorePanel`, `LifeStoreItemList`, `LifeStoreItemListNode`, `LifeStoreItemListIter`, `LabelHolder` |
| [`life_mood_panel.c`](../../src/game/life/life_mood_panel.c) | `0x462A08` | `LifeMoodPanel`, `LifeItemIconHolder`, `LifeEmptyPanel`, `LabelHolder`, `LifeSeason` |
| [`life_new_teammates_panel.c`](../../src/game/life/life_new_teammates_panel.c) | `0x4633E8` | `LifeNewTeammatesPanel`, `LifeTeammateList`, `LifeTeammateListNode`, `LifeTeammateListIter`, `TradeMove` |
| [`life_talk_match.c`](../../src/game/life/life_talk_match.c) | `0x46474C` | `LifeTalk`, `LifeDayFlags`, `LifeStats`, `LifeDifficulty` |
| [`life_talk_day.c`](../../src/game/life/life_talk_day.c) | `0x46A4A4` | `LifeTalk`, `Roster`, `LifeContact` |
| [`life_talk_night.c`](../../src/game/life/life_talk_night.c) | `0x46E694` | `LifeDayFlags`, `LifeTalk`, `LifeMatch` |
| [`life_talk_hobby.c`](../../src/game/life/life_talk_hobby.c) | `0x47271C` | `LifeTalk`, `LifeHobby` |
| [`life_news.c`](../../src/game/life/life_news.c) | `0x475B40` | `LifeNews`, `LifeWildCardBlocks`, `LifeDivisionWinnerBlocks`, `LifeDivisionWinnerList`, `LifeWildCardList` |
| [`life_news_init.c`](../../src/game/life/life_news_init.c) | `0x477F28` | `LifeNews` |
| [`life_news_lists.c`](../../src/game/life/life_news_lists.c) | `0x477F8C` | `LifeDivisionWinnerList`, `LifeWildCardList`, `LifeWildCardBlocks`, `LifeDivisionWinnerBlocks` |
| [`life_talk_free_day.c`](../../src/game/life/life_talk_free_day.c) | `0x478254` | `LifeTalk`, `LifePerson`, `LifeContact`, `Math` |
| [`life_talk_morning.c`](../../src/game/life/life_talk_morning.c) | `0x47B354` | `LifeAwardLineList`, `LifeDayFlags`, `LifeTalk` |
| [`life_used_items_panel.c`](../../src/game/life/life_used_items_panel.c) | `0x47BB60` | `LifeItemList`, `LifeUsedItemsPanel`, `LifeColorPanel`, `LifeTutorialPanel`, `Math` |
| [`life_tutorial_panel.c`](../../src/game/life/life_tutorial_panel.c) | `0x47C534` | `LifeBlankPanel`, `LifeTutorialPanel` |
| [`life_club_offer_row_2.c`](../../src/game/life/life_club_offer_row_2.c) | `0x47C9C0` | `LifeClubOfferRow`, `LifeFamilyPanel`, `LifeClubOffer`, `TeamLogo`, `LifeFamilyCard` |
| [`life_family_card.c`](../../src/game/life/life_family_card.c) | `0x47D4FC` | `LifeFamilyCard`, `LifeFamilyDate` |
| [`life_children_box.c`](../../src/game/life/life_children_box.c) | `0x47E368` | `LifeChildrenBox` |
| [`life_baby.c`](../../src/game/life/life_baby.c) | `0x47E98C` | `LifeFacePicker`, `Life` |
| [`life_day_scenes.c`](../../src/game/life/life_day_scenes.c) | `0x47F3C8` | `LifeCareerStart`, `LifeDayEnd`, `LifeDayStart` |
| [`life_form_panel.c`](../../src/game/life/life_form_panel.c) | `0x47F914` | `LifeFormPanel`, `LifeFormGroupList`, `LifeFormList`, `PanelPictureList`, `LifeForm` |
| [`life_contact_book.c`](../../src/game/life/life_contact_book.c) | `0x4825D8` | `LifeContactBook`, `LifeContactStore`, `PanelPictureList`, `LifeContactPanel` |
| [`life_contact_panel.c`](../../src/game/life/life_contact_panel.c) | `0x483F34` | `LifeContactPanel`, `LifeContactGroup`, `LifeContactTabList`, `LifeContactSteps`, `LifeContactTab` |
| [`life_people.c`](../../src/game/life/life_people.c) | `0x4866B0` | `LifeGirl`, `LifeMatchSetup`, `LifeRoster`, `LifeContact`, `LifeContactRow` |
| [`life_growth_extra.c`](../../src/game/life/life_growth_extra.c) | `0x489DF0` | `LifeGrowth`, `PanelPictureList` |
| [`life_growth_chart.c`](../../src/game/life/life_growth_chart.c) | `0x48A084` | `LifeGrowthChart`, `LifeDayExp`, `ROW`, `LifeGrowthArrow` |
| [`life_history.c`](../../src/game/life/life_history.c) | `0x48C878` | `Life`, `LifeHobbyPanel`, `LifeHistoryLine`, `LifeHelpText`, `LifeHistory` |
| [`life_hobby.c`](../../src/game/life/life_hobby.c) | `0x48E4A8` | `LifeHobby` |
| [`life_choice_list.c`](../../src/game/life/life_choice_list.c) | `0x490FB4` | `LifeModeTools`, `LifeChoiceList`, `LifeHouse`, `LifeChoiceEntryList`, `LifeChoiceEntryListNode` |
| [`life_item.c`](../../src/game/life/life_item.c) | `0x493A1C` | `LifeItemIcon`, `LifeItem`, `LifeEquipment`, `LifeHome`, `Math` |
| [`life_command_bar.c`](../../src/game/life/life_command_bar.c) | `0x494C68` | `LifeCommandBar`, `PaletteCycler`, `LifePlayerBox` |
| [`life_player_box.c`](../../src/game/life/life_player_box.c) | `0x4958E4` | `LifeGaugeHolder`, `FormIconHolder`, `PlayerPlateHolder`, `LifePlayerBox`, `LifeMode` |
| [`life_player_data.c`](../../src/game/life/life_player_data.c) | `0x4966E8` | `LifePastFile`, `LifePlayerData`, `LifeMode`, `LifeStats`, `LifeGameTime` |
| [`life_save_names_init.c`](../../src/game/life/life_save_names_init.c) | `0x498544` | - |
| [`life_place_picture_2.c`](../../src/game/life/life_place_picture_2.c) | `0x49856C` | `LifePastCheck`, `LifeCareerCheck`, `Life`, `SeasonSaveLoader`, `FileList` |
| [`life_scene_queue.c`](../../src/game/life/life_scene_queue.c) | `0x498B98` | `LifeSceneQueue`, `Life`, `SceneList`, `SceneInfo` |
| [`life_place_picture.c`](../../src/game/life/life_place_picture.c) | `0x498FA8` | `LifePlacePicture` |
| [`life_day_plan.c`](../../src/game/life/life_day_plan.c) | `0x4992B4` | `LifeSeason`, `LifeMoneyBox`, `NumberRollHolder`, `LifeDayPlan` |
| [`life_prize_row.c`](../../src/game/life/life_prize_row.c) | `0x49A564` | `LifePrizeRow` |
| [`life_year_row.c`](../../src/game/life/life_year_row.c) | `0x49AAC0` | `LifeYearRow`, `LifePortrait` |
| [`life_portrait.c`](../../src/game/life/life_portrait.c) | `0x49B120` | `LifePortrait`, `LifePortraitSteps`, `LifeProfileSheet` |
| [`life_profile_sheet.c`](../../src/game/life/life_profile_sheet.c) | `0x49BCB4` | `LifeProfileSheet`, `LifeTraitRowHolder`, `LifeYearRowHolder`, `LifePrizeRowHolder`, `LifeClubIconsHolder` |
| [`life_profile_frame.c`](../../src/game/life/life_profile_frame.c) | `0x49D3B8` | `LifeProfileFrame` |
| [`life_trait_row.c`](../../src/game/life/life_trait_row.c) | `0x49E20C` | `LifeTraitRow` |
| [`life_origin_box.c`](../../src/game/life/life_origin_box.c) | `0x49E7C0` | `LifeOriginBox` |
| [`life_club_icons.c`](../../src/game/life/life_club_icons.c) | `0x49EBE0` | `LifeClubIcons`, `LifeMatchExp` |
| [`life_match_exp.c`](../../src/game/life/life_match_exp.c) | `0x49EFB0` | `LifeMatchExp` |
| [`life_career.c`](../../src/game/life/life_career.c) | `0x4A0E54` | `Life`, `LifeShop`, `LifeStats` |
| [`life_career_2.c`](../../src/game/life/life_career_2.c) | `0x4A5508` | `Life`, `LifeDayFlags`, `LifeGrowth`, `LifeMoveRules`, `LifeMove` |
| [`life_growth.c`](../../src/game/life/life_growth.c) | `0x4A974C` | `LifeGrowth` |
| [`life_rank.c`](../../src/game/life/life_rank.c) | `0x4AAB44` | `LifeRank` |
| [`life_creation.c`](../../src/game/life/life_creation.c) | `0x4AB914` | `LifeCreation` |
| [`life_stat_readers.c`](../../src/game/life/life_stat_readers.c) | `0x4AF170` | `LifeStats`, `Life`, `PlayerNumberList`, `LifeDayFlags`, `Math` |
| [`life_team_state_init.c`](../../src/game/life/life_team_state_init.c) | `0x4B98F0` | `LifeTeamState` |
| [`life_player.c`](../../src/game/life/life_player.c) | `0x4B98FC` | `Life`, `LifeStats`, `LifeGrowth`, `LifeGrowthLimits`, `LifeTeamState` |
| [`life_matchups.c`](../../src/game/life/life_matchups.c) | `0x4BC808` | `LifeStats`, `IdList`, `LifeMatchup`, `Life`, `LifeStatsTable` |
| [`life_matchups_init.c`](../../src/game/life/life_matchups_init.c) | `0x4BD2E4` | `LifeMatchups` |
| [`life_contact_plate.c`](../../src/game/life/life_contact_plate.c) | `0x4BD37C` | `LifeContactPlate`, `LifeStatsGrid` |
| [`life_day_advance.c`](../../src/game/life/life_day_advance.c) | `0x4BD70C` | `LifeDayAdvance`, `LifeNightfall` |
| [`life_notice_list_2.c`](../../src/game/life/life_notice_list_2.c) | `0x4BDBC0` | `LifeNoticeEntryListNode`, `LifeNoticeEntryList`, `LifeNoticeEntryListIter`, `LifeNoticeList`, `LifeNotice` |
| [`life_amount_input.c`](../../src/game/life/life_amount_input.c) | `0x4BE6FC` | `LifeAmountInput`, `Math` |
| [`life_position_panel.c`](../../src/game/life/life_position_panel.c) | `0x4BF7EC` | `LifeRivalMaker`, `Life` |
| [`life_input_panel.c`](../../src/game/life/life_input_panel.c) | `0x4BFC14` | `LifeInputPanel`, `LifeFace`, `LifePositionPanel`, `LifeOpeningMovie`, `LifeItem` |
| [`life_practice_gains.c`](../../src/game/life/life_practice_gains.c) | `0x4C11A0` | `LifePractice` |
| [`life_practice_list.c`](../../src/game/life/life_practice_list.c) | `0x4C1238` | `LifePractice`, `LifePracticeList` |
| [`life_retirement_scene.c`](../../src/game/life/life_retirement_scene.c) | `0x4C2C58` | `LifeItemList`, `LifeRetirementScene`, `LifeRest`, `LifeStatsTitle`, `Life` |
| [`life_team_role.c`](../../src/game/life/life_team_role.c) | `0x4C4620` | `PlayerScoreList`, `Life`, `LifeSaveCard`, `LifeStatLine`, `Math` |
| [`life_save_card.c`](../../src/game/life/life_save_card.c) | `0x4C6068` | `LifeSaveCard` |
| [`life_start_days.c`](../../src/game/life/life_start_days.c) | `0x4C7964` | `LifePlan`, `Life` |
| [`life_practice.c`](../../src/game/life/life_practice.c) | `0x4C81E4` | `LifePractice`, `Math`, `LifeItem` |
| [`life_shop.c`](../../src/game/life/life_shop.c) | `0x4C9148` | `LifeShop`, `LifeShopItemList` |
| [`life_shop_cars.c`](../../src/game/life/life_shop_cars.c) | `0x4CC068` | `LifeShop`, `LifeDayGames` |
| [`life_skin_panel.c`](../../src/game/life/life_skin_panel.c) | `0x4CC544` | `LifeSkinPanel`, `LifeDaySimulator`, `LifeDayGames`, `DaySimulator`, `Math` |
| [`life_ability_plate.c`](../../src/game/life/life_ability_plate.c) | `0x4CE374` | `LifeAbilityPlate`, `Math` |
| [`life_stats_list.c`](../../src/game/life/life_stats_list.c) | `0x4CEDF8` | `LifeStatsSectionList`, `LifeStatsList`, `Math`, `IdList` |
| [`life_stats_grid.c`](../../src/game/life/life_stats_grid.c) | `0x4CFD88` | `LifeStatsGrid`, `LifeStatLine`, `LifeStatsIconList`, `LifeStatsClubList`, `ColumnWidthList` |
| [`life_stats.c`](../../src/game/life/life_stats.c) | `0x4D4AAC` | `LifeDifficulty`, `LifeStats`, `LifeStreaks`, `Life`, `Math` |
| [`life_stats_cells.c`](../../src/game/life/life_stats_cells.c) | `0x4D6674` | `LifeStatsCells`, `LifeStatsGrid`, `LifeStatsPanel` |
| [`life_stats_panel.c`](../../src/game/life/life_stats_panel.c) | `0x4D7CF8` | `LifeStatsPanel`, `LifeStatsGrid` |
| [`life_goal.c`](../../src/game/life/life_goal.c) | `0x4D846C` | `LifeSettings`, `LifeGoal`, `LifeTalkFace`, `LifeGoalLine`, `LifeGoalEntry` |
| [`life_start_menu.c`](../../src/game/life/life_start_menu.c) | `0x4DAFBC` | `LifeStartMenu`, `LifeStatsGrid`, `LifeGoalEntry`, `Sound` |
| [`life_trait_panel.c`](../../src/game/life/life_trait_panel.c) | `0x4DC3B8` | `LifeTrade`, `LifeTextFrame`, `LifeInjury`, `LifeMoveRules`, `LifeMood` |
| [`life_trait_panel_2.c`](../../src/game/life/life_trait_panel_2.c) | `0x4DD838` | `LifeGauge`, `LifeTraitPanel` |
| [`life_trait_panel_3.c`](../../src/game/life/life_trait_panel_3.c) | `0x4DD938` | `LifeTraitPanel` |
| [`player_plate.c`](../../src/game/life/player_plate.c) | `0x4DEF20` | `PlayerPlate`, `LifeData`, `PlayerPlateInfo`, `SeasonOptions`, `Player` |

## league

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`league_team_menus.c`](../../src/game/league/league_team_menus.c) | `0x3880E8` | `LeagueTeamMenu`, `LeagueTeamSelectMenu`, `LeagueChampionScreen`, `LeagueBattingOrderMenu`, `LeagueSaveScreen` |
| [`league_flow.c`](../../src/game/league/league_flow.c) | `0x38C804` | `LeagueRoundList`, `LeagueSetup`, `LeagueStartMenu`, `LeaguePlayoffScreen`, `LeagueModeTools` |
| [`league_injury_screen.c`](../../src/game/league/league_injury_screen.c) | `0x392800` | `LeagueInjuryScreen`, `LeagueInjuryList`, `MatchPlayerRecordList`, `MatchPlayerRecordCache`, `Condition` |
| [`league_info_menu.c`](../../src/game/league/league_info_menu.c) | `0x393EA4` | `LeagueInfoMenu`, `LeagueMainMenu`, `League`, `TabbedRowList`, `StatsRowList` |
| [`league_main_menu.c`](../../src/game/league/league_main_menu.c) | `0x395A84` | `LeagueMainMenu`, `League` |
| [`league_main_menu_2.c`](../../src/game/league/league_main_menu_2.c) | `0x3974B8` | `LeagueMode`, `LeagueMatchCard`, `LeagueMainMatchCard`, `LeagueSave`, `League` |
| [`league_match_card.c`](../../src/game/league/league_match_card.c) | `0x398330` | `LeagueNumberInput`, `League`, `LeagueScheduleMatchCard`, `LeagueOptionsMenu`, `LeagueMainMatchCard` |
| [`league_options_menu.c`](../../src/game/league/league_options_menu.c) | `0x39999C` | `LeagueOptionsMenu`, `SideOptions`, `LeaguePlayoff`, `InjuryRules`, `LeagueGameMode` |
| [`league_playoff_menu.c`](../../src/game/league/league_playoff_menu.c) | `0x39E82C` | `LeaguePlayoffMenu`, `Math`, `LeagueGame` |
| [`league_rank_board.c`](../../src/game/league/league_rank_board.c) | `0x3A05EC` | `LeagueRankRow`, `LeagueRankBoard`, `LeagueRankRowStore`, `LeagueRankRowList`, `LeagueRankRowChunk` |
| [`league_stats_menu.c`](../../src/game/league/league_stats_menu.c) | `0x3A139C` | `LeagueStatsMenu`, `TeamIdStore`, `League`, `TeamIdListIter`, `TeamIdList` |
| [`league_table_cells.c`](../../src/game/league/league_table_cells.c) | `0x3A308C` | `LeagueTableCell`, `LeagueTableMenu`, `LeagueTableNumberCell`, `LeagueTableGapCell`, `LeagueTableRecordCell` |
| [`league_table_header.c`](../../src/game/league/league_table_header.c) | `0x3A416C` | `LeagueTableHeader` |
| [`league_head_to_head_menu.c`](../../src/game/league/league_head_to_head_menu.c) | `0x3A467C` | `LeagueHeadToHeadMenu`, `LeagueTableRowHead` |
| [`league_mode_standings_menu.c`](../../src/game/league/league_mode_standings_menu.c) | `0x3A5004` | `LeagueModeStandingsMenu`, `LeagueTeamStatsMenu` |
| [`league_team_figures_menu.c`](../../src/game/league/league_team_figures_menu.c) | `0x3A5868` | `LeagueTeamFiguresMenu`, `LeagueMatchEnd`, `LeagueMatchResult`, `LeagueDayResultMenu`, `TeamFigureStore` |
| [`league_starters_panel.c`](../../src/game/league/league_starters_panel.c) | `0x3A736C` | `LeagueStartersPanel`, `Math` |
| [`league_schedule_menu.c`](../../src/game/league/league_schedule_menu.c) | `0x3A7DAC` | `LeagueScheduleMenu`, `LeagueScheduleRow`, `LeagueScheduleRowList` |
| [`league_schedule.c`](../../src/game/league/league_schedule.c) | `0x3A94E0` | `League`, `LeaguePairList`, `LeagueScheduleMenu`, `TeamList`, `LeagueSchedule` |
| [`league_schedule_2.c`](../../src/game/league/league_schedule_2.c) | `0x3AC104` | `League` |
| [`league_setup_menu.c`](../../src/game/league/league_setup_menu.c) | `0x3AC2F4` | `LeagueSetupMenu`, `LeagueSettings`, `LeagueSetupOption`, `LeagueNumberInput` |
| [`league_team_entry_menu.c`](../../src/game/league/league_team_entry_menu.c) | `0x3AE400` | `LeagueTeam`, `League`, `LeagueSetupOption`, `Condition`, `Player` |
| [`league_team_entry_menu_2.c`](../../src/game/league/league_team_entry_menu_2.c) | `0x3AF6B4` | `LeagueTeamEntryMenu`, `LeagueTeamCard`, `TeamGrid` |
| [`league_team_name_menu.c`](../../src/game/league/league_team_name_menu.c) | `0x3B1054` | `LeagueTeamNameMenu`, `LeagueTeamNamePlate`, `LeagueTeamPicker` |
| [`league_team_cards.c`](../../src/game/league/league_team_cards.c) | `0x3B2E20` | `LeagueTeamCards` |
| [`league_team_entry_menu_5.c`](../../src/game/league/league_team_entry_menu_5.c) | `0x3B31E8` | `LeagueTeam`, `LeagueTeamBests`, `LeagueMatchList`, `LeagueTeamCards`, `LeagueMatchCardStore` |
| [`league_start_window.c`](../../src/game/league/league_start_window.c) | `0x3B4724` | `LeagueSave`, `LeagueStartWindow`, `TeamRecord`, `SeasonFeats`, `LeagueSaveData` |

## season

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`season_tuning.c`](../../src/game/season/season_tuning.c) | `0x5762D4` | `SeasonTuning` |
| [`condition_and_rotation.c`](../../src/game/season/condition_and_rotation.c) | `0x57C428` | `ModeMatch`, `LineupFiller`, `Match`, `PaletteWindow`, `Roster` |
| [`condition_and_rotation_2.c`](../../src/game/season/condition_and_rotation_2.c) | `0x57D69C` | `PlayerValue`, `StarterScoreList`, `AbilityScoreList`, `PlayerSlotMap`, `AbilitySet` |
| [`injuries_and_player_worth.c`](../../src/game/season/injuries_and_player_worth.c) | `0x583B5C` | `PlayerWorth`, `Condition`, `Injury`, `PlayerValue`, `MatchPlayerRecordCache` |
| [`player_search.c`](../../src/game/season/player_search.c) | `0x58801C` | `PlayerSearch`, `SeasonFeats`, `SearchConditionList`, `Math`, `SearchConditionListIter` |
| [`performance_score.c`](../../src/game/season/performance_score.c) | `0x58F4FC` | `PlayerTable`, `Roster`, `PerformanceScore`, `LeagueBests`, `Player` |
| [`majors_picker.c`](../../src/game/season/majors_picker.c) | `0x595D28` | `MajorsPicker`, `Roster`, `PlayerSearchResultList` |
| [`search_session_and_feats.c`](../../src/game/season/search_session_and_feats.c) | `0x5A06E0` | `SearchSession`, `SearchRowPictureList`, `SearchRowNumberList`, `SearchRowGradeList`, `SearchResultRow` |
| [`game_mode_parts.c`](../../src/game/season/game_mode_parts.c) | `0x5A3DEC` | `GameModeParts`, `Random`, `Roster` |
| [`season_feats.c`](../../src/game/season/season_feats.c) | `0x5A3FF4` | `Player`, `SeasonStats`, `SeasonFeats`, `SeasonPitching`, `EarnedPoints` |
| [`player_pool_shared.c`](../../src/game/season/player_pool_shared.c) | `0x5A6148` | `PlayerPool` |
| [`team_news.c`](../../src/game/season/team_news.c) | `0x5A6190` | `CleanupList`, `TeamNews`, `SpeechBalloon`, `ModeFormations` |
| [`player_stat_records.c`](../../src/game/season/player_stat_records.c) | `0x5A8C00` | `Player`, `SeasonStats`, `SeasonPitching`, `SeasonFielding`, `StatKind` |
| [`roster_plan.c`](../../src/game/season/roster_plan.c) | `0x5B1840` | `RosterPlan`, `CandidateList`, `TabList`, `ConditionPool`, `TabPanel` |
| [`condition_pool_init.c`](../../src/game/season/condition_pool_init.c) | `0x5B8634` | `ConditionMap` |
| [`condition_pool.c`](../../src/game/season/condition_pool.c) | `0x5B8698` | `ConditionPool`, `DriftingTeamMark`, `ConditionMap` |
| [`team_score_list.c`](../../src/game/season/team_score_list.c) | `0x5BB9C8` | `TeamRecord`, `TeamRanking`, `TeamScoreList`, `TeamName`, `PlayerTable` |
| [`team_score_list_2.c`](../../src/game/season/team_score_list_2.c) | `0x5BE358` | `TeamFigure`, `TeamFigureRow`, `TeamRecord`, `Team` |
| [`team_score_list_3.c`](../../src/game/season/team_score_list_3.c) | `0x5BE6D0` | `TirednessRules`, `TeamFigureRow`, `TeamFigureList`, `Player`, `TeamFigureStore` |
| [`tiredness_rules.c`](../../src/game/season/tiredness_rules.c) | `0x5BF4F0` | `Math`, `TirednessRules` |
| [`condition.c`](../../src/game/season/condition.c) | `0x5C133C` | `Condition` |
| [`decline.c`](../../src/game/season/decline.c) | `0x5C2864` | `AllStarGroupPlayers`, `AllStarGroupMap`, `Decline`, `DeclineTraitCheck`, `AllStarTeamPanel` |
| [`all_star_data.c`](../../src/game/season/all_star_data.c) | `0x5C645C` | `AllStar`, `AskingSalaryBase`, `AllStarPlayer`, `AskingSalary` |
| [`salary_by_performance_init.c`](../../src/game/season/salary_by_performance_init.c) | `0x5C6C00` | `AskingSalary` |
| [`contract.c`](../../src/game/season/contract.c) | `0x5C6D04` | `Contract`, `ContractRenewalTask`, `AskingSalary`, `RosterCheck` |
| [`free_agent_market.c`](../../src/game/season/free_agent_market.c) | `0x5C9C80` | `FreeAgentMarket`, `BracketSegment`, `FreeAgentTree`, `FreeAgentMap`, `RosterRowIter` |
| [`all_star.c`](../../src/game/season/all_star.c) | `0x5CC69C` | `AllStarPicker`, `AllStarPositionIter`, `AllStarPositionStore`, `AllStar`, `AllStarPositionList` |
| [`awards.c`](../../src/game/season/awards.c) | `0x5CE86C` | `MonthlyAward`, `AwardScore`, `Awards`, `WeeklyAward`, `WeeklyCandidate` |
| [`contract_offers.c`](../../src/game/season/contract_offers.c) | `0x5D1604` | `PostseasonResultBanner`, `OfferRowList`, `ContractRenewal`, `TraitRule`, `PlayerOffers` |
| [`roster_work.c`](../../src/game/season/roster_work.c) | `0x5D3C20` | `RosterWork`, `TeamIdList`, `Roster`, `Season` |
| [`frame_budget.c`](../../src/game/season/frame_budget.c) | `0x5D4B68` | `FrameBudget`, `Season` |
| [`season_dates.c`](../../src/game/season/season_dates.c) | `0x5D4D5C` | `Season`, `Calendar` |
| [`day_work.c`](../../src/game/season/day_work.c) | `0x5D85B8` | `DayWork`, `ModeData`, `Season`, `DayAdvance`, `DayAdvanceLong` |
| [`draft_prospects.c`](../../src/game/season/draft_prospects.c) | `0x5E10F4` | `InsertPanel`, `Draft`, `InsertHost`, `LevelTask`, `InsertList` |
| [`all_star_votes_panel.c`](../../src/game/season/all_star_votes_panel.c) | `0x5E3664` | `AllStarVotesPanel`, `ScriptCmd`, `ScriptValue`, `ScriptCompare` |
| [`script_commands.c`](../../src/game/season/script_commands.c) | `0x5E4200` | `ScriptCmd`, `Script`, `SpeechWindow`, `ScriptCmp`, `ScriptChoiceList` |
| [`script.c`](../../src/game/season/script.c) | `0x5E6384` | `Script`, `FilledRosterPanel`, `Season`, `DayTasks` |
| [`message_queue.c`](../../src/game/season/message_queue.c) | `0x5E792C` | `MessageQueue`, `SpeechFileList`, `SeasonMessageList`, `SpeechFileListNode`, `FreeAgentSigningsPanel` |
| [`season_save.c`](../../src/game/season/season_save.c) | `0x5F1088` | `SeasonSaveReader`, `WinterFreeAgents`, `PlayerMover`, `SlotMap`, `SlotTree` |
| [`match_roster.c`](../../src/game/season/match_roster.c) | `0x5F5B9C` | `ByteMap`, `LastSeason`, `MatchRoster`, `MatchEntryList`, `SeasonOptions` |
| [`club_setup.c`](../../src/game/season/club_setup.c) | `0x5FC0EC` | `Season`, `Schedule`, `DeclineTrait`, `Ability`, `Travel` |
| [`player_generator.c`](../../src/game/season/player_generator.c) | `0x5FF6E0` | `PlayerGenerator`, `DayAdvance`, `Season`, `Draft`, `SeasonOptions` |
| [`season_controls.c`](../../src/game/season/season_controls.c) | `0x604F98` | `StandingsTable`, `SeasonOptions`, `Lineup`, `Season` |
| [`schedule_maker_2.c`](../../src/game/season/schedule_maker_2.c) | `0x607580` | `ScheduleMaker`, `GameList`, `LeaderList`, `Season`, `SeasonMatch` |
| [`salary_by_value_init.c`](../../src/game/season/salary_by_value_init.c) | `0x60C988` | `Contract` |
| [`roster_and_period_stats.c`](../../src/game/season/roster_and_period_stats.c) | `0x60CA80` | `Postseason`, `MonthStats`, `WeekStats`, `SeasonMode`, `LastSeason` |
| [`postseason_and_records.c`](../../src/game/season/postseason_and_records.c) | `0x613AC0` | `BracketScreen`, `Postseason`, `Bracket`, `TieList`, `BracketMoveIter` |
| [`postseason_and_records_2.c`](../../src/game/season/postseason_and_records_2.c) | `0x61A9A0` | `Record`, `Roster`, `Standings`, `RecordRankMap`, `FreeIdList` |
| [`retirement.c`](../../src/game/season/retirement.c) | `0x621490` | `Retirement` |
| [`schedule.c`](../../src/game/season/schedule.c) | `0x622850` | `ClubSet`, `Schedule`, `ClubTeamMap`, `GameBlockList`, `SeasonAwardEntry` |
| [`season_setup_and_calendar.c`](../../src/game/season/season_setup_and_calendar.c) | `0x629328` | `Season`, `AllStar`, `Contract`, `Player`, `Schedule` |
| [`day_simulator.c`](../../src/game/season/day_simulator.c) | `0x62E2C0` | `Season`, `DaySimulator`, `RosterCheck`, `SortTable`, `SeasonDatePanel` |
| [`trade.c`](../../src/game/season/trade.c) | `0x631BC4` | `TeamHistory`, `CpuTrade`, `TradeOffer`, `Trade`, `TeamStats` |
| [`season_data_base.c`](../../src/game/season/season_data_base.c) | `0x63ABA8` | `SeasonDataBase`, `ImportPlaceList`, `ImportRotationMap`, `ArrangeImport`, `ImportRotationTree` |
| [`season_cheer.c`](../../src/game/season/season_cheer.c) | `0x63D7F4` | `SeasonCheer`, `RenewalPlayerList` |
| [`season_mode_data.c`](../../src/game/season/season_mode_data.c) | `0x63E528` | `SeasonCalendar`, `DayWork`, `SeasonModeData`, `RenewalPlayerList`, `SeasonRosterWork` |
| [`draft_scouting_text.c`](../../src/game/season/draft_scouting_text.c) | `0x677A30` | `DraftScoutingText`, `PlayerSkillReport` |
| [`season_messages.c`](../../src/game/season/season_messages.c) | `0x67F580` | `SeasonMessages`, `SeasonPreviousYearFinance`, `SeasonMessage`, `Season` |
| [`expansion_roster_lists.c`](../../src/game/season/expansion_roster_lists.c) | `0x683AB8` | `ExpansionPositionList`, `ExpansionCountryList`, `ExpansionGradeList`, `Growth`, `SeasonExpansionRoster` |
| [`growth_defaults_init.c`](../../src/game/season/growth_defaults_init.c) | `0x685400` | `Growth` |
| [`team_growth_sources.c`](../../src/game/season/team_growth_sources.c) | `0x6867B0` | `GrowthIndexList`, `OldPlayerTree`, `BackupMatchRoster`, `OldPlayerMap`, `SeasonSaveCard` |
| [`team_growth_sources_init.c`](../../src/game/season/team_growth_sources_init.c) | `0x6895DC` | `TeamGrowthSources` |
| [`team_growth.c`](../../src/game/season/team_growth.c) | `0x689648` | `TeamGrowth`, `GrowthDetailRowList`, `GrowthDetailPanel`, `GrowthRowGroupList`, `PitchResultMap` |
| [`season_mode_tools.c`](../../src/game/season/season_mode_tools.c) | `0x690194` | `SeasonModeTools`, `SeasonHelpRow`, `ExpansionTeams`, `Season`, `SeasonTeamFilter` |
| [`season_mode_task.c`](../../src/game/season/season_mode_task.c) | `0x6966CC` | `SeasonModeTask`, `OfficeGameWeather`, `SeasonUserGameTime`, `Math`, `Season` |
| [`season_scenes.c`](../../src/game/season/season_scenes.c) | `0x697144` | `Finance`, `SeasonSceneQueue`, `SeasonMatch`, `SeasonSceneFiles`, `Season` |
| [`finance_display.c`](../../src/game/season/finance_display.c) | `0x6984A0` | `FinanceDisplay` |
| [`finance_display_2.c`](../../src/game/season/finance_display_2.c) | `0x698C6C` | `Finance` |
| [`season_match_bonus.c`](../../src/game/season/season_match_bonus.c) | `0x699E74` | `SeasonMatchBonusManager`, `PostMatchIncome`, `Finance`, `FinanceReportPage`, `FinanceReportTitle` |
| [`season_match_bonus_2.c`](../../src/game/season/season_match_bonus_2.c) | `0x69B08C` | `SeasonMatchBonus`, `SeasonTravelDayAdvance`, `SeasonMatchBonusMap`, `PostMatchIncome` |
| [`season_team_setup.c`](../../src/game/season/season_team_setup.c) | `0x69D844` | `SeasonTeamSetupList`, `SeasonSetup`, `SeasonTeamSetupSort`, `Season`, `OptionRow` |
| [`options_row.c`](../../src/game/season/options_row.c) | `0x69F64C` | `OptionsRow`, `OptionRow`, `OptionsMenu` |
| [`season_match_bonus_init.c`](../../src/game/season/season_match_bonus_init.c) | `0x69FDB8` | - |
| [`season_practice_model.c`](../../src/game/season/season_practice_model.c) | `0x69FE0C` | `SeasonPracticeModel`, `SeasonPracticeUniform`, `SeasonMatch`, `SeasonRegularMatch`, `PracticeBallHolder` |
| [`season_practice_data.c`](../../src/game/season/season_practice_data.c) | `0x6A9628` | `SeasonPracticeManager`, `SeasonPracticeFreeList`, `SeasonPractice`, `SeasonPracticeRecordMap`, `SeasonPracticeRecord` |
| [`season_practice_views.c`](../../src/game/season/season_practice_views.c) | `0x6B1C8C` | `SeasonPracticeView`, `PLACE`, `SeasonPracticeMotion`, `SeasonPractice` |
| [`season_practice_men.c`](../../src/game/season/season_practice_men.c) | `0x6B29A0` | `SeasonPracticeMen`, `SeasonPracticeMan`, `SeasonPractice` |
| [`season_practice.c`](../../src/game/season/season_practice.c) | `0x6BE1F0` | `SeasonPracticeArrow`, `SeasonPractice`, `GrowthIndexList`, `Friendship` |
| [`season_practice_2.c`](../../src/game/season/season_practice_2.c) | `0x6BE8C0` | `SeasonRegisterList`, `SeasonRegisterRoster`, `TeamHistoryEntry`, `SeasonRegisterEntry`, `SeasonRosterManager` |
| [`arrange_export_task.c`](../../src/game/season/arrange_export_task.c) | `0x6CC6F8` | `ArrangeExportTask`, `ArrangeExportMap`, `SeasonTeamDetails`, `ExportKeptMap`, `ArrangeExportTree` |
| [`season_work_data.c`](../../src/game/season/season_work_data.c) | `0x6D2550` | `SeasonWork`, `Season`, `SeasonPlayerTables`, `SeasonAlternateSystemMenu` |

## season/menu

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`season_player_edit_select_menu.c`](../../src/game/season/menu/season_player_edit_select_menu.c) | `0x54B5C8` | `SeasonPlayerEditSelectMenu`, `SeasonPlayerEdit`, `Menu`, `Math` |
| [`season_uniform_number_menu.c`](../../src/game/season/menu/season_uniform_number_menu.c) | `0x54C4FC` | `SeasonUniformNumberMenu`, `Math`, `HeadToHeadMenu` |
| [`season_commemoration_room_menu.c`](../../src/game/season/menu/season_commemoration_room_menu.c) | `0x550678` | `SeasonCommemorationRoomMenu`, `Math` |
| [`season_player_edit.c`](../../src/game/season/menu/season_player_edit.c) | `0x551AD4` | `PlayerEditMap`, `SeasonPlayerEdit`, `SearchCategoryMenu`, `AbilitySearchMenu`, `PlayerSearch` |
| [`ability_search_menu.c`](../../src/game/season/menu/ability_search_menu.c) | `0x553C64` | `AbilitySearchMenu`, `PlayerSearch` |
| [`team_player_stats_menu.c`](../../src/game/season/menu/team_player_stats_menu.c) | `0x555664` | `TeamPlayerStatsMenu`, `Math` |
| [`player_rankings_menu.c`](../../src/game/season/menu/player_rankings_menu.c) | `0x556A7C` | `PlayerRankingsMenu`, `PresetPlayerRankingsMenu` |
| [`league_records_menu.c`](../../src/game/season/menu/league_records_menu.c) | `0x5583C0` | `LeagueRecordsMenu`, `SeasonPlayerSearchMenu`, `Math`, `PlayerSearch` |
| [`season_player_search_menu.c`](../../src/game/season/menu/season_player_search_menu.c) | `0x55AEFC` | `SeasonPlayerSearchMenu`, `ArrangeSearchMenu`, `Math`, `PlayerSearchRangeList` |
| [`season_name_search_menu.c`](../../src/game/season/menu/season_name_search_menu.c) | `0x55C88C` | `SeasonNameSearchMenu` |
| [`player_search_results_menu.c`](../../src/game/season/menu/player_search_results_menu.c) | `0x55CACC` | `PlayerSearchResultsMenu` |
| [`season_awards_menu_2.c`](../../src/game/season/menu/season_awards_menu_2.c) | `0x55D210` | `SeasonAwardsMenu`, `AwardEntry`, `SeasonPlayerRecord` |
| [`season_leaders_menu.c`](../../src/game/season/menu/season_leaders_menu.c) | `0x55E5EC` | `SeasonLeadersMenu`, `SeasonRecordBookMenu` |
| [`season_record_book_menu.c`](../../src/game/season/menu/season_record_book_menu.c) | `0x560100` | `SeasonRecordBookMenu`, `Math` |
| [`career_record_book_menu.c`](../../src/game/season/menu/career_record_book_menu.c) | `0x562604` | `CareerRecordBookMenu`, `Math` |
| [`year_stats_menu.c`](../../src/game/season/menu/year_stats_menu.c) | `0x5652F0` | `YearStatsMenu`, `SeasonPlayerVoiceMenu`, `SeasonPlayerNameMenu`, `SeasonSceneConfig`, `SeasonSceneRecord` |
| [`season_standings_menu.c`](../../src/game/season/menu/season_standings_menu.c) | `0x568384` | `SeasonStandingsMenu` |
| [`season_team_stats_menu.c`](../../src/game/season/menu/season_team_stats_menu.c) | `0x56A988` | `SeasonTeamStatsMenu` |
| [`season_team_history_menu.c`](../../src/game/season/menu/season_team_history_menu.c) | `0x56D284` | `SeasonTeamHistoryMenu` |
| [`season_roster_news_menu.c`](../../src/game/season/menu/season_roster_news_menu.c) | `0x56E380` | `SeasonRosterNewsMenu`, `Math` |
| [`season_team_voice_menu.c`](../../src/game/season/menu/season_team_voice_menu.c) | `0x56F2D4` | `SeasonLayout`, `SeasonTeamVoiceMenu`, `NumberText`, `Season` |
| [`weekly_awards_menu.c`](../../src/game/season/menu/weekly_awards_menu.c) | `0x5701AC` | `WeeklyAwardsMenu` |
| [`player_search_menu.c`](../../src/game/season/menu/player_search_menu.c) | `0x59DE14` | `PlayerSearchRangeList`, `SeasonNumberSpinner`, `PlayerSearchMenu` |
| [`season_team_picker.c`](../../src/game/season/menu/season_team_picker.c) | `0x5B9CFC` | `SeasonTeamPicker`, `TeamPlayerScrollList`, `RosterIdList`, `PlayerRowHolder`, `SeasonTeamWordmark` |
| [`shared_screens.c`](../../src/game/season/menu/shared_screens.c) | `0x5D9DF4` | `PlayoffSkipMenu`, `TalkScreen`, `IntList`, `AllStarVoteMenu`, `DayGamesMenu` |
| [`calendar_menu.c`](../../src/game/season/menu/calendar_menu.c) | `0x5DE4B4` | `CalendarMenu` |
| [`skip_days_menu.c`](../../src/game/season/menu/skip_days_menu.c) | `0x5DF5A0` | `SkipDaysMenu`, `Draft`, `SeasonCelebrationScreen`, `IntList`, `RosterPlan` |
| [`season_arrange_save_menu.c`](../../src/game/season/menu/season_arrange_save_menu.c) | `0x63FD30` | `SeasonArrangeSaveMenu`, `SeasonAwardEntry`, `YesNoWindowHolder` |
| [`renewal_menu.c`](../../src/game/season/menu/renewal_menu.c) | `0x640C70` | `RenewalMenu`, `RenewalRowStorage`, `RenewalContractList`, `OfferDialog`, `SeasonAwardEntry` |
| [`custom_league_menu.c`](../../src/game/season/menu/custom_league_menu.c) | `0x642514` | `CustomLeagueMenu`, `CustomLeague`, `SeasonSetup`, `SeasonAwardEntry`, `Math` |
| [`draft_prospect_menu.c`](../../src/game/season/menu/draft_prospect_menu.c) | `0x64433C` | `DraftProspectMenu`, `DraftMenu`, `SeasonAwardEntry`, `Math` |
| [`draft_menu.c`](../../src/game/season/menu/draft_menu.c) | `0x646588` | `DraftMenu`, `DraftBoard`, `DraftRosterSummaryMenu` |
| [`draft_roster_summary_menu.c`](../../src/game/season/menu/draft_roster_summary_menu.c) | `0x647600` | `DraftRosterSummaryMenu`, `DreamDraftResultsMenu`, `SeasonEnding` |
| [`season_ending.c`](../../src/game/season/menu/season_ending.c) | `0x648348` | `SeasonEnding`, `SeasonEndingPostseasonHolder`, `SeasonEndingAwardsHolder`, `SeasonEndingLeadersHolder`, `SeasonEndingShadeHolder` |
| [`season_intro_2.c`](../../src/game/season/menu/season_intro_2.c) | `0x649DB4` | `SeasonIntro`, `SeasonArrangeExportMenu`, `SeasonAlternateSystemMenu`, `SeasonEndingDivisionHolder`, `SeasonExportSlotMenu` |
| [`expansion_menu.c`](../../src/game/season/menu/expansion_menu.c) | `0x64AF68` | `ExpansionMenu`, `SeasonSetup`, `Uniform` |
| [`season_growth_menu.c`](../../src/game/season/menu/season_growth_menu.c) | `0x64C04C` | `SeasonGrowthMenu`, `RosterEventReviewMenu` |
| [`free_agent_menu.c`](../../src/game/season/menu/free_agent_menu.c) | `0x64C914` | `FreeAgentMenu`, `RosterEventReviewMenu`, `SeasonSigningMenu`, `RosterRowList`, `PlayerSearch` |
| [`season_options_menu.c`](../../src/game/season/menu/season_options_menu.c) | `0x64F41C` | `SeasonOptions`, `SeasonOptionsMenu`, `SeasonOptionsRowHolder`, `SeasonOptionsTabHolder`, `OptionRow` |
| [`season_match_entry_menu.c`](../../src/game/season/menu/season_match_entry_menu.c) | `0x6528C4` | `SeasonMatchEntryMenu`, `SeasonMatchEntryBaseMenu` |
| [`season_growth_review_menu.c`](../../src/game/season/menu/season_growth_review_menu.c) | `0x652E20` | `GrowthReviewMap`, `SeasonGrowthReviewMenu`, `GrowthResultList`, `GrowthReviewQuadHolder`, `GrowthReviewTeamPanelHolder` |
| [`season_help_menu.c`](../../src/game/season/menu/season_help_menu.c) | `0x654EA8` | `SeasonNoticeCodeList`, `SeasonHelpMenu`, `SeasonNoticeMenu` |
| [`season_continue_menu.c`](../../src/game/season/menu/season_continue_menu.c) | `0x65564C` | `SeasonContinueMenu`, `SeasonAlternateSystemMenu` |
| [`office_menu.c`](../../src/game/season/menu/office_menu.c) | `0x6561BC` | `OfficeMenu`, `OfficeActions`, `OfficeDivisionStandings`, `OfficeCalendarActionIcons` |
| [`season_map_menu.c`](../../src/game/season/menu/season_map_menu.c) | `0x658024` | `SeasonMapMenu`, `TravelMap` |
| [`season_mode_entry_menu.c`](../../src/game/season/menu/season_mode_entry_menu.c) | `0x658474` | `SeasonModeEntryMenu`, `SeasonSetup` |
| [`season_expansion_choice_menu.c`](../../src/game/season/menu/season_expansion_choice_menu.c) | `0x6587C8` | `SeasonExpansionChoiceMenu` |
| [`monthly_results_menu.c`](../../src/game/season/menu/monthly_results_menu.c) | `0x659188` | `MonthlyResultsMenu` |
| [`season_travel_map.c`](../../src/game/season/menu/season_travel_map.c) | `0x659C98` | `SeasonTravelMap`, `TravelMap` |
| [`season_setup_options_menu.c`](../../src/game/season/menu/season_setup_options_menu.c) | `0x65A128` | `SeasonSetupOptionsMenu` |
| [`season_start_continue_menu.c`](../../src/game/season/menu/season_start_continue_menu.c) | `0x65A4A8` | `SeasonStartContinueMenu` |
| [`season_intro_movie_menu.c`](../../src/game/season/menu/season_intro_movie_menu.c) | `0x65A5F8` | `SeasonIntroMovieMenu` |
| [`season_setup_search_menus.c`](../../src/game/season/menu/season_setup_search_menus.c) | `0x65AAA4` | `SeasonSetupPlayerSearchMenu`, `SeasonSetupSearchResultsMenu`, `SeasonSetupAbilitySearchMenu`, `SeasonSetupNameSearchMenu` |
| [`season_created_player_menu.c`](../../src/game/season/menu/season_created_player_menu.c) | `0x65AF4C` | `SeasonCreatedPlayerMenu`, `SeasonRegisterPanel`, `SeasonSetupCreatedPlayerMenu`, `SeasonRegisterHeader`, `Math` |
| [`season_points_screen.c`](../../src/game/season/menu/season_points_screen.c) | `0x65C15C` | `SeasonPointsScreen` |
| [`release_menu.c`](../../src/game/season/menu/release_menu.c) | `0x65C344` | `ReleaseMenu`, `ReleaseList` |
| [`season_search_results_menu.c`](../../src/game/season/menu/season_search_results_menu.c) | `0x65D2F4` | `SeasonSearchResultsMenu`, `TradePlayer` |
| [`season_roster_move_menu.c`](../../src/game/season/menu/season_roster_move_menu.c) | `0x65D50C` | `SeasonTurnMenu`, `SeasonTabbedReportMenu`, `SeasonBracketEntryMenu`, `SeasonBracketBaseMenu`, `SeasonMessagePanelHolder` |
| [`season_match_points_menu.c`](../../src/game/season/menu/season_match_points_menu.c) | `0x65ECA4` | `SeasonMatchPointsMenu`, `PointsTotalHolder` |
| [`season_field_view_menu.c`](../../src/game/season/menu/season_field_view_menu.c) | `0x65F51C` | `SeasonFieldViewMenu`, `SeasonRosterCheckMenu`, `SeasonSetupFinishMenu`, `SeasonFieldViewStatusHolder`, `SeasonFieldViewOptionsHolder` |
| [`team_reports_menu.c`](../../src/game/season/menu/team_reports_menu.c) | `0x661F38` | `TeamReportsMenu` |
| [`season_system_menu.c`](../../src/game/season/menu/season_system_menu.c) | `0x6628F8` | `SeasonSystemMenu` |
| [`season_start_menu.c`](../../src/game/season/menu/season_start_menu.c) | `0x6637D0` | `SeasonStartMenu`, `CampSiteMenu`, `SeasonShop`, `ArrangeExport`, `SeasonFieldMenu` |
| [`dream_draft_menu_2.c`](../../src/game/season/menu/dream_draft_menu_2.c) | `0x666884` | `DreamDraftMenu`, `DreamDraftTeam`, `SeasonSetup`, `SeasonReadyMenu` |
| [`season_setup_menu.c`](../../src/game/season/menu/season_setup_menu.c) | `0x66A14C` | `SeasonSetupMenu`, `SeasonSetup`, `TeamEntryMenu` |
| [`team_entry_menu.c`](../../src/game/season/menu/team_entry_menu.c) | `0x66AD6C` | `TeamEntryMenu`, `DEL`, `TeamGrid`, `SeasonTeamSetupMenu` |
| [`season_team_setup_menu.c`](../../src/game/season/menu/season_team_setup_menu.c) | `0x66C540` | `SeasonTeamSetupMenu`, `DEL`, `SeasonTeamSelection` |
| [`trade_proposal_menu.c`](../../src/game/season/menu/trade_proposal_menu.c) | `0x66D984` | `TradeProposalMenu`, `IncomingTradeMenu`, `OutgoingTradeMenu`, `SeasonTradeState`, `DEL` |
| [`trade_player_menu.c`](../../src/game/season/menu/trade_player_menu.c) | `0x6707D4` | `TradePlayerMenu`, `DEL`, `TradeTeamMenu` |
| [`trade_team_menu.c`](../../src/game/season/menu/trade_team_menu.c) | `0x6712CC` | `TradeTeamMenu`, `DEL`, `SeasonFielderRoleMenu` |
| [`season_lineup_menus.c`](../../src/game/season/menu/season_lineup_menus.c) | `0x67219C` | `PitcherRoleMap`, `LineupSnapshotMap`, `SeasonPitcherConditionList`, `SeasonBattingOrderMenu`, `SeasonSecondOrderMenu` |
| [`season_help_panel.c`](../../src/game/season/menu/season_help_panel.c) | `0x68E9E8` | `SeasonHelpTopicList`, `SeasonHelpRowList`, `SeasonHelpPanel`, `SeasonHelpRowIter`, `HelpText` |
| [`season_own_part_player_list.c`](../../src/game/season/menu/season_own_part_player_list.c) | `0x6CF37C` | `SeasonOwnPartPlayerList` |

## season/ui

| Archivo | Dirección | Funciones sobre |
| --- | --- | --- |
| [`travel_map.c`](../../src/game/season/ui/travel_map.c) | `0xD1544` | `TravelMap`, `ScreenBase`, `SaveJob`, `Screen`, `Quad` |
| [`season_character.c`](../../src/game/season/ui/season_character.c) | `0x53B0EC` | `SeasonMovingCharacter`, `AbilityChoiceList`, `BattedBallTab`, `SeasonPlayerCard`, `SeasonGradeIcon` |
| [`season_moving_character.c`](../../src/game/season/ui/season_moving_character.c) | `0x53C8FC` | `SeasonMovingCharacter`, `Math` |
| [`season_character_4.c`](../../src/game/season/ui/season_character_4.c) | `0x53C9DC` | `TeamRoles`, `PageArrows`, `SeasonPulseEffect`, `SeasonCharacter`, `ButtonIconHolder` |
| [`season_character_2.c`](../../src/game/season/ui/season_character_2.c) | `0x53FD44` | `SeasonCharacter`, `PlayerScoreEntry` |
| [`dream_draft_window.c`](../../src/game/season/ui/dream_draft_window.c) | `0x570D4C` | `DreamDraftWindow` |
| [`season_animated_picture_2.c`](../../src/game/season/ui/season_animated_picture_2.c) | `0x5713B0` | `TimedValue`, `SeasonAnimatedPicture` |
| [`season_animated_picture.c`](../../src/game/season/ui/season_animated_picture.c) | `0x5718C8` | `SeasonAnimatedPicture`, `SeasonHelpSet` |
| [`team_player_stats_list_2.c`](../../src/game/season/ui/team_player_stats_list_2.c) | `0x571AE8` | `SeasonEnergyBar`, `TeamPlayerStatsList` |
| [`team_player_stats_list.c`](../../src/game/season/ui/team_player_stats_list.c) | `0x572120` | `StatsListAttachment`, `TeamPlayerStatsList`, `StatsListDisplay` |
| [`season_echo_effect.c`](../../src/game/season/ui/season_echo_effect.c) | `0x572DA8` | `SeasonEchoEffect`, `MatchTeam`, `MatchRosterBase`, `BattingRecord`, `PitchingRecord` |
| [`season_float_effect.c`](../../src/game/season/ui/season_float_effect.c) | `0x57377C` | `SeasonFloatEffect`, `TimedValue` |
| [`season_float_effect_init.c`](../../src/game/season/ui/season_float_effect_init.c) | `0x573DB0` | `SeasonFloatEffect` |
| [`injury_report_list.c`](../../src/game/season/ui/injury_report_list.c) | `0x573DD0` | `StandingsHelpPrompt`, `ModeTools`, `InjuryReportList` |
| [`injury_report_list_2.c`](../../src/game/season/ui/injury_report_list_2.c) | `0x574040` | `InjuryReportList`, `MatchPlayerRecordCache`, `MatchInjury` |
| [`leader_snapshot.c`](../../src/game/season/ui/leader_snapshot.c) | `0x575228` | `LeaderSnapshot`, `SeasonHelpArrows`, `SeasonHelp` |
| [`roster_event_list.c`](../../src/game/season/ui/roster_event_list.c) | `0x576304` | `RosterEventList`, `Math` |
| [`picture_depth_mask.c`](../../src/game/season/ui/picture_depth_mask.c) | `0x576CD8` | `Picture` |
| [`season_screen_4.c`](../../src/game/season/ui/season_screen_4.c) | `0x576F60` | `SeasonScreen`, `SeasonPictureList`, `SeasonScreenSlotStorage`, `ScreenShade`, `Screen` |
| [`season_message_panel.c`](../../src/game/season/ui/season_message_panel.c) | `0x5786A0` | `SeasonMessagePanel`, `SeasonValueDisplay`, `MonthlyAwardsTabs`, `MonthIcon`, `SeasonMatchNumberGrid` |
| [`award_display.c`](../../src/game/season/ui/award_display.c) | `0x579C54` | `MonthlyAwardDisplay`, `SeasonAnimatedBanner`, `AwardEntry`, `SeasonRosterNameRow`, `SeasonPlayerRecord` |
| [`match_display_counter.c`](../../src/game/season/ui/match_display_counter.c) | `0x57B474` | `MatchDisplayCounter`, `NumberSpinner` |
| [`season_number_spinner.c`](../../src/game/season/ui/season_number_spinner.c) | `0x57B64C` | `SeasonNumberSpinner`, `NumberSpinner` |
| [`team_player_info_list.c`](../../src/game/season/ui/team_player_info_list.c) | `0x585B30` | `PlayerNameCard`, `PlayerPool`, `TeamPlayerInfoList`, `RankingColumn` |
| [`player_ranking_list.c`](../../src/game/season/ui/player_ranking_list.c) | `0x58707C` | `PlayerRankingList`, `Math` |
| [`season_change_gauge.c`](../../src/game/season/ui/season_change_gauge.c) | `0x591BB8` | `SeasonChangeGauge`, `Roster`, `GameMode`, `Position`, `Player` |
| [`season_gauge.c`](../../src/game/season/ui/season_gauge.c) | `0x592DF8` | `SeasonGauge` |
| [`season_spin_effect.c`](../../src/game/season/ui/season_spin_effect.c) | `0x593950` | `SeasonSpinEffect`, `Fader` |
| [`season_spin_effect_constants.c`](../../src/game/season/ui/season_spin_effect_constants.c) | `0x594014` | `SeasonSpinEffect` |
| [`row_widgets.c`](../../src/game/season/ui/row_widgets.c) | `0x594060` | `CellBoxList`, `StandingsCalc`, `CellStrip`, `SeasonStretchEffect`, `CellBox` |
| [`season_stretch_effect_constants.c`](../../src/game/season/ui/season_stretch_effect_constants.c) | `0x595D08` | `SeasonStretchEffect` |
| [`player_search_result_list.c`](../../src/game/season/ui/player_search_result_list.c) | `0x597F40` | `PlayerSearchResultList`, `StatsListAttachment`, `Roster`, `ScrollRangeList` |
| [`search_filter_view.c`](../../src/game/season/ui/search_filter_view.c) | `0x59BC14` | `SearchFilterPictureList`, `SearchFilterNumberList`, `SearchFilterGradeList`, `SearchFilterView`, `SearchFilterGradeListIter` |
| [`search_range_list_constants.c`](../../src/game/season/ui/search_range_list_constants.c) | `0x59F960` | `PlayerSearchMenu` |
| [`player_search_choice_list.c`](../../src/game/season/ui/player_search_choice_list.c) | `0x59F97C` | `SearchChoiceNodeList`, `PlayerSearchChoiceList`, `SearchChoiceNodeListIter` |
| [`search_choice_list_constants.c`](../../src/game/season/ui/search_choice_list_constants.c) | `0x5A06C4` | `PlayerSearchChoiceList` |
| [`speech_balloon.c`](../../src/game/season/ui/speech_balloon.c) | `0x5A7108` | `SpeechBalloon` |
| [`office_balloon.c`](../../src/game/season/ui/office_balloon.c) | `0x5A7490` | `OfficeBalloon`, `OfficeBalloonZoomList` |
| [`stats_row_list.c`](../../src/game/season/ui/stats_row_list.c) | `0x5AF294` | `RowWidgetList`, `CellStripList`, `CellStripListIter`, `StatsListAttachment`, `StatsRowList` |
| [`stats_row_list_2.c`](../../src/game/season/ui/stats_row_list_2.c) | `0x5B0018` | `CellStripList`, `SeasonSlideEffect`, `StatsRowList`, `SeasonOtherSpinEffect`, `Math` |
| [`season_slide_effect.c`](../../src/game/season/ui/season_slide_effect.c) | `0x5B1810` | `SeasonSlideEffect` |
| [`drifting_team_mark.c`](../../src/game/season/ui/drifting_team_mark.c) | `0x5B8AD0` | `DriftingTeamMark`, `Math` |
| [`season_team_cell.c`](../../src/game/season/ui/season_team_cell.c) | `0x5B90B8` | `SeasonTeamCell`, `Math` |
| [`season_team_logo.c`](../../src/game/season/ui/season_team_logo.c) | `0x5B979C` | `SeasonTeamLogo`, `Season`, `Math`, `TeamLogo` |
| [`passing_picture_2.c`](../../src/game/season/ui/passing_picture_2.c) | `0x5BF7AC` | `PassingPicture`, `TradeReportList` |
| [`trade_report_list.c`](../../src/game/season/ui/trade_report_list.c) | `0x5BFF08` | `TradeReportList` |
| [`season_help_window.c`](../../src/game/season/ui/season_help_window.c) | `0x5C0670` | `SeasonHelpWindow`, `HelpTextWindow`, `LifeHelpTextWindow`, `ListCursorHolder`, `ButtonBarHolder` |
| [`weekly_award_row.c`](../../src/game/season/ui/weekly_award_row.c) | `0x5C1738` | `WeeklyAwardRow`, `WeekdayPicture`, `TeamScoreList`, `DeclineBase`, `Decline` |
| [`all_star_row.c`](../../src/game/season/ui/all_star_row.c) | `0x5C4610` | `AllStarRow`, `PlaceNumberHolder` |
| [`all_star_panel.c`](../../src/game/season/ui/all_star_panel.c) | `0x5C5004` | `AllStarRowList`, `AllStarPanel`, `AllStarHeadingHolder`, `AllStarRowListIter` |
| [`all_star_header.c`](../../src/game/season/ui/all_star_header.c) | `0x5C5DB8` | `AllStarHeader`, `AllStarHeading` |
| [`all_star_header_init.c`](../../src/game/season/ui/all_star_header_init.c) | `0x5C6434` | - |
| [`today_parks_panel.c`](../../src/game/season/ui/today_parks_panel.c) | `0x5C94B0` | `TodayParksPanel`, `TodayParkStore`, `TodayParkList`, `TodayParkChunk`, `TodayParkEntry` |
| [`unsigned_players_panel.c`](../../src/game/season/ui/unsigned_players_panel.c) | `0x5E5E4C` | `UnsignedPlayersPanel`, `SeasonMessageExtraList` |
| [`draft_picks_panel.c`](../../src/game/season/ui/draft_picks_panel.c) | `0x5E71E4` | `TalkCalls`, `DraftPicksPanel`, `TalkCall` |
| [`injuries_panel.c`](../../src/game/season/ui/injuries_panel.c) | `0x5E9564` | `InjuriesPanel`, `MonthlyAwardDisplayHolder` |
| [`title_leaders_panel.c`](../../src/game/season/ui/title_leaders_panel.c) | `0x5E9A90` | `TitleLeadersPanel`, `MonthlyAwardPanel`, `MonthlyAwardDisplayHolder`, `DRAW`, `SeasonPicturePanel` |
| [`season_picture_3.c`](../../src/game/season/ui/season_picture_3.c) | `0x5EB2E4` | `SeasonPictureFrame`, `SeasonPicturePanel`, `SeasonPictureLightsHolder`, `SeasonPictureBandHolder`, `DRAW` |
| [`season_picture_4.c`](../../src/game/season/ui/season_picture_4.c) | `0x5EBED8` | `SeasonPictureBand`, `DRAW` |
| [`season_picture_5.c`](../../src/game/season/ui/season_picture_5.c) | `0x5EC5C8` | `SeasonPictureBack`, `SeasonPictureTimes`, `SeasonPictureKind`, `SeasonPictureColors`, `DRAW` |
| [`season_picture_6.c`](../../src/game/season/ui/season_picture_6.c) | `0x5ECD84` | `SeasonPictureLights`, `DRAW`, `SeasonPictureLogo` |
| [`season_picture_7.c`](../../src/game/season/ui/season_picture_7.c) | `0x5ED1A8` | `SeasonPictureLogo`, `DRAW` |
| [`season_picture_init.c`](../../src/game/season/ui/season_picture_init.c) | `0x5ED5CC` | - |
| [`season_picture_2.c`](../../src/game/season/ui/season_picture_2.c) | `0x5ED614` | `SeasonPicture`, `SeasonPictureFigure`, `PaletteWindowHolder`, `TimedValueHolder`, `GrowthReviewTeamPanelHolder` |
| [`season_picture_title.c`](../../src/game/season/ui/season_picture_title.c) | `0x5EE9B4` | `SeasonPictureTitle` |
| [`retired_players_panel.c`](../../src/game/season/ui/retired_players_panel.c) | `0x5EEDD8` | `RetiredPlayersPanel` |
| [`talk_panel_2.c`](../../src/game/season/ui/talk_panel_2.c) | `0x5EF1D4` | `TalkPanel`, `SpeechWindowList`, `SpeechWindows`, `SpeechWindowListIter`, `SpeechWindowListNode` |
| [`trade_panel.c`](../../src/game/season/ui/trade_panel.c) | `0x5F05A0` | `TeamNameHolder`, `TradePanel`, `TalkScreenBase`, `Draft`, `WeeklyAwardPanel` |
| [`game_score_line.c`](../../src/game/season/ui/game_score_line.c) | `0x5F4B5C` | `GameScoreLine` |
| [`day_games_board.c`](../../src/game/season/ui/day_games_board.c) | `0x5F5424` | `DayGamesBoard` |
| [`standings_row.c`](../../src/game/season/ui/standings_row.c) | `0x606440` | `StandingsRow` |
| [`standings_heading.c`](../../src/game/season/ui/standings_heading.c) | `0x60715C` | `StandingsHeading`, `ScheduleMaker` |
| [`bracket_date_panel.c`](../../src/game/season/ui/bracket_date_panel.c) | `0x613658` | `BracketDatePanel` |
| [`calendar_day_grid.c`](../../src/game/season/ui/calendar_day_grid.c) | `0x62227C` | `CalendarDayGrid`, `Schedule`, `SeasonAwardEntry` |
| [`calendar_day_info.c`](../../src/game/season/ui/calendar_day_info.c) | `0x624A04` | `CalendarDayInfo`, `SeasonAwardEntry` |
| [`calendar_month.c`](../../src/game/season/ui/calendar_month.c) | `0x6257A8` | `CalendarMonth`, `CalendarDay`, `SeasonAwardEntry` |
| [`calendar_title.c`](../../src/game/season/ui/calendar_title.c) | `0x6279FC` | `GameList`, `CalendarTitle`, `TeamList`, `ScheduleMaker`, `CalendarEventRow` |
| [`calendar_event_row.c`](../../src/game/season/ui/calendar_event_row.c) | `0x628934` | `CalendarEventRow`, `MonthIconHolder` |
| [`calendar_list.c`](../../src/game/season/ui/calendar_list.c) | `0x628ED0` | `CalendarList`, `SeasonAwardEntry`, `CalendarRowPtr` |
| [`day_games.c`](../../src/game/season/ui/day_games.c) | `0x62DAA4` | `DayGames`, `SeasonAwardEntry` |
| [`bracket_path.c`](../../src/game/season/ui/bracket_path.c) | `0x631758` | `BracketPath`, `SeasonAwardEntry` |
| [`draft_board.c`](../../src/game/season/ui/draft_board.c) | `0x6797B0` | `DreamDraftTeam`, `DraftBoard`, `DraftHelpBox`, `N`, `DEL` |
| [`season_ending_awards_panel.c`](../../src/game/season/ui/season_ending_awards_panel.c) | `0x67A880` | `SeasonEndingAwardsPanel`, `SeasonEndingLeadersPanel`, `DEL` |
| [`season_ending_leaders_panel.c`](../../src/game/season/ui/season_ending_leaders_panel.c) | `0x67B240` | `SeasonEndingLeadersPanel`, `N`, `DEL`, `SeasonEndingPostseasonPanel` |
| [`season_ending_postseason_panel.c`](../../src/game/season/ui/season_ending_postseason_panel.c) | `0x67B73C` | `SeasonEndingPostseasonPanel`, `SeasonEndingDivisionPanel`, `N`, `DEL` |
| [`season_division_panel.c`](../../src/game/season/ui/season_division_panel.c) | `0x67BFFC` | `DayAdvanceFade`, `SeasonInserts`, `SeasonMessageQueue`, `SeasonDayTasks`, `FaderHolder` |
| [`season_advance_button.c`](../../src/game/season/ui/season_advance_button.c) | `0x67D6B8` | `SeasonAdvanceButton`, `N`, `DEL`, `Math` |
| [`season_previous_month_finance.c`](../../src/game/season/ui/season_previous_month_finance.c) | `0x67E884` | `SeasonPreviousMonthFinance`, `FinanceDisplayHolder`, `SeasonNoticeRule`, `N`, `DEL` |
| [`confetti_panel.c`](../../src/game/season/ui/confetti_panel.c) | `0x67EF94` | `ConfettiPanel`, `PaperEffect`, `SeasonMessage`, `N`, `DEL` |
| [`rating_display_base.c`](../../src/game/season/ui/rating_display_base.c) | `0x681000` | `RatingDisplayBase`, `GrowthValuesMap`, `GrowthValuesTree`, `GrowthSource`, `GrowthValues` |
| [`player_rating_display.c`](../../src/game/season/ui/player_rating_display.c) | `0x6826AC` | `PlayerRatingDisplay`, `SeasonExpansionRoster`, `N`, `DEL`, `PlayerGenerator` |
| [`player_move_list.c`](../../src/game/season/ui/player_move_list.c) | `0x68546C` | `DreamDraftPool`, `PlayerMoveList` |
| [`growth_row_group.c`](../../src/game/season/ui/growth_row_group.c) | `0x68D55C` | `GrowthRowGroup`, `GrowthRowList`, `GrowthRow`, `BUILD` |
| [`office_stadium_picture.c`](../../src/game/season/ui/office_stadium_picture.c) | `0x690F64` | `OfficeStadiumPicture` |
| [`office_stadium_picture_init.c`](../../src/game/season/ui/office_stadium_picture_init.c) | `0x6912CC` | `OfficeStadiumPicture` |
| [`office_header.c`](../../src/game/season/ui/office_header.c) | `0x6912E8` | `OfficeHeader`, `Roster`, `OfficeActions` |
| [`office_actions.c`](../../src/game/season/ui/office_actions.c) | `0x6925E0` | `OfficeActions`, `OfficeActionList`, `WindowBoxHolder`, `WindowBox`, `OfficeCalendarActionIcons` |
| [`office_calendar_actions.c`](../../src/game/season/ui/office_calendar_actions.c) | `0x694114` | `OfficeCalendarActionMap`, `OfficeCalendarActionIcons` |
| [`office_division_standings.c`](../../src/game/season/ui/office_division_standings.c) | `0x694E90` | `OfficeStandingsWidgetList`, `OfficeStandingsValueList`, `OfficeDivisionStandings` |
| [`finance_graph_2.c`](../../src/game/season/ui/finance_graph_2.c) | `0x6993A8` | - |
| [`finance_graph.c`](../../src/game/season/ui/finance_graph.c) | `0x699740` | - |
| [`finance_graph_init.c`](../../src/game/season/ui/finance_graph_init.c) | `0x699E58` | `FinanceGraph` |
| [`growth_panel.c`](../../src/game/season/ui/growth_panel.c) | `0x6A0CD8` | `SeasonPostseasonCheck`, `GrowthPanel`, `PlayerRatingDisplayHolder`, `SeasonPlayerTables`, `SeasonBracket` |
| [`bonus_mark_effect.c`](../../src/game/season/ui/bonus_mark_effect.c) | `0x6A2024` | `BonusMarkEffect`, `BonusMarkList`, `Math`, `MatchBonusList` |
| [`match_bonus_list.c`](../../src/game/season/ui/match_bonus_list.c) | `0x6A3348` | `MatchBonusRowList`, `MatchBonusList`, `MatchBonusRowIter`, `BonusLevelFade`, `MatchBonusRow` |
| [`bonus_level_fade.c`](../../src/game/season/ui/bonus_level_fade.c) | `0x6A4250` | `BonusLevelFade` |
| [`season_practice_board.c`](../../src/game/season/ui/season_practice_board.c) | `0x6A4754` | `SeasonPracticeBoard`, `SeasonPracticeEntryList`, `MatchBonusRow`, `SeasonAutoPractice`, `MatchBonusTotal` |
| [`season_practice_pitch_row.c`](../../src/game/season/ui/season_practice_pitch_row.c) | `0x6A8430` | `SeasonPracticePitchRow`, `SeasonPracticeArrowHolder` |
| [`season_practice_kind_grid.c`](../../src/game/season/ui/season_practice_kind_grid.c) | `0x6A87E8` | `SeasonPracticeKindGrid`, `SeasonPracticeLevelIconHolder` |
| [`season_practice_fielder_page.c`](../../src/game/season/ui/season_practice_fielder_page.c) | `0x6AE30C` | `SeasonPracticeFielderPage`, `SeasonPracticeGradeHolder`, `SeasonPracticeRoomPanel`, `SeasonPracticeArrowHolder` |
| [`season_practice_group_row.c`](../../src/game/season/ui/season_practice_group_row.c) | `0x6AF024` | `SeasonPracticeGroupRow`, `SeasonPracticingPanel` |
| [`season_practice_panels.c`](../../src/game/season/ui/season_practice_panels.c) | `0x6AF614` | `SeasonShopRule`, `SeasonShopItem`, `SeasonPracticeScene`, `SeasonPracticingPanel`, `SeasonPracticeGearPanel` |
| [`season_friendship_face.c`](../../src/game/season/ui/season_friendship_face.c) | `0x6B5340` | `SeasonFriendshipFace` |
| [`season_practice_pitcher_page_2.c`](../../src/game/season/ui/season_practice_pitcher_page_2.c) | `0x6B54E4` | `SeasonPracticePitcherPage`, `SeasonPracticeEntry`, `SeasonPracticePitchRowHolder`, `SeasonPracticePitchesPage` |
| [`season_practice_player_card.c`](../../src/game/season/ui/season_practice_player_card.c) | `0x6B6320` | `SeasonPracticeRoster`, `SeasonPracticePlayerCard`, `SeasonPracticeSavedList`, `SeasonPracticePickList`, `SeasonPracticePickIter` |
| [`season_practice_player_list.c`](../../src/game/season/ui/season_practice_player_list.c) | `0x6B9E88` | `SeasonPracticeEntryMap`, `SeasonPracticePlayerRow`, `SeasonPracticeRoster`, `SeasonPracticePickList`, `SeasonPracticePlayerList` |
| [`season_practice_player_list_2.c`](../../src/game/season/ui/season_practice_player_list_2.c) | `0x6BC058` | `SeasonPracticeScrollList`, `SeasonPracticeHeaderIter`, `SeasonPracticeIconSlide`, `SeasonPracticeBallpark`, `SeasonPracticeCamera` |
| [`season_practice_menu.c`](../../src/game/season/ui/season_practice_menu.c) | `0x6BCAE4` | `SeasonPracticeMenu`, `SeasonPracticeIconCell`, `SeasonPracticeIconHolder`, `SeasonPracticeIconSlide`, `Math` |
| [`season_register_page.c`](../../src/game/season/ui/season_register_page.c) | `0x6C08EC` | `SeasonRegisterPage` |
| [`season_register_panel.c`](../../src/game/season/ui/season_register_panel.c) | `0x6C0EC0` | `SeasonRegisterPanel`, `Math`, `SeasonRegisterPage`, `SeasonRegisterEntry`, `ListCursor` |
| [`season_register_panel_init.c`](../../src/game/season/ui/season_register_panel_init.c) | `0x6C2B78` | `SeasonRegisterPanel` |
| [`season_register_panel_destroy.c`](../../src/game/season/ui/season_register_panel_destroy.c) | `0x6C2B94` | - |
| [`season_register_header.c`](../../src/game/season/ui/season_register_header.c) | `0x6C2B9C` | `SeasonRegisterHeader` |
| [`season_release_list.c`](../../src/game/season/ui/season_release_list.c) | `0x6C3748` | `ReleaseList`, `OfferDialog` |
| [`offer_dialog.c`](../../src/game/season/ui/offer_dialog.c) | `0x6C40B0` | `OfferDialog`, `SeasonTradeState` |
| [`season_trade_state.c`](../../src/game/season/ui/season_trade_state.c) | `0x6C5694` | `SeasonTradeState` |
| [`season_shop_row.c`](../../src/game/season/ui/season_shop_row.c) | `0x6C5A78` | `SeasonShopRow`, `SeasonShopItem` |
| [`season_shop_list.c`](../../src/game/season/ui/season_shop_list.c) | `0x6C5E1C` | `Player`, `FieldViews`, `SeasonShopList`, `CareerStats`, `SeasonShopCart` |
| [`roster_panel.c`](../../src/game/season/ui/roster_panel.c) | `0x6CB59C` | `TeamHistory`, `TeamHistoryEntry`, `Finance`, `PositionBadgeHolder`, `RosterPanel` |
| [`season_own_part_panel.c`](../../src/game/season/ui/season_own_part_panel.c) | `0x6CFA78` | `SeasonTrophies`, `SeasonOwnPartPanel`, `SeasonOwnPart`, `Finance`, `Sound` |
| [`season_trophies.c`](../../src/game/season/ui/season_trophies.c) | `0x6D1FF8` | `Finance`, `SeasonTrophies` |
| [`shop_notices.c`](../../src/game/season/ui/shop_notices.c) | `0x6D589C` | `NoticeQueue`, `NoticeMap`, `ShopCardOffer`, `ShopNewCards`, `ShopNotices` |
