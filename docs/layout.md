# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x8004B400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x8004B450` | 130,976 bytes |  | 424: [main](../src/boot/main.c "[[main]]"), [bootThread](../src/boot/bootThread.c "[[bootThread]]"), [initGraphicsSystem](../src/boot/initGraphicsSystem.c "[[initGraphicsSystem]]"), [audioInit](../src/boot/audioInit.c "[[audioInit]]"), [loadGameSegments](../src/boot/loadGameSegments.c "[[loadGameSegments]]"), … | 274 |
| `code_803BA800` | `0x00020FF0` | `0x803BA800` | 3,876 bytes |  | 1: [playIntroSequence](../src/intro/playIntroSequence.c "[[playIntroSequence]]") | 1 |
| `code_803BB730` | `0x00021F20` | `0x803BB730` | 10,864 bytes |  | 33: [gameStartupInit](../src/boot/gameStartupInit.c "[[gameStartupInit]]"), [showNoControllerScreen](../src/boot/showNoControllerScreen.c "[[showNoControllerScreen]]"), [setSinglePlayerDefaults](../src/boot/setSinglePlayerDefaults.c "[[setSinglePlayerDefaults]]"), [initRenderAndView](../src/render/initRenderAndView.c "[[initRenderAndView]]"), [initViewProjection](../src/render/initViewProjection.c "[[initViewProjection]]"), … | 33 |
| `program_800CF4E0` | `0x00800000` | `0x800CF4E0` | 447,184 bytes |  | 1,090: [resetTriBatches](../src/gfx/dl/resetTriBatches.c "[[resetTriBatches]]"), [gfxBeginTriBatch](../src/gfx/dl/gfxBeginTriBatch.c "[[gfxBeginTriBatch]]"), [setTriBatchFlag](../src/gfx/dl/setTriBatchFlag.c "[[setTriBatchFlag]]"), [gfxReserveVerts](../src/gfx/dl/gfxReserveVerts.c "[[gfxReserveVerts]]"), [gfxAddTri](../src/gfx/dl/gfxAddTri.c "[[gfxAddTri]]"), … | 1,090 |
