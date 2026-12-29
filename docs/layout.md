# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x8004B400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x8004B450` | 130,976 bytes |  | 424: [main](../src/main/main.c "[[main]]"), [bootThread](../src/main/bootThread.c "[[bootThread]]"), [initGraphicsSystem](../src/main/initGraphicsSystem.c "[[initGraphicsSystem]]"), [audioInit](../src/main/audioInit.c "[[audioInit]]"), [loadGameSegments](../src/main/loadGameSegments.c "[[loadGameSegments]]"), … | 274 |
| `code_803BA800` | `0x00020FF0` | `0x803BA800` | 3,876 bytes |  | 1: [playIntroSequence](../src/code_803BA800/playIntroSequence.c "[[playIntroSequence]]") | 1 |
| `code_803BB730` | `0x00021F20` | `0x803BB730` | 10,864 bytes |  | 33: [gameStartupInit](../src/code_803BB730/gameStartupInit.c "[[gameStartupInit]]"), [showNoControllerScreen](../src/code_803BB730/showNoControllerScreen.c "[[showNoControllerScreen]]"), [setSinglePlayerDefaults](../src/code_803BB730/setSinglePlayerDefaults.c "[[setSinglePlayerDefaults]]"), [initRenderAndView](../src/code_803BB730/initRenderAndView.c "[[initRenderAndView]]"), [initViewProjection](../src/code_803BB730/initViewProjection.c "[[initViewProjection]]"), … | 33 |
| `program_800CF4E0` | `0x00800000` | `0x800CF4E0` | 447,184 bytes |  | 1,090: [resetTriBatches](../src/program_800CF4E0/resetTriBatches.c "[[resetTriBatches]]"), [gfxBeginTriBatch](../src/program_800CF4E0/gfxBeginTriBatch.c "[[gfxBeginTriBatch]]"), [setTriBatchFlag](../src/program_800CF4E0/setTriBatchFlag.c "[[setTriBatchFlag]]"), [gfxReserveVerts](../src/program_800CF4E0/gfxReserveVerts.c "[[gfxReserveVerts]]"), [gfxAddTri](../src/program_800CF4E0/gfxAddTri.c "[[gfxAddTri]]"), … | 1,090 |
