# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 78: `osCreateThread`, `osStartThread`, `osCreatePiManager`, `osCreateViManager`, `osSetThreadPri`, … | 24,780 bytes |
| libultra C library | libultra 2.0I | 37: `alHeapInit`, `alUnlink`, `alLink`, `alHeapDBAlloc`, `__ull_rshift`, … | 4,736 bytes |
| libultra 2.0D |  | 8: `__osPackRequestData`, `osAiSetFrequency`, `func_8005A62C`, `osPiRawReadIo`, `osPiRawStartDma`, … | 2,348 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `__osSetSR`, `__osGetSR`, `__osSetFpcCsr`, `osMapTLBRdb`, `__osRestoreInt`, … | 368 bytes |
| libultra handwritten assembly | libultra 2.0I | 5: `__osEnqueueThread`, `bzero`, `__osDisableInt`, `guMtxXFMF`, `bcopy` | 1,192 bytes |
| SDK |  | 2: [schedulerExecTasks](../src/main/schedulerExecTasks.c "[[schedulerExecTasks]]"), [schedulerTaskComplete](../src/main/schedulerTaskComplete.c "[[schedulerTaskComplete]]") | 304 bytes |
| libultra |  | 2: [fsin](../src/libultra/fsin.c "[[fsin]]"), `__osDispatchThread` | 836 bytes |
| LIB 2.0H / LIBNOS_J.A / sha256:40f41a750b7f72bf7385c2dc423a71eb756ebe7710f41b112bb7a59d152c9504 |  | 2: `canvas_u8_to_str`, `canvas_puts` | 232 bytes |
| libultra handwritten assembly | data cache writeback, \`move\` form | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | instruction cache invalidation, \`move\` form | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | data cache invalidation, \`move\` form with the filled delay slot | 1: `osInvalDCache` | 172 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `mathSqrt` | 8 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0J | 1: `guMtxCatF` | 360 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x800531C0` | `osCreateThread` | `osCreateThread` | decompals/ultralib e24c836796df | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Exact bytes |
| `0x80053310` | `osStartThread` | `osStartThread` | decompals/ultralib e24c836796df | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Exact bytes |
| `0x80053460` | `osCreatePiManager` | `osCreatePiManager` | decompals/ultralib e24c836796df | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x800535F0` | `osCreateViManager` | `osCreateViManager` | decompals/ultralib e24c836796df | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Exact bytes |
| `0x80053950` | `osSetThreadPri` | `osSetThreadPri` | decompals/ultralib e24c836796df | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Exact bytes |
| `0x80053A30` | `osCreateMesgQueue` | `osCreateMesgQueue` | decompals/ultralib e24c836796df | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Exact bytes |
| `0x80053A60` | `osViSetEvent` | `osViSetEvent` | decompals/ultralib e24c836796df | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Exact bytes |
| `0x80053AD0` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x80053B80` | `osViSetMode` | `osViSetMode` | decompals/ultralib e24c836796df | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Exact bytes |
| `0x80053BF0` | `osViSwapBuffer` | `osViSwapBuffer` | decompals/ultralib e24c836796df | Requests that the VI display the given framebuffer from the next retrace. | Exact bytes |
| `0x80053C40` | `osContSetCh` | `osContSetCh` | decompals/ultralib e24c836796df | Sets how many controller channels are read. | Exact bytes |
| `0x80053D00` | [schedulerExecTasks](../src/main/schedulerExecTasks.c "[[schedulerExecTasks]]") | `schedulerExecTasks` | SDK | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Its name |
| `0x80053F84` | [schedulerTaskComplete](../src/main/schedulerTaskComplete.c "[[schedulerTaskComplete]]") | `schedulerTaskComplete` | SDK | Scheduler helper: checks whether a task is fully done and, if so, sends its completion message; returns 1 if done. | Its name |
| `0x80054034` | `func_80054034` | `__scHandleRetrace` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x800545F0` | `osViSetSpecialFeatures` | `osViSetSpecialFeatures` | decompals/ultralib e24c836796df | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Exact bytes |
| `0x800547B0` | `alHeapInit` | `alHeapInit` | libultra C library | Initialises an audio heap over a block of memory. | Exact bytes |
| `0x800547F0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80054870` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x800548F0` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80054C68` | `__osPackRequestData` | `__osPackRequestData` | libultra 2.0D | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x80054E24` | `osContGetReadData` | `osContGetReadData` | decompals/ultralib e24c836796df | Reads the controller button and stick data after osContStartReadData completes. | Exact bytes |
| `0x80054FC0` | `osRecvMesg` | `osRecvMesg` | decompals/ultralib e24c836796df | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Exact bytes |
| `0x80055430` | `osPiStartDma` | `osPiStartDma` | decompals/ultralib e24c836796df | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Exact bytes |
| `0x80055564` | `sprintf` | `sprintf` | decompals/ultralib e24c836796df | Formats text into a string like the C library sprintf; returns the number of characters written. | Exact bytes |
| `0x800555C0` | `osSendMesg` | `osSendMesg` | decompals/ultralib e24c836796df | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Exact bytes |
| `0x80055710` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x80055740` | `osVirtualToPhysical` | `osVirtualToPhysical` | decompals/ultralib e24c836796df | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Exact bytes |
| `0x800557C0` | `guPerspectiveF` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x800559F0` | `guPerspective` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x80055A50` | `guOrthoF` | `guOrthoF` | decompals/ultralib e24c836796df | Builds a floating-point orthographic projection matrix. | Exact bytes |
| `0x80055C10` | `guLookAtF` | `guLookAtF` | decompals/ultralib e24c836796df | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x80055EC8` | `guLookAt` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x80055F88` | `guTranslate` | `guTranslate` | decompals/ultralib e24c836796df | Builds a fixed-point translation matrix. | Exact bytes |
| `0x80055FE0` | `guMtxXFML` | `guMtxXFML` | decompals/ultralib e24c836796df | Transforms a point by a fixed-point matrix. | Exact bytes |
| `0x80056040` | `guMtxCatL` | `guMtxCatL` | decompals/ultralib e24c836796df | Multiplies two fixed-point 4x4 matrices. | Exact bytes |
| `0x800560A0` | `guRotateF` | `guRotateF` | decompals/ultralib e24c836796df | Builds a floating-point rotation matrix about an arbitrary axis. | Exact bytes |
| `0x80056290` | `guScaleF` | `guScaleF` | decompals/ultralib e24c836796df | Builds a floating-point scale matrix. | Exact bytes |
| `0x80058C40` | `osAiSetFrequency` | `osAiSetFrequency` | libultra 2.0D | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80058DA0` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80058DD0` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80058E60` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80058F88` | `_timeToSamples` | `_timeToSamples` | decompals/ultralib e24c836796df | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Exact bytes |
| `0x80059090` | `__allocParam` | `__allocParam` | decompals/ultralib e24c836796df | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Exact bytes |
| `0x800590C8` | `alAudioFrame` | `alAudioFrame` | decompals/ultralib e24c836796df | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Exact bytes |
| `0x80059360` | `alSynNew` | `alSynNew` | decompals/ultralib e24c836796df | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Exact bytes |
| `0x80059660` | `alSynAddPlayer` | `alSynAddPlayer` | decompals/ultralib e24c836796df | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Exact bytes |
| `0x800596B0` | `_allocatePVoice` | `_allocatePVoice` | decompals/ultralib e24c836796df | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x80059798` | `alSynAllocVoice` | `alSynAllocVoice` | decompals/ultralib e24c836796df | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Exact bytes |
| `0x800598E0` | `alSynRemovePlayer` | `alSynRemovePlayer` | decompals/ultralib e24c836796df | Removes a client player from the synthesizer's player list. | Exact bytes |
| `0x80059980` | `osGetTime` | `osGetTime` | decompals/ultralib e24c836796df | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x80059A10` | `alSynStopVoice` | `alSynStopVoice` | decompals/ultralib e24c836796df | Stops a synthesizer voice. | Exact bytes |
| `0x80059A90` | `alSynStartVoice` | `alSynStartVoice` | decompals/ultralib e24c836796df | Starts a synthesizer voice playing a wavetable. | Exact bytes |
| `0x80059B20` | `alSynSetFXMix` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x80059BC0` | `alSynSetPan` | `alSynSetPan` | decompals/ultralib e24c836796df | Sets the stereo pan of a synthesizer voice. | Exact bytes |
| `0x80059C50` | `alSynSetVol` | `alSynSetVol` | decompals/ultralib e24c836796df | Ramps a synthesizer voice's volume to a target over a given time. | Exact bytes |
| `0x80059CF0` | `alSynSetPitch` | `alSynSetPitch` | decompals/ultralib e24c836796df | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x80059D80` | [fsin](../src/libultra/fsin.c "[[fsin]]") | `fsin` | libultra | Returns the sine of a float angle in radians, using libultra's fast approximation. | Its name |
| `0x80059F40` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80059F50` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80059F60` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x8005A62C` | `func_8005A62C` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x8005A72C` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8005A774` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8005A784` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x8005A910` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x8005A970` | `osPiRawReadIo` | `osPiRawReadIo` | libultra 2.0D | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Exact bytes |
| `0x8005A9D0` | `__ull_rshift` | `__ull_rshift` | libultra C library | Shifts an unsigned 64-bit integer right; compiler runtime helper. | Exact bytes |
| `0x8005AA38` | `__ull_div` | `__ull_div` | libultra C library | Divides two unsigned 64-bit integers and returns the quotient; compiler runtime helper. | Exact bytes |
| `0x8005AA74` | `__ll_lshift` | `__ll_lshift` | libultra C library | 64-bit left shift. | Exact bytes |
| `0x8005AADC` | `__ll_div` | `__ll_div` | libultra C library | Signed 64-bit integer division. | Exact bytes |
| `0x8005AB38` | `__ll_mul` | `__ll_mul` | libultra C library | 64-bit integer multiplication. | Exact bytes |
| `0x8005AB68` | `__ull_divremi` | `__ull_divremi` | libultra C library | Divides an unsigned 64-bit integer, storing quotient and remainder through pointers; compiler runtime helper. | Exact bytes |
| `0x8005ABC8` | `__ll_mod` | `__ll_mod` | libultra C library | Signed 64-bit modulo, with the result taking the divisor's sign. | Exact bytes |
| `0x8005AC64` | `__ll_rshift` | `__ll_rshift` | libultra C library | Signed (arithmetic) 64-bit right shift. | Exact bytes |
| `0x8005AC90` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8005AD30` | `__osSetHWIntrRoutine` | `__osSetHWIntrRoutine` | decompals/ultralib e24c836796df | Registers a handler and stack for a hardware interrupt. | Exact bytes |
| `0x8005B640` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8005B660` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8005B680` | `__osDequeueThread` | `__osDequeueThread` | libultra C library | Removes a thread from a thread queue. | Exact bytes |
| `0x8005B7A0` | `osPiRawStartDma` | `osPiRawStartDma` | libultra 2.0D | Starts a cartridge DMA directly in the given direction, without the PI manager. | Exact bytes |
| `0x8005BD10` | `__osTimerServicesInit` | `__osTimerServicesInit` | decompals/ultralib e24c836796df | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8005BD9C` | `__osTimerInterrupt` | `__osTimerInterrupt` | decompals/ultralib e24c836796df | Handles the timer interrupt: fires expired timers and schedules the next. | Exact bytes |
| `0x8005BF14` | `__osSetTimerIntr` | `__osSetTimerIntr` | decompals/ultralib e24c836796df | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x8005BF88` | `__osInsertTimer` | `__osInsertTimer` | decompals/ultralib e24c836796df | Inserts a timer into the timer list sorted by expiry and returns its time. | Exact bytes |
| `0x8005C270` | `__osViSwapContext` | `__osViSwapContext` | libultra 2.0D | Programs the video interface's registers from the next context at retrace. | Exact bytes |
| `0x8005C5D0` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8005C6A0` | `osViBlack` | `osViBlack` | decompals/ultralib e24c836796df | Blanks the screen (or restores it) from the next retrace. | Exact bytes |
| `0x8005C710` | `osSetIntMask` | `osSetIntMask` | libultra 2.0D | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x8005C7B0` | `osSpTaskYielded` | `osSpTaskYielded` | decompals/ultralib e24c836796df | Returns whether the RSP task yielded, marking the task so it can be resumed. | Exact bytes |
| `0x8005CB70` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x8005CC40` | `osSetTimer` | `osSetTimer` | decompals/ultralib e24c836796df | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x8005CDD0` | `osJamMesg` | `osJamMesg` | decompals/ultralib e24c836796df | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Exact bytes |
| `0x8005CF20` | `osPiGetCmdQueue` | `osPiGetCmdQueue` | decompals/ultralib e24c836796df | Returns the PI manager's command queue, or NULL if the manager has not been created. | Exact bytes |
| `0x8005D5C0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x8005DC10` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x8005DC3C` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8005DC64` | `strchr` | `strchr` | libultra C library | Returns a pointer to the first occurrence of a character in a string, or NULL. | Exact bytes |
| `0x8005DCB0` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8005DD70` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8005DE70` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8005DEF8` | `guMtxIdent` | `guMtxIdent` | decompals/ultralib e24c836796df | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8005E150` | `mathSqrt` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8005E160` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x8005E200` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8005E370` | `guNormalize` | `guNormalize` | decompals/ultralib e24c836796df | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x8005F740` | `__osAiDeviceBusy` | `__osAiDeviceBusy` | libultra C library | Returns whether the audio interface's DMA queue is full. | Exact bytes |
| `0x8005F85C` | `alResampleNew` | `alResampleNew` | decompals/ultralib e24c836796df | Initialises a resampler, which changes a voice's pitch. | Exact bytes |
| `0x8005F8E4` | `alLoadNew` | `alLoadNew` | decompals/ultralib e24c836796df | Initialises a sample loader for ADPCM or raw samples. | Exact bytes |
| `0x8005F98C` | `alEnvmixerNew` | `alEnvmixerNew` | decompals/ultralib e24c836796df | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Exact bytes |
| `0x8005FA30` | `init_lpfilter` | `init_lpfilter` | libultra C library | Initialises the coefficients of a low-pass filter used by the audio reverb effect. | Exact bytes |
| `0x8005FAD0` | `alFxNew` | `alFxNew` | decompals/ultralib e24c836796df | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x8005FF10` | `alSynAllocFX` | `alSynAllocFX` | decompals/ultralib e24c836796df | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Exact bytes |
| `0x8005FFE0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80060100` | `alLoadParam` | `alLoadParam` | decompals/ultralib e24c836796df | Sets a parameter on a sample loader, such as the wavetable or its loop. | Exact bytes |
| `0x800602D4` | `alRaw16Pull` | `alRaw16Pull` | libultra C library | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Exact bytes |
| `0x800607AC` | `alAdpcmPull` | `alAdpcmPull` | decompals/ultralib e24c836796df | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Exact bytes |
| `0x80060C50` | `alResampleParam` | `alResampleParam` | decompals/ultralib e24c836796df | Sets a parameter on a resampler, such as its pitch ratio. | Exact bytes |
| `0x80060D3C` | `alResamplePull` | `alResamplePull` | decompals/ultralib e24c836796df | Resampler pull: emits commands to resample a voice to its pitch. | Exact bytes |
| `0x80060F50` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x80060F78` | `_frexpf` | `_frexpf` | libultra C library | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Exact bytes |
| `0x80061064` | `alEnvmixerParam` | `alEnvmixerParam` | libultra C library | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Exact bytes |
| `0x8006165C` | `alEnvmixerPull` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x80061BE0` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x80061CC0` | `alSaveParam` | `alSaveParam` | libultra C library | Sets a parameter on the save stage, such as its source or output address. | Exact bytes |
| `0x80061CF4` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x80061D80` | `__osSiDeviceBusy` | `__osSiDeviceBusy` | libultra C library | Returns whether the SI is busy. | Exact bytes |
| `0x80061FA0` | `__osResetGlobalIntMask` | `__osResetGlobalIntMask` | decompals/ultralib e24c836796df | Clears bits in the global interrupt mask. | Exact bytes |
| `0x80062050` | `osYieldThread` | `osYieldThread` | decompals/ultralib e24c836796df | Gives up the CPU to other runnable threads of the same priority. | Exact bytes |
| `0x800620A0` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x800620C0` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800623E0` | `__osSpSetPc` | `__osSpSetPc` | libultra C library | Sets the RSP's program counter when it is halted. | Exact bytes |
| `0x800624B0` | `__osSpDeviceBusy` | `__osSpDeviceBusy` | libultra C library | Returns whether the RSP's DMA is busy. | Exact bytes |
| `0x800624E0` | `__osDpDeviceBusy` | `__osDpDeviceBusy` | libultra C library | Returns whether the RDP command interface is busy. | Exact bytes |
| `0x80062510` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80062D20` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x80063270` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80063320` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x80063410` | `_doModFunc` | `_doModFunc` | libultra C library |  | Exact bytes |
| `0x800634B8` | `_filterBuffer` | `_filterBuffer` | decompals/ultralib e24c836796df | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Exact bytes |
| `0x80063570` | `_saveBuffer` | `_saveBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Exact bytes |
| `0x800636F8` | `_loadBuffer` | `_loadBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Exact bytes |
| `0x80063884` | `_loadOutputBuffer` | `_loadOutputBuffer` | decompals/ultralib e24c836796df | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Exact bytes |
| `0x80063AA8` | `alFxParamHdl` | `alFxParamHdl` | decompals/ultralib e24c836796df | Sets a parameter of one section of an effects unit, such as a delay or gain. | Exact bytes |
| `0x80063D1C` | `alFxPull` | `alFxPull` | decompals/ultralib e24c836796df | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Exact bytes |
| `0x80064060` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x800640E0` | `lldiv` | `lldiv` | decompals/ultralib e24c836796df | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x800641E0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80064DF0` | `canvas_u8_to_str` | `canvas_u8_to_str` | LIB 2.0H / LIBNOS_J.A / sha256:40f41a750b7f72bf7385c2dc423a71eb756ebe7710f41b112bb7a59d152c9504 |  | Exact bytes |
| `0x80064F10` | `canvas_puts` | `canvas_puts` | LIB 2.0H / LIBNOS_J.A / sha256:40f41a750b7f72bf7385c2dc423a71eb756ebe7710f41b112bb7a59d152c9504 |  | Its name |
