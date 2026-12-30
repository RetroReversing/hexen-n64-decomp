# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

| Class | Virtual table | Base class | Virtual functions | Fields seen | At least | Methods |
| --- | --- | --- | --- | --- | --- | --- |
| `D_80136764` | `0x80136764` |  | 1 | 0 | 4 bytes | 1: [pauseMenuFrame](../src/ui/menu/pauseMenuFrame.c "[[pauseMenuFrame]]") |
| `mainMenuPage` | `0x801366E8` |  | 1 | 0 | 4 bytes | 1: [drawAnimatedTitle](../src/ui/menu/drawAnimatedTitle.c "[[drawAnimatedTitle]]") |

```c
class D_80136764: vtable at 0x80136764, 1 virtual functions from +0x8
size: at least 0x4 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0x8): pauseMenuFrame, new
```

```c
class mainMenuPage: vtable at 0x801366E8, 1 virtual functions from +0x8
size: at least 0x4 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0x8): drawAnimatedTitle, new
```

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_thinkerCap` | 44 | 144 bytes | 0 | 97: [startSoundAtVolume](../src/audio/sfx/startSoundAtVolume.c "[[startSoundAtVolume]]"), [automapInitVariables](../src/automap/automapInitVariables.c "[[automapInitVariables]]"), [updatePlayerMapBox](../src/automap/updatePlayerMapBox.c "[[updatePlayerMapBox]]"), [drawAutomapPlayers](../src/automap/drawAutomapPlayers.c "[[drawAutomapPlayers]]"), [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), … |
| `S_players` | 67 | 412 bytes | 0 | 80: [startSoundAtVolume](../src/audio/sfx/startSoundAtVolume.c "[[startSoundAtVolume]]"), [automapInitVariables](../src/automap/automapInitVariables.c "[[automapInitVariables]]"), [updatePlayerMapBox](../src/automap/updatePlayerMapBox.c "[[updatePlayerMapBox]]"), [drawAutomapPlayers](../src/automap/drawAutomapPlayers.c "[[drawAutomapPlayers]]"), [wakeIfSeenByPlayer](../src/mobj/wakeIfSeenByPlayer.c "[[wakeIfSeenByPlayer]]"), … |
| `S_spawnDoorThinker_arg0` | 28 | 16,306 bytes | 0 | 53: [drawAutomapThings](../src/automap/drawAutomapThings.c "[[drawAutomapThings]]"), [loadSectors](../src/map/loadSectors.c "[[loadSectors]]"), [initSectorLinks](../src/map/initSectorLinks.c "[[initSectorLinks]]"), [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), [startACS](../src/acs/startACS.c "[[startACS]]"), … |
| `S_acsRunScript_arg0` | 10 | 212 bytes | 0 | 39: [acsRunScript](../src/acs/acsRunScript.c "[[acsRunScript]]"), [acsPushValue](../src/acs/acsPushValue.c "[[acsPushValue]]"), [acsPopValue](../src/acs/acsPopValue.c "[[acsPopValue]]"), [acsPeekStack](../src/acs/acsPeekStack.c "[[acsPeekStack]]"), [acsRewindScriptPc](../src/acs/acsRewindScriptPc.c "[[acsRewindScriptPc]]"), … |
| `S_gfxSwapDisplayBuffers_ret` | 6 | 362 bytes | 1 | 34: [submitGfxTask](../src/gfx/submitGfxTask.c "[[submitGfxTask]]"), [gfxSubmitFrame](../src/gfx/gfxSubmitFrame.c "[[gfxSubmitFrame]]"), [gfxBeginFrame](../src/gfx/dl/gfxBeginFrame.c "[[gfxBeginFrame]]"), [setPaletteTint](../src/gfx/dl/setPaletteTint.c "[[setPaletteTint]]"), [flushPaletteTint](../src/gfx/dl/flushPaletteTint.c "[[flushPaletteTint]]"), … |
| `S_checkLine_arg0` | 21 | 58 bytes | 2 | 33: [automapAddLines](../src/automap/automapAddLines.c "[[automapAddLines]]"), [loadMapSegs](../src/map/loadMapSegs.c "[[loadMapSegs]]"), [loadLineDefs](../src/map/loadLineDefs.c "[[loadLineDefs]]"), [initSectorLinks](../src/map/initSectorLinks.c "[[initSectorLinks]]"), [acsSetLineTexture](../src/acs/acsSetLineTexture.c "[[acsSetLineTexture]]"), … |
| `S_lzhufInputChunk` | 4 | 4 bytes | 1 | 27: [loadGameSegments](../src/boot/loadGameSegments.c "[[loadGameSegments]]"), [lzhufPutBit](../src/lzhuf/lzhufPutBit.c "[[lzhufPutBit]]"), [lzhufPutCode](../src/lzhuf/lzhufPutCode.c "[[lzhufPutCode]]"), [decodeChar](../src/lzhuf/decodeChar.c "[[decodeChar]]"), [decodePosition](../src/lzhuf/decodePosition.c "[[decodePosition]]"), … |
| `S_sfxChannels` | 75 | 784 bytes | 1 | 24: [audioFlushAndReset](../src/audio/audioFlushAndReset.c "[[audioFlushAndReset]]"), [sfxStopByOrigin](../src/audio/sfx/sfxStopByOrigin.c "[[sfxStopByOrigin]]"), [isSoundPlaying](../src/audio/sfx/isSoundPlaying.c "[[isSoundPlaying]]"), [musicPlayerInit](../src/audio/music/musicPlayerInit.c "[[musicPlayerInit]]"), [musicTickChannels](../src/audio/music/musicTickChannels.c "[[musicTickChannels]]"), … |
| `S_pakFindFile_arg0` | 26 | 13,069 bytes | 1 | 24: [updateControllerPak](../src/pak/updateControllerPak.c "[[updateControllerPak]]"), [pakMoveCursor](../src/pak/pakMoveCursor.c "[[pakMoveCursor]]"), [pakUpdateSelection](../src/pak/pakUpdateSelection.c "[[pakUpdateSelection]]"), [pakDeleteCurrentFile](../src/pak/pakDeleteCurrentFile.c "[[pakDeleteCurrentFile]]"), [initPfsPak](../src/libultra/pfs/initPfsPak.c "[[initPfsPak]]"), … |
| `S_rotatePolyPoint_arg1` | 4 | 12 bytes | 0 | 23: [amFindBoundaries](../src/automap/amFindBoundaries.c "[[amFindBoundaries]]"), [automapAddLines](../src/automap/automapAddLines.c "[[automapAddLines]]"), [loadLevelVertexes](../src/map/loadLevelVertexes.c "[[loadLevelVertexes]]"), [loadMapSegs](../src/map/loadMapSegs.c "[[loadMapSegs]]"), [loadLineDefs](../src/map/loadLineDefs.c "[[loadLineDefs]]"), … |
| `S_playerInGame` | 4 | 8 bytes | 0 | 23: [drawAutomapPlayers](../src/automap/drawAutomapPlayers.c "[[drawAutomapPlayers]]"), [wakeIfSeenByPlayer](../src/mobj/wakeIfSeenByPlayer.c "[[wakeIfSeenByPlayer]]"), [earthquakeThinker](../src/mobj/earthquakeThinker.c "[[earthquakeThinker]]"), [restartLevel](../src/game/restartLevel.c "[[restartLevel]]"), [applyMenuGameOptions](../src/game/applyMenuGameOptions.c "[[applyMenuGameOptions]]"), … |
| `S_spawnProjectilesByTid_arg0` | 5 | 5 bytes | 0 | 20: [spawnProjectilesByTid](../src/mobj/spawnProjectilesByTid.c "[[spawnProjectilesByTid]]"), [activateLockedACS](../src/acs/activateLockedACS.c "[[activateLockedACS]]"), [doCeiling](../src/map/doCeiling.c "[[doCeiling]]"), [removeActiveCeiling](../src/map/removeActiveCeiling.c "[[removeActiveCeiling]]"), [doDoor](../src/map/doDoor.c "[[doDoor]]"), … |
| `S_audioSynthState` | 19 | 76 bytes | 0 | 19: `_timeToSamples`, [\_collectPVoices](../src/audio/_collectPVoices.c "[[_collectPVoices]]"), [alGlobalsPushLink](../src/audio/alGlobalsPushLink.c "[[alGlobalsPushLink]]"), `__allocParam`, `alAudioFrame`, … |
| `S_acsWakeTagged_ret` | 7 | 20 bytes | 0 | 19: [loadAcsScripts](../src/acs/loadAcsScripts.c "[[loadAcsScripts]]"), [startACS](../src/acs/startACS.c "[[startACS]]"), [acsTerminate](../src/acs/acsTerminate.c "[[acsTerminate]]"), [acsSuspendScript](../src/acs/acsSuspendScript.c "[[acsSuspendScript]]"), [acsRunScript](../src/acs/acsRunScript.c "[[acsRunScript]]"), … |
| `S_polyPushMobj_arg1` | 10 | 34 bytes | 0 | 16: [loadMapSegs](../src/map/loadMapSegs.c "[[loadMapSegs]]"), [initSectorLinks](../src/map/initSectorLinks.c "[[initSectorLinks]]"), [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]"), [getPolyobjMirror](../src/map/polyobj/getPolyobjMirror.c "[[getPolyobjMirror]]"), [polyPushMobj](../src/map/polyobj/polyPushMobj.c "[[polyPushMobj]]"), … |
| `S_getSectorLineSide_ret` | 6 | 16 bytes | 0 | 16: [loadMapSegs](../src/map/loadMapSegs.c "[[loadMapSegs]]"), [loadLineDefs](../src/map/loadLineDefs.c "[[loadLineDefs]]"), [loadSideDefs](../src/map/loadSideDefs.c "[[loadSideDefs]]"), [initSectorLinks](../src/map/initSectorLinks.c "[[initSectorLinks]]"), [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), … |
| `S_P_CheckMissileRange_arg0` | 22 | 148 bytes | 0 | 15: [P\_CheckMissileRange](../src/mobj/monster/P_CheckMissileRange.c "[[P_CheckMissileRange]]"), [setMoveDirAngle](../src/mobj/monster/setMoveDirAngle.c "[[setMoveDirAngle]]"), [minotaurWander](../src/mobj/monster/minotaurWander.c "[[minotaurWander]]"), [minotaurFindTarget](../src/mobj/monster/minotaurFindTarget.c "[[minotaurFindTarget]]"), [minotaurChase](../src/mobj/monster/minotaurChase.c "[[minotaurChase]]"), … |
| `S_mobjDisablePickup_arg0` | 18 | 143 bytes | 0 | 15: [mobjDisablePickup](../src/player/items/mobjDisablePickup.c "[[mobjDisablePickup]]"), [pickupWeapon](../src/player/items/pickupWeapon.c "[[pickupWeapon]]"), [pickupWeaponPiece](../src/player/items/pickupWeaponPiece.c "[[pickupWeaponPiece]]"), [pickupArtifact](../src/player/items/pickupArtifact.c "[[pickupArtifact]]"), [setPickedUpState](../src/player/items/setPickedUpState.c "[[setPickedUpState]]"), … |
| `S_polyPushMobj_arg2` | 16 | 80 bytes | 0 | 15: [blockLinesIterator](../src/map/blockLinesIterator.c "[[blockLinesIterator]]"), [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]"), [getPolyobj](../src/map/polyobj/getPolyobj.c "[[getPolyobj]]"), [getPolyobjMirror](../src/map/polyobj/getPolyobjMirror.c "[[getPolyobjMirror]]"), [polyPushMobj](../src/map/polyobj/polyPushMobj.c "[[polyPushMobj]]"), … |
| `S_mobjInfoTable` | 13 | 48 bytes | 0 | 15: [loadMapThings](../src/map/loadMapThings.c "[[loadMapThings]]"), [homeTowardTarget](../src/mobj/missile/homeTowardTarget.c "[[homeTowardTarget]]"), [checkLine](../src/mobj/move/checkLine.c "[[checkLine]]"), [checkThing](../src/mobj/move/checkThing.c "[[checkThing]]"), [mobjZMovement](../src/mobj/move/mobjZMovement.c "[[mobjZMovement]]"), … |
| `S_addActiveCeiling_arg0` | 12 | 56 bytes | 0 | 15: [doCeiling](../src/map/doCeiling.c "[[doCeiling]]"), [removeCeilingFromActive](../src/map/removeCeilingFromActive.c "[[removeCeilingFromActive]]"), [removeActiveCeiling](../src/map/removeActiveCeiling.c "[[removeActiveCeiling]]"), [doDoor](../src/map/doDoor.c "[[doDoor]]"), [startVerticalDoor](../src/map/startVerticalDoor.c "[[startVerticalDoor]]"), … |
| `S_invSlot` | 4 | 16 bytes | 0 | 13: [buildTicCmd](../src/input/buildTicCmd.c "[[buildTicCmd]]"), [inventoryResponder](../src/input/inventoryResponder.c "[[inventoryResponder]]"), [gameTicker](../src/game/gameTicker.c "[[gameTicker]]"), [resetPlayerState](../src/player/resetPlayerState.c "[[resetPlayerState]]"), [giveArtifact](../src/player/items/giveArtifact.c "[[giveArtifact]]"), … |
| `S_playerClassMap` | 2 | 2 bytes | 0 | 13: [drawIntermissionScreen](../src/attract/drawIntermissionScreen.c "[[drawIntermissionScreen]]"), [gameTicker](../src/game/gameTicker.c "[[gameTicker]]"), [resetPlayerState](../src/player/resetPlayerState.c "[[resetPlayerState]]"), [playDemo](../src/game/playDemo.c "[[playDemo]]"), [spawnMapThing](../src/mobj/spawnMapThing.c "[[spawnMapThing]]"), … |
| `S___osDequeueThread_arg1` | 60 | 432 bytes | 0 | 12: `osStartThread`, `osSetThreadPri`, `osRecvMesg`, `osSendMesg`, `exceptionVectorStub`, … |
| `S_lumpLoadDecompressed_ret` | 33 | 63 bytes | 0 | 12: [drawAutomapLine](../src/automap/drawAutomapLine.c "[[drawAutomapLine]]"), [drawSkyLayer](../src/render/world/drawSkyLayer.c "[[drawSkyLayer]]"), [gfxDrawWallTextures](../src/render/world/gfxDrawWallTextures.c "[[gfxDrawWallTextures]]"), [drawFlatTriangles](../src/render/world/drawFlatTriangles.c "[[drawFlatTriangles]]"), [gfxDrawSpriteQueues](../src/render/sprite/gfxDrawSpriteQueues.c "[[gfxDrawSpriteQueues]]"), … |
| `S_weaponManaCost` | 4 | 16 bytes | 0 | 12: [checkMana](../src/player/weapon/checkMana.c "[[checkMana]]"), [fireHammer](../src/combat/fireHammer.c "[[fireHammer]]"), [playerFireManaMissile](../src/player/weapon/playerFireManaMissile.c "[[playerFireManaMissile]]"), [playerFireMissileFan](../src/player/weapon/playerFireMissileFan.c "[[playerFireMissileFan]]"), [playerLightningAttack](../src/player/weapon/playerLightningAttack.c "[[playerLightningAttack]]"), … |
| `S_slideMove_arg0` | 24 | 144 bytes | 0 | 11: [hitSlideLine](../src/mobj/move/hitSlideLine.c "[[hitSlideLine]]"), [slideTraverse](../src/mobj/move/slideTraverse.c "[[slideTraverse]]"), [slideMove](../src/mobj/move/slideMove.c "[[slideMove]]"), [slideFindBestLine](../src/mobj/move/slideFindBestLine.c "[[slideFindBestLine]]"), [slideAlongWall](../src/mobj/move/slideAlongWall.c "[[slideAlongWall]]"), … |
| `S_deathmatchStarts` | 13 | 20 bytes | 0 | 11: [loadMapThings](../src/map/loadMapThings.c "[[loadMapThings]]"), [playerStartFog](../src/player/playerStartFog.c "[[playerStartFog]]"), [spawnDeathmatchPlayer](../src/player/spawnDeathmatchPlayer.c "[[spawnDeathmatchPlayer]]"), [playerReborn](../src/player/playerReborn.c "[[playerReborn]]"), [spawnPlayerStart](../src/mobj/spawnPlayerStart.c "[[spawnPlayerStart]]"), … |
| `S_viContexts` | 12 | 52 bytes | 0 | 10: [gl\_viMgrMain](../src/libultra/sched/gl_viMgrMain.c "[[gl_viMgrMain]]"), `osViSetEvent`, `osViSetMode`, `osViSwapBuffer`, `osViSetSpecialFeatures`, … |
| `S_acsSpecialArgs` | 5 | 5 bytes | 0 | 10: [acsCmdRunLineSpecialOneArg](../src/acs/acsCmdRunLineSpecialOneArg.c "[[acsCmdRunLineSpecialOneArg]]"), [acsCmdRunLineSpecialTwoArgs](../src/acs/acsCmdRunLineSpecialTwoArgs.c "[[acsCmdRunLineSpecialTwoArgs]]"), [acsCmdRunLineSpecialStack](../src/acs/acsCmdRunLineSpecialStack.c "[[acsCmdRunLineSpecialStack]]"), [acsCmdLineSpecialFourArgs](../src/acs/acsCmdLineSpecialFourArgs.c "[[acsCmdLineSpecialFourArgs]]"), [acsCmdLineSpecialFiveArgs](../src/acs/acsCmdLineSpecialFiveArgs.c "[[acsCmdLineSpecialFiveArgs]]"), … |
| `S_savedBlocks` | 7 | 204 bytes | 0 | 9: [packHubState](../src/save/packHubState.c "[[packHubState]]"), [loadHubState](../src/save/loadHubState.c "[[loadHubState]]"), [archiveMapState](../src/save/archiveMapState.c "[[archiveMapState]]"), [changeMap](../src/game/changeMap.c "[[changeMap]]"), [restoreMapState](../src/save/restoreMapState.c "[[restoreMapState]]"), … |
| `S_playerMoveMode` | 4 | 16 bytes | 0 | 9: [pollPadKeys](../src/input/pollPadKeys.c "[[pollPadKeys]]"), [updateScrollingViewports](../src/automap/updateScrollingViewports.c "[[updateScrollingViewports]]"), [buildTicCmd](../src/input/buildTicCmd.c "[[buildTicCmd]]"), [writeHubHeader](../src/save/writeHubHeader.c "[[writeHubHeader]]"), [readHubStateHeader](../src/save/readHubStateHeader.c "[[readHubStateHeader]]"), … |
| `S_sorcSelectAttack_arg0` | 17 | 148 bytes | 0 | 8: [sorcBallThink](../src/mobj/boss/sorcBallThink.c "[[sorcBallThink]]"), [sorcSelectAttack](../src/mobj/boss/sorcSelectAttack.c "[[sorcSelectAttack]]"), [sorcBallAccelerate](../src/mobj/boss/sorcBallAccelerate.c "[[sorcBallAccelerate]]"), [sorcBallDecelerate](../src/mobj/boss/sorcBallDecelerate.c "[[sorcBallDecelerate]]"), [sorcBallSpin](../src/mobj/boss/sorcBallSpin.c "[[sorcBallSpin]]"), … |
| `S_musicVoices` | 9 | 28 bytes | 0 | 8: [musicPlayerInit](../src/audio/music/musicPlayerInit.c "[[musicPlayerInit]]"), `alSynAllocVoice`, `alSynStopVoice`, `alSynStartVoice`, `alSynSetFXMix`, … |
| `S_pathTrace` | 4 | 16 bytes | 0 | 8: [shootTraverse](../src/combat/shootTraverse.c "[[shootTraverse]]"), [pointOnDivlineSide](../src/map/pointOnDivlineSide.c "[[pointOnDivlineSide]]"), [interceptVector](../src/map/interceptVector.c "[[interceptVector]]"), [addLineIntercept](../src/map/addLineIntercept.c "[[addLineIntercept]]"), [addThingIntercept](../src/map/addThingIntercept.c "[[addThingIntercept]]"), … |
| `S_polyPushMobj_arg2_4` | 2 | 32 bytes | 0 | 8: [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]"), [getPolyobjMirror](../src/map/polyobj/getPolyobjMirror.c "[[getPolyobjMirror]]"), [movePolyobj](../src/map/polyobj/movePolyobj.c "[[movePolyobj]]"), [rotatePolyobj](../src/map/polyobj/rotatePolyobj.c "[[rotatePolyobj]]"), [linkPolyobj](../src/map/polyobj/linkPolyobj.c "[[linkPolyobj]]"), … |
| `S_savedSizes` | 2 | 204 bytes | 0 | 8: [writeHubHeader](../src/save/writeHubHeader.c "[[writeHubHeader]]"), [packHubState](../src/save/packHubState.c "[[packHubState]]"), [loadHubState](../src/save/loadHubState.c "[[loadHubState]]"), [archiveMapState](../src/save/archiveMapState.c "[[archiveMapState]]"), [clearSavedMapStates](../src/save/clearSavedMapStates.c "[[clearSavedMapStates]]"), … |
| `S_morphPlayer_arg0` | 21 | 406 bytes | 0 | 7: [killMobj](../src/mobj/killMobj.c "[[killMobj]]"), [morphPlayer](../src/player/morphPlayer.c "[[morphPlayer]]"), [P\_DamageMobj](../src/mobj/P_DamageMobj.c "[[P_DamageMobj]]"), [playerAddPoison](../src/player/playerAddPoison.c "[[playerAddPoison]]"), [applyPlayerDamage](../src/player/applyPlayerDamage.c "[[applyPlayerDamage]]"), … |
| `S_sorcBallThink_arg0` | 12 | 148 bytes | 0 | 7: [sorcBallThink](../src/mobj/boss/sorcBallThink.c "[[sorcBallThink]]"), [sorcBallAccelerate](../src/mobj/boss/sorcBallAccelerate.c "[[sorcBallAccelerate]]"), [sorcBallDecelerate](../src/mobj/boss/sorcBallDecelerate.c "[[sorcBallDecelerate]]"), [sorcBallSpin](../src/mobj/boss/sorcBallSpin.c "[[sorcBallSpin]]"), [sorcBallCastSpell](../src/mobj/boss/sorcBallCastSpell.c "[[sorcBallCastSpell]]"), … |
| `S_D_80000400` | 10 | 322 bytes | 3 | 7: [fadeFramebufferForever](../src/game/fadeFramebufferForever.c "[[fadeFramebufferForever]]"), [initFireIntro](../src/intro/initFireIntro.c "[[initFireIntro]]"), [introPrepareScreen](../src/intro/introPrepareScreen.c "[[introPrepareScreen]]"), [introFireReset](../src/intro/introFireReset.c "[[introFireReset]]"), [introRevealBands](../src/intro/introRevealBands.c "[[introRevealBands]]"), … |
| `S_zoneAllocBlock_arg0` | 10 | 40 bytes | 0 | 7: [zoneFree](../src/zone/zoneFree.c "[[zoneFree]]"), [zoneAllocBlock](../src/zone/zoneAllocBlock.c "[[zoneAllocBlock]]"), [zoneResetRover](../src/zone/zoneResetRover.c "[[zoneResetRover]]"), [zoneFreeTags](../src/zone/zoneFreeTags.c "[[zoneFreeTags]]"), [zoneSecondaryFreeBytes](../src/zone/zoneSecondaryFreeBytes.c "[[zoneSecondaryFreeBytes]]"), … |
| `S_stateTable` | 7 | 16 bytes | 0 | 7: [setMobjState](../src/mobj/setMobjState.c "[[setMobjState]]"), [setMobjStateNoAction](../src/mobj/setMobjStateNoAction.c "[[setMobjStateNoAction]]"), [spawnMobj](../src/mobj/spawnMobj.c "[[spawnMobj]]"), [setPsprite](../src/player/weapon/setPsprite.c "[[setPsprite]]"), [setPspriteState](../src/player/weapon/setPspriteState.c "[[setPspriteState]]"), … |
| `S_mainMenuPage` | 6 | 24 bytes | 0 | 7: [drawMenuAndPakStatus](../src/ui/menu/drawMenuAndPakStatus.c "[[drawMenuAndPakStatus]]"), [drawClassSelectPreview](../src/ui/menu/drawClassSelectPreview.c "[[drawClassSelectPreview]]"), [checkCheatEntry](../src/ui/menu/checkCheatEntry.c "[[checkCheatEntry]]"), [menuResponder](../src/ui/menu/menuResponder.c "[[menuResponder]]"), [openMenu](../src/ui/menu/openMenu.c "[[openMenu]]"), … |
| `S_sbarHidden` | 4 | 8 bytes | 0 | 7: [buildTicCmd](../src/input/buildTicCmd.c "[[buildTicCmd]]"), [inventoryResponder](../src/input/inventoryResponder.c "[[inventoryResponder]]"), [gameTicker](../src/game/gameTicker.c "[[gameTicker]]"), [drawStatusBar](../src/ui/statusbar/drawStatusBar.c "[[drawStatusBar]]"), [drawPowerTimers](../src/ui/statusbar/drawPowerTimers.c "[[drawPowerTimers]]"), … |
| `S_killMobj_arg1` | 23 | 143 bytes | 0 | 6: [killMobj](../src/mobj/killMobj.c "[[killMobj]]"), [chargeKnockback](../src/mobj/chargeKnockback.c "[[chargeKnockback]]"), [morphPlayer](../src/player/morphPlayer.c "[[morphPlayer]]"), [P\_DamageMobj](../src/mobj/P_DamageMobj.c "[[P_DamageMobj]]"), [applyPlayerDamage](../src/player/applyPlayerDamage.c "[[applyPlayerDamage]]"), … |
| `S_activeSequences_0` | 9 | 36 bytes | 0 | 6: [startSequence](../src/audio/sfx/startSequence.c "[[startSequence]]"), [stopSequence](../src/audio/sfx/stopSequence.c "[[stopSequence]]"), [updateActiveSequences](../src/audio/sfx/updateActiveSequences.c "[[updateActiveSequences]]"), [stopAllSequences](../src/audio/sfx/stopAllSequences.c "[[stopAllSequences]]"), [setSequenceNodeState](../src/audio/sfx/setSequenceNodeState.c "[[setSequenceNodeState]]"), … |
| `S_lumpinfo_0` | 7 | 16 bytes | 0 | 6: [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), [lumpLength](../src/wad/lumpLength.c "[[lumpLength]]"), [cacheLumpNum](../src/wad/cacheLumpNum.c "[[cacheLumpNum]]"), [lumpLoadDecompressed](../src/lzhuf/lumpLoadDecompressed.c "[[lumpLoadDecompressed]]"), [initSpriteDefs](../src/gfx/initSpriteDefs.c "[[initSpriteDefs]]"), … |
| `S_koraxDecide_arg0` | 6 | 108 bytes | 0 | 6: [koraxSpawnArmMissile](../src/mobj/boss/koraxSpawnArmMissile.c "[[koraxSpawnArmMissile]]"), [koraxArmMissileSpawn](../src/mobj/boss/koraxArmMissileSpawn.c "[[koraxArmMissileSpawn]]"), [spawnKoraxArm3Missile](../src/mobj/boss/spawnKoraxArm3Missile.c "[[spawnKoraxArm3Missile]]"), [koraxSpawnArm4Missile](../src/mobj/boss/koraxSpawnArm4Missile.c "[[koraxSpawnArm4Missile]]"), [spawnKoraxArm5Missile](../src/mobj/boss/spawnKoraxArm5Missile.c "[[spawnKoraxArm5Missile]]"), … |
| `S_intercepts` | 3 | 12 bytes | 0 | 6: [addLineIntercept](../src/map/addLineIntercept.c "[[addLineIntercept]]"), [addThingIntercept](../src/map/addThingIntercept.c "[[addThingIntercept]]"), [traverseIntercepts](../src/map/traverseIntercepts.c "[[traverseIntercepts]]"), [processIntercept](../src/map/trace/processIntercept.c "[[processIntercept]]"), [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]"), … |
| `S_mobjUpdateTargetSight_arg0` | 16 | 142 bytes | 0 | 5: [mobjUpdateTargetSight](../src/mobj/monster/mobjUpdateTargetSight.c "[[mobjUpdateTargetSight]]"), [checkMeleeRange](../src/mobj/monster/checkMeleeRange.c "[[checkMeleeRange]]"), [checkMonsterAttack](../src/mobj/monster/checkMonsterAttack.c "[[checkMonsterAttack]]"), [monsterChaseAI](../src/mobj/monster/monsterChaseAI.c "[[monsterChaseAI]]"), [updateMonsterChase](../src/mobj/monster/updateMonsterChase.c "[[updateMonsterChase]]") |
| `S___osPfsReadDeviceId_arg0` | 15 | 102 bytes | 0 | 5: [\_\_osPfsReadDeviceId](../src/libultra/pfs/__osPfsReadDeviceId.c "[[__osPfsReadDeviceId]]"), [osPfsInitPak](../src/libultra/pfs/osPfsInitPak.c "[[osPfsInitPak]]"), [\_\_osRepairPackId](../src/libultra/pfs/__osRepairPackId.c "[[__osRepairPackId]]"), [\_\_osCheckPackId](../src/libultra/pfs/__osCheckPackId.c "[[__osCheckPackId]]"), [pfsLoadIdBlock](../src/libultra/pfs/pfsLoadIdBlock.c "[[pfsLoadIdBlock]]") |
| `S_checkMana_arg0` | 15 | 406 bytes | 0 | 5: [checkMana](../src/player/weapon/checkMana.c "[[checkMana]]"), [playerFireWeapon](../src/player/weapon/playerFireWeapon.c "[[playerFireWeapon]]"), [weaponReady](../src/player/weapon/weaponReady.c "[[weaponReady]]"), [playerUpdateAttack](../src/player/weapon/playerUpdateAttack.c "[[playerUpdateAttack]]"), [weaponReadyWithSound](../src/player/weapon/weaponReadyWithSound.c "[[weaponReadyWithSound]]") |
| `S_demonAcquireTarget_arg0` | 15 | 144 bytes | 0 | 5: [demonAcquireTarget](../src/mobj/monster/demonAcquireTarget.c "[[demonAcquireTarget]]"), [steerSeekerMissile](../src/mobj/missile/steerSeekerMissile.c "[[steerSeekerMissile]]"), [fireDemonWeave2](../src/mobj/monster/fireDemonWeave2.c "[[fireDemonWeave2]]"), [updateDemonMissile](../src/mobj/missile/updateDemonMissile.c "[[updateDemonMissile]]"), [demonMissileTick](../src/mobj/missile/demonMissileTick.c "[[demonMissileTick]]") |
| `S_faceTargetMobj_arg0` | 14 | 148 bytes | 0 | 5: [faceTargetMobj](../src/mobj/monster/faceTargetMobj.c "[[faceTargetMobj]]"), [mobjClearInvulnerable](../src/mobj/monster/mobjClearInvulnerable.c "[[mobjClearInvulnerable]]"), [mobjClearFlagsByType](../src/mobj/mobjClearFlagsByType.c "[[mobjClearFlagsByType]]"), [minotaurDecideAttack](../src/mobj/monster/minotaurDecideAttack.c "[[minotaurDecideAttack]]"), [monsterTryMeleeAttack](../src/mobj/monster/monsterTryMeleeAttack.c "[[monsterTryMeleeAttack]]") |
| `S_mobjFallingDamage_arg0` | 9 | 406 bytes | 0 | 5: [mobjFallingDamage](../src/mobj/mobjFallingDamage.c "[[mobjFallingDamage]]"), [mobjXYMovement](../src/mobj/move/mobjXYMovement.c "[[mobjXYMovement]]"), [mobjVerticalPhysics](../src/mobj/move/mobjVerticalPhysics.c "[[mobjVerticalPhysics]]"), [playerHitGround](../src/mobj/move/playerHitGround.c "[[playerHitGround]]"), [mobjThinker](../src/mobj/mobjThinker.c "[[mobjThinker]]") |
| `S_D_00000400` | 7 | 3,584 bytes | 0 | 5: [setPaletteTint](../src/gfx/dl/setPaletteTint.c "[[setPaletteTint]]"), [startIntroFire](../src/intro/startIntroFire.c "[[startIntroFire]]"), [playIntroSequence](../src/intro/playIntroSequence.c "[[playIntroSequence]]"), [buildPaletteTexBank](../src/gfx/buildPaletteTexBank.c "[[buildPaletteTexBank]]"), [buildPaletteTextures](../src/gfx/buildPaletteTextures.c "[[buildPaletteTextures]]") |
| `S_bspCheckBBox_arg0` | 5 | 26 bytes | 0 | 5: [loadNodes](../src/map/loadNodes.c "[[loadNodes]]"), [bspCheckBBox](../src/render/bspCheckBBox.c "[[bspCheckBBox]]"), [renderBspNode](../src/render/renderBspNode.c "[[renderBspNode]]"), [pointOnNodeSide](../src/render/pointOnNodeSide.c "[[pointOnNodeSide]]"), [pointInSubsector](../src/render/pointInSubsector.c "[[pointInSubsector]]") |
| `S_loadSongData_arg0` | 4 | 16 bytes | 0 | 5: [musChannelNextNote](../src/audio/music/musChannelNextNote.c "[[musChannelNextNote]]"), [musChannelSetEnvelope](../src/audio/music/musChannelSetEnvelope.c "[[musChannelSetEnvelope]]"), [channelSetDrum](../src/audio/music/channelSetDrum.c "[[channelSetDrum]]"), [sfxLoadSongChannels](../src/audio/sfx/sfxLoadSongChannels.c "[[sfxLoadSongChannels]]"), [loadSongData](../src/audio/music/loadSongData.c "[[loadSongData]]") |
| `S_zoneFree_ret` | 4 | 16 bytes | 0 | 5: [zoneFree](../src/zone/zoneFree.c "[[zoneFree]]"), [zoneAllocBlock](../src/zone/zoneAllocBlock.c "[[zoneAllocBlock]]"), [zoneFreeTags](../src/zone/zoneFreeTags.c "[[zoneFreeTags]]"), [zoneSecondaryFreeBytes](../src/zone/zoneSecondaryFreeBytes.c "[[zoneSecondaryFreeBytes]]"), [zoneBumpSecondaryTags](../src/zone/zoneBumpSecondaryTags.c "[[zoneBumpSecondaryTags]]") |
| `S_quakeIntensity` | 4 | 16 bytes | 0 | 5: [earthquakeThinker](../src/mobj/earthquakeThinker.c "[[earthquakeThinker]]"), [resetPlayerState](../src/player/resetPlayerState.c "[[resetPlayerState]]"), [setViewFromPlayer](../src/render/setViewFromPlayer.c "[[setViewFromPlayer]]"), [renderViewportForPlayer](../src/render/renderViewportForPlayer.c "[[renderViewportForPlayer]]"), [archiveWriteQuakeVars](../src/save/archiveWriteQuakeVars.c "[[archiveWriteQuakeVars]]") |
| `S_eventQueue` | 4 | 16 bytes | 0 | 5: [automapResponder](../src/automap/automapResponder.c "[[automapResponder]]"), [specialEventResponder](../src/game/specialEventResponder.c "[[specialEventResponder]]"), [inventoryResponder](../src/input/inventoryResponder.c "[[inventoryResponder]]"), [eventQueuePush](../src/input/eventQueuePush.c "[[eventQueuePush]]"), [menuResponder](../src/ui/menu/menuResponder.c "[[menuResponder]]") |
| `S_tmBBox` | 4 | 16 bytes | 0 | 5: [tryMoveThing](../src/mobj/move/tryMoveThing.c "[[tryMoveThing]]"), [checkLine](../src/mobj/move/checkLine.c "[[checkLine]]"), [checkPosition](../src/mobj/move/checkPosition.c "[[checkPosition]]"), [checkOnMobj](../src/mobj/move/checkOnMobj.c "[[checkOnMobj]]"), [boxOnLineSide](../src/map/boxOnLineSide.c "[[boxOnLineSide]]") |
| `S_son` | 2 | 1,526 bytes | 0 | 5: [lzhufStartHuff](../src/lzhuf/lzhufStartHuff.c "[[lzhufStartHuff]]"), [rebuildHuffmanTree](../src/lzhuf/rebuildHuffmanTree.c "[[rebuildHuffmanTree]]"), [updateHuffmanModel](../src/lzhuf/updateHuffmanModel.c "[[updateHuffmanModel]]"), [decodeChar](../src/lzhuf/decodeChar.c "[[decodeChar]]"), [lzhufDecodeChar](../src/lzhuf/lzhufDecodeChar.c "[[lzhufDecodeChar]]") |
| `S_leoDiskHandle` | 15 | 96 bytes | 0 | 4: [ddPollTransfer](../src/dd/ddPollTransfer.c "[[ddPollTransfer]]"), [ddResumeCmd](../src/dd/ddResumeCmd.c "[[ddResumeCmd]]"), [piStartDmaTransfer](../src/libultra/pi/piStartDmaTransfer.c "[[piStartDmaTransfer]]"), [initLeoDiskHandle](../src/dd/initLeoDiskHandle.c "[[initLeoDiskHandle]]") |
| `S_osViModeTable` | 13 | 60 bytes | 0 | 4: `osViSetMode`, `osViSetSpecialFeatures`, [viInitContexts](../src/libultra/vi/viInitContexts.c "[[viInitContexts]]"), `__osViSwapContext` |
| `S_wallPool` | 12 | 26 bytes | 0 | 4: [drawSkyLayer](../src/render/world/drawSkyLayer.c "[[drawSkyLayer]]"), [addWallSpan](../src/render/world/addWallSpan.c "[[addWallSpan]]"), [gfxDrawWallTextures](../src/render/world/gfxDrawWallTextures.c "[[gfxDrawWallTextures]]"), [drawWallSplitTile](../src/render/world/drawWallSplitTile.c "[[drawWallSplitTile]]") |
| `S_retraceSched` | 10 | 640 bytes | 0 | 4: [osScAddClient](../src/libultra/sched/osScAddClient.c "[[osScAddClient]]"), [osCreateScheduler](../src/libultra/sched/osCreateScheduler.c "[[osCreateScheduler]]"), [runCreditsScroll](../src/attract/runCreditsScroll.c "[[runCreditsScroll]]"), [fireThreadMain](../src/intro/fireThreadMain.c "[[fireThreadMain]]") |
| `S_alGlobalsPushLink_arg0` | 10 | 28 bytes | 0 | 4: [alGlobalsPushLink](../src/audio/alGlobalsPushLink.c "[[alGlobalsPushLink]]"), `__allocParam`, `alSynNew`, `alEnvmixerPull` |
| `S_fireDemonBob_arg0` | 9 | 144 bytes | 0 | 4: [fireDemonBob](../src/mobj/fireDemonBob.c "[[fireDemonBob]]"), [explodeMobj](../src/mobj/explodeMobj.c "[[explodeMobj]]"), [pitRadiusAttack](../src/combat/pitRadiusAttack.c "[[pitRadiusAttack]]"), [radiusAttack](../src/combat/radiusAttack.c "[[radiusAttack]]") |
| `S_spawnRadialDebris_arg0` | 9 | 145 bytes | 0 | 4: [spawnRadialDebris](../src/mobj/spawnRadialDebris.c "[[spawnRadialDebris]]"), [thrustRaiseAction](../src/mobj/thrustRaiseAction.c "[[thrustRaiseAction]]"), [raiseMobjFromFloor](../src/mobj/raiseMobjFromFloor.c "[[raiseMobjFromFloor]]"), [mobjRaiseFromFloorDebris](../src/mobj/mobjRaiseFromFloorDebris.c "[[mobjRaiseFromFloorDebris]]") |
| `S_projectSectorSprites_arg0` | 9 | 72 bytes | 0 | 4: [addLine](../src/render/addLine.c "[[addLine]]"), [addSubsectorSegs](../src/render/addSubsectorSegs.c "[[addSubsectorSegs]]"), [storeWallRange](../src/render/world/storeWallRange.c "[[storeWallRange]]"), [projectSectorSprites](../src/render/sprite/projectSectorSprites.c "[[projectSectorSprites]]") |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, `__osInsertTimer`, `osSetTimer` |
| `S_gTriBatches` | 8 | 20 bytes | 0 | 4: [resetTriBatches](../src/gfx/dl/resetTriBatches.c "[[resetTriBatches]]"), [gfxBeginTriBatch](../src/gfx/dl/gfxBeginTriBatch.c "[[gfxBeginTriBatch]]"), [gfxAddTri](../src/gfx/dl/gfxAddTri.c "[[gfxAddTri]]"), [gfxFlushTriBatches](../src/gfx/dl/gfxFlushTriBatches.c "[[gfxFlushTriBatches]]") |
| `S__saveBuffer_arg0` | 6 | 37 bytes | 0 | 4: `_saveBuffer`, `_loadBuffer`, `_loadOutputBuffer`, `alFxPull` |
| `S_lzhufParent` | 4 | 1,528 bytes | 0 | 4: [lzhufStartHuff](../src/lzhuf/lzhufStartHuff.c "[[lzhufStartHuff]]"), [rebuildHuffmanTree](../src/lzhuf/rebuildHuffmanTree.c "[[rebuildHuffmanTree]]"), [updateHuffmanModel](../src/lzhuf/updateHuffmanModel.c "[[updateHuffmanModel]]"), [lzhufEncodeChar](../src/lzhuf/lzhufEncodeChar.c "[[lzhufEncodeChar]]") |
| `S_sMusicPlayerState` | 4 | 20 bytes | 0 | 4: [musicPlayerInit](../src/audio/music/musicPlayerInit.c "[[musicPlayerInit]]"), `alAudioFrame`, `alSynAddPlayer`, `alSynRemovePlayer` |
| `S_hitSlideLine_arg0` | 4 | 48 bytes | 0 | 4: [hitSlideLine](../src/mobj/move/hitSlideLine.c "[[hitSlideLine]]"), [slideTraverse](../src/mobj/move/slideTraverse.c "[[slideTraverse]]"), [slideFindBestLine](../src/mobj/move/slideFindBestLine.c "[[slideFindBestLine]]"), [slideAlongWall](../src/mobj/move/slideAlongWall.c "[[slideAlongWall]]") |
| `S_activateLine_arg0` | 4 | 52 bytes | 0 | 4: [activateLine](../src/map/specials/activateLine.c "[[activateLine]]"), [updateButtons](../src/map/specials/updateButtons.c "[[updateButtons]]"), [startButton](../src/map/specials/startButton.c "[[startButton]]"), [changeSwitchTexture](../src/map/specials/changeSwitchTexture.c "[[changeSwitchTexture]]") |
| `S_solidSegs` | 4 | 16 bytes | 0 | 4: [clipSolidRange](../src/render/clipSolidRange.c "[[clipSolidRange]]"), [clipPassRange](../src/render/clipPassRange.c "[[clipPassRange]]"), [clearClipSegs](../src/render/clearClipSegs.c "[[clearClipSegs]]"), [bspCheckBBox](../src/render/bspCheckBBox.c "[[bspCheckBBox]]") |
| `S_audioDmaState` | 3 | 12 bytes | 0 | 4: [audioMgrInit](../src/audio/audioMgrInit.c "[[audioMgrInit]]"), [audioDmaRequest](../src/audio/audioDmaRequest.c "[[audioDmaRequest]]"), [audioDmaNew](../src/audio/audioDmaNew.c "[[audioDmaNew]]"), [audioDmaRecycle](../src/audio/audioDmaRecycle.c "[[audioDmaRecycle]]") |
| `S_textures_0` | 3 | 30 bytes | 0 | 4: [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), [drawSkyBackdrop](../src/render/world/drawSkyBackdrop.c "[[drawSkyBackdrop]]"), [gfxDrawWallTextures](../src/render/world/gfxDrawWallTextures.c "[[gfxDrawWallTextures]]"), [initTextures](../src/gfx/initTextures.c "[[initTextures]]") |
| `S_type3901` | 3 | 12 bytes | 0 | 4: [blockLinesIterator](../src/map/blockLinesIterator.c "[[blockLinesIterator]]"), [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]"), [unlinkPolyobj](../src/map/polyobj/unlinkPolyobj.c "[[unlinkPolyobj]]"), [linkPolyobj](../src/map/polyobj/linkPolyobj.c "[[linkPolyobj]]") |
| `S_textBuf` | 2 | 4,097 bytes | 0 | 4: [lzhufInsertNode](../src/lzhuf/lzhufInsertNode.c "[[lzhufInsertNode]]"), [lzhufEncode](../src/lzhuf/lzhufEncode.c "[[lzhufEncode]]"), [lzhufDecode](../src/lzhuf/lzhufDecode.c "[[lzhufDecode]]"), [lzhufDecodeInto](../src/lzhuf/lzhufDecodeInto.c "[[lzhufDecodeInto]]") |
| `S___osContPifRam` | 2 | 9 bytes | 0 | 4: `__osPackRequestData`, [osContStartReadData](../src/libultra/cont/osContStartReadData.c "[[osContStartReadData]]"), [\_\_osPackReadData](../src/libultra/cont/__osPackReadData.c "[[__osPackReadData]]"), [contSendReset](../src/libultra/cont/contSendReset.c "[[contSendReset]]") |
| `S_sprites_0` | 2 | 8 bytes | 0 | 4: [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), [drawPlayerWeaponSprite](../src/render/sprite/drawPlayerWeaponSprite.c "[[drawPlayerWeaponSprite]]"), [projectSprite](../src/render/sprite/projectSprite.c "[[projectSprite]]"), [initSpriteDefs](../src/gfx/initSpriteDefs.c "[[initSpriteDefs]]") |
| `S_tidTable` | 2 | 4 bytes | 0 | 4: [buildTidTable](../src/mobj/buildTidTable.c "[[buildTidTable]]"), [registerTidMobj](../src/mobj/registerTidMobj.c "[[registerTidMobj]]"), [clearMobjTid](../src/mobj/clearMobjTid.c "[[clearMobjTid]]"), [P\_FindMobjFromTID](../src/mobj/P_FindMobjFromTID.c "[[P_FindMobjFromTID]]") |
| `S_gfxTasks` | 25 | 284 bytes | 0 | 3: [initGraphicsSystem](../src/boot/initGraphicsSystem.c "[[initGraphicsSystem]]"), [submitGfxTask](../src/gfx/submitGfxTask.c "[[submitGfxTask]]"), [gfxSubmitFrame](../src/gfx/gfxSubmitFrame.c "[[gfxSubmitFrame]]") |
| `S_keyDown` | 18 | 42 bytes | 0 | 3: [buildTicCmd](../src/input/buildTicCmd.c "[[buildTicCmd]]"), [inventoryResponder](../src/input/inventoryResponder.c "[[inventoryResponder]]"), [pakSaveGameStep](../src/save/pakSaveGameStep.c "[[pakSaveGameStep]]") |
| `S_spawnMapThing_ret` | 16 | 148 bytes | 0 | 3: [loadMapThings](../src/map/loadMapThings.c "[[loadMapThings]]"), [spawnMapThing](../src/mobj/spawnMapThing.c "[[spawnMapThing]]"), [unarchiveMobjs](../src/save/unarchiveMobjs.c "[[unarchiveMobjs]]") |
| `S_homingMissileThink_arg0` | 16 | 132 bytes | 0 | 3: [homingMissileThink](../src/mobj/missile/homingMissileThink.c "[[homingMissileThink]]"), [missileTrailThink](../src/mobj/missile/missileTrailThink.c "[[missileTrailThink]]"), [playerFireLightning](../src/player/weapon/playerFireLightning.c "[[playerFireLightning]]") |
| `S_cacheSpritePatch_ret` | 12 | 20 bytes | 1 | 3: [cacheLumpNum](../src/wad/cacheLumpNum.c "[[cacheLumpNum]]"), [makeHalfPatch](../src/wad/makeHalfPatch.c "[[makeHalfPatch]]"), [initSpriteInfo](../src/gfx/initSpriteInfo.c "[[initSpriteInfo]]") |
| `S__doModFunc_arg0` | 11 | 40 bytes | 0 | 3: `_doModFunc`, `_loadOutputBuffer`, `alFxPull` |
| `S_spawnPlayerMissileAngle_ret` | 8 | 100 bytes | 0 | 3: [spawnPlayerMissileAngle](../src/mobj/missile/spawnPlayerMissileAngle.c "[[spawnPlayerMissileAngle]]"), [playerFireSeekingMissile](../src/mobj/missile/playerFireSeekingMissile.c "[[playerFireSeekingMissile]]"), [playerFireDualMissiles](../src/player/weapon/playerFireDualMissiles.c "[[playerFireDualMissiles]]") |
| `S_audioMgrInit_arg0` | 7 | 36 bytes | 0 | 3: [audioMgrInit](../src/audio/audioMgrInit.c "[[audioMgrInit]]"), `alSynNew`, `alFxNew` |
| `S_moveSectorPlane_arg0` | 7 | 76 bytes | 0 | 3: [moveSectorPlane](../src/map/moveSectorPlane.c "[[moveSectorPlane]]"), [floorWaggleThink](../src/map/floorWaggleThink.c "[[floorWaggleThink]]"), [changeSector](../src/map/changeSector.c "[[changeSector]]") |
| `S_pfsSiBuffer` | 6 | 64 bytes | 0 | 3: [\_\_osPfsRequestData](../src/libultra/pfs/__osPfsRequestData.c "[[__osPfsRequestData]]"), [\_\_osPackRamReadData](../src/libultra/pfs/__osPackRamReadData.c "[[__osPackRamReadData]]"), [\_\_osPackRamWriteData](../src/libultra/pfs/__osPackRamWriteData.c "[[__osPackRamWriteData]]") |
| `S_activeCeilings` | 6 | 24 bytes | 0 | 3: [addActiveCeiling](../src/map/addActiveCeiling.c "[[addActiveCeiling]]"), [removeCeilingFromActive](../src/map/removeCeilingFromActive.c "[[removeCeilingFromActive]]"), [removeActiveCeiling](../src/map/removeActiveCeiling.c "[[removeActiveCeiling]]") |
| `S_isTargetInMidRange_arg0` | 6 | 132 bytes | 0 | 3: [isTargetInMidRange](../src/mobj/monster/isTargetInMidRange.c "[[isTargetInMidRange]]"), [mobjChooseAttackState](../src/mobj/monster/mobjChooseAttackState.c "[[mobjChooseAttackState]]"), [mobjTryMeleeAttack](../src/mobj/monster/mobjTryMeleeAttack.c "[[mobjTryMeleeAttack]]") |
| `S_activePlats` | 6 | 24 bytes | 0 | 3: [platStopByTag](../src/map/platStopByTag.c "[[platStopByTag]]"), [addActivePlat](../src/map/addActivePlat.c "[[addActivePlat]]"), [removeActivePlat](../src/map/removeActivePlat.c "[[removeActivePlat]]") |
| `S_audioDmaBuffers` | 5 | 20 bytes | 0 | 3: [audioMgrInit](../src/audio/audioMgrInit.c "[[audioMgrInit]]"), [audioDmaRequest](../src/audio/audioDmaRequest.c "[[audioDmaRequest]]"), [audioDmaRecycle](../src/audio/audioDmaRecycle.c "[[audioDmaRecycle]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: `alAudioFrame`, [alSaveNew](../src/audio/alSaveNew.c "[[alSaveNew]]"), `alSaveParam` |
| `S_mobjPlayPainSound_arg0` | 5 | 92 bytes | 0 | 3: [mobjPlayPainSound](../src/mobj/mobjPlayPainSound.c "[[mobjPlayPainSound]]"), [mobjPainWhenGrounded](../src/mobj/monster/mobjPainWhenGrounded.c "[[mobjPainWhenGrounded]]"), [mobjPainReaction](../src/mobj/mobjPainReaction.c "[[mobjPainReaction]]") |
| `S_mobjClearFlags2Bit20_arg0` | 5 | 100 bytes | 0 | 3: [mobjClearFlags2Bit20](../src/mobj/mobjClearFlags2Bit20.c "[[mobjClearFlags2Bit20]]"), [mobjHaltWithSound](../src/mobj/mobjHaltWithSound.c "[[mobjHaltWithSound]]"), [actorBlockedSpawnShards](../src/mobj/actorBlockedSpawnShards.c "[[actorBlockedSpawnShards]]") |
| `S_dragChainSegments_arg0` | 5 | 96 bytes | 0 | 3: [dragChainSegments](../src/mobj/dragChainSegments.c "[[dragChainSegments]]"), [removeChainLink](../src/mobj/removeChainLink.c "[[removeChainLink]]"), [chainLinkThinker](../src/mobj/chainLinkThinker.c "[[chainLinkThinker]]") |
| `S_D_80143898` | 5 | 12 bytes | 0 | 3: [drawSkyLayer](../src/render/world/drawSkyLayer.c "[[drawSkyLayer]]"), [drawFlat](../src/render/world/drawFlat.c "[[drawFlat]]"), [drawFlatTriangles](../src/render/world/drawFlatTriangles.c "[[drawFlatTriangles]]") |
| `S_freq` | 4 | 1,528 bytes | 0 | 3: [lzhufStartHuff](../src/lzhuf/lzhufStartHuff.c "[[lzhufStartHuff]]"), [rebuildHuffmanTree](../src/lzhuf/rebuildHuffmanTree.c "[[rebuildHuffmanTree]]"), [updateHuffmanModel](../src/lzhuf/updateHuffmanModel.c "[[updateHuffmanModel]]") |
| `S_contPadData` | 4 | 5 bytes | 0 | 3: [readControllerInputs](../src/input/readControllerInputs.c "[[readControllerInputs]]"), [pollPadKeys](../src/input/pollPadKeys.c "[[pollPadKeys]]"), [updateScrollingViewports](../src/automap/updateScrollingViewports.c "[[updateScrollingViewports]]") |
| `S_menuActivateCooldown` | 4 | 8 bytes | 0 | 3: [pollPadKeys](../src/input/pollPadKeys.c "[[pollPadKeys]]"), [menuResponder](../src/ui/menu/menuResponder.c "[[menuResponder]]"), [initRenderState](../src/render/initRenderState.c "[[initRenderState]]") |
| `S_pointInSubsector_ret` | 4 | 12 bytes | 0 | 3: [loadSubsectors](../src/map/loadSubsectors.c "[[loadSubsectors]]"), [initSectorLinks](../src/map/initSectorLinks.c "[[initSectorLinks]]"), [addSubsectorSegs](../src/render/addSubsectorSegs.c "[[addSubsectorSegs]]") |
| `S_blockmapData_0` | 4 | 8 bytes | 0 | 3: [loadBlockmap](../src/map/loadBlockmap.c "[[loadBlockmap]]"), [blockLinesIterator](../src/map/blockLinesIterator.c "[[blockLinesIterator]]"), [addBlockLineIntercepts](../src/map/trace/addBlockLineIntercepts.c "[[addBlockLineIntercepts]]") |
| `S_corpseQueue` | 4 | 16 bytes | 0 | 3: [queueCorpse](../src/mobj/queueCorpse.c "[[queueCorpse]]"), [removeMobjFromCorpseQueue](../src/mobj/removeMobjFromCorpseQueue.c "[[removeMobjFromCorpseQueue]]"), [isQueuedCorpse](../src/mobj/isQueuedCorpse.c "[[isQueuedCorpse]]") |
| `S_killMobj_arg0` | 4 | 132 bytes | 0 | 3: [killMobj](../src/mobj/killMobj.c "[[killMobj]]"), [P\_DamageMobj](../src/mobj/P_DamageMobj.c "[[P_DamageMobj]]"), [applyPlayerDamage](../src/player/applyPlayerDamage.c "[[applyPlayerDamage]]") |
| `S_type1750` | 3 | 6 bytes | 0 | 3: [loadFloorTerrain](../src/map/loadFloorTerrain.c "[[loadFloorTerrain]]"), [drawSkyLayer](../src/render/world/drawSkyLayer.c "[[drawSkyLayer]]"), [drawFlatTriangles](../src/render/world/drawFlatTriangles.c "[[drawFlatTriangles]]") |
| `S_type1857` | 3 | 18 bytes | 0 | 3: [precacheLevelGraphics](../src/map/precacheLevelGraphics.c "[[precacheLevelGraphics]]"), [drawPlayerWeaponSprite](../src/render/sprite/drawPlayerWeaponSprite.c "[[drawPlayerWeaponSprite]]"), [projectSprite](../src/render/sprite/projectSprite.c "[[projectSprite]]") |
| `S_stashedPlayer` | 3 | 360 bytes | 0 | 3: [loadHubState](../src/save/loadHubState.c "[[loadHubState]]"), [stashPrevMapState](../src/save/stashPrevMapState.c "[[stashPrevMapState]]"), [restorePrevMapState](../src/save/restorePrevMapState.c "[[restorePrevMapState]]") |
| `S_audioMgr` | 2 | 12 bytes | 0 | 3: [audioMgrInit](../src/audio/audioMgrInit.c "[[audioMgrInit]]"), [audioManagerThread](../src/audio/audioManagerThread.c "[[audioManagerThread]]"), [sendAudioFrame](../src/audio/sendAudioFrame.c "[[sendAudioFrame]]") |
| `S_sfxChannelDefaults` | 2 | 8 bytes | 0 | 3: [musicPlayerInit](../src/audio/music/musicPlayerInit.c "[[musicPlayerInit]]"), [startSfxChannel](../src/audio/sfx/startSfxChannel.c "[[startSfxChannel]]"), [sfxLoadSongChannels](../src/audio/sfx/sfxLoadSongChannels.c "[[sfxLoadSongChannels]]") |
| `S_D_8013D7A0` | 2 | 8 bytes | 0 | 3: [automapChangeWindowLoc](../src/automap/automapChangeWindowLoc.c "[[automapChangeWindowLoc]]"), [automapInitVariables](../src/automap/automapInitVariables.c "[[automapInitVariables]]"), [updatePlayerMapBox](../src/automap/updatePlayerMapBox.c "[[updatePlayerMapBox]]") |
| `S_amPanInc` | 2 | 8 bytes | 0 | 3: [automapChangeWindowLoc](../src/automap/automapChangeWindowLoc.c "[[automapChangeWindowLoc]]"), [automapInitVariables](../src/automap/automapInitVariables.c "[[automapInitVariables]]"), [updateScrollingViewports](../src/automap/updateScrollingViewports.c "[[updateScrollingViewports]]") |
| `S_viewAngleToX` | 2 | 8 bytes | 0 | 3: [addLine](../src/render/addLine.c "[[addLine]]"), [bspCheckBBox](../src/render/bspCheckBBox.c "[[bspCheckBBox]]"), [initViewAngleTables](../src/render/initViewAngleTables.c "[[initViewAngleTables]]") |
| `S_translucentLumpQueue` | 2 | 16 bytes | 0 | 3: [resetRenderPools](../src/render/world/resetRenderPools.c "[[resetRenderPools]]"), [addVisSprite](../src/render/sprite/addVisSprite.c "[[addVisSprite]]"), [gfxDrawSpriteQueues](../src/render/sprite/gfxDrawSpriteQueues.c "[[gfxDrawSpriteQueues]]") |
| `S_sendAudioFrame_arg0` | 23 | 120 bytes | 0 | 2: [audioMgrInit](../src/audio/audioMgrInit.c "[[audioMgrInit]]"), [sendAudioFrame](../src/audio/sendAudioFrame.c "[[sendAudioFrame]]") |
| `S_buttonList` | 20 | 80 bytes | 0 | 2: [updateButtons](../src/map/specials/updateButtons.c "[[updateButtons]]"), [startButton](../src/map/specials/startButton.c "[[startButton]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: `osCreateThread`, [osDestroyThread](../src/libultra/sched/osDestroyThread.c "[[osDestroyThread]]") |
| `S_mobjStartShatter_arg0` | 13 | 128 bytes | 0 | 2: [mobjStartShatter](../src/mobj/monster/mobjStartShatter.c "[[mobjStartShatter]]"), [shatterFrozenActor](../src/mobj/monster/shatterFrozenActor.c "[[shatterFrozenActor]]") |
| `S_thingHeightClip_arg0` | 12 | 134 bytes | 0 | 2: [thingHeightClip](../src/mobj/move/thingHeightClip.c "[[thingHeightClip]]"), [crushThing](../src/map/crushThing.c "[[crushThing]]") |
| `S_demoPtr_0` | 11 | 11 bytes | 0 | 2: [readDemoCmd](../src/game/readDemoCmd.c "[[readDemoCmd]]"), [playDemo](../src/game/playDemo.c "[[playDemo]]") |
| `S_mobjLook_arg0` | 11 | 141 bytes | 0 | 2: [mobjLook](../src/mobj/monster/mobjLook.c "[[mobjLook]]"), [iceGuyLook](../src/mobj/monster/iceGuyLook.c "[[iceGuyLook]]") |
| `S_mapInfoEntries` | 11 | 64 bytes | 0 | 2: [getMapCluster](../src/map/getMapCluster.c "[[getMapCluster]]"), [initMapInfo](../src/map/initMapInfo.c "[[initMapInfo]]") |
| `S_D_8013DC24` | 10 | 1,076 bytes | 0 | 2: [latchPlayerButtons](../src/intermission/latchPlayerButtons.c "[[latchPlayerButtons]]"), [loadHubState](../src/save/loadHubState.c "[[loadHubState]]") |
| `S_spawnParentedMobjs_arg0` | 10 | 148 bytes | 0 | 2: [spawnParentedMobjs](../src/mobj/boss/spawnParentedMobjs.c "[[spawnParentedMobjs]]"), [initParentedMobjArgs](../src/mobj/monster/initParentedMobjArgs.c "[[initParentedMobjArgs]]") |
| `S_spawnPlayerMissile_ret` | 10 | 132 bytes | 0 | 2: [spawnPlayerMissile](../src/mobj/missile/spawnPlayerMissile.c "[[spawnPlayerMissile]]"), [spawnStraightMissile](../src/mobj/missile/spawnStraightMissile.c "[[spawnStraightMissile]]") |
| `S_projectSprite_arg0` | 10 | 124 bytes | 0 | 2: [projectSectorSprites](../src/render/sprite/projectSectorSprites.c "[[projectSectorSprites]]"), [projectSprite](../src/render/sprite/projectSprite.c "[[projectSprite]]") |
| `S_spriteTemp_0` | 10 | 18 bytes | 0 | 2: [installSpriteLump](../src/gfx/installSpriteLump.c "[[installSpriteLump]]"), [initSpriteDefs](../src/gfx/initSpriteDefs.c "[[initSpriteDefs]]") |
| `S_acsStartedScript_0` | 9 | 212 bytes | 0 | 2: [startDeferredScripts](../src/acs/startDeferredScripts.c "[[startDeferredScripts]]"), [startACS](../src/acs/startACS.c "[[startACS]]") |
| `S_platThinker_arg0` | 9 | 56 bytes | 0 | 2: [platThinker](../src/map/platThinker.c "[[platThinker]]"), [removeActivePlat](../src/map/removeActivePlat.c "[[removeActivePlat]]") |
| `S_spawnAngledMissile_arg0` | 9 | 108 bytes | 0 | 2: [spawnAngledMissile](../src/mobj/missile/spawnAngledMissile.c "[[spawnAngledMissile]]"), [sorcererSpawnOrbitBalls](../src/mobj/boss/sorcererSpawnOrbitBalls.c "[[sorcererSpawnOrbitBalls]]") |
| `S_spawnAngledMissile_ret` | 9 | 144 bytes | 0 | 2: [spawnAngledMissile](../src/mobj/missile/spawnAngledMissile.c "[[spawnAngledMissile]]"), [sorcererSpawnOrbitBalls](../src/mobj/boss/sorcererSpawnOrbitBalls.c "[[sorcererSpawnOrbitBalls]]") |
| `S_schedulerChooseTasks_arg0` | 8 | 644 bytes | 0 | 2: [schedulerChooseTasks](../src/libultra/sched/schedulerChooseTasks.c "[[schedulerChooseTasks]]"), [schedulerThread](../src/libultra/sched/schedulerThread.c "[[schedulerThread]]") |
| `S_iceGuyAttack_arg0` | 8 | 108 bytes | 0 | 2: [iceGuyAttack](../src/mobj/monster/iceGuyAttack.c "[[iceGuyAttack]]"), [spawnMissileXYZ](../src/mobj/missile/spawnMissileXYZ.c "[[spawnMissileXYZ]]") |
| `S_acsDeferredScripts` | 7 | 16 bytes | 0 | 2: [startDeferredScripts](../src/acs/startDeferredScripts.c "[[startDeferredScripts]]"), [acsQueueMapScript](../src/acs/acsQueueMapScript.c "[[acsQueueMapScript]]") |
| `S_lookForMonsterTarget_arg0` | 7 | 139 bytes | 0 | 2: [lookForMonsterTarget](../src/mobj/monster/lookForMonsterTarget.c "[[lookForMonsterTarget]]"), [lookForPlayers](../src/mobj/monster/lookForPlayers.c "[[lookForPlayers]]") |
| `S_actionStompContacts_arg0` | 7 | 145 bytes | 0 | 2: [pitStompThing](../src/mobj/move/pitStompThing.c "[[pitStompThing]]"), [stompContactedThings](../src/mobj/move/stompContactedThings.c "[[stompContactedThings]]") |
| `S_thinkerTypes` | 7 | 24 bytes | 0 | 2: [archiveThinkers](../src/save/archiveThinkers.c "[[archiveThinkers]]"), [restoreThinkers](../src/save/restoreThinkers.c "[[restoreThinkers]]") |
| `S_drawPatchTiled_arg2` | 7 | 14 bytes | 0 | 2: [drawPatchTiled](../src/gfx/drawPatchTiled.c "[[drawPatchTiled]]"), [introBlockInit](../src/intro/introBlockInit.c "[[introBlockInit]]") |
| `S_animDefs` | 6 | 12 bytes | 0 | 2: [updateSpecials](../src/map/updateSpecials.c "[[updateSpecials]]"), [initAnimDefs](../src/map/initAnimDefs.c "[[initAnimDefs]]") |
| `S_setIceChunkTics_arg0` | 6 | 128 bytes | 0 | 2: [setIceChunkTics](../src/mobj/monster/setIceChunkTics.c "[[setIceChunkTics]]"), [shatterFrozenActor](../src/mobj/monster/shatterFrozenActor.c "[[shatterFrozenActor]]") |
| `S_roughTargetSearch_arg0` | 6 | 132 bytes | 0 | 2: [roughTargetSearch](../src/mobj/monster/roughTargetSearch.c "[[roughTargetSearch]]"), [findNearbyTarget](../src/mobj/monster/findNearbyTarget.c "[[findNearbyTarget]]") |
| `S_spawnPlayerMissile_arg0` | 6 | 108 bytes | 0 | 2: [spawnPlayerMissile](../src/mobj/missile/spawnPlayerMissile.c "[[spawnPlayerMissile]]"), [spawnStraightMissile](../src/mobj/missile/spawnStraightMissile.c "[[spawnStraightMissile]]") |
| `S_bringUpWeapon_arg0` | 6 | 388 bytes | 0 | 2: [bringUpWeapon](../src/player/weapon/bringUpWeapon.c "[[bringUpWeapon]]"), [playerResetWeapon](../src/player/weapon/playerResetWeapon.c "[[playerResetWeapon]]") |
| `S_spawnAutoAimMissile_arg0` | 6 | 108 bytes | 0 | 2: [spawnAutoAimMissile](../src/mobj/missile/spawnAutoAimMissile.c "[[spawnAutoAimMissile]]"), [playerFireMissileFan](../src/player/weapon/playerFireMissileFan.c "[[playerFireMissileFan]]") |
| `S_visSpritePool` | 6 | 16 bytes | 0 | 2: [addVisSprite](../src/render/sprite/addVisSprite.c "[[addVisSprite]]"), [gfxDrawSpriteQueues](../src/render/sprite/gfxDrawSpriteQueues.c "[[gfxDrawSpriteQueues]]") |
| `S_orbitAroundTargetThink_arg0` | 5 | 144 bytes | 0 | 2: [orbitAroundTargetThink](../src/mobj/orbitAroundTargetThink.c "[[orbitAroundTargetThink]]"), [spawnOrbitingMobjs](../src/mobj/spawnOrbitingMobjs.c "[[spawnOrbitingMobjs]]") |
| `S_startVerticalDoor_arg0` | 5 | 28 bytes | 0 | 2: [startVerticalDoor](../src/map/startVerticalDoor.c "[[startVerticalDoor]]"), [lineUseArtifact](../src/map/specials/lineUseArtifact.c "[[lineUseArtifact]]") |
| `S_tryWalkDir_arg0` | 5 | 140 bytes | 0 | 2: [tryWalkDir](../src/mobj/monster/tryWalkDir.c "[[tryWalkDir]]"), [newChaseDir](../src/mobj/monster/newChaseDir.c "[[newChaseDir]]") |
| `S_mobjUpdateSinking_arg0` | 5 | 145 bytes | 0 | 2: [mobjUpdateSinking](../src/mobj/mobjUpdateSinking.c "[[mobjUpdateSinking]]"), [mobjSinkIntoFloor](../src/mobj/mobjSinkIntoFloor.c "[[mobjSinkIntoFloor]]") |
| `S_aimLineAttack_arg0` | 5 | 108 bytes | 0 | 2: [aimLineAttack](../src/combat/aimLineAttack.c "[[aimLineAttack]]"), [lineAttack](../src/combat/lineAttack.c "[[lineAttack]]") |
| `S_nextSfxHandle` | 4 | 248 bytes | 0 | 2: [startSfxChannel](../src/audio/sfx/startSfxChannel.c "[[startSfxChannel]]"), [sfxStartOnChannel](../src/audio/sfx/sfxStartOnChannel.c "[[sfxStartOnChannel]]") |
| `S___osEventStateTab` | 4 | 72 bytes | 0 | 2: `osSetEventMesg`, [\_\_osLeoResume](../src/dd/__osLeoResume.c "[[__osLeoResume]]") |
| `S_pakFileInfo` | 4 | 11 bytes | 0 | 2: [drawPakFileRow](../src/ui/drawPakFileRow.c "[[drawPakFileRow]]"), [pakManagerMenu](../src/ui/pakManagerMenu.c "[[pakManagerMenu]]") |
| `S_D_8013D800` | 4 | 20 bytes | 0 | 2: [amClipMline](../src/automap/amClipMline.c "[[amClipMline]]"), [automapAddLines](../src/automap/automapAddLines.c "[[automapAddLines]]") |
| `S_amClippedLine` | 4 | 16 bytes | 0 | 2: [amClipMline](../src/automap/amClipMline.c "[[amClipMline]]"), [drawAutomapLine](../src/automap/drawAutomapLine.c "[[drawAutomapLine]]") |
| `S_spawnOrbitingMobjs_arg0` | 4 | 92 bytes | 0 | 2: [orbitAroundTargetThink](../src/mobj/orbitAroundTargetThink.c "[[orbitAroundTargetThink]]"), [spawnOrbitingMobjs](../src/mobj/spawnOrbitingMobjs.c "[[spawnOrbitingMobjs]]") |
| `S_startACS_arg2` | 4 | 4 bytes | 0 | 2: [startACS](../src/acs/startACS.c "[[startACS]]"), [acsQueueMapScript](../src/acs/acsQueueMapScript.c "[[acsQueueMapScript]]") |
| `S_spawnWraithFx_arg0` | 4 | 92 bytes | 0 | 2: [spawnWraithFx](../src/mobj/monster/spawnWraithFx.c "[[spawnWraithFx]]"), [wraithWeaveMove](../src/mobj/monster/wraithWeaveMove.c "[[wraithWeaveMove]]") |
| `S_D_80136C38` | 4 | 24 bytes | 0 | 2: [openMenu](../src/ui/menu/openMenu.c "[[openMenu]]"), [drawMenuSlider](../src/ui/menu/drawMenuSlider.c "[[drawMenuSlider]]") |
| `S_loadIntroFirePalette_ret` | 4 | 8 bytes | 0 | 2: [startIntroFire](../src/intro/startIntroFire.c "[[startIntroFire]]"), [introRevealBands](../src/intro/introRevealBands.c "[[introRevealBands]]") |
| `S_D_80084948` | 4 | 8 bytes | 0 | 2: [buildPaletteTexBank](../src/gfx/buildPaletteTexBank.c "[[buildPaletteTexBank]]"), [buildPaletteTextures](../src/gfx/buildPaletteTextures.c "[[buildPaletteTextures]]") |
| `S_sfxInfo` | 3 | 36 bytes | 0 | 2: [startSoundAtVolume](../src/audio/sfx/startSoundAtVolume.c "[[startSoundAtVolume]]"), [drawSoundTestMenu](../src/ui/menu/drawSoundTestMenu.c "[[drawSoundTestMenu]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/audio/alMainBusNew.c "[[alMainBusNew]]"), [alMainBusAddInput](../src/audio/alMainBusAddInput.c "[[alMainBusAddInput]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/audio/alAuxBusNew.c "[[alAuxBusNew]]"), [audioListAppendOnCmd2](../src/audio/audioListAppendOnCmd2.c "[[audioListAppendOnCmd2]]") |
| `S_gTriBuffer` | 3 | 6 bytes | 0 | 2: [gfxAddTri](../src/gfx/dl/gfxAddTri.c "[[gfxAddTri]]"), [gfxFlushTriBatches](../src/gfx/dl/gfxFlushTriBatches.c "[[gfxFlushTriBatches]]") |
| `S_mobjStartRemovalSequence_arg0` | 3 | 132 bytes | 0 | 2: [mobjStartRemovalSequence](../src/mobj/mobjStartRemovalSequence.c "[[mobjStartRemovalSequence]]"), [removeMobjsByTid](../src/mobj/tid/removeMobjsByTid.c "[[removeMobjsByTid]]") |
| `S_stairQueue` | 3 | 12 bytes | 0 | 2: [stairQueuePush](../src/map/stairQueuePush.c "[[stairQueuePush]]"), [stairQueuePop](../src/map/stairQueuePop.c "[[stairQueuePop]]") |
| `S_textureHeights_0` | 3 | 6 bytes | 0 | 2: [addWallSpan](../src/render/world/addWallSpan.c "[[addWallSpan]]"), [initTextures](../src/gfx/initTextures.c "[[initTextures]]") |
| `S_textureWidthMasks_0` | 3 | 6 bytes | 0 | 2: [addWallSpan](../src/render/world/addWallSpan.c "[[addWallSpan]]"), [initTextures](../src/gfx/initTextures.c "[[initTextures]]") |
| `S_scriptLump_0` | 3 | 3 bytes | 0 | 2: [nextScriptToken](../src/script/nextScriptToken.c "[[nextScriptToken]]"), [scriptSkipSpace](../src/script/scriptSkipSpace.c "[[scriptSkipSpace]]") |
| `S_audioDetachPlayer_arg0` | 2 | 12 bytes | 0 | 2: [audioDetachPlayer](../src/audio/audioDetachPlayer.c "[[audioDetachPlayer]]"), `alSynRemovePlayer` |
| `S_animFrames` | 2 | 4 bytes | 0 | 2: [updateSpecials](../src/map/updateSpecials.c "[[updateSpecials]]"), [initAnimDefs](../src/map/initAnimDefs.c "[[initAnimDefs]]") |
| `S_mobjMarkFlags2Bit27_arg0` | 2 | 132 bytes | 0 | 2: [mobjMarkFlags2Bit27](../src/mobj/monster/mobjMarkFlags2Bit27.c "[[mobjMarkFlags2Bit27]]"), [mobjMarkFlags2](../src/mobj/mobjMarkFlags2.c "[[mobjMarkFlags2]]") |
| `S_mobjActionSpawnFanIfSet_arg0` | 2 | 100 bytes | 0 | 2: [mobjActionSpawnFanIfSet](../src/mobj/missile/mobjActionSpawnFanIfSet.c "[[mobjActionSpawnFanIfSet]]"), [spawnMissileFan](../src/mobj/missile/spawnMissileFan.c "[[spawnMissileFan]]") |
| `S_mobjActionFireSpreadIfSet_arg0` | 2 | 100 bytes | 0 | 2: [mobjActionFireSpreadIfSet](../src/mobj/missile/mobjActionFireSpreadIfSet.c "[[mobjActionFireSpreadIfSet]]"), [fireHomingMissileSpread](../src/mobj/missile/fireHomingMissileSpread.c "[[fireHomingMissileSpread]]") |
| `S_taggedLines` | 2 | 8 bytes | 0 | 2: [spawnLevelSpecials](../src/map/specials/spawnLevelSpecials.c "[[spawnLevelSpecials]]"), [findNextTaggedLine](../src/map/specials/findNextTaggedLine.c "[[findNextTaggedLine]]") |
| `S_polyPushMobj_arg2_24` | 2 | 8 bytes | 0 | 2: [movePolyobj](../src/map/polyobj/movePolyobj.c "[[movePolyobj]]"), [rotatePolyobj](../src/map/polyobj/rotatePolyobj.c "[[rotatePolyobj]]") |
| `S_polyPushMobj_arg2_20` | 2 | 8 bytes | 0 | 2: [rotatePolyobj](../src/map/polyobj/rotatePolyobj.c "[[rotatePolyobj]]"), [setPolyobjOrigin](../src/map/polyobj/setPolyobjOrigin.c "[[setPolyobjOrigin]]") |
| `S_sequenceTable` | 2 | 40 bytes | 0 | 2: [startSequence](../src/audio/sfx/startSequence.c "[[startSequence]]"), [loadSequenceScript](../src/audio/music/loadSequenceScript.c "[[loadSequenceScript]]") |
| `S_mobjArchiveFieldRuns` | 2 | 8 bytes | 0 | 2: [archiveMobjFields](../src/save/archiveMobjFields.c "[[archiveMobjFields]]"), [unarchiveMobjs](../src/save/unarchiveMobjs.c "[[unarchiveMobjs]]") |
| `S_writeHubHeader_arg0` | 26 | 641 bytes | 0 | 1: [writeHubHeader](../src/save/writeHubHeader.c "[[writeHubHeader]]") |
| `S_readHubStateHeader_arg0` | 26 | 641 bytes | 0 | 1: [readHubStateHeader](../src/save/readHubStateHeader.c "[[readHubStateHeader]]") |
| `S_alEnvmixerPull_arg0` | 19 | 68 bytes | 0 | 1: `alEnvmixerPull` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: `alEnvmixerNew` |
| `S_type5991` | 17 | 17 bytes | 0 | 1: [playIntroSequence](../src/intro/playIntroSequence.c "[[playIntroSequence]]") |
| `S_guLookAtF_arg0` | 16 | 64 bytes | 0 | 1: `guLookAtF` |
| `S_floorThinker_arg0` | 14 | 69 bytes | 0 | 1: [floorThinker](../src/map/floorThinker.c "[[floorThinker]]") |
| `S_missileThinker_arg0` | 14 | 132 bytes | 0 | 1: [missileThinker](../src/mobj/missile/missileThinker.c "[[missileThinker]]") |
| `S_prepareMobjForArchive_arg0` | 14 | 139 bytes | 0 | 1: [prepareMobjForArchive](../src/save/prepareMobjForArchive.c "[[prepareMobjForArchive]]") |
| `S_startSfxChannel_arg0` | 13 | 248 bytes | 0 | 1: [startSfxChannel](../src/audio/sfx/startSfxChannel.c "[[startSfxChannel]]") |
| `S_guOrthoF_arg0` | 13 | 64 bytes | 0 | 1: `guOrthoF` |
| `S_guPerspectiveF_arg0` | 12 | 64 bytes | 0 | 1: `guPerspectiveF` |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S___osRepairPackId_arg2` | 12 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../src/libultra/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_spawnStairFloor_arg0_48` | 12 | 68 bytes | 0 | 1: [spawnStairFloor](../src/map/spawnStairFloor.c "[[spawnStairFloor]]") |
| `S_type4445` | 12 | 145 bytes | 0 | 1: [spawnShardSpread](../src/mobj/spawnShardSpread.c "[[spawnShardSpread]]") |
| `S_buildPaletteTexBank_ret` | 12 | 12 bytes | 0 | 1: [buildPaletteTexBank](../src/gfx/buildPaletteTexBank.c "[[buildPaletteTexBank]]") |
| `S_buildPaletteTextures_ret` | 12 | 12 bytes | 0 | 1: [buildPaletteTextures](../src/gfx/buildPaletteTextures.c "[[buildPaletteTextures]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S_type1804` | 11 | 16 bytes | 0 | 1: [loadLineDefs](../src/map/loadLineDefs.c "[[loadLineDefs]]") |
| `S_polyDoorThink_arg0` | 11 | 54 bytes | 0 | 1: [polyDoorThink](../src/map/polyobj/polyDoorThink.c "[[polyDoorThink]]") |
| `S_actionLandAndCountdown_arg0` | 10 | 120 bytes | 0 | 1: [actionLandAndCountdown](../src/mobj/actionLandAndCountdown.c "[[actionLandAndCountdown]]") |
| `S_type4870` | 10 | 52 bytes | 0 | 1: [doPolyDoor](../src/map/polyobj/doPolyDoor.c "[[doPolyDoor]]") |
| `S_type4874` | 10 | 52 bytes | 0 | 1: [doPolyDoor](../src/map/polyobj/doPolyDoor.c "[[doPolyDoor]]") |
| `S_type206` | 9 | 9 bytes | 0 | 1: [setPaletteTint](../src/gfx/dl/setPaletteTint.c "[[setPaletteTint]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: `guRotateF` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: `alLoadParam` |
| `S_alAdpcmPull_arg0` | 9 | 72 bytes | 0 | 1: `alAdpcmPull` |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S__Litob_arg0` | 9 | 52 bytes | 0 | 1: `_Litob` |
| `S_actorSpawnRandomChild_arg0` | 9 | 147 bytes | 0 | 1: [actorSpawnRandomChild](../src/mobj/actorSpawnRandomChild.c "[[actorSpawnRandomChild]]") |
| `S_fireDemonWeaveThink_arg0` | 9 | 148 bytes | 0 | 1: [fireDemonWeaveThink](../src/mobj/fireDemonWeaveThink.c "[[fireDemonWeaveThink]]") |
| `S_weaveMissile_arg0` | 9 | 148 bytes | 0 | 1: [weaveMissile](../src/mobj/weaveMissile.c "[[weaveMissile]]") |
| `S_mobjBecomeHiddenCorpse_arg0` | 9 | 120 bytes | 0 | 1: [mobjBecomeHiddenCorpse](../src/mobj/mobjBecomeHiddenCorpse.c "[[mobjBecomeHiddenCorpse]]") |
| `S_floorWaggleThink_arg0` | 9 | 48 bytes | 0 | 1: [floorWaggleThink](../src/map/floorWaggleThink.c "[[floorWaggleThink]]") |
| `S_giveArtifact_arg0` | 9 | 194 bytes | 0 | 1: [giveArtifact](../src/player/items/giveArtifact.c "[[giveArtifact]]") |
| `S_musReadEnvelope_arg0` | 8 | 107 bytes | 0 | 1: [musReadEnvelope](../src/audio/music/musReadEnvelope.c "[[musReadEnvelope]]") |
| `S_musChannelSetEnvelope_arg0` | 8 | 107 bytes | 0 | 1: [musChannelSetEnvelope](../src/audio/music/musChannelSetEnvelope.c "[[musChannelSetEnvelope]]") |
| `S_osPfsFileState_arg0` | 8 | 102 bytes | 0 | 1: [osPfsFileState](../src/libultra/pfs/osPfsFileState.c "[[osPfsFileState]]") |
| `S_type1155` | 8 | 64 bytes | 0 | 1: [startRspTask](../src/libultra/rsp/startRspTask.c "[[startRspTask]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: `alResampleNew` |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: `alRaw16Pull` |
| `S_spawnHalfSpeedChild_arg0` | 8 | 100 bytes | 0 | 1: [spawnHalfSpeedChild](../src/mobj/spawnHalfSpeedChild.c "[[spawnHalfSpeedChild]]") |
| `S_spawnFragment_arg0` | 8 | 100 bytes | 0 | 1: [spawnFragment](../src/mobj/spawnFragment.c "[[spawnFragment]]") |
| `S_spawnChunkFromMobj_arg0` | 8 | 100 bytes | 0 | 1: [spawnChunkFromMobj](../src/mobj/spawnChunkFromMobj.c "[[spawnChunkFromMobj]]") |
| `S_spawnAltChunkFromMobj_arg0` | 8 | 100 bytes | 0 | 1: [spawnAltChunkFromMobj](../src/mobj/spawnAltChunkFromMobj.c "[[spawnAltChunkFromMobj]]") |
| `S_tryWalk_arg0` | 8 | 140 bytes | 0 | 1: [tryWalk](../src/mobj/monster/tryWalk.c "[[tryWalk]]") |
| `S_playerDeathToSkull_arg0` | 8 | 120 bytes | 0 | 1: [playerDeathToSkull](../src/player/playerDeathToSkull.c "[[playerDeathToSkull]]") |
| `S_serpentChase_arg0` | 8 | 142 bytes | 0 | 1: [serpentChase](../src/mobj/monster/serpentChase.c "[[serpentChase]]") |
| `S_iceGuyChase_arg0` | 8 | 76 bytes | 0 | 1: [iceGuyChase](../src/mobj/monster/iceGuyChase.c "[[iceGuyChase]]") |
| `S_scatterMobj_arg0` | 8 | 148 bytes | 0 | 1: [scatterMobj](../src/mobj/scatterMobj.c "[[scatterMobj]]") |
| `S_type3298` | 8 | 120 bytes | 0 | 1: [shatterFrozenActor](../src/mobj/monster/shatterFrozenActor.c "[[shatterFrozenActor]]") |
| `S_koraxInitSpirit_arg0` | 8 | 145 bytes | 0 | 1: [koraxInitSpirit](../src/mobj/boss/koraxInitSpirit.c "[[koraxInitSpirit]]") |
| `S_type3598` | 8 | 40 bytes | 0 | 1: [startSectorLight](../src/map/startSectorLight.c "[[startSectorLight]]") |
| `S_type4698` | 8 | 100 bytes | 0 | 1: [thingProjectile](../src/mobj/tid/thingProjectile.c "[[thingProjectile]]") |
| `S_type4818` | 8 | 128 bytes | 0 | 1: [useArtifact](../src/player/items/useArtifact.c "[[useArtifact]]") |
| `S_D_803BF2D0` | 8 | 31 bytes | 0 | 1: [playIntroSequence](../src/intro/playIntroSequence.c "[[playIntroSequence]]") |
| `S_audioDmaReqs` | 7 | 24 bytes | 0 | 1: `osPiStartDma` |
| `S_osPfsFileState_arg2` | 7 | 14 bytes | 0 | 1: [osPfsFileState](../src/libultra/pfs/osPfsFileState.c "[[osPfsFileState]]") |
| `S___osCheckId_arg0` | 7 | 102 bytes | 0 | 1: [\_\_osCheckId](../src/libultra/pfs/__osCheckId.c "[[__osCheckId]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S__Ldtob_arg0` | 7 | 40 bytes | 0 | 1: `_Ldtob` |
| `S_spawnActorEffect_ret` | 7 | 100 bytes | 0 | 1: [spawnActorEffect](../src/mobj/spawnActorEffect.c "[[spawnActorEffect]]") |
| `S_ceilingThink_arg0` | 7 | 40 bytes | 0 | 1: [ceilingThink](../src/map/ceilingThink.c "[[ceilingThink]]") |
| `S_doorThinker_arg0` | 7 | 40 bytes | 0 | 1: [doorThinker](../src/map/doorThinker.c "[[doorThinker]]") |
| `S_mobjCountdownSpawn_arg0` | 7 | 148 bytes | 0 | 1: [mobjCountdownSpawn](../src/mobj/mobjCountdownSpawn.c "[[mobjCountdownSpawn]]") |
| `S_bishopBlurTick_arg0` | 7 | 92 bytes | 0 | 1: [bishopBlurTick](../src/mobj/monster/bishopBlurTick.c "[[bishopBlurTick]]") |
| `S_spawnSorcSparks_arg0` | 7 | 108 bytes | 0 | 1: [spawnSorcSparks](../src/mobj/boss/spawnSorcSparks.c "[[spawnSorcSparks]]") |
| `S_sorcBallOrbit_arg0` | 7 | 144 bytes | 0 | 1: [sorcBallOrbit](../src/mobj/boss/sorcBallOrbit.c "[[sorcBallOrbit]]") |
| `S_pillarThinker_arg0` | 7 | 40 bytes | 0 | 1: [pillarThinker](../src/map/pillarThinker.c "[[pillarThinker]]") |
| `S_mobjFitsAtPosition_arg0` | 7 | 84 bytes | 0 | 1: [mobjFitsAtPosition](../src/mobj/move/mobjFitsAtPosition.c "[[mobjFitsAtPosition]]") |
| `S_spawnFloorSplash_arg0` | 7 | 132 bytes | 0 | 1: [spawnFloorSplash](../src/mobj/move/spawnFloorSplash.c "[[spawnFloorSplash]]") |
| `S_playerSpendWeaponMana_arg0` | 7 | 348 bytes | 0 | 1: [playerSpendWeaponMana](../src/player/weapon/playerSpendWeaponMana.c "[[playerSpendWeaponMana]]") |
| `S_type4424` | 7 | 128 bytes | 0 | 1: [actorBlockedSpawnShards](../src/mobj/actorBlockedSpawnShards.c "[[actorBlockedSpawnShards]]") |
| `S_type4426` | 7 | 128 bytes | 0 | 1: [actorBlockedSpawnShards](../src/mobj/actorBlockedSpawnShards.c "[[actorBlockedSpawnShards]]") |
| `S_playerFireWeaponSpendMana_arg0` | 7 | 348 bytes | 0 | 1: [playerFireWeaponSpendMana](../src/player/weapon/playerFireWeaponSpendMana.c "[[playerFireWeaponSpendMana]]") |
| `S_type4848` | 7 | 36 bytes | 0 | 1: [startPolyobjMove](../src/map/polyobj/startPolyobjMove.c "[[startPolyobjMove]]") |
| `S_type4851` | 7 | 36 bytes | 0 | 1: [startPolyobjMove](../src/map/polyobj/startPolyobjMove.c "[[startPolyobjMove]]") |
| `S_type5516` | 7 | 12 bytes | 0 | 1: [archiveMapDelta](../src/save/archiveMapDelta.c "[[archiveMapDelta]]") |
| `S_musPushLoop_arg0` | 6 | 233 bytes | 0 | 1: [musPushLoop](../src/audio/music/musPushLoop.c "[[musPushLoop]]") |
| `S_chanLoopBack_arg0` | 6 | 232 bytes | 0 | 1: [chanLoopBack](../src/audio/music/chanLoopBack.c "[[chanLoopBack]]") |
| `S_musicChannelStartSfx_arg0` | 6 | 248 bytes | 0 | 1: [musicChannelStartSfx](../src/audio/music/musicChannelStartSfx.c "[[musicChannelStartSfx]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: `osCreateMesgQueue` |
| `S_pfsBuildCrossLinkMap_arg1` | 6 | 261 bytes | 0 | 1: [pfsBuildCrossLinkMap](../src/libultra/pfs/pfsBuildCrossLinkMap.c "[[pfsBuildCrossLinkMap]]") |
| `S_gExceptionSaveArea` | 6 | 288 bytes | 0 | 1: `exceptionVectorStub` |
| `S___osIdCheckSum_arg0` | 6 | 12 bytes | 0 | 1: [\_\_osIdCheckSum](../src/libultra/pfs/__osIdCheckSum.c "[[__osIdCheckSum]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../src/libultra/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../src/libultra/pfs/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: `alLoadNew` |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: `alEnvmixerParam` |
| `S_alFilterInit_arg0` | 6 | 20 bytes | 0 | 1: [alFilterInit](../src/audio/alFilterInit.c "[[alFilterInit]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: `_filterBuffer` |
| `S_type1762` | 6 | 12 bytes | 0 | 1: [loadMapSegs](../src/map/loadMapSegs.c "[[loadMapSegs]]") |
| `S_type1793` | 6 | 26 bytes | 0 | 1: [loadNodes](../src/map/loadNodes.c "[[loadNodes]]") |
| `S_type1955` | 6 | 148 bytes | 0 | 1: [actorSpawnRandomChild](../src/mobj/actorSpawnRandomChild.c "[[actorSpawnRandomChild]]") |
| `S_earthquakeThinker_arg0` | 6 | 147 bytes | 0 | 1: [earthquakeThinker](../src/mobj/earthquakeThinker.c "[[earthquakeThinker]]") |
| `S_spawnHalfSpeedChild_ret` | 6 | 100 bytes | 0 | 1: [spawnHalfSpeedChild](../src/mobj/spawnHalfSpeedChild.c "[[spawnHalfSpeedChild]]") |
| `S_spawnFragment_ret` | 6 | 100 bytes | 0 | 1: [spawnFragment](../src/mobj/spawnFragment.c "[[spawnFragment]]") |
| `S_spawnChunkFromMobj_ret` | 6 | 100 bytes | 0 | 1: [spawnChunkFromMobj](../src/mobj/spawnChunkFromMobj.c "[[spawnChunkFromMobj]]") |
| `S_spawnAltChunkFromMobj_ret` | 6 | 100 bytes | 0 | 1: [spawnAltChunkFromMobj](../src/mobj/spawnAltChunkFromMobj.c "[[spawnAltChunkFromMobj]]") |
| `S_mobjInitCountdownNoClip_arg0` | 6 | 144 bytes | 0 | 1: [mobjInitCountdownNoClip](../src/mobj/mobjInitCountdownNoClip.c "[[mobjInitCountdownNoClip]]") |
| `S_mobjInitTimedState_arg0` | 6 | 144 bytes | 0 | 1: [mobjInitTimedState](../src/mobj/mobjInitTimedState.c "[[mobjInitTimedState]]") |
| `S_missileSpawnerThink_arg0` | 6 | 148 bytes | 0 | 1: [missileSpawnerThink](../src/mobj/missileSpawnerThink.c "[[missileSpawnerThink]]") |
| `S_netcmds` | 6 | 7 bytes | 0 | 1: [buildTicCmd](../src/input/buildTicCmd.c "[[buildTicCmd]]") |
| `S_sectorAddDoorThinker_arg0_48` | 6 | 40 bytes | 0 | 1: [sectorAddDoorThinker](../src/map/sectorAddDoorThinker.c "[[sectorAddDoorThinker]]") |
| `S_unmorphMobj_arg0` | 6 | 96 bytes | 0 | 1: [unmorphMobj](../src/mobj/monster/unmorphMobj.c "[[unmorphMobj]]") |
| `S_playerDeathToSkull_ret` | 6 | 120 bytes | 0 | 1: [playerDeathToSkull](../src/player/playerDeathToSkull.c "[[playerDeathToSkull]]") |
| `S_type3199` | 6 | 96 bytes | 0 | 1: [sorcFireRapidSpell](../src/mobj/boss/sorcFireRapidSpell.c "[[sorcFireRapidSpell]]") |
| `S_startFreezeDeath_arg0` | 6 | 143 bytes | 0 | 1: [startFreezeDeath](../src/mobj/monster/startFreezeDeath.c "[[startFreezeDeath]]") |
| `S_koraxCommand_arg0` | 6 | 120 bytes | 0 | 1: [koraxCommand](../src/mobj/boss/koraxCommand.c "[[koraxCommand]]") |
| `S_lightThinker_arg0` | 6 | 40 bytes | 0 | 1: [lightThinker](../src/map/lightThinker.c "[[lightThinker]]") |
| `S_checkOnMobjIter_arg0` | 6 | 84 bytes | 0 | 1: [checkOnMobjIter](../src/mobj/move/checkOnMobjIter.c "[[checkOnMobjIter]]") |
| `S_pitRadiusAttack_arg0` | 6 | 104 bytes | 0 | 1: [pitRadiusAttack](../src/combat/pitRadiusAttack.c "[[pitRadiusAttack]]") |
| `S_explodeMissile_arg0` | 6 | 132 bytes | 0 | 1: [explodeMissile](../src/mobj/missile/explodeMissile.c "[[explodeMissile]]") |
| `S_checkMissileSpawn_arg0` | 6 | 76 bytes | 0 | 1: [checkMissileSpawn](../src/mobj/missile/checkMissileSpawn.c "[[checkMissileSpawn]]") |
| `S_P_SpawnMissile_ret` | 6 | 100 bytes | 0 | 1: [P\_SpawnMissile](../src/mobj/missile/P_SpawnMissile.c "[[P_SpawnMissile]]") |
| `S_spawnMissileXYZ_ret` | 6 | 100 bytes | 0 | 1: [spawnMissileXYZ](../src/mobj/missile/spawnMissileXYZ.c "[[spawnMissileXYZ]]") |
| `S_spawnMissileAngle_ret` | 6 | 100 bytes | 0 | 1: [spawnMissileAngle](../src/mobj/missile/spawnMissileAngle.c "[[spawnMissileAngle]]") |
| `S_spawnAutoAimMissile_ret` | 6 | 100 bytes | 0 | 1: [spawnAutoAimMissile](../src/mobj/missile/spawnAutoAimMissile.c "[[spawnAutoAimMissile]]") |
| `S_spawnMissile_ret` | 6 | 100 bytes | 0 | 1: [spawnMissile](../src/mobj/missile/spawnMissile.c "[[spawnMissile]]") |
| `S_updateFireDemonWeave_arg0` | 6 | 96 bytes | 0 | 1: [updateFireDemonWeave](../src/mobj/monster/updateFireDemonWeave.c "[[updateFireDemonWeave]]") |
| `S_movePlayerPsprites_arg0` | 6 | 404 bytes | 0 | 1: [movePlayerPsprites](../src/player/weapon/movePlayerPsprites.c "[[movePlayerPsprites]]") |
| `S_checkSight_arg0` | 6 | 64 bytes | 0 | 1: [checkSight](../src/map/trace/checkSight.c "[[checkSight]]") |
| `S_checkSight_arg1` | 6 | 64 bytes | 0 | 1: [checkSight](../src/map/trace/checkSight.c "[[checkSight]]") |
| `S_type4759` | 6 | 118 bytes | 0 | 1: [playerThink](../src/player/playerThink.c "[[playerThink]]") |
| `S_polyMoveThinker_arg0` | 6 | 36 bytes | 0 | 1: [polyMoveThinker](../src/map/polyobj/polyMoveThinker.c "[[polyMoveThinker]]") |
| `S_mapBriefings` | 6 | 24 bytes | 0 | 1: [drawMapBriefing](../src/ui/drawMapBriefing.c "[[drawMapBriefing]]") |
| `S_shiftPaletteRanges_arg0` | 6 | 6 bytes | 0 | 1: [shiftPaletteRanges](../src/gfx/shiftPaletteRanges.c "[[shiftPaletteRanges]]") |
| `S_type224` | 5 | 274 bytes | 0 | 1: [probeControllerPaks](../src/pak/probeControllerPaks.c "[[probeControllerPaks]]") |
| `S_musChannelJump_arg0` | 5 | 152 bytes | 0 | 1: [musChannelJump](../src/audio/music/musChannelJump.c "[[musChannelJump]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: `osRecvMesg` |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: `osSendMesg` |
| `S_type933` | 5 | 16 bytes | 0 | 1: `alSynStartVoice` |
| `S_type950` | 5 | 20 bytes | 0 | 1: `alSynSetVol` |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../src/libultra/pi/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: `osJamMesg` |
| `S_init_lpfilter_arg0` | 5 | 48 bytes | 0 | 1: `init_lpfilter` |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: `alLoadParam` |
| `S_alResampleParam_arg0` | 5 | 52 bytes | 0 | 1: `alResampleParam` |
| `S_type1782` | 5 | 26 bytes | 0 | 1: [loadSectors](../src/map/loadSectors.c "[[loadSectors]]") |
| `S_type1987` | 5 | 148 bytes | 0 | 1: [spawnProjectilesByTid](../src/mobj/spawnProjectilesByTid.c "[[spawnProjectilesByTid]]") |
| `S_burstIntoDebris_arg0` | 5 | 144 bytes | 0 | 1: [burstIntoDebris](../src/mobj/burstIntoDebris.c "[[burstIntoDebris]]") |
| `S_actorDeathAction_arg0` | 5 | 120 bytes | 0 | 1: [actorDeathAction](../src/mobj/actorDeathAction.c "[[actorDeathAction]]") |
| `S_type2455` | 5 | 212 bytes | 0 | 1: [acsStartScript](../src/acs/acsStartScript.c "[[acsStartScript]]") |
| `S_recursiveSound_arg0` | 5 | 84 bytes | 0 | 1: [recursiveSound](../src/mobj/monster/recursiveSound.c "[[recursiveSound]]") |
| `S_P_CheckMeleeRange_arg0` | 5 | 100 bytes | 0 | 1: [P\_CheckMeleeRange](../src/mobj/monster/P_CheckMeleeRange.c "[[P_CheckMeleeRange]]") |
| `S_spawnMinotaurFloorFire_arg0` | 5 | 100 bytes | 0 | 1: [spawnMinotaurFloorFire](../src/mobj/monster/spawnMinotaurFloorFire.c "[[spawnMinotaurFloorFire]]") |
| `S_dropItem_ret` | 5 | 120 bytes | 0 | 1: [dropItem](../src/mobj/dropItem.c "[[dropItem]]") |
| `S_updateFireDemonWeaveSmall_arg0` | 5 | 96 bytes | 0 | 1: [updateFireDemonWeaveSmall](../src/mobj/monster/updateFireDemonWeaveSmall.c "[[updateFireDemonWeaveSmall]]") |
| `S_type3040` | 5 | 108 bytes | 0 | 1: [wraithSpawnFx](../src/mobj/monster/wraithSpawnFx.c "[[wraithSpawnFx]]") |
| `S_fireDemonSpawnFx_arg0` | 5 | 96 bytes | 0 | 1: [fireDemonSpawnFx](../src/mobj/monster/fireDemonSpawnFx.c "[[fireDemonSpawnFx]]") |
| `S_fireDemonSpawnFx_ret` | 5 | 100 bytes | 0 | 1: [fireDemonSpawnFx](../src/mobj/monster/fireDemonSpawnFx.c "[[fireDemonSpawnFx]]") |
| `S_launchMobjDebris_arg0` | 5 | 76 bytes | 0 | 1: [launchMobjDebris](../src/mobj/launchMobjDebris.c "[[launchMobjDebris]]") |
| `S_sorcBallSpawnOrbiters_arg0` | 5 | 100 bytes | 0 | 1: [sorcBallSpawnOrbiters](../src/mobj/boss/sorcBallSpawnOrbiters.c "[[sorcBallSpawnOrbiters]]") |
| `S_koraxChase_arg0` | 5 | 120 bytes | 0 | 1: [koraxChase](../src/mobj/boss/koraxChase.c "[[koraxChase]]") |
| `S_fireDemonWeave_arg0` | 5 | 96 bytes | 0 | 1: [fireDemonWeave](../src/mobj/monster/fireDemonWeave.c "[[fireDemonWeave]]") |
| `S_spawnStairFloor_arg0` | 5 | 84 bytes | 0 | 1: [spawnStairFloor](../src/map/spawnStairFloor.c "[[spawnStairFloor]]") |
| `S_morphMonster_arg0` | 5 | 132 bytes | 0 | 1: [morphMonster](../src/mobj/morphMonster.c "[[morphMonster]]") |
| `S_autoUseHealth_arg0` | 5 | 194 bytes | 0 | 1: [autoUseHealth](../src/player/autoUseHealth.c "[[autoUseHealth]]") |
| `S_type3600` | 5 | 40 bytes | 0 | 1: [startSectorLight](../src/map/startSectorLight.c "[[startSectorLight]]") |
| `S_pitStompThing_arg0` | 5 | 84 bytes | 0 | 1: [pitStompThing](../src/mobj/move/pitStompThing.c "[[pitStompThing]]") |
| `S_playerFireMissileFan_arg0` | 5 | 248 bytes | 0 | 1: [playerFireMissileFan](../src/player/weapon/playerFireMissileFan.c "[[playerFireMissileFan]]") |
| `S_type4321` | 5 | 100 bytes | 0 | 1: [missileTrailThink](../src/mobj/missile/missileTrailThink.c "[[missileTrailThink]]") |
| `S_gauntletAttack_arg0` | 5 | 246 bytes | 0 | 1: [gauntletAttack](../src/combat/gauntletAttack.c "[[gauntletAttack]]") |
| `S_circleMobj_arg0` | 5 | 96 bytes | 0 | 1: [circleMobj](../src/mobj/circleMobj.c "[[circleMobj]]") |
| `S_spawnShardSpread_arg0` | 5 | 100 bytes | 0 | 1: [spawnShardSpread](../src/mobj/spawnShardSpread.c "[[spawnShardSpread]]") |
| `S_type4703` | 5 | 92 bytes | 0 | 1: [spawnTidProjectile](../src/mobj/tid/spawnTidProjectile.c "[[spawnTidProjectile]]") |
| `S_mobjTypeSpecial_arg0` | 5 | 144 bytes | 0 | 1: [mobjTypeSpecial](../src/mobj/tid/mobjTypeSpecial.c "[[mobjTypeSpecial]]") |
| `S_thingActivate_arg0` | 5 | 144 bytes | 0 | 1: [thingActivate](../src/mobj/tid/thingActivate.c "[[thingActivate]]") |
| `S_consumeArtifact_arg0` | 5 | 194 bytes | 0 | 1: [consumeArtifact](../src/player/items/consumeArtifact.c "[[consumeArtifact]]") |
| `S_type5194` | 5 | 14 bytes | 0 | 1: [gfxDrawWallTextures](../src/render/world/gfxDrawWallTextures.c "[[gfxDrawWallTextures]]") |
| `S_drawPatchAt_arg2` | 5 | 10 bytes | 0 | 1: [drawPatchScaled](../src/gfx/drawPatchScaled.c "[[drawPatchScaled]]") |
| `S_menuItems` | 5 | 88 bytes | 0 | 1: [menuRecordPick](../src/ui/menu/menuRecordPick.c "[[menuRecordPick]]") |
| `S_musChannelSetPitch_arg0` | 4 | 66 bytes | 0 | 1: [musChannelSetPitch](../src/audio/music/musChannelSetPitch.c "[[musChannelSetPitch]]") |
| `S_sndChanReadParams_arg0` | 4 | 135 bytes | 0 | 1: [sndChanReadParams](../src/audio/music/sndChanReadParams.c "[[sndChanReadParams]]") |
| `S_sfxReadChannelBytes_arg0` | 4 | 135 bytes | 0 | 1: [sfxReadChannelBytes](../src/audio/music/sfxReadChannelBytes.c "[[sfxReadChannelBytes]]") |
| `S_sfxReadChannelBytesB_arg0` | 4 | 147 bytes | 0 | 1: [sfxReadChannelBytesB](../src/audio/music/sfxReadChannelBytesB.c "[[sfxReadChannelBytesB]]") |
| `S_sAudioHeapDesc` | 4 | 16 bytes | 0 | 1: `alHeapInit` |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: `osContGetReadData` |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: `guScaleF` |
| `S_type913` | 4 | 20 bytes | 0 | 1: `alSynAllocVoice` |
| `S_type940` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type945` | 4 | 16 bytes | 0 | 1: `alSynSetPan` |
| `S_type957` | 4 | 16 bytes | 0 | 1: `alSynSetPitch` |
| `S_sFsinTaylorCoeffs` | 4 | 40 bytes | 0 | 1: [fsin](../src/libultra/fsin.c "[[fsin]]") |
| `S_guMtxIdentF_arg0` | 4 | 16 bytes | 0 | 1: `guMtxIdentF` |
| `S_sinSeriesCoeffs` | 4 | 40 bytes | 0 | 1: [cosFloat](../src/libm/cosFloat.c "[[cosFloat]]") |
| `S_guMtxCatF_arg1` | 4 | 48 bytes | 0 | 1: `guMtxCatF` |
| `S_guMtxCatF_arg0` | 4 | 16 bytes | 0 | 1: `guMtxCatF` |
| `S___osSumcalc_arg0` | 4 | 4 bytes | 0 | 1: [\_\_osSumcalc](../src/libultra/pfs/__osSumcalc.c "[[__osSumcalc]]") |
| `S_type1462` | 4 | 16 bytes | 0 | 1: `_loadOutputBuffer` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S_drawAutomapMarker_arg0` | 4 | 20 bytes | 0 | 1: [drawAutomapMarker](../src/automap/drawAutomapMarker.c "[[drawAutomapMarker]]") |
| `S_gSideDefTabInit` | 4 | 16 bytes | 0 | 1: [loadSideDefs](../src/map/loadSideDefs.c "[[loadSideDefs]]") |
| `S_spawnDeathDebris_arg0` | 4 | 144 bytes | 0 | 1: [spawnDeathDebris](../src/mobj/spawnDeathDebris.c "[[spawnDeathDebris]]") |
| `S_type1881` | 4 | 80 bytes | 0 | 1: [spawnDeathDebris](../src/mobj/spawnDeathDebris.c "[[spawnDeathDebris]]") |
| `S_maybeSpawnMidHeightFx_arg0` | 4 | 64 bytes | 0 | 1: [maybeSpawnMidHeightFx](../src/mobj/maybeSpawnMidHeightFx.c "[[maybeSpawnMidHeightFx]]") |
| `S_type1898` | 4 | 80 bytes | 0 | 1: [spawnDebrisBurst](../src/mobj/spawnDebrisBurst.c "[[spawnDebrisBurst]]") |
| `S_spawnActorDebris_arg0` | 4 | 36 bytes | 0 | 1: [spawnActorDebris](../src/mobj/spawnActorDebris.c "[[spawnActorDebris]]") |
| `S_spawnTimedPlayerFx_arg0` | 4 | 92 bytes | 0 | 1: [spawnTimedPlayerFx](../src/mobj/spawnTimedPlayerFx.c "[[spawnTimedPlayerFx]]") |
| `S_spawnActorEffect_arg0` | 4 | 100 bytes | 0 | 1: [spawnActorEffect](../src/mobj/spawnActorEffect.c "[[spawnActorEffect]]") |
| `S_type2042` | 4 | 80 bytes | 0 | 1: [burstIntoDebris](../src/mobj/burstIntoDebris.c "[[burstIntoDebris]]") |
| `S_missileSpawnerThink_ret` | 4 | 148 bytes | 0 | 1: [missileSpawnerThink](../src/mobj/missileSpawnerThink.c "[[missileSpawnerThink]]") |
| `S_ticSamples` | 4 | 4 bytes | 0 | 1: [tryRunTics](../src/game/tryRunTics.c "[[tryRunTics]]") |
| `S_eventQueuePush_arg0` | 4 | 16 bytes | 0 | 1: [eventQueuePush](../src/input/eventQueuePush.c "[[eventQueuePush]]") |
| `S_clearBBox_arg0` | 4 | 16 bytes | 0 | 1: [clearBBox](../src/math/clearBBox.c "[[clearBBox]]") |
| `S_addToBox_arg0` | 4 | 16 bytes | 0 | 1: [addToBox](../src/math/addToBox.c "[[addToBox]]") |
| `S_dropItem_arg0` | 4 | 64 bytes | 0 | 1: [dropItem](../src/mobj/dropItem.c "[[dropItem]]") |
| `S_A_CentaurDropStuff_arg0` | 4 | 36 bytes | 0 | 1: [A\_CentaurDropStuff](../src/mobj/monster/A_CentaurDropStuff.c "[[A_CentaurDropStuff]]") |
| `S_type2894` | 4 | 100 bytes | 0 | 1: [A\_CentaurDropStuff](../src/mobj/monster/A_CentaurDropStuff.c "[[A_CentaurDropStuff]]") |
| `S_type2896` | 4 | 100 bytes | 0 | 1: [A\_CentaurDropStuff](../src/mobj/monster/A_CentaurDropStuff.c "[[A_CentaurDropStuff]]") |
| `S_spawnBishopPainBlur_arg0` | 4 | 36 bytes | 0 | 1: [spawnBishopPainBlur](../src/mobj/monster/spawnBishopPainBlur.c "[[spawnBishopPainBlur]]") |
| `S_dragonSpawnFxSparks_arg0` | 4 | 100 bytes | 0 | 1: [dragonSpawnFxSparks](../src/mobj/monster/dragonSpawnFxSparks.c "[[dragonSpawnFxSparks]]") |

The 400 most used of 691 layouts.

```c
typedef struct S_thinkerCap {
    /* 0x00 */ struct S_thinkerCap *unk_00; /* 4 functions; also s16 at 0x2 */
    /* 0x04 */ struct S_thinkerCap *unk_04; /* 22 functions */
    /* 0x08 */ s32 unk_08; /* 24 functions */
    /* 0x0C */ struct S_tryMoveThing_arg1 *unk_0C; /* 41 functions */
    /* 0x10 */ s32 unk_10; /* 41 functions */
    /* 0x14 */ s32 unk_14; /* 24 functions */
    /* 0x18 */ struct S_thinkerCap *unk_18; /* 2 functions */
    /* 0x1C */ struct S_thinkerCap *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 17 functions */
    /* 0x24 */ struct S_thinkerCap *unk_24; /* 5 functions */
    /* 0x28 */ struct S_thinkerCap *unk_28; /* 2 functions */
    /* 0x2C */ struct S_thinkerCap_2C *unk_2C; /* 10 functions */
    /* 0x30 */ s32 unk_30; /* 14 functions */
    /* 0x34 */ s32 unk_34; /* 7 functions */
    /* 0x38 */ s32 unk_38; /* 10 functions */
    /* 0x3C */ s32 unk_3C; /* 12 functions */
    /* 0x40 */ s32 unk_40; /* 11 functions */
    /* 0x44 */ s32 unk_44; /* 11 functions */
    /* 0x48 */ s32 unk_48; /* 7 functions */
    /* 0x4C */ struct S_mobjInfoTable *unk_4C; /* 10 functions */
    /* 0x50 */ s32 unk_50; /* 41 functions */
    /* 0x54 */ s32 unk_54; /* 23 functions */
    /* 0x58 */ struct S_mobjDisablePickup_arg0 *unk_58; /* 10 functions */
    /* 0x5C */ struct S_thinkerCap_5C *unk_5C; /* 4 functions */
    /* 0x60 */ struct S_mobjDisablePickup_arg0 *unk_60; /* 6 functions */
    /* 0x64 */ struct S_players *unk_64; /* 19 functions */
    /* 0x68 */ s32 unk_68; /* 8 functions */
    /* 0x6C */ s16 unk_6C; /* 3 functions */
    /* 0x6E */ u8 unk_6E[0x2];
    /* 0x70 */ struct S_stateTable *unk_70; /* 4 functions */
    /* 0x74 */ s16 unk_74; /* 4 functions */
    /* 0x76 */ s16 unk_76; /* 18 functions */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 2 functions */
    /* 0x7C */ s16 unk_7C; /* 3 functions */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 17 functions */
    /* 0x84 */ s16 unk_84; /* 2 functions */
    /* 0x86 */ s16 unk_86; /* 2 functions */
    /* 0x88 */ s16 unk_88; /* 7 functions */
    /* 0x8A */ u8 unk_8A; /* 2 functions */
    /* 0x8B */ u8 unk_8B[0x2];
    /* 0x8D */ u8 unk_8D; /* 3 functions */
    /* 0x8E */ s8 unk_8E; /* 2 functions */
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_thinkerCap; /* at least 0x90 bytes */
```

```c
typedef struct S_players {
    /* 0x00 */ struct S_thinkerCap *unk_00; /* 49 functions */
    /* 0x04 */ s16 unk_04; /* 11 functions */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D[0x1];
    /* 0x0E */ s16 unk_0E; /* 16 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ s16 unk_22; /* 6 functions */
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 7 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s16 unk_38; /* 8 functions */
    /* 0x3A */ s16 unk_3A; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0x80];
    /* 0xBC */ s16 unk_BC; /* 6 functions */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 4 functions */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 2 functions */
    /* 0xC6 */ u8 unk_C6[0x2];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 6 functions */
    /* 0xCC */ u8 unk_CC[0x4];
    /* 0xD0 */ s16 unk_D0; /* 4 functions */
    /* 0xD2 */ s16 unk_D2; /* 2 functions */
    /* 0xD4 */ s16 unk_D4; /* 5 functions */
    /* 0xD6 */ s16 unk_D6; /* 3 functions */
    /* 0xD8 */ s32 unk_D8; /* 4 functions */
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ s32 unk_E0; /* 2 functions */
    /* 0xE4 */ s32 unk_E4; /* 2 functions */
    /* 0xE8 */ s16 unk_E8; /* 6 functions */
    /* 0xEA */ s16 unk_EA; /* 7 functions */
    /* 0xEC */ s16 unk_EC; /* 5 functions */
    /* 0xEE */ s16 unk_EE; /* 2 functions */
    /* 0xF0 */ s16 unk_F0; /* 2 functions */
    /* 0xF2 */ s16 unk_F2; /* 4 functions */
    /* 0xF4 */ s16 unk_F4; /* 3 functions */
    /* 0xF6 */ s16 unk_F6; /* 3 functions */
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ s16 unk_FA; /* 2 functions */
    /* 0xFC */ s32 unk_FC; /* 4 functions */
    /* 0x100 */ s16 unk_100; /* 1 function */
    /* 0x102 */ u8 unk_102[0x50];
    /* 0x152 */ s16 unk_152; /* 5 functions */
    /* 0x154 */ s16 unk_154; /* 2 functions */
    /* 0x156 */ s16 unk_156; /* 3 functions */
    /* 0x158 */ s16 unk_158; /* 4 functions */
    /* 0x15A */ s16 unk_15A; /* 8 functions */
    /* 0x15C */ s16 unk_15C; /* 5 functions */
    /* 0x15E */ u8 unk_15E[0x2];
    /* 0x160 */ struct S_killMobj_arg0 *unk_160; /* 4 functions */
    /* 0x164 */ struct S_players_164 *unk_164; /* 4 functions */
    /* 0x168 */ s16 unk_168; /* 4 functions */
    /* 0x16A */ u8 unk_16A[0x2];
    /* 0x16C */ s32 unk_16C; /* 4 functions */
    /* 0x170 */ u8 unk_170[0x4];
    /* 0x174 */ struct S_stateTable *unk_174; /* 3 functions */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ s32 unk_180; /* 2 functions */
    /* 0x184 */ u8 unk_184[0x10];
    /* 0x194 */ s16 unk_194; /* 10 functions */
    /* 0x196 */ u16 unk_196; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 2 functions */
} S_players; /* at least 0x19C bytes */
```

```c
typedef struct S_spawnDoorThinker_arg0 {
    /* 0x00 */ s32 unk_00; /* 14 functions */
    /* 0x04 */ s32 unk_04; /* 11 functions */
    /* 0x08 */ s16 unk_08; /* 9 functions */
    /* 0x0A */ s16 unk_0A; /* 11 functions */
    /* 0x0C */ s16 unk_0C; /* 9 functions */
    /* 0x0E */ s16 unk_0E; /* 12 functions */
    /* 0x10 */ s16 unk_10; /* 9 functions */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 11 functions */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0xE];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ struct S_spawnDoorThinker_arg0_44 *unk_44; /* 2 functions */
    /* 0x48 */ struct S_addActiveCeiling_arg0 *unk_48; /* 20 functions */
    /* 0x4C */ s16 unk_4C; /* 7 functions */
    /* 0x4E */ u8 unk_4E[0x2];
    /* 0x50 */ struct S_spawnDoorThinker_arg0_50 *unk_50; /* 10 functions */
    /* 0x54 */ u8 unk_54[0x9E0];
    /* 0xA34 */ s16 unk_A34; /* 1 function */
    /* 0xA36 */ u8 unk_A36[0x19E];
    /* 0xBD4 */ s32 unk_BD4; /* 1 function */
    /* 0xBD8 */ u8 unk_BD8[0x1F4];
    /* 0xDCC */ s32 unk_DCC; /* 1 function */
    /* 0xDD0 */ u8 unk_DD0[0x50];
    /* 0xE20 */ s32 unk_E20; /* 1 function */
    /* 0xE24 */ u8 unk_E24[0x50];
    /* 0xE74 */ s32 unk_E74; /* 1 function */
    /* 0xE78 */ u8 unk_E78[0x50];
    /* 0xEC8 */ s32 unk_EC8; /* 1 function */
    /* 0xECC */ u8 unk_ECC[0x1A38];
    /* 0x2904 */ s32 unk_2904; /* 1 function */
    /* 0x2908 */ u8 unk_2908[0x16A8];
    /* 0x3FB0 */ s16 unk_3FB0; /* 1 function */
} S_spawnDoorThinker_arg0; /* at least 0x3FB2 bytes */
```

```c
typedef struct S_acsRunScript_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_acsRunScript_arg0_C *unk_0C; /* 11 functions */
    /* 0x10 */ struct S_acsRunScript_arg0_10 *unk_10; /* 13 functions */
    /* 0x14 */ s32 unk_14; /* 11 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x7C];
    /* 0xA4 */ s32 unk_A4; /* 4 functions */
    /* 0xA8 */ s32 unk_A8; /* 9 functions */
    /* 0xAC */ u8 unk_AC[0x24];
    /* 0xD0 */ struct S_acsWakeTagged_ret_4 *unk_D0; /* 1 function */
} S_acsRunScript_arg0; /* at least 0xD4 bytes */
```

```c
typedef struct S_gfxSwapDisplayBuffers_ret {
    /* 0x00 */ u32 unk_00; /* 31 functions; 1 read it as s8; also u8 at 0x1 */
    /* 0x04 */ struct S_D_00000400 *unk_04; /* 32 functions */
    /* 0x08 */ u8 unk_08[0x150];
    /* 0x158 */ s16 unk_158; /* 1 function */
    /* 0x15A */ s16 unk_15A; /* 1 function */
    /* 0x15C */ u8 unk_15C[0xC];
    /* 0x168 */ s16 unk_168; /* 1 function */
} S_gfxSwapDisplayBuffers_ret; /* at least 0x16A bytes */
```

```c
typedef struct S_checkLine_arg0 {
    /* 0x00 */ struct S_rotatePolyPoint_arg1 *unk_00; /* 8 functions */
    /* 0x04 */ struct S_rotatePolyPoint_arg1 *unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s16 unk_10; /* 9 functions; 1 read it as s32 */
    /* 0x12 */ u8 unk_12; /* 10 functions */
    /* 0x13 */ u8 unk_13; /* 7 functions */
    /* 0x14 */ u8 unk_14; /* 6 functions */
    /* 0x15 */ u8 unk_15; /* 5 functions */
    /* 0x16 */ u8 unk_16; /* 5 functions */
    /* 0x17 */ u8 unk_17; /* 4 functions */
    /* 0x18 */ s16 unk_18; /* 6 functions */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ s32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 6 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ struct S_spawnDoorThinker_arg0 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_spawnDoorThinker_arg0 *unk_34; /* 8 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions; 1 read it as s32 */
} S_checkLine_arg0; /* at least 0x3A bytes */
```

```c
typedef struct S_lzhufInputChunk {
    /* 0x00 */ u8 unk_00; /* 23 functions; 4 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 11 functions */
    /* 0x02 */ u8 unk_02; /* 4 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
} S_lzhufInputChunk; /* at least 0x4 bytes */
```

```c
typedef struct S_sfxChannels {
    /* 0x00 */ u32 unk_00; /* 2 functions; 2 read it as s16; also s8 at 0x1; also s8 at 0x2; also s8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14; /* 2 functions */
    /* 0x15 */ u8 unk_15[0x1];
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ struct S_sfxChannels_28 *unk_24; /* 15 functions */
    /* 0x28 */ struct S_sfxChannels_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_sfxChannels_2C *unk_2C; /* 5 functions */
    /* 0x30 */ struct S_sfxChannels_2C *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 3 functions */
    /* 0x39 */ u8 unk_39; /* 1 function */
    /* 0x3A */ u16 unk_3A; /* 4 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u16 unk_40; /* 8 functions */
    /* 0x42 */ u8 unk_42; /* 1 function */
    /* 0x43 */ s8 unk_43; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x1];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48; /* 2 functions */
    /* 0x49 */ u8 unk_49[0x1];
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ u16 unk_4C; /* 1 function */
    /* 0x4E */ u8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x3];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59; /* 2 functions */
    /* 0x5A */ u8 unk_5A; /* 4 functions */
    /* 0x5B */ u8 unk_5B; /* 3 functions */
    /* 0x5C */ u8 unk_5C; /* 1 function */
    /* 0x5D */ u8 unk_5D[0x7];
    /* 0x64 */ u8 unk_64; /* 3 functions */
    /* 0x65 */ u8 unk_65; /* 2 functions */
    /* 0x66 */ u8 unk_66; /* 3 functions */
    /* 0x67 */ u8 unk_67; /* 2 functions */
    /* 0x68 */ u8 unk_68; /* 3 functions */
    /* 0x69 */ u8 unk_69; /* 2 functions */
    /* 0x6A */ u8 unk_6A; /* 3 functions */
    /* 0x6B */ u8 unk_6B; /* 2 functions */
    /* 0x6C */ u8 unk_6C; /* 3 functions */
    /* 0x6D */ u8 unk_6D; /* 2 functions */
    /* 0x6E */ u16 unk_6E; /* 4 functions */
    /* 0x70 */ u8 unk_70; /* 2 functions */
    /* 0x71 */ u8 unk_71; /* 1 function */
    /* 0x72 */ u8 unk_72; /* 2 functions */
    /* 0x73 */ u8 unk_73[0x5];
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 3 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ u8 unk_84; /* 2 functions */
    /* 0x85 */ u8 unk_85; /* 1 function */
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87[0x1];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ u8 unk_90; /* 2 functions */
    /* 0x91 */ u8 unk_91; /* 2 functions */
    /* 0x92 */ s8 unk_92; /* 1 function */
    /* 0x93 */ s8 unk_93; /* 3 functions */
    /* 0x94 */ u8 unk_94; /* 3 functions */
    /* 0x95 */ u8 unk_95[0x1];
    /* 0x96 */ u16 unk_96; /* 1 function */
    /* 0x98 */ u8 unk_98[0x5C];
    /* 0xF4 */ s32 unk_F4; /* 2 functions */
    /* 0xF8 */ u8 unk_F8[0x14];
    /* 0x10C */ u8 unk_10C; /* 1 function */
    /* 0x10D */ u8 unk_10D[0xB];
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ u8 unk_120[0x18];
    /* 0x138 */ u16 unk_138; /* 3 functions */
    /* 0x13A */ u8 unk_13A[0xDA];
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ u8 unk_218[0xF4];
    /* 0x30C */ s32 unk_30C; /* 1 function */
} S_sfxChannels; /* at least 0x310 bytes */
```

```c
typedef struct S_pakFindFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 13 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 8 functions */
    /* 0x60 */ s32 unk_60; /* 8 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 8 functions */
    /* 0x65 */ u8 unk_65; /* 7 functions */
    /* 0x66 */ u8 unk_66[0x1A6];
    /* 0x20C */ s32 unk_20C; /* 3 functions */
    /* 0x210 */ s32 unk_210; /* 2 functions */
    /* 0x214 */ s32 unk_214; /* 1 function; 1 read it as s16; also u8 at 0x216 */
    /* 0x218 */ s32 unk_218; /* 1 function; also u8 at 0x21A */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ s32 unk_224; /* 1 function */
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ u8 unk_22C[0x1FF0];
    /* 0x221C */ s8 unk_221C; /* 1 function */
    /* 0x221D */ u8 unk_221D[0x10EF];
    /* 0x330C */ u8 unk_330C; /* 1 function */
} S_pakFindFile_arg0; /* at least 0x330D bytes */
```

```c
typedef struct S_rotatePolyPoint_arg1 {
    /* 0x00 */ s32 unk_00; /* 23 functions */
    /* 0x04 */ s32 unk_04; /* 22 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
} S_rotatePolyPoint_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_playerInGame {
    /* 0x00 */ s16 unk_00; /* 23 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 6 functions */
    /* 0x06 */ s16 unk_06; /* 6 functions */
} S_playerInGame; /* at least 0x8 bytes */
```

```c
typedef struct S_spawnProjectilesByTid_arg0 {
    /* 0x00 */ u8 unk_00; /* 19 functions */
    /* 0x01 */ u8 unk_01; /* 16 functions */
    /* 0x02 */ u8 unk_02; /* 15 functions */
    /* 0x03 */ u8 unk_03; /* 12 functions */
    /* 0x04 */ u8 unk_04; /* 7 functions */
} S_spawnProjectilesByTid_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_audioSynthState {
    /* 0x00 */ struct S_sMusicPlayerState *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_alGlobalsPushLink_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_audioSynthState; /* at least 0x4C bytes */
```

```c
typedef struct S_acsWakeTagged_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_acsWakeTagged_ret_4 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 16 functions; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 10 functions; also u16 at 0x12 */
} S_acsWakeTagged_ret; /* at least 0x14 bytes */
```

```c
typedef struct S_polyPushMobj_arg1 {
    /* 0x00 */ struct S_rotatePolyPoint_arg1 *unk_00; /* 11 functions */
    /* 0x04 */ struct S_rotatePolyPoint_arg1 *unk_04; /* 6 functions */
    /* 0x08 */ struct S_polyPushMobj_arg1_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_getSectorLineSide_ret *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_checkLine_arg0 *unk_10; /* 10 functions */
    /* 0x14 */ struct S_spawnDoorThinker_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_spawnDoorThinker_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 2 functions */
} S_polyPushMobj_arg1; /* at least 0x22 bytes */
```

```c
typedef struct S_getSectorLineSide_ret {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s16 unk_08; /* 8 functions */
    /* 0x0A */ s16 unk_0A; /* 9 functions */
    /* 0x0C */ s16 unk_0C; /* 9 functions */
    /* 0x0E */ s16 unk_0E; /* 7 functions */
} S_getSectorLineSide_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_P_CheckMissileRange_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 9 functions */
    /* 0x10 */ s32 unk_10; /* 9 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 7 functions */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 5 functions */
    /* 0x44 */ s32 unk_44; /* 5 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ struct S_P_CheckMissileRange_arg0_4C *unk_4C; /* 10 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ struct S_thinkerCap *unk_58; /* 6 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S_thinkerCap *unk_60; /* 7 functions */
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x4];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x7];
    /* 0x8B */ u8 unk_8B; /* 3 functions */
    /* 0x8C */ u8 unk_8C; /* 2 functions */
    /* 0x8D */ u8 unk_8D; /* 4 functions */
    /* 0x8E */ u8 unk_8E[0x4];
    /* 0x92 */ u8 unk_92; /* 1 function */
    /* 0x93 */ u8 unk_93; /* 1 function */
} S_P_CheckMissileRange_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_mobjDisablePickup_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 7 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_mobjDisablePickup_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_mobjDisablePickup_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ s32 unk_54; /* 7 functions */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 4 functions */
    /* 0x68 */ u8 unk_68[0xC];
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s16 unk_82; /* 3 functions */
    /* 0x84 */ u8 unk_84[0xA];
    /* 0x8E */ u8 unk_8E; /* 4 functions */
} S_mobjDisablePickup_arg0; /* at least 0x8F bytes */
```

```c
typedef struct S_polyPushMobj_arg2 {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_polyPushMobj_arg2_4 *unk_04; /* 8 functions */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_polyPushMobj_arg2_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_polyPushMobj_arg2_24 *unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 6 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x6];
    /* 0x4C */ struct S_polyPushMobj_arg2_4C *unk_4C; /* 1 function */
} S_polyPushMobj_arg2; /* at least 0x50 bytes */
```

```c
typedef struct S_mobjInfoTable {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1];
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xA];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x6];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 2 functions */
    /* 0x21 */ u8 unk_21; /* 3 functions */
    /* 0x22 */ s16 unk_22; /* 3 functions */
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
} S_mobjInfoTable; /* at least 0x30 bytes */
```

```c
typedef struct S_addActiveCeiling_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 9 functions */
    /* 0x0C */ struct S_spawnDoorThinker_arg0 *unk_0C; /* 15 functions */
    /* 0x10 */ s32 unk_10; /* 9 functions */
    /* 0x14 */ s32 unk_14; /* 9 functions */
    /* 0x18 */ s32 unk_18; /* 9 functions */
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ s32 unk_20; /* 7 functions */
    /* 0x24 */ s32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_addActiveCeiling_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_invSlot {
    /* 0x00 */ s32 unk_00; /* 13 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_invSlot; /* at least 0x10 bytes */
```

```c
typedef struct S_playerClassMap {
    /* 0x00 */ s16 unk_00; /* 12 functions; also u8 at 0x1 */
} S_playerClassMap; /* at least 0x2 bytes */
```

```c
typedef struct S___osDequeueThread_arg1 {
    /* 0x00 */ struct S___osDequeueThread_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osDequeueThread_arg1; /* at least 0x1B0 bytes */
```

```c
typedef struct S_lumpLoadDecompressed_ret {
    /* 0x00 */ s16 unk_00; /* 12 functions */
    /* 0x02 */ s16 unk_02; /* 12 functions */
    /* 0x04 */ s16 unk_04; /* 11 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 11 functions */
    /* 0x0A */ s16 unk_0A; /* 11 functions */
    /* 0x0C */ s8 unk_0C; /* 10 functions */
    /* 0x0D */ s8 unk_0D; /* 10 functions */
    /* 0x0E */ s8 unk_0E; /* 10 functions */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ s16 unk_14; /* 4 functions */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 4 functions */
    /* 0x1C */ s8 unk_1C; /* 3 functions */
    /* 0x1D */ s8 unk_1D; /* 3 functions */
    /* 0x1E */ s8 unk_1E; /* 3 functions */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s16 unk_20; /* 3 functions */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x1];
    /* 0x30 */ s16 unk_30; /* 3 functions */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s16 unk_34; /* 3 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 4 functions */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 3 functions */
    /* 0x3D */ s8 unk_3D; /* 3 functions */
    /* 0x3E */ s8 unk_3E; /* 3 functions */
} S_lumpLoadDecompressed_ret; /* at least 0x3F bytes */
```

```c
typedef struct S_weaponManaCost {
    /* 0x00 */ s32 unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_weaponManaCost; /* at least 0x10 bytes */
```

```c
typedef struct S_slideMove_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 7 functions */
    /* 0x14 */ struct S_mobjDisablePickup_arg0 *unk_14; /* 5 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_slideMove_arg0_2C *unk_2C; /* 2 functions */
    /* 0x30 */ struct S_mobjDisablePickup_arg0 *unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 6 functions */
    /* 0x48 */ s32 unk_48; /* 5 functions */
    /* 0x4C */ struct S_slideMove_arg0_4C *unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ struct S_mobjDisablePickup_arg0 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_mobjDisablePickup_arg0 *unk_60; /* 2 functions */
    /* 0x64 */ struct S_mobjFallingDamage_arg0 *unk_64; /* 3 functions */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ struct S_slideMove_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x6];
    /* 0x7E */ s16 unk_7E; /* 2 functions */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 3 functions */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_slideMove_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_deathmatchStarts {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 9 functions */
    /* 0x04 */ s16 unk_04; /* 9 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 7 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 1 function */
} S_deathmatchStarts; /* at least 0x14 bytes */
```

```c
typedef struct S_viContexts {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 1 function */
} S_viContexts; /* at least 0x34 bytes */
```

```c
typedef struct S_acsSpecialArgs {
    /* 0x00 */ s8 unk_00; /* 10 functions */
    /* 0x01 */ s8 unk_01; /* 3 functions */
    /* 0x02 */ s8 unk_02; /* 3 functions */
    /* 0x03 */ s8 unk_03; /* 3 functions */
    /* 0x04 */ s8 unk_04; /* 2 functions */
} S_acsSpecialArgs; /* at least 0x5 bytes */
```

```c
typedef struct S_savedBlocks {
    /* 0x00 */ struct S_lzhufInputChunk *unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xAC];
    /* 0xC8 */ struct S_lzhufInputChunk *unk_C8; /* 1 function */
} S_savedBlocks; /* at least 0xCC bytes */
```

```c
typedef struct S_playerMoveMode {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_playerMoveMode; /* at least 0x10 bytes */
```

```c
typedef struct S_sorcSelectAttack_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ struct S_sorcSelectAttack_arg0_4C *unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S_sorcSelectAttack_arg0_60 *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0xA];
    /* 0x76 */ s16 unk_76; /* 3 functions */
    /* 0x78 */ u8 unk_78[0x17];
    /* 0x8F */ u8 unk_8F; /* 2 functions */
    /* 0x90 */ u8 unk_90; /* 2 functions */
    /* 0x91 */ u8 unk_91; /* 2 functions */
    /* 0x92 */ u8 unk_92; /* 4 functions */
    /* 0x93 */ u8 unk_93; /* 4 functions */
} S_sorcSelectAttack_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_musicVoices {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_musicVoices_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
} S_musicVoices; /* at least 0x1C bytes */
```

```c
typedef struct S_pathTrace {
    /* 0x00 */ struct S_pathTraverse_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 8 functions */
} S_pathTrace; /* at least 0x10 bytes */
```

```c
typedef struct S_polyPushMobj_arg2_4 {
    /* 0x00 */ struct S_polyPushMobj_arg1 *unk_00; /* 8 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_polyPushMobj_arg2_4; /* at least 0x20 bytes */
```

```c
typedef struct S_savedSizes {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ u8 unk_04[0xC4];
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_savedSizes; /* at least 0xCC bytes */
```

```c
typedef struct S_morphPlayer_arg0 {
    /* 0x00 */ struct S_killMobj_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ s32 unk_0C; /* 1 function; also s16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x12];
    /* 0x26 */ s16 unk_26; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x28];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x6C];
    /* 0xC4 */ s16 unk_C4; /* 4 functions */
    /* 0xC6 */ u8 unk_C6[0x4];
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0xC];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ s16 unk_E8; /* 3 functions */
    /* 0xEA */ s16 unk_EA; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x10];
    /* 0xFC */ s32 unk_FC; /* 3 functions */
    /* 0x100 */ u8 unk_100[0x58];
    /* 0x158 */ s16 unk_158; /* 1 function */
    /* 0x15A */ u8 unk_15A[0x2];
    /* 0x15C */ s16 unk_15C; /* 1 function */
    /* 0x15E */ u8 unk_15E[0x2];
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ struct S_killMobj_arg0 *unk_164; /* 2 functions */
    /* 0x168 */ s16 unk_168; /* 1 function */
    /* 0x16A */ u8 unk_16A[0x16];
    /* 0x180 */ s32 unk_180; /* 1 function */
    /* 0x184 */ u8 unk_184[0x10];
    /* 0x194 */ s16 unk_194; /* 3 functions */
} S_morphPlayer_arg0; /* at least 0x196 bytes */
```

```c
typedef struct S_sorcBallThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ struct S_sorcBallThink_arg0_4C *unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_sorcSelectAttack_arg0 *unk_60; /* 7 functions */
    /* 0x64 */ u8 unk_64[0x12];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s16 unk_82; /* 3 functions */
    /* 0x84 */ u8 unk_84[0xF];
    /* 0x93 */ u8 unk_93; /* 2 functions */
} S_sorcBallThink_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_D_80000400 {
    /* 0x00 */ u16 unk_00; /* 4 functions; 1 read it as s32; 2 read it as s8; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 4 functions; 1 read it as s8; also u8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 4 functions; 1 read it as s32 */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x130];
    /* 0x140 */ s8 unk_140; /* 1 function */
    /* 0x141 */ u8 unk_141; /* 1 function */
} S_D_80000400; /* at least 0x142 bytes */
```

```c
typedef struct S_zoneAllocBlock_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_zoneAllocBlock_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_zoneFree_ret *unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_zoneFree_ret *unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_zoneAllocBlock_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_stateTable {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 2 functions */
    /* 0x0F */ u8 unk_0F; /* 2 functions */
} S_stateTable; /* at least 0x10 bytes */
```

```c
typedef struct S_mainMenuPage {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_mainMenuPage_10 *unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
} S_mainMenuPage; /* at least 0x18 bytes */
```

```c
typedef struct S_sbarHidden {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_sbarHidden; /* at least 0x8 bytes */
```

```c
typedef struct S_killMobj_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_killMobj_arg1_4C *unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ struct S_killMobj_arg1_58 *unk_58; /* 3 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_killMobj_arg0 *unk_60; /* 1 function */
    /* 0x64 */ struct S_morphPlayer_arg0 *unk_64; /* 5 functions */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2];
    /* 0x76 */ s16 unk_76; /* 4 functions */
    /* 0x78 */ u8 unk_78[0x2];
    /* 0x7A */ u16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x2];
    /* 0x7E */ s16 unk_7E; /* 2 functions */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x8];
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ s8 unk_8D; /* 2 functions */
    /* 0x8E */ u8 unk_8E; /* 2 functions */
} S_killMobj_arg1; /* at least 0x8F bytes */
```

```c
typedef struct S_activeSequences_0 {
    /* 0x00 */ struct S_sequenceBlocks_0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_startSequence_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_activeSequences_0 *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_activeSequences_0 *unk_20; /* 6 functions */
} S_activeSequences_0; /* at least 0x24 bytes */
```

```c
typedef struct S_lumpinfo_0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
} S_lumpinfo_0; /* at least 0x10 bytes */
```

```c
typedef struct S_koraxDecide_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ s32 unk_10; /* 6 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ s32 unk_60; /* 6 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 6 functions */
} S_koraxDecide_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_intercepts {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_checkLine_arg0 *unk_08; /* 5 functions */
} S_intercepts; /* at least 0xC bytes */
```

```c
typedef struct S_mobjUpdateTargetSight_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_mobjUpdateTargetSight_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ struct S_mobjUpdateTargetSight_arg0_4C *unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ struct S_mobjUpdateTargetSight_arg0_60 *unk_60; /* 4 functions */
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x4];
    /* 0x7E */ s16 unk_7E; /* 2 functions */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x7];
    /* 0x8B */ u8 unk_8B; /* 2 functions */
    /* 0x8C */ u8 unk_8C; /* 2 functions */
    /* 0x8D */ u8 unk_8D; /* 3 functions */
} S_mobjUpdateTargetSight_arg0; /* at least 0x8E bytes */
```

```c
typedef struct S___osPfsReadDeviceId_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions; also s8 at 0x9; also s8 at 0xA; also s8 at 0xB */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ s8 unk_64; /* 3 functions */
    /* 0x65 */ u8 unk_65; /* 5 functions */
} S___osPfsReadDeviceId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_checkMana_arg0 {
    /* 0x00 */ struct S_checkMana_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x6];
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x6];
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u8 unk_28[0xC0];
    /* 0xE8 */ s16 unk_E8; /* 3 functions */
    /* 0xEA */ s16 unk_EA; /* 3 functions */
    /* 0xEC */ u8 unk_EC[0x2];
    /* 0xEE */ s16 unk_EE; /* 1 function */
    /* 0xF0 */ s16 unk_F0; /* 1 function */
    /* 0xF2 */ s16 unk_F2; /* 1 function */
    /* 0xF4 */ s16 unk_F4; /* 2 functions */
    /* 0xF6 */ s16 unk_F6; /* 1 function */
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ u8 unk_FA[0x6];
    /* 0x100 */ s16 unk_100; /* 2 functions */
    /* 0x102 */ u8 unk_102[0x92];
    /* 0x194 */ s16 unk_194; /* 1 function */
} S_checkMana_arg0; /* at least 0x196 bytes */
```

```c
typedef struct S_demonAcquireTarget_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ struct S_demonAcquireTarget_arg0_4C *unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ struct S_thinkerCap *unk_58; /* 4 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x16];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x6];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0xF];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_demonAcquireTarget_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_faceTargetMobj_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_faceTargetMobj_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_faceTargetMobj_arg0_60 *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x1E];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xF];
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_faceTargetMobj_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_mobjFallingDamage_arg0 {
    /* 0x00 */ struct S_mobjFallingDamage_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x6];
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_mobjDisablePickup_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0xD6];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x94];
    /* 0x194 */ s16 unk_194; /* 2 functions */
} S_mobjFallingDamage_arg0; /* at least 0x196 bytes */
```

```c
typedef struct S_D_00000400 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xBFC];
    /* 0xC00 */ s16 unk_C00; /* 1 function */
    /* 0xC02 */ s16 unk_C02; /* 1 function */
    /* 0xC04 */ s16 unk_C04; /* 1 function */
    /* 0xC06 */ s16 unk_C06; /* 1 function */
    /* 0xC08 */ u8 unk_C08[0x1F6];
    /* 0xDFE */ s16 unk_DFE; /* 1 function */
} S_D_00000400; /* at least 0xE00 bytes */
```

```c
typedef struct S_bspCheckBBox_arg0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ u16 unk_18; /* 3 functions */
} S_bspCheckBBox_arg0; /* at least 0x1A bytes */
```

```c
typedef struct S_loadSongData_arg0 {
    /* 0x00 */ struct S_loadSongData_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_loadSongData_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_loadSongData_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_loadSongData_ret *unk_0C; /* 2 functions */
} S_loadSongData_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_zoneFree_ret {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ struct S_zoneAllocBlock_arg3 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_zoneFree_ret *unk_08; /* 5 functions */
    /* 0x0C */ struct S_zoneFree_ret *unk_0C; /* 2 functions */
} S_zoneFree_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_quakeIntensity {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_quakeIntensity; /* at least 0x10 bytes */
```

```c
typedef struct S_eventQueue {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_eventQueue; /* at least 0x10 bytes */
```

```c
typedef struct S_tmBBox {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
} S_tmBBox; /* at least 0x10 bytes */
```

```c
typedef struct S_son {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ u8 unk_02[0x5F2];
    /* 0x5F4 */ u16 unk_5F4; /* 2 functions */
} S_son; /* at least 0x5F6 bytes */
```

```c
typedef struct S_leoDiskHandle {
    /* 0x00 */ struct S_leoDiskHandle *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_leoDiskHandle_34 *unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_leoDiskHandle; /* at least 0x60 bytes */
```

```c
typedef struct S_osViModeTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_wallPool {
    /* 0x00 */ struct S_wallPool *unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ s16 unk_0C; /* 4 functions */
    /* 0x0E */ s16 unk_0E; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 3 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ s16 unk_14; /* 3 functions */
    /* 0x16 */ s16 unk_16; /* 3 functions */
    /* 0x18 */ s16 unk_18; /* 3 functions */
} S_wallPool; /* at least 0x1A bytes */
```

```c
typedef struct S_retraceSched {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_osScAddClient_arg1 *unk_260; /* 2 functions */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 3 functions */
} S_retraceSched; /* at least 0x280 bytes */
```

```c
typedef struct S_alGlobalsPushLink_arg0 {
    /* 0x00 */ struct S_alGlobalsPushLink_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alGlobalsPushLink_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_fireDemonBob_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_radiusAttack_arg1 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1E];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ s8 unk_8F; /* 1 function */
} S_fireDemonBob_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_spawnRadialDebris_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x20];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x16];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90; /* 1 function */
} S_spawnRadialDebris_arg0; /* at least 0x91 bytes */
```

```c
typedef struct S_projectSectorSprites_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x30];
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ struct S_projectSprite_arg0 *unk_44; /* 1 function */
} S_projectSectorSprites_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_gTriBatches {
    /* 0x00 */ struct S_D_00000400 *unk_00; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ struct S_gTriBuffer *unk_10; /* 2 functions */
} S_gTriBatches; /* at least 0x14 bytes */
```

```c
typedef struct S__saveBuffer_arg0 {
    /* 0x00 */ struct S__saveBuffer_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__doModFunc_arg0 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S__saveBuffer_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_lzhufParent {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x5F0];
    /* 0x5F4 */ s16 unk_5F4; /* 1 function */
    /* 0x5F6 */ s16 unk_5F6; /* 3 functions */
} S_lzhufParent; /* at least 0x5F8 bytes */
```

```c
typedef struct S_sMusicPlayerState {
    /* 0x00 */ struct S_sMusicPlayerState *unk_00; /* 4 functions */
    /* 0x04 */ struct S_sMusicPlayerState *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_sMusicPlayerState; /* at least 0x14 bytes */
```

```c
typedef struct S_hitSlideLine_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x1A];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_hitSlideLine_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_activateLine_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x16];
    /* 0x30 */ s32 unk_30; /* 2 functions */
} S_activateLine_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_solidSegs {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_solidSegs; /* at least 0x10 bytes */
```

```c
typedef struct S_audioDmaState {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_audioDmaBuffers *unk_04; /* 3 functions */
    /* 0x08 */ struct S_audioDmaBuffers *unk_08; /* 2 functions */
} S_audioDmaState; /* at least 0xC bytes */
```

```c
typedef struct S_textures_0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ u8 unk_0A[0x8];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_textures_0; /* at least 0x1E bytes */
```

```c
typedef struct S_type3901 {
    /* 0x00 */ struct S_polyPushMobj_arg2 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_type3903 *unk_08; /* 4 functions */
} S_type3901; /* at least 0xC bytes */
```

```c
typedef struct S_textBuf {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0xFFF];
    /* 0x1000 */ s8 unk_1000; /* 1 function */
} S_textBuf; /* at least 0x1001 bytes */
```

```c
typedef struct S___osContPifRam {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 2 functions */
} S___osContPifRam; /* at least 0x9 bytes */
```

```c
typedef struct S_sprites_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_type1857 *unk_04; /* 4 functions */
} S_sprites_0; /* at least 0x8 bytes */
```

```c
typedef struct S_tidTable {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_tidTable; /* at least 0x4 bytes */
```

```c
typedef struct S_gfxTasks {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80000400 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_gfxSwapDisplayBuffers_ret *unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x1E];
    /* 0x88 */ struct S_D_80000400 *unk_88; /* 3 functions */
    /* 0x8C */ u8 unk_8C[0x6C];
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ u8 unk_FA[0x1E];
    /* 0x118 */ struct S_D_80000400 *unk_118; /* 1 function */
} S_gfxTasks; /* at least 0x11C bytes */
```

```c
typedef struct S_keyDown {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_keyDown; /* at least 0x2A bytes */
```

```c
typedef struct S_spawnMapThing_ret {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s16 unk_6C; /* 2 functions */
    /* 0x6E */ u8 unk_6E[0x8];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x6];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x4];
    /* 0x8E */ s8 unk_8E; /* 1 function */
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ s8 unk_90; /* 1 function */
    /* 0x91 */ s8 unk_91; /* 1 function */
    /* 0x92 */ s8 unk_92; /* 1 function */
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_spawnMapThing_ret; /* at least 0x94 bytes */
```

```c
typedef struct S_homingMissileThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_homingMissileThink_arg0_4C *unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ struct S_homingMissileThink_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ struct S_homingMissileThink_arg0 *unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x12];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xA];
    /* 0x82 */ s16 unk_82; /* 2 functions */
} S_homingMissileThink_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_cacheSpritePatch_ret {
    /* 0x00 */ s16 unk_00; /* 2 functions; 1 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ s8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
} S_cacheSpritePatch_ret; /* at least 0x14 bytes */
```

```c
typedef struct S__doModFunc_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__doModFunc_arg0_24 *unk_24; /* 2 functions */
} S__doModFunc_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_spawnPlayerMissileAngle_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_spawnPlayerMissileAngle_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_thinkerCap *unk_60; /* 2 functions */
} S_spawnPlayerMissileAngle_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_audioMgrInit_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_audioMgrInit_arg0_20 *unk_20; /* 1 function */
} S_audioMgrInit_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_moveSectorPlane_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0xC];
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x22];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_moveSectorPlane_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_pfsSiBuffer {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s8 unk_28; /* 2 functions */
    /* 0x29 */ u8 unk_29[0x13];
    /* 0x3C */ s32 unk_3C; /* 3 functions */
} S_pfsSiBuffer; /* at least 0x40 bytes */
```

```c
typedef struct S_activeCeilings {
    /* 0x00 */ struct S_addActiveCeiling_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_addActiveCeiling_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_addActiveCeiling_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_addActiveCeiling_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_addActiveCeiling_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_addActiveCeiling_arg0 *unk_14; /* 1 function */
} S_activeCeilings; /* at least 0x18 bytes */
```

```c
typedef struct S_isTargetInMidRange_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x20];
    /* 0x60 */ struct S_isTargetInMidRange_arg0_60 *unk_60; /* 3 functions */
    /* 0x64 */ u8 unk_64[0x1E];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_isTargetInMidRange_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_activePlats {
    /* 0x00 */ struct S_addActiveCeiling_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_addActiveCeiling_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_addActiveCeiling_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_addActiveCeiling_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_addActiveCeiling_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_addActiveCeiling_arg0 *unk_14; /* 1 function */
} S_activePlats; /* at least 0x18 bytes */
```

```c
typedef struct S_audioDmaBuffers {
    /* 0x00 */ struct S_audioDmaBuffers *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_audioDmaBuffers; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_mobjPlayPainSound_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x14];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_mobjPlayPainSound_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_mobjPlayPainSound_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_mobjClearFlags2Bit20_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_mobjClearFlags2Bit20_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_dragChainSegments_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ struct S_dragChainSegments_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ struct S_dragChainSegments_arg0_5C *unk_5C; /* 1 function */
} S_dragChainSegments_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_D_80143898 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_80143898 *unk_08; /* 3 functions */
} S_D_80143898; /* at least 0xC bytes */
```

```c
typedef struct S_freq {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x5F0];
    /* 0x5F4 */ u16 unk_5F4; /* 1 function */
    /* 0x5F6 */ s16 unk_5F6; /* 1 function */
} S_freq; /* at least 0x5F8 bytes */
```

```c
typedef struct S_contPadData {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_contPadData; /* at least 0x5 bytes */
```

```c
typedef struct S_menuActivateCooldown {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_menuActivateCooldown; /* at least 0x8 bytes */
```

```c
typedef struct S_pointInSubsector_ret {
    /* 0x00 */ struct S_projectSectorSprites_arg0 *unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ struct S_pointInSubsector_ret_8 *unk_08; /* 1 function */
} S_pointInSubsector_ret; /* at least 0xC bytes */
```

```c
typedef struct S_blockmapData_0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_blockmapData_0; /* at least 0x8 bytes */
```

```c
typedef struct S_corpseQueue {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_corpseQueue; /* at least 0x10 bytes */
```

```c
typedef struct S_killMobj_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ struct S_killMobj_arg0 *unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x8];
    /* 0x64 */ struct S_killMobj_arg0_64 *unk_64; /* 2 functions */
    /* 0x68 */ u8 unk_68[0x1A];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_killMobj_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_type1750 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_type1750; /* at least 0x6 bytes */
```

```c
typedef struct S_type1857 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0xE];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
} S_type1857; /* at least 0x12 bytes */
```

```c
typedef struct S_stashedPlayer {
    /* 0x00 */ struct S_thinkerCap *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x15C];
    /* 0x160 */ struct S_killMobj_arg0 *unk_160; /* 1 function */
    /* 0x164 */ struct S_players_164 *unk_164; /* 1 function */
} S_stashedPlayer; /* at least 0x168 bytes */
```

```c
typedef struct S_audioMgr {
    /* 0x00 */ struct S_alAudioFrame_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_sendAudioFrame_arg0 *unk_08; /* 2 functions */
} S_audioMgr; /* at least 0xC bytes */
```

```c
typedef struct S_sfxChannelDefaults {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_sfxChannelDefaults; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8013D7A0 {
    /* 0x00 */ struct S_tryMoveThing_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8013D7A0; /* at least 0x8 bytes */
```

```c
typedef struct S_amPanInc {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_amPanInc; /* at least 0x8 bytes */
```

```c
typedef struct S_viewAngleToX {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_viewAngleToX; /* at least 0x8 bytes */
```

```c
typedef struct S_translucentLumpQueue {
    /* 0x00 */ struct S_D_801447F8 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_visSpritePool *unk_0C; /* 1 function */
} S_translucentLumpQueue; /* at least 0x10 bytes */
```

```c
typedef struct S_sendAudioFrame_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_alAudioFrame_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_sendAudioFrame_arg0 *unk_74; /* 1 function */
} S_sendAudioFrame_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_buttonList {
    /* 0x00 */ struct S_activateLine_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_activateLine_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_activateLine_arg0 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_activateLine_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_buttonList; /* at least 0x50 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_mobjStartShatter_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ struct S_mobjStartShatter_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xE];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x6];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_mobjStartShatter_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_thingHeightClip_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x18];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0xC];
    /* 0x84 */ s16 unk_84; /* 1 function */
} S_thingHeightClip_arg0; /* at least 0x86 bytes */
```

```c
typedef struct S_demoPtr_0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_demoPtr_0; /* at least 0xB bytes */
```

```c
typedef struct S_mobjLook_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_mobjLook_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ struct S_mobjLook_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ struct S_mobjLook_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x28];
    /* 0x8C */ s8 unk_8C; /* 1 function */
} S_mobjLook_arg0; /* at least 0x8D bytes */
```

```c
typedef struct S_mapInfoEntries {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x20];
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_mapInfoEntries; /* at least 0x40 bytes */
```

```c
typedef struct S_D_8013DC24 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x6];
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0xED];
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ s16 unk_FA; /* 1 function */
    /* 0xFC */ u8 unk_FC[0xAA];
    /* 0x1A6 */ u8 unk_1A6; /* 1 function */
    /* 0x1A7 */ u8 unk_1A7[0xED];
    /* 0x294 */ s16 unk_294; /* 1 function */
    /* 0x296 */ s16 unk_296; /* 1 function */
    /* 0x298 */ u8 unk_298[0xAA];
    /* 0x342 */ u8 unk_342; /* 1 function */
    /* 0x343 */ u8 unk_343[0xED];
    /* 0x430 */ s16 unk_430; /* 1 function */
    /* 0x432 */ s16 unk_432; /* 1 function */
} S_D_8013DC24; /* at least 0x434 bytes */
```

```c
typedef struct S_spawnParentedMobjs_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ struct S_spawnParentedMobjs_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x23];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x1];
    /* 0x91 */ s8 unk_91; /* 1 function */
    /* 0x92 */ s8 unk_92; /* 2 functions */
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_spawnParentedMobjs_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_spawnPlayerMissile_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ struct S_spawnPlayerMissile_ret_4C *unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_spawnPlayerMissile_arg0 *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x1E];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_spawnPlayerMissile_ret; /* at least 0x84 bytes */
```

```c
typedef struct S_projectSprite_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ u8 unk_76[0x4];
    /* 0x7A */ u16 unk_7A; /* 1 function */
} S_projectSprite_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_spriteTemp_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
} S_spriteTemp_0; /* at least 0x12 bytes */
```

```c
typedef struct S_acsStartedScript_0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x80];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x28];
    /* 0xD0 */ struct S_acsWakeTagged_ret_4 *unk_D0; /* 1 function */
} S_acsStartedScript_0; /* at least 0xD4 bytes */
```

```c
typedef struct S_platThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_platThinker_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_platThinker_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_spawnAngledMissile_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x24];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_spawnAngledMissile_arg0 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_spawnAngledMissile_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_spawnAngledMissile_ret {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_spawnAngledMissile_arg0 *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ s8 unk_8F; /* 1 function */
} S_spawnAngledMissile_ret; /* at least 0x90 bytes */
```

```c
typedef struct S_schedulerChooseTasks_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S_schedulerChooseTasks_arg0_260 *unk_260; /* 1 function */
    /* 0x264 */ struct S_schedulerChooseTasks_arg1_0 *unk_264; /* 1 function */
    /* 0x268 */ struct S_schedulerChooseTasks_arg1_0 *unk_268; /* 2 functions */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ struct S_schedulerChooseTasks_arg1_0 *unk_270; /* 2 functions */
    /* 0x274 */ struct S_schedulerChooseTasks_arg1_0 *unk_274; /* 1 function */
    /* 0x278 */ struct S_schedulerChooseTasks_arg0_278 *unk_278; /* 1 function */
    /* 0x27C */ u8 unk_27C[0x4];
    /* 0x280 */ s32 unk_280; /* 1 function */
} S_schedulerChooseTasks_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_iceGuyAttack_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ struct S_iceGuyAttack_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_iceGuyAttack_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_acsDeferredScripts {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_acsDeferredScripts; /* at least 0x10 bytes */
```

```c
typedef struct S_lookForMonsterTarget_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x34];
    /* 0x58 */ struct S_lookForMonsterTarget_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_thinkerCap *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x1E];
    /* 0x82 */ s16 unk_82; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x6];
    /* 0x8A */ u8 unk_8A; /* 1 function */
} S_lookForMonsterTarget_arg0; /* at least 0x8B bytes */
```

```c
typedef struct S_actionStompContacts_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ struct S_actionStompContacts_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x40];
    /* 0x90 */ s8 unk_90; /* 1 function */
} S_actionStompContacts_arg0; /* at least 0x91 bytes */
```

```c
typedef struct S_thinkerTypes {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_thinkerTypes; /* at least 0x18 bytes */
```

```c
typedef struct S_drawPatchTiled_arg2 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_drawPatchTiled_arg2; /* at least 0xE bytes */
```

```c
typedef struct S_animDefs {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
} S_animDefs; /* at least 0xC bytes */
```

```c
typedef struct S_setIceChunkTics_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x28];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_setIceChunkTics_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x2E];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_setIceChunkTics_arg0; /* at least 0x80 bytes */
```

```c
typedef struct S_roughTargetSearch_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x44];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_roughTargetSearch_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1A];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_roughTargetSearch_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_spawnPlayerMissile_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x40];
    /* 0x64 */ struct S_spawnPlayerMissile_arg0_64 *unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
} S_spawnPlayerMissile_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_bringUpWeapon_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0xD8];
    /* 0xE8 */ s16 unk_E8; /* 2 functions */
    /* 0xEA */ s16 unk_EA; /* 2 functions */
    /* 0xEC */ u8 unk_EC[0x8];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
    /* 0xF6 */ u8 unk_F6[0x6E];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x18];
    /* 0x180 */ s32 unk_180; /* 1 function */
} S_bringUpWeapon_arg0; /* at least 0x184 bytes */
```

```c
typedef struct S_spawnAutoAimMissile_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x40];
    /* 0x64 */ struct S_spawnAutoAimMissile_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_spawnAutoAimMissile_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_visSpritePool {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_visSpritePool *unk_0C; /* 2 functions */
} S_visSpritePool; /* at least 0x10 bytes */
```

```c
typedef struct S_orbitAroundTargetThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x48];
    /* 0x60 */ struct S_spawnOrbitingMobjs_arg0 *unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ u8 unk_8F; /* 2 functions */
} S_orbitAroundTargetThink_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_startVerticalDoor_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16[0x4];
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_startVerticalDoor_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_tryWalkDir_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4C];
    /* 0x60 */ struct S_tryWalkDir_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x11];
    /* 0x8B */ u8 unk_8B; /* 1 function */
} S_tryWalkDir_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_mobjUpdateSinking_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ struct S_mobjUpdateSinking_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x18];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x16];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90; /* 1 function */
} S_mobjUpdateSinking_arg0; /* at least 0x91 bytes */
```

```c
typedef struct S_aimLineAttack_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_aimLineAttack_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_nextSfxHandle {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x3C];
    /* 0x40 */ u16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x1E];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x90];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
} S_nextSfxHandle; /* at least 0xF8 bytes */
```

```c
typedef struct S___osEventStateTab {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x38];
    /* 0x40 */ struct S___osEventStateTab_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S___osEventStateTab; /* at least 0x48 bytes */
```

```c
typedef struct S_pakFileInfo {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_pakFileInfo; /* at least 0xB bytes */
```

```c
typedef struct S_D_8013D800 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_8013D800; /* at least 0x14 bytes */
```

```c
typedef struct S_amClippedLine {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_amClippedLine; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnOrbitingMobjs_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ s32 unk_58; /* 2 functions */
} S_spawnOrbitingMobjs_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_startACS_arg2 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_startACS_arg2; /* at least 0x4 bytes */
```

```c
typedef struct S_spawnWraithFx_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_spawnWraithFx_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_D_80136C38 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_80136C38; /* at least 0x18 bytes */
```

```c
typedef struct S_loadIntroFirePalette_ret {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_loadIntroFirePalette_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80084948 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
} S_D_80084948; /* at least 0x8 bytes */
```

```c
typedef struct S_sfxInfo {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1F];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_sfxInfo; /* at least 0x24 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_gTriBuffer {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_gTriBuffer; /* at least 0x6 bytes */
```

```c
typedef struct S_mobjStartRemovalSequence_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x26];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_mobjStartRemovalSequence_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_stairQueue {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_stairQueue; /* at least 0xC bytes */
```

```c
typedef struct S_textureHeights_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_textureHeights_0; /* at least 0x6 bytes */
```

```c
typedef struct S_textureWidthMasks_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_textureWidthMasks_0; /* at least 0x6 bytes */
```

```c
typedef struct S_scriptLump_0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_scriptLump_0; /* at least 0x3 bytes */
```

```c
typedef struct S_audioDetachPlayer_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_audioDetachPlayer_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_animFrames {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_animFrames; /* at least 0x4 bytes */
```

```c
typedef struct S_mobjMarkFlags2Bit27_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x2A];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_mobjMarkFlags2Bit27_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_mobjActionSpawnFanIfSet_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_mobjActionSpawnFanIfSet_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_mobjActionFireSpreadIfSet_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_mobjActionFireSpreadIfSet_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_taggedLines {
    /* 0x00 */ struct S_checkLine_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_taggedLines; /* at least 0x8 bytes */
```

```c
typedef struct S_polyPushMobj_arg2_24 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_polyPushMobj_arg2_24; /* at least 0x8 bytes */
```

```c
typedef struct S_polyPushMobj_arg2_20 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_polyPushMobj_arg2_20; /* at least 0x8 bytes */
```

```c
typedef struct S_sequenceTable {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_sequenceTable; /* at least 0x28 bytes */
```

```c
typedef struct S_mobjArchiveFieldRuns {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_mobjArchiveFieldRuns; /* at least 0x8 bytes */
```

```c
typedef struct S_writeHubHeader_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1FC];
    /* 0x1FE */ s16 unk_1FE; /* 1 function */
    /* 0x200 */ u8 unk_200[0x64];
    /* 0x264 */ s8 unk_264; /* 1 function */
    /* 0x265 */ s8 unk_265; /* 1 function */
    /* 0x266 */ s8 unk_266; /* 1 function */
    /* 0x267 */ s8 unk_267; /* 1 function */
    /* 0x268 */ s8 unk_268; /* 1 function */
    /* 0x269 */ s8 unk_269; /* 1 function */
    /* 0x26A */ s8 unk_26A; /* 1 function */
    /* 0x26B */ s8 unk_26B; /* 1 function */
    /* 0x26C */ s8 unk_26C; /* 1 function */
    /* 0x26D */ s8 unk_26D; /* 1 function */
    /* 0x26E */ s8 unk_26E; /* 1 function */
    /* 0x26F */ s8 unk_26F; /* 1 function */
    /* 0x270 */ s8 unk_270; /* 1 function */
    /* 0x271 */ s8 unk_271; /* 1 function */
    /* 0x272 */ s8 unk_272; /* 1 function */
    /* 0x273 */ s8 unk_273; /* 1 function */
    /* 0x274 */ s8 unk_274; /* 1 function */
    /* 0x275 */ s8 unk_275; /* 1 function */
    /* 0x276 */ s8 unk_276; /* 1 function */
    /* 0x277 */ s8 unk_277; /* 1 function */
    /* 0x278 */ s8 unk_278; /* 1 function */
    /* 0x279 */ u8 unk_279[0x3];
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s8 unk_280; /* 1 function */
} S_writeHubHeader_arg0; /* at least 0x281 bytes */
```

```c
typedef struct S_readHubStateHeader_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1FE];
    /* 0x200 */ s16 unk_200; /* 1 function */
    /* 0x202 */ u8 unk_202[0x62];
    /* 0x264 */ u8 unk_264; /* 1 function */
    /* 0x265 */ u8 unk_265; /* 1 function */
    /* 0x266 */ u8 unk_266; /* 1 function */
    /* 0x267 */ u8 unk_267; /* 1 function */
    /* 0x268 */ u8 unk_268; /* 1 function */
    /* 0x269 */ u8 unk_269; /* 1 function */
    /* 0x26A */ u8 unk_26A; /* 1 function */
    /* 0x26B */ u8 unk_26B; /* 1 function */
    /* 0x26C */ u8 unk_26C; /* 1 function */
    /* 0x26D */ u8 unk_26D; /* 1 function */
    /* 0x26E */ u8 unk_26E; /* 1 function */
    /* 0x26F */ u8 unk_26F; /* 1 function */
    /* 0x270 */ u8 unk_270; /* 1 function */
    /* 0x271 */ u8 unk_271; /* 1 function */
    /* 0x272 */ u8 unk_272; /* 1 function */
    /* 0x273 */ u8 unk_273; /* 1 function */
    /* 0x274 */ u8 unk_274; /* 1 function */
    /* 0x275 */ u8 unk_275; /* 1 function */
    /* 0x276 */ u8 unk_276; /* 1 function */
    /* 0x277 */ u8 unk_277; /* 1 function */
    /* 0x278 */ u8 unk_278; /* 1 function */
    /* 0x279 */ u8 unk_279[0x3];
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ u8 unk_280; /* 1 function */
} S_readHubStateHeader_arg0; /* at least 0x281 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alGlobalsPushLink_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_type5991 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
} S_type5991; /* at least 0x11 bytes */
```

```c
typedef struct S_guLookAtF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guLookAtF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_floorThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_floorThinker_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
} S_floorThinker_arg0; /* at least 0x45 bytes */
```

```c
typedef struct S_missileThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x14];
    /* 0x70 */ struct S_missileThinker_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xA];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_missileThinker_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_prepareMobjForArchive_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ struct S_prepareMobjForArchive_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ struct S_archiveMobjIndex_arg0 *unk_58; /* 1 function */
    /* 0x5C */ struct S_archiveMobjIndex_arg0 *unk_5C; /* 1 function */
    /* 0x60 */ struct S_archiveMobjIndex_arg0 *unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ struct S_prepareMobjForArchive_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ u8 unk_76[0xC];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x6];
    /* 0x8A */ u8 unk_8A; /* 1 function */
} S_prepareMobjForArchive_arg0; /* at least 0x8B bytes */
```

```c
typedef struct S_startSfxChannel_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39[0x7];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x18];
    /* 0x5A */ s8 unk_5A; /* 1 function */
    /* 0x5B */ s8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x90];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
} S_startSfxChannel_arg0; /* at least 0xF8 bytes */
```

```c
typedef struct S_guOrthoF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guOrthoF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x1C bytes */
```

```c
typedef struct S_spawnStairFloor_arg0_48 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_spawnStairFloor_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
} S_spawnStairFloor_arg0_48; /* at least 0x44 bytes */
```

```c
typedef struct S_type4445 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ struct S_type4446 *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ struct S_linetarget_0 *unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x12];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x17];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ s8 unk_90; /* 1 function */
} S_type4445; /* at least 0x91 bytes */
```

```c
typedef struct S_buildPaletteTexBank_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_buildPaletteTexBank_ret; /* at least 0xC bytes */
```

```c
typedef struct S_buildPaletteTextures_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_buildPaletteTextures_ret; /* at least 0xC bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1291 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1290 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_type1804 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_type1804; /* at least 0x10 bytes */
```

```c
typedef struct S_polyDoorThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
} S_polyDoorThink_arg0; /* at least 0x36 bytes */
```

```c
typedef struct S_actionLandAndCountdown_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_actionLandAndCountdown_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x18];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_actionLandAndCountdown_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_type4870 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type4870; /* at least 0x34 bytes */
```

```c
typedef struct S_type4874 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type4874; /* at least 0x34 bytes */
```

```c
typedef struct S_type206 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type206; /* at least 0x9 bytes */
```

```c
typedef struct S_guRotateF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S__Litob_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S__Litob_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_actorSpawnRandomChild_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x34];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x33];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90; /* 1 function */
    /* 0x91 */ u8 unk_91; /* 1 function */
    /* 0x92 */ u8 unk_92; /* 1 function */
} S_actorSpawnRandomChild_arg0; /* at least 0x93 bytes */
```

```c
typedef struct S_fireDemonWeaveThink_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_fireDemonWeaveThink_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0xC];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2F];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x2];
    /* 0x92 */ u8 unk_92; /* 1 function */
    /* 0x93 */ u8 unk_93; /* 1 function */
} S_fireDemonWeaveThink_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_weaveMissile_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_weaveMissile_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0xC];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_weaveMissile_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x3];
    /* 0x93 */ u8 unk_93; /* 1 function */
} S_weaveMissile_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_mobjBecomeHiddenCorpse_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x1C];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xE];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_mobjBecomeHiddenCorpse_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_floorWaggleThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_moveSectorPlane_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_floorWaggleThink_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_giveArtifact_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x7C];
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
} S_giveArtifact_arg0; /* at least 0xC2 bytes */
```

```c
typedef struct S_musReadEnvelope_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_musReadEnvelope_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x3C];
    /* 0x64 */ u8 unk_64; /* 1 function */
    /* 0x65 */ s8 unk_65; /* 1 function */
    /* 0x66 */ u8 unk_66; /* 1 function */
    /* 0x67 */ s8 unk_67; /* 1 function */
    /* 0x68 */ u8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 1 function */
    /* 0x6A */ u8 unk_6A; /* 1 function */
} S_musReadEnvelope_arg0; /* at least 0x6B bytes */
```

```c
typedef struct S_musChannelSetEnvelope_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_musChannelSetEnvelope_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x3C];
    /* 0x64 */ u8 unk_64; /* 1 function */
    /* 0x65 */ s8 unk_65; /* 1 function */
    /* 0x66 */ u8 unk_66; /* 1 function */
    /* 0x67 */ s8 unk_67; /* 1 function */
    /* 0x68 */ u8 unk_68; /* 1 function */
    /* 0x69 */ s8 unk_69; /* 1 function */
    /* 0x6A */ u8 unk_6A; /* 1 function */
} S_musChannelSetEnvelope_arg0; /* at least 0x6B bytes */
```

```c
typedef struct S_osPfsFileState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64; /* 1 function */
    /* 0x65 */ u8 unk_65; /* 1 function */
} S_osPfsFileState_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_type1155 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type1155; /* at least 0x40 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_spawnHalfSpeedChild_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnHalfSpeedChild_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnFragment_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnFragment_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnChunkFromMobj_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnChunkFromMobj_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnAltChunkFromMobj_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnAltChunkFromMobj_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_tryWalk_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x18];
    /* 0x4C */ struct S_tryWalk_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x33];
    /* 0x8B */ u8 unk_8B; /* 1 function */
} S_tryWalk_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_playerDeathToSkull_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x8];
    /* 0x64 */ struct S_playerDeathToSkull_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xE];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_playerDeathToSkull_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_serpentChase_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ struct S_serpentChase_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0xC];
    /* 0x60 */ struct S_serpentChase_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1A];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0xB];
    /* 0x8B */ u8 unk_8B; /* 1 function */
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D; /* 1 function */
} S_serpentChase_arg0; /* at least 0x8E bytes */
```

```c
typedef struct S_iceGuyChase_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_iceGuyChase_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_scatterMobj_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x32];
    /* 0x92 */ s8 unk_92; /* 1 function */
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_scatterMobj_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_type3298 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ struct S_mobjStartShatter_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xE];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_type3298; /* at least 0x78 bytes */
```

```c
typedef struct S_koraxInitSpirit_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x16];
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x17];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ s8 unk_90; /* 1 function */
} S_koraxInitSpirit_arg0; /* at least 0x91 bytes */
```

```c
typedef struct S_type3598 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_spawnDoorThinker_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_type3600 *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type3598; /* at least 0x28 bytes */
```

```c
typedef struct S_type4698 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type4699 *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ struct S_type4696 *unk_60; /* 1 function */
} S_type4698; /* at least 0x64 bytes */
```

```c
typedef struct S_type4818 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type4819 *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1A];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_type4818; /* at least 0x80 bytes */
```

```c
typedef struct S_D_803BF2D0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x5];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x6];
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
} S_D_803BF2D0; /* at least 0x1F bytes */
```

```c
typedef struct S_audioDmaReqs {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_audioDmaReqs; /* at least 0x18 bytes */
```

```c
typedef struct S_osPfsFileState_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_osPfsFileState_arg2; /* at least 0xE bytes */
```

```c
typedef struct S___osCheckId_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10[0x55];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osCheckId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S__Ldtob_arg0 {
    /* 0x00 */ f64 unk_00; /* 1 function; also u16 at 0x2; also u16 at 0x4; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__Ldtob_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_spawnActorEffect_ret {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnActorEffect_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_ceilingThink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_ceilingThink_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_doorThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_doorThinker_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_doorThinker_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_mobjCountdownSpawn_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ struct S_mobjCountdownSpawn_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0xC];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2F];
    /* 0x93 */ u8 unk_93; /* 1 function */
} S_mobjCountdownSpawn_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_bishopBlurTick_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_bishopBlurTick_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_spawnSorcSparks_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ struct S_spawnSorcSparks_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x18];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_spawnSorcSparks_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_sorcBallOrbit_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x34];
    /* 0x4C */ struct S_sorcBallOrbit_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_sorcBallOrbit_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_sorcBallOrbit_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_pillarThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_pillarThinker_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_pillarThinker_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_mobjFitsAtPosition_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_mobjFitsAtPosition_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_spawnFloorSplash_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ struct S_spawnFloorSplash_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x18];
    /* 0x4C */ struct S_spawnFloorSplash_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x14];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1A];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_spawnFloorSplash_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_playerSpendWeaponMana_arg0 {
    /* 0x00 */ struct S_thinkerCap *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0xD8];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0xA];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
    /* 0xF6 */ s16 unk_F6; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x60];
    /* 0x158 */ s16 unk_158; /* 1 function */
    /* 0x15A */ s16 unk_15A; /* 1 function */
} S_playerSpendWeaponMana_arg0; /* at least 0x15C bytes */
```

```c
typedef struct S_type4424 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1A];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_type4424; /* at least 0x80 bytes */
```

```c
typedef struct S_type4426 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1A];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_type4426; /* at least 0x80 bytes */
```

```c
typedef struct S_playerFireWeaponSpendMana_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0xD8];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0xA];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
    /* 0xF6 */ s16 unk_F6; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x60];
    /* 0x158 */ s16 unk_158; /* 1 function */
    /* 0x15A */ s16 unk_15A; /* 1 function */
} S_playerFireWeaponSpendMana_arg0; /* at least 0x15C bytes */
```

```c
typedef struct S_type4848 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_type4848; /* at least 0x24 bytes */
```

```c
typedef struct S_type4851 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_type4851; /* at least 0x24 bytes */
```

```c
typedef struct S_type5516 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_type5516; /* at least 0xC bytes */
```

```c
typedef struct S_musPushLoop_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_musPushLoop_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x21];
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x46];
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x24];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x24];
    /* 0xE8 */ s8 unk_E8; /* 1 function */
} S_musPushLoop_arg0; /* at least 0xE9 bytes */
```

```c
typedef struct S_chanLoopBack_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x21];
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x42];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x24];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x27];
    /* 0xE7 */ u8 unk_E7; /* 1 function */
} S_chanLoopBack_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_musicChannelStartSfx_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_musicChannelStartSfx_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x32];
    /* 0x5A */ u8 unk_5A; /* 1 function */
    /* 0x5B */ u8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x90];
    /* 0xF4 */ s32 unk_F4; /* 1 function */
} S_musicChannelStartSfx_arg0; /* at least 0xF8 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_pfsBuildCrossLinkMap_arg1 {
    /* 0x00 */ u8 unk_00[0xFD];
    /* 0xFD */ s8 unk_FD; /* 1 function */
    /* 0xFE */ u8 unk_FE[0x2];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ s8 unk_102; /* 1 function */
    /* 0x103 */ s8 unk_103; /* 1 function */
    /* 0x104 */ s8 unk_104; /* 1 function */
} S_pfsBuildCrossLinkMap_arg1; /* at least 0x105 bytes */
```

```c
typedef struct S_gExceptionSaveArea {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_gExceptionSaveArea; /* at least 0x120 bytes */
```

```c
typedef struct S___osIdCheckSum_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S___osIdCheckSum_arg0; /* at least 0xC bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ struct S_alEnvmixerParam_arg2 *unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_alFilterInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alFilterInit_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_type1762 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_type1762; /* at least 0xC bytes */
```

```c
typedef struct S_type1793 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xE];
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_type1793; /* at least 0x1A bytes */
```

```c
typedef struct S_type1955 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x38];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_actorSpawnRandomChild_arg0 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x2];
    /* 0x92 */ s8 unk_92; /* 1 function */
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_type1955; /* at least 0x94 bytes */
```

```c
typedef struct S_earthquakeThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x7B];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90; /* 1 function */
    /* 0x91 */ u8 unk_91; /* 1 function */
    /* 0x92 */ u8 unk_92; /* 1 function */
} S_earthquakeThinker_arg0; /* at least 0x93 bytes */
```

```c
typedef struct S_spawnHalfSpeedChild_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnHalfSpeedChild_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnFragment_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnFragment_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnChunkFromMobj_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnChunkFromMobj_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnAltChunkFromMobj_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnAltChunkFromMobj_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_mobjInitCountdownNoClip_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x23];
    /* 0x8F */ s8 unk_8F; /* 1 function */
} S_mobjInitCountdownNoClip_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_mobjInitTimedState_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ struct S_mobjInitTimedState_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x23];
    /* 0x8F */ s8 unk_8F; /* 1 function */
} S_mobjInitTimedState_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_missileSpawnerThink_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x34];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x33];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90; /* 1 function */
    /* 0x91 */ u8 unk_91[0x1];
    /* 0x92 */ u8 unk_92; /* 1 function */
    /* 0x93 */ u8 unk_93; /* 1 function */
} S_missileSpawnerThink_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_netcmds {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_netcmds; /* at least 0x7 bytes */
```

```c
typedef struct S_sectorAddDoorThinker_arg0_48 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_sectorAddDoorThinker_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_sectorAddDoorThinker_arg0_48; /* at least 0x28 bytes */
```

```c
typedef struct S_unmorphMobj_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x2];
    /* 0x5E */ s16 unk_5E; /* 1 function */
} S_unmorphMobj_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_playerDeathToSkull_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x18];
    /* 0x64 */ struct S_playerDeathToSkull_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0xE];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_playerDeathToSkull_ret; /* at least 0x78 bytes */
```

```c
typedef struct S_type3199 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x30];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type3201 *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0xC];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_type3199; /* at least 0x60 bytes */
```

```c
typedef struct S_startFreezeDeath_arg0 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ struct S_startFreezeDeath_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x16];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0xE];
    /* 0x8E */ u8 unk_8E; /* 1 function */
} S_startFreezeDeath_arg0; /* at least 0x8F bytes */
```

```c
typedef struct S_koraxCommand_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ struct S_koraxCommand_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x26];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_koraxCommand_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_lightThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_lightThinker_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_lightThinker_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_checkOnMobjIter_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_checkOnMobjIter_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_pitRadiusAttack_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x10];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_pitRadiusAttack_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_explodeMissile_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x2E];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_explodeMissile_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_checkMissileSpawn_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x28];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_checkMissileSpawn_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_P_SpawnMissile_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_P_SpawnMissile_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_P_SpawnMissile_arg0 *unk_60; /* 1 function */
} S_P_SpawnMissile_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnMissileXYZ_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_spawnMissileXYZ_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_iceGuyAttack_arg0 *unk_60; /* 1 function */
} S_spawnMissileXYZ_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnMissileAngle_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_spawnMissileAngle_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_spawnMissileAngle_arg0 *unk_60; /* 1 function */
} S_spawnMissileAngle_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnAutoAimMissile_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_spawnAutoAimMissile_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_spawnAutoAimMissile_arg0 *unk_60; /* 1 function */
} S_spawnAutoAimMissile_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnMissile_ret {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_spawnMissile_ret_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ struct S_spawnMissile_arg3 *unk_60; /* 1 function */
} S_spawnMissile_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_updateFireDemonWeave_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x28];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_updateFireDemonWeave_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_movePlayerPsprites_arg0 {
    /* 0x00 */ u8 unk_00[0x174];
    /* 0x174 */ struct S_movePlayerPsprites_arg0_174 *unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ s32 unk_180; /* 1 function */
    /* 0x184 */ u8 unk_184[0x8];
    /* 0x18C */ s32 unk_18C; /* 1 function */
    /* 0x190 */ s32 unk_190; /* 1 function */
} S_movePlayerPsprites_arg0; /* at least 0x194 bytes */
```

```c
typedef struct S_checkSight_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_pathTraverse_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ struct S_checkSight_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_checkSight_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_checkSight_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ struct S_checkSight_arg1_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_checkSight_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_type4759 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_thinkerCap *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ s16 unk_74; /* 1 function */
} S_type4759; /* at least 0x76 bytes */
```

```c
typedef struct S_polyMoveThinker_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_polyMoveThinker_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_mapBriefings {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_mapBriefings; /* at least 0x18 bytes */
```

```c
typedef struct S_shiftPaletteRanges_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_shiftPaletteRanges_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_type224 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14[0xFD];
    /* 0x111 */ u8 unk_111; /* 1 function */
} S_type224; /* at least 0x112 bytes */
```

```c
typedef struct S_musChannelJump_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_musChannelJump_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_musChannelJump_arg0_24 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x62];
    /* 0x96 */ s16 unk_96; /* 1 function */
} S_musChannelJump_arg0; /* at least 0x98 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_type933 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type933; /* at least 0x10 bytes */
```

```c
typedef struct S_type950 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type950; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_init_lpfilter_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x22];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_init_lpfilter_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_type1782 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_type1782; /* at least 0x1A bytes */
```

```c
typedef struct S_type1987 {
    /* 0x00 */ u8 unk_00[0x8F];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ s8 unk_90; /* 1 function */
    /* 0x91 */ s8 unk_91; /* 1 function */
    /* 0x92 */ s8 unk_92; /* 1 function */
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_type1987; /* at least 0x94 bytes */
```

```c
typedef struct S_burstIntoDebris_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4F];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_burstIntoDebris_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_actorDeathAction_arg0 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ struct S_actorDeathAction_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x1E];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_actorDeathAction_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_type2455 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xAC];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
} S_type2455; /* at least 0xD4 bytes */
```

```c
typedef struct S_recursiveSound_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x24];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0xA];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u8 unk_4E[0x2];
    /* 0x50 */ struct S_recursiveSound_arg0_50 *unk_50; /* 1 function */
} S_recursiveSound_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_P_CheckMeleeRange_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x20];
    /* 0x60 */ struct S_P_CheckMeleeRange_arg0_60 *unk_60; /* 1 function */
} S_P_CheckMeleeRange_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnMinotaurFloorFire_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x2C];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnMinotaurFloorFire_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_dropItem_ret {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x1E];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_dropItem_ret; /* at least 0x78 bytes */
```

```c
typedef struct S_updateFireDemonWeaveSmall_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x38];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_updateFireDemonWeaveSmall_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_type3040 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ struct S_wraithSpawnFx_arg0 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type3040; /* at least 0x6C bytes */
```

```c
typedef struct S_fireDemonSpawnFx_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x38];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_fireDemonSpawnFx_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_fireDemonSpawnFx_ret {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_fireDemonSpawnFx_arg0 *unk_60; /* 1 function */
} S_fireDemonSpawnFx_ret; /* at least 0x64 bytes */
```

```c
typedef struct S_launchMobjDebris_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_launchMobjDebris_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_sorcBallSpawnOrbiters_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_sorcBallSpawnOrbiters_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_koraxChase_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ struct S_koraxChase_arg0_4C *unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x12];
    /* 0x76 */ s16 unk_76; /* 1 function */
} S_koraxChase_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_fireDemonWeave_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x38];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_fireDemonWeave_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_spawnStairFloor_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x2A];
    /* 0x48 */ struct S_spawnStairFloor_arg0_48 *unk_48; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u8 unk_4E[0x2];
    /* 0x50 */ struct S_spawnStairFloor_arg0_50 *unk_50; /* 1 function */
} S_spawnStairFloor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_morphMonster_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x1A];
    /* 0x82 */ s16 unk_82; /* 1 function */
} S_morphMonster_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_autoUseHealth_arg0 {
    /* 0x00 */ struct S_autoUseHealth_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x22];
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ u8 unk_28[0x10];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x84];
    /* 0xC0 */ s16 unk_C0; /* 1 function */
} S_autoUseHealth_arg0; /* at least 0xC2 bytes */
```

```c
typedef struct S_type3600 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type3600; /* at least 0x28 bytes */
```

```c
typedef struct S_pitStompThing_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_pitStompThing_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_playerFireMissileFan_arg0 {
    /* 0x00 */ struct S_spawnAutoAimMissile_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0xD8];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0xA];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
    /* 0xF6 */ s16 unk_F6; /* 1 function */
} S_playerFireMissileFan_arg0; /* at least 0xF8 bytes */
```

```c
typedef struct S_type4321 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ struct S_homingMissileThink_arg0 *unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_type4321; /* at least 0x64 bytes */
```

```c
typedef struct S_gauntletAttack_arg0 {
    /* 0x00 */ struct S_gauntletAttack_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x16];
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC0];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0xA];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
} S_gauntletAttack_arg0; /* at least 0xF6 bytes */
```

```c
typedef struct S_circleMobj_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_circleMobj_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_spawnShardSpread_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnShardSpread_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_type4703 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_type4703; /* at least 0x5C bytes */
```

```c
typedef struct S_mobjTypeSpecial_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x26];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_mobjTypeSpecial_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_thingActivate_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x26];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0xB];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_thingActivate_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_consumeArtifact_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x80];
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
} S_consumeArtifact_arg0; /* at least 0xC2 bytes */
```

```c
typedef struct S_type5194 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_type5194; /* at least 0xE bytes */
```

```c
typedef struct S_drawPatchAt_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_drawPatchAt_arg2; /* at least 0xA bytes */
```

```c
typedef struct S_menuItems {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_menuItems; /* at least 0x58 bytes */
```

```c
typedef struct S_musChannelSetPitch_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x12];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0xF];
    /* 0x24 */ struct S_musChannelSetPitch_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ u16 unk_40; /* 1 function */
} S_musChannelSetPitch_arg0; /* at least 0x42 bytes */
```

```c
typedef struct S_sndChanReadParams_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_sndChanReadParams_ret *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x26];
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F[0x36];
    /* 0x85 */ s8 unk_85; /* 1 function */
    /* 0x86 */ s8 unk_86; /* 1 function */
} S_sndChanReadParams_arg0; /* at least 0x87 bytes */
```

```c
typedef struct S_sfxReadChannelBytes_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_sfxReadChannelBytes_ret *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x26];
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F[0x36];
    /* 0x85 */ s8 unk_85; /* 1 function */
    /* 0x86 */ s8 unk_86; /* 1 function */
} S_sfxReadChannelBytes_arg0; /* at least 0x87 bytes */
```

```c
typedef struct S_sfxReadChannelBytesB_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_sfxReadChannelBytesB_ret *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x28];
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x3F];
    /* 0x90 */ s8 unk_90; /* 1 function */
    /* 0x91 */ u8 unk_91[0x1];
    /* 0x92 */ s8 unk_92; /* 1 function */
} S_sfxReadChannelBytesB_arg0; /* at least 0x93 bytes */
```

```c
typedef struct S_sAudioHeapDesc {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_sAudioHeapDesc; /* at least 0x10 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_guScaleF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guScaleF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type913 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type913; /* at least 0x14 bytes */
```

```c
typedef struct S_type940 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type940; /* at least 0x10 bytes */
```

```c
typedef struct S_type945 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type945; /* at least 0x10 bytes */
```

```c
typedef struct S_type957 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type957; /* at least 0x10 bytes */
```

```c
typedef struct S_sFsinTaylorCoeffs {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_sFsinTaylorCoeffs; /* at least 0x28 bytes */
```

```c
typedef struct S_guMtxIdentF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_guMtxIdentF_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_sinSeriesCoeffs {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
} S_sinSeriesCoeffs; /* at least 0x28 bytes */
```

```c
typedef struct S_guMtxCatF_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_guMtxCatF_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_guMtxCatF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_guMtxCatF_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osSumcalc_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S___osSumcalc_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_type1462 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1462; /* at least 0x10 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_drawAutomapMarker_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_drawAutomapMarker_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_gSideDefTabInit {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gSideDefTabInit; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnDeathDebris_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x77];
    /* 0x8F */ u8 unk_8F; /* 1 function */
} S_spawnDeathDebris_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_type1881 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type1882 *unk_4C; /* 1 function */
} S_type1881; /* at least 0x50 bytes */
```

```c
typedef struct S_maybeSpawnMidHeightFx_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_maybeSpawnMidHeightFx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type1898 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type1899 *unk_4C; /* 1 function */
} S_type1898; /* at least 0x50 bytes */
```

```c
typedef struct S_spawnActorDebris_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_spawnActorDebris_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_spawnTimedPlayerFx_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ struct S_spawnTimedPlayerFx_arg0_58 *unk_58; /* 1 function */
} S_spawnTimedPlayerFx_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_spawnActorEffect_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x48];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_spawnActorEffect_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_type2042 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_type2043 *unk_4C; /* 1 function */
} S_type2042; /* at least 0x50 bytes */
```

```c
typedef struct S_missileSpawnerThink_ret {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_missileSpawnerThink_arg0 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2B];
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x3];
    /* 0x93 */ s8 unk_93; /* 1 function */
} S_missileSpawnerThink_ret; /* at least 0x94 bytes */
```

```c
typedef struct S_ticSamples {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_ticSamples; /* at least 0x4 bytes */
```

```c
typedef struct S_eventQueuePush_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_eventQueuePush_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_clearBBox_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_clearBBox_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_addToBox_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_addToBox_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_dropItem_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_dropItem_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_A_CentaurDropStuff_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_A_CentaurDropStuff_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type2894 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ struct S_A_CentaurDropStuff_arg0 *unk_60; /* 1 function */
} S_type2894; /* at least 0x64 bytes */
```

```c
typedef struct S_type2896 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ struct S_A_CentaurDropStuff_arg0 *unk_60; /* 1 function */
} S_type2896; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnBishopPainBlur_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_spawnBishopPainBlur_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_dragonSpawnFxSparks_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x48];
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_dragonSpawnFxSparks_arg0; /* at least 0x64 bytes */
```
