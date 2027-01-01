# Engine files

[Español](es/motor.md)

The engine is `main.dol`'s own code, in `src/engine/`, in folders by topic. Names are ours. A file keeps the range of code it had, so some hold more than one topic: the last column lists the prefixes of the functions inside (`Pane` stands for `Pane_Create` and similar). A file ending in `_init.c` only holds the static initializer of the file before it (it sets that file's type tag). Isolated library functions that were in the engine range are in `src/libs/unsorted/`.

## `system`

main, its states, modules, tasks and exit

| File | Address | Functions inside |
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
| `task_init.c` | `8006280C` | static initializer |

## `file`

Disc reads and file data

| File | Address | Functions inside |
| --- | --- | --- |
| `disc_queue.c` | `80007360` | `SurfBuilder`, `DiscQueue`, `Node`, `RefObject`, `Surf` |
| `surf.c` | `8000A594` | `Surf` |
| `flip_sprite.c` | `8000AC60` | `FlipSprite`, `UpdateTask` |
| `flip_sprite_2.c` | `8000AE4C` | `FlipSprite`, `DepthClear` |
| `depth_clear.c` | `8000B4E0` | `DepthClear`, `Node` |
| `file_data.c` | `8000BBFC` | `FileData`, `AdditiveShader`, `TextureSwap`, `TextureSetHook`, `Model` |
| `disc_queue_init.c` | `8000DC78` | static initializer |

## `scene`

Scene nodes (2D and 3D tree)

| File | Address | Functions inside |
| --- | --- | --- |
| `node.c` | `80011CE8` | `SharedSkin`, `ScreenEffect`, `FrameEffect` |
| `node_2.c` | `800123B0` | - |
| `node_3.c` | `80012488` | - |
| `node_4.c` | `8001258C` | - |
| `node_5.c` | `80012660` | - |
| `node_6.c` | `800127D0` | `Node` |
| `node_init.c` | `80013318` | static initializer |
| `node3d_2.c` | `80013940` | `Node3D`, `FileList` |
| `node3d_init.c` | `800155DC` | static initializer |

## `model`

Models, skins, shadows, textures and render classes

| File | Address | Functions inside |
| --- | --- | --- |
| `projected_shadow_shader.c` | `8000DCA0` | `ProjectedShadowShader` |
| `projected_shadow_shader_init.c` | `8000E18C` | static initializer |
| `toon_shader.c` | `8000E198` | `ToonShader` |
| `shadow.c` | `8000EA88` | `Shadow` |
| `loading_sign.c` | `8000F70C` | `LoadingSign`, `Node` |
| `skin_model.c` | `80010DEC` | `Engine`, `SkinModel`, `DeferredFree`, `Clock`, `Motion` |
| `skin_model_init.c` | `80011CDC` | static initializer |
| `model_node.c` | `800155E8` | `ModelNode`, `FileData` |
| `model_node_init.c` | `80015DBC` | static initializer |
| `texture_set.c` | `80015DC8` | `TextureSet`, `PaletteCopy`, `Palette` |
| `texture_set_link.c` | `80016CDC` | `Link` |
| `texture_set_init.c` | `8001775C` | static initializer |
| `texture_table.c` | `80017768` | `TextureTable` |
| `texture_table_init.c` | `80017C48` | static initializer |
| `shape.c` | `800580E8` | `Shape`, `Project`, `DiscCheck`, `Display`, `Skin` |
| `display.c` | `8005A588` | `Display` |
| `shape_3.c` | `8005A698` | `Memory`, `Heap` |
| `model_textures_init.c` | `8005F370` | static initializer |
| `texture_source.c` | `8005F37C` | `TextureSource` |
| `texture_source_init.c` | `8005F554` | static initializer |
| `default_render.c` | `80060ABC` | `DefaultRender` |
| `default_render_init.c` | `80060C54` | static initializer |
| `model_render.c` | `80060C60` | `ModelRender` |
| `model_render_init.c` | `80060E78` | static initializer |

## `anim`

Skeletal motion and bones

| File | Address | Functions inside |
| --- | --- | --- |
| `motion.c` | `8005B294` | `Motion`, `MotionCache`, `BoneTree`, `BoneTable` |
| `motion_init.c` | `8005DD00` | static initializer |

## `gfx`

Renderer, GX state, camera, polygons and render states

