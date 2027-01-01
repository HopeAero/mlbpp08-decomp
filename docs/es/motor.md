# Archivos del motor

[English](../engine.md)

El motor es el código propio de `main.dol`, en `src/engine/`, en carpetas por tema. Los nombres son nuestros. Cada archivo conserva el tramo de código que tenía, así que algunos guardan más de un tema: la última columna da los prefijos de las funciones que hay dentro (`Pane` vale por `Pane_Create` y parecidas). Un archivo que termina en `_init.c` solo tiene el inicializador estático del archivo anterior (le pone su marca de tipo). Las funciones sueltas de bibliotecas que estaban en el tramo del motor están en `src/libs/unsorted/`.

## `system`

main, sus estados, módulos, tareas y salida

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `module.c` | `80051474` | `RemoteData`, `ModuleThread`, `ArchiveThread`, `Module` |
| `exit.c` | `800529B0` | `Exit` |
| `boot_screen_task.c` | `80052C44` | `BootScreenTask` |
| `tex_set.c` | `80052DB4` | `TexSet`, `Texture` |
| `module_5.c` | `80053924` | `Gfx`, `Thread` |
| `main.c` | `8005DE5C` | `DirectionalLight`, `AmbientLight`, `LightSlots`, `ListNode`, `Light` |
| `main_state.c` | `8005E4C4` | `MainState`, `Memory` |
| `model_textures.c` | `8005EF40` | `ModelTextures`, `NullTextures`, `DefaultTextures` |
| `task.c` | `80060EF8` | `ModelRender`, `Color` |
| `sound.c` | `8006161C` | `Sound`, `QuatObj` |
| `scene.c` | `80061914` | `Scene`, `KeyTable` |
| `frame_heap.c` | `80061D8C` | `FrameHeap`, `Mtx44`, `TaskStartMessage`, `TaskUpdateMessage`, `TaskKillMessage` |
| `task_5.c` | `800620FC` | `Task`, `TaskNode` |
| `task_init.c` | `8006280C` | inicializador estático |

## `file`

Lectura de disco y datos de archivo

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `disc_queue.c` | `80007360` | `SurfBuilder`, `DiscQueue`, `Node`, `RefObject`, `Surf` |
| `surf.c` | `8000A594` | `Surf` |
| `flip_sprite.c` | `8000AC60` | `FlipSprite`, `UpdateTask` |
| `flip_sprite_2.c` | `8000AE4C` | `FlipSprite`, `DepthClear` |
| `depth_clear.c` | `8000B4E0` | `DepthClear`, `Node` |
| `file_data.c` | `8000BBFC` | `FileData`, `AdditiveShader`, `TextureSwap`, `TextureSetHook`, `Model` |
| `disc_queue_init.c` | `8000DC78` | inicializador estático |

## `scene`

Nodos de escena (árbol 2D y 3D)

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `node.c` | `80011CE8` | `SharedSkin`, `ScreenEffect`, `FrameEffect` |
| `node_2.c` | `800123B0` | - |
| `node_3.c` | `80012488` | - |
| `node_4.c` | `8001258C` | - |
| `node_5.c` | `80012660` | - |
| `node_6.c` | `800127D0` | `Node` |
| `node_init.c` | `80013318` | inicializador estático |
| `node3d_2.c` | `80013940` | `Node3D`, `FileList` |
| `node3d_init.c` | `800155DC` | inicializador estático |

## `model`

Modelos, pieles, sombras, texturas y clases de dibujo

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `projected_shadow_shader.c` | `8000DCA0` | `ProjectedShadowShader` |
| `projected_shadow_shader_init.c` | `8000E18C` | inicializador estático |
| `toon_shader.c` | `8000E198` | `ToonShader` |
| `shadow.c` | `8000EA88` | `Shadow` |
| `loading_sign.c` | `8000F70C` | `LoadingSign`, `Node` |
| `skin_model.c` | `80010DEC` | `Engine`, `SkinModel`, `DeferredFree`, `Clock`, `Motion` |
| `skin_model_init.c` | `80011CDC` | inicializador estático |
| `model_node.c` | `800155E8` | `ModelNode`, `FileData` |
| `model_node_init.c` | `80015DBC` | inicializador estático |
| `texture_set.c` | `80015DC8` | `TextureSet`, `PaletteCopy`, `Palette` |
| `texture_set_link.c` | `80016CDC` | `Link` |
| `texture_set_init.c` | `8001775C` | inicializador estático |
| `texture_table.c` | `80017768` | `TextureTable` |
| `texture_table_init.c` | `80017C48` | inicializador estático |
| `shape.c` | `800580E8` | `Shape`, `Project`, `DiscCheck`, `Display`, `Skin` |
| `display.c` | `8005A588` | `Display` |
| `shape_3.c` | `8005A698` | `Memory`, `Heap` |
| `model_textures_init.c` | `8005F370` | inicializador estático |
| `texture_source.c` | `8005F37C` | `TextureSource` |
| `texture_source_init.c` | `8005F554` | inicializador estático |
| `default_render.c` | `80060ABC` | `DefaultRender` |
| `default_render_init.c` | `80060C54` | inicializador estático |
| `model_render.c` | `80060C60` | `ModelRender` |
| `model_render_init.c` | `80060E78` | inicializador estático |

## `anim`

Movimiento por esqueleto y huesos

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `motion.c` | `8005B294` | `Motion`, `MotionCache`, `BoneTree`, `BoneTable` |
| `motion_init.c` | `8005DD00` | inicializador estático |

## `gfx`

