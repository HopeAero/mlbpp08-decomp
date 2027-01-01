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

## The renderer

Everything that is drawn goes through one object, `GfxState` ([`gfx_state.h`](../include/engine/gfx/gfx_state.h), functions in [`gfx.h`](../include/engine/gfx/gfx.h)). It is `gGraphics` inside the engine and `Engine_GetGraphics()` outside. It keeps a copy of what the GPU was last told, and its functions are a thin layer over the SDK's GX.

### A frame

`Display_DrawFrame` does, in this order:

1. `Gfx_ResetState`: whole screen, white, no texture, no blending, no fog, depth test on, no lights.
2. `DrawList_Draw`: the scene trees draw themselves, each node with its own matrix. A camera (`Camera_Apply`) sets scissor, projection, viewport and view matrix, and clears.
3. The HOME menu on top.
4. `Gfx_FinishDrawing`: redraws the picture through a texture, and waits for the GPU and for the television.
5. `Gfx_EndFrame`: copies the picture to the frame buffer, which `Gfx_OnPreRetrace` shows.

### Matrices

`Gfx_SetViewMatrix` (world to camera) and `Gfx_SetModelMatrix` (object to world) leave their product in `modelView`, which is matrix 0 of the GPU. Matrices are 3 rows of 4, and multiply a column. The projection is GX's: depth goes from -w to 0. A model with bones adds its own matrices (`Gfx_SetMatrixArray`), and before each mesh part `Gfx_LoadMatrixList` puts in the 10 slots of the GPU the ones that the part uses. Each vertex says which slot it uses: one matrix per vertex. Where several bones pull with weights, the CPU blends them first into one more matrix (`Skin_BlendMatrix`).

### How a model is drawn

`ModelRender` and its children draw in passes: `BeginPass`, `DrawPass` and `EndPass`, as many times as `GetPassCount` says. `ModelRender_DrawModel` goes over groups, meshes and parts, and changes material and texture only when they change. Each part is a GX display list with 16-bit indices to these arrays:

| Data | Format |
| --- | --- |
| Position | 3 floats |
| Normal | 3 floats (9 with binormal and tangent) |
| Colour | 4 bytes, RGBA |
| Texture coordinates | 2 floats |
| Matrix | 1 byte: slot x 3 |

`ModelRender_SetVertexFormat` tells which ones there are. Arrays and lists are big-endian, as on the disc.

### Every formula for a pixel

The engine only sets up the GPU's colour stages (TEV) in these ways, so a renderer with shaders needs no general translator:

| Who | Colour | Notes |
| --- | --- | --- |
| `Gfx_SetTextured(1)` | texture x vertex x `tevColor` | the usual one |
| `Gfx_SetTextured(0)` | vertex x `tevColor` | |
| `ToonShader` | (texture x vertex - ramp) x `tevColor` | no lights; ramp: 128 steps of the angle with light 0 |
| `AdditiveShader` | texture x `tevColor` | second pass, added to the picture; mirror-ball coordinates made by the CPU |
| `ProjectedShadowShader` | `tevColor` | the depth comes from a texture |
| `Gfx_SetMovieTev` | Y, U and V to RGB | film pictures |

"Vertex" is the lit colour: ambient plus two directional lights (`Gfx_SetLight`), or the plain vertex colour without lights. Alpha is never lit. The HOME menu, the Miis and the painter of uniforms set up their own.

### What a native renderer has to replace

Out of 1,879 functions of the engine, **103 in 18 files talk to the GPU**. In the game itself only the Miis and the painter of uniforms do. The game draws through 34 of the engine's functions, so a port can change what is behind them and leave the game as it is.

| File | Functions | What they do |
| --- | --- | --- |
| `gfx/gfx_2.c` | 61 | state, lights, matrices, rectangles, end of a frame |
| `system/tex_set.c` | 13 | loads textures and palettes |
| `gfx/home_menu.c` | 5 | HOME menu: a port can drop it |
| `file/file_data.c`, `model/toon_shader.c`, `model/projected_shadow_shader.c` | 7 | the three special shaders |
| `system/task.c`, `system/module_5.c` | 3 | vertex format and drawing of a mesh |
| `gfx/camera.c`, `gfx/mesh_piece.c`, `gfx/texture_scroll.c` | 4 | loose polygons and meshes made in the game |
| `gfx/render_state.c` | 3 | copies the picture into a texture |
| `2d/quad.c`, `2d/builtin_text.c`, `file/depth_clear.c`, `scene/node.c`, `gfx/movie.c`, `system/exit.c` | 7 | one rectangle, text, clearing, films and shutdown |

There are two ways. A layer that implements GX (such as [Aurora](https://github.com/encounter/aurora)) needs no changes here, and converts the GPU's state for every draw. Replacing the functions above costs more work, and then that conversion does not exist. They fit together: start with the first and move files one by one to the second.