| File | Address | Functions inside |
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
| `polygon_list_init.c` | `80054344` | static initializer |
| `camera.c` | `80054350` | `Camera`, `PolygonList` |
| `camera_init.c` | `80055614` | static initializer |

## `2d`

2D panes: quads, sprites, pictures, text, fades and picture animations

| File | Address | Functions inside |
| --- | --- | --- |
| `fade_screen.c` | `80013324` | `FadeScreen`, `EffectNode` |
| `pane.c` | `8001A740` | `Pane`, `Layout` |
| `pane_init.c` | `8001C1B4` | static initializer |
| `quad.c` | `8001C1E0` | `Quad` |
| `quad_init.c` | `8001C918` | static initializer |
| `mesh_pane.c` | `8001C924` | `MeshPane` |
| `mesh_pane_init.c` | `8001CE40` | static initializer |
| `origin_node.c` | `8001CE4C` | `OriginNode` |
| `sprite.c` | `8001CFC4` | `Sprite` |
| `sprite_init.c` | `8001D974` | static initializer |
| `picture.c` | `8001D980` | `Picture`, `Layout` |
| `picture_init.c` | `8001F670` | static initializer |
| `builtin_text.c` | `8001F67C` | `BuiltinText` |
| `builtin_text_init.c` | `8001FFC8` | static initializer |
| `picture_anim.c` | `8001FFD4` | `Sound`, `PictureAnim` |
| `picture_anim_2.c` | `80020654` | `PictureAnim` |
| `picture_group.c` | `80020BF0` | `PictureGroup`, `PaletteAnim`, `Layout` |
| `palette_anim.c` | `80021D74` | `PaletteAnim`, `UpdateTask` |
| `update_task_init.c` | `80022500` | static initializer |

## `sound`

Sound: voices, sequencer, streams, loading and the match sound director

| File | Address | Functions inside |
| --- | --- | --- |
| `sound_director.c` | `8002250C` | `TexQuad`, `SoundDirector`, `DrawList`, `SoundLevels`, `DrawListNode` |
| `sound_engine.c` | `8002755C` | `SoundEngine`, `SoundCmd`, `SoundSeq`, `Commentary`, `Sound` |
| `sound_work.c` | `8002B184` | `SoundWork`, `Sound` |
| `sound_heap.c` | `8002B2B4` | `SoundHeap` |
| `sound_heap_init.c` | `8002BA38` | static initializer |
| `sound_voice.c` | `8002BB5C` | `SoundChannel`, `SoundEnvelope`, `SoundFx`, `Sound`, `SoundVoice` |
| `sound_sequence.c` | `8002EFC0` | `SoundSeq`, `RemoteSpeaker`, `Sound` |
| `sound_load.c` | `800328CC` | `SoundFile`, `SoundLoad`, `SoundBank` |
| `phrase_stream.c` | `80034CDC` | `PhraseStream` |
| `kss_stream.c` | `8003755C` | `KssStream`, `KssPhrase` |

## `movie`

THP movie player

| File | Address | Functions inside |
| --- | --- | --- |
| `thp_player.c` | `8003C258` | `THPPlayer` |

## `math`

Matrices, vectors, colours and random numbers

| File | Address | Functions inside |
| --- | --- | --- |
| `math.c` | `80055620` | `Camera`, `Math` |
| `math_2.c` | `80056074` | `Math`, `Color`, `Buttons` |
| `buttons.c` | `80056530` | `Buttons`, `Blowfish`, `AnimKeys` |
| `skin.c` | `80056D6C` | `Skin`, `AnimKeys`, `AnimChannels`, `SkinBase` |
| `mtx.c` | `8005F560` | `Random`, `Angle`, `Vec`, `Mtx` |
| `mtx_2.c` | `8005F984` | `Mtx`, `Mtx44` |
| `mtx_init.c` | `80060A40` | static initializer |
| `vec.c` | `800628BC` | `OpeningScreen`, `PairList`, `Vec4` |
| `vec_2.c` | `800631F8` | `Vec`, `Vec4` |
| `colors.c` | `80063ADC` | `Color` |

## `unsorted`

Not understood well enough yet

| File | Address | Functions inside |
| --- | --- | --- |
| `text_8000EA7C.c` | `8000EA7C` | - |
| `text_80010C5C.c` | `80010C5C` | - |
| `text_8001A730.c` | `8001A730` | - |
| `text_80041738.c` | `80041738` | - |
| `text_80053CA4.c` | `80053CA4` | - |