Renderer, estado de GX, cámara, polígonos y estados de dibujo

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `render_state.c` | `80017C54` | `CaptureTexture`, `TextureReplace` |
| `texture_scroll.c` | `800181E4` | `TextureScroll`, `PieceMesh`, `PackFile`, `Node` |
| `mesh_piece.c` | `80018C28` | `MeshPiece`, `MeshVertex` |
| `random.c` | `8001926C` | `Random` |
| `render_state_2.c` | `80019660` | `RenderState` |
| `gfx.c` | `80041780` | `DisplayListBuffer`, `Remote`, `DiscErrorScreen` |
| `file_loader.c` | `80042730` | `FileLoader`, `DiscErrorScreen`, `Gfx` |
| `gfx_2.c` | `8004403C` | `Gfx` |
| `home_menu.c` | `8004C4EC` | `HomeMenu` |
| `home_menu_files.c` | `8004E2C8` | `HomeMenuFiles`, `MtxStack` |
| `nand_file.c` | `8004E934` | `NandFile` |
| `movie.c` | `80050D08` | `Movie`, `MovieView` |
| `polygon_list.c` | `80053CB0` | `Polygon`, `PolygonList` |
| `polygon_list_init.c` | `80054344` | inicializador estático |
| `camera.c` | `80054350` | `Camera`, `PolygonList` |
| `camera_init.c` | `80055614` | inicializador estático |

## `2d`

Paneles 2D: rectángulos, sprites, imágenes, texto, fundidos y animaciones de imagen

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `fade_screen.c` | `80013324` | `FadeScreen`, `EffectNode` |
| `pane.c` | `8001A740` | `Pane`, `Layout` |
| `pane_init.c` | `8001C1B4` | inicializador estático |
| `quad.c` | `8001C1E0` | `Quad` |
| `quad_init.c` | `8001C918` | inicializador estático |
| `mesh_pane.c` | `8001C924` | `MeshPane` |
| `mesh_pane_init.c` | `8001CE40` | inicializador estático |
| `origin_node.c` | `8001CE4C` | `OriginNode` |
| `sprite.c` | `8001CFC4` | `Sprite` |
| `sprite_init.c` | `8001D974` | inicializador estático |
| `picture.c` | `8001D980` | `Picture`, `Layout` |
| `picture_init.c` | `8001F670` | inicializador estático |
| `builtin_text.c` | `8001F67C` | `BuiltinText` |
| `builtin_text_init.c` | `8001FFC8` | inicializador estático |
| `picture_anim.c` | `8001FFD4` | `Sound`, `PictureAnim` |
| `picture_anim_2.c` | `80020654` | `PictureAnim` |
| `picture_group.c` | `80020BF0` | `PictureGroup`, `PaletteAnim`, `Layout` |
| `palette_anim.c` | `80021D74` | `PaletteAnim`, `UpdateTask` |
| `update_task_init.c` | `80022500` | inicializador estático |

## `sound`

Sonido: voces, secuenciador, streams, carga y el director de sonido del partido

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `sound_director.c` | `8002250C` | `TexQuad`, `SoundDirector`, `DrawList`, `SoundLevels`, `DrawListNode` |
| `sound_engine.c` | `8002755C` | `SoundEngine`, `SoundCmd`, `SoundSeq`, `Commentary`, `Sound` |
| `sound_work.c` | `8002B184` | `SoundWork`, `Sound` |
| `sound_heap.c` | `8002B2B4` | `SoundHeap` |
| `sound_heap_init.c` | `8002BA38` | inicializador estático |
| `sound_voice.c` | `8002BB5C` | `SoundChannel`, `SoundEnvelope`, `SoundFx`, `Sound`, `SoundVoice` |
| `sound_sequence.c` | `8002EFC0` | `SoundSeq`, `RemoteSpeaker`, `Sound` |
| `sound_load.c` | `800328CC` | `SoundFile`, `SoundLoad`, `SoundBank` |
| `phrase_stream.c` | `80034CDC` | `PhraseStream` |
| `kss_stream.c` | `8003755C` | `KssStream`, `KssPhrase` |

## `movie`

Reproductor de vídeo THP

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `thp_player.c` | `8003C258` | `THPPlayer` |

## `math`

Matrices, vectores, colores y números al azar

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `math.c` | `80055620` | `Camera`, `Math` |
| `math_2.c` | `80056074` | `Math`, `Color`, `Buttons` |
| `buttons.c` | `80056530` | `Buttons`, `Blowfish`, `AnimKeys` |
| `skin.c` | `80056D6C` | `Skin`, `AnimKeys`, `AnimChannels`, `SkinBase` |
| `mtx.c` | `8005F560` | `Random`, `Angle`, `Vec`, `Mtx` |
| `mtx_2.c` | `8005F984` | `Mtx`, `Mtx44` |
| `mtx_init.c` | `80060A40` | inicializador estático |
| `vec.c` | `800628BC` | `OpeningScreen`, `PairList`, `Vec4` |
| `vec_2.c` | `800631F8` | `Vec`, `Vec4` |
| `colors.c` | `80063ADC` | `Color` |

## `unsorted`

Todavía sin entender bien

| Archivo | Dirección | Funciones que tiene |
| --- | --- | --- |
| `text_8000EA7C.c` | `8000EA7C` | - |
| `text_80010C5C.c` | `80010C5C` | - |
| `text_8001A730.c` | `8001A730` | - |
| `text_80041738.c` | `80041738` | - |
| `text_80053CA4.c` | `80053CA4` | - |
