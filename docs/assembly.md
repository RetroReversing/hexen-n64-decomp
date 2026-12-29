# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 1: `exceptionVectorStub` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8005A544` |
| you set it aside as library code: agent proposal (manual-ce89a9b543124dfa), applied by manual-ce89a9b543124dfa: IDO -g/-O1 register-local C edited by hand: with those locals declared, IDO gives the same frame 0x20, the counter at 4($sp) and $a1,$a2,$a3,$t0,$t1,$t2, but the target keeps the value of the last local in temporary $t7 across basic blocks, drops the store/reload of the counter and fills only a few delay slots by hand. It is part of LIBNOS (Nintendo's Controller Pak manager library): canvas_puts and canvas_u8_to_str carry exact relocation-normalised signatures from LIBNOS_J.A 2.0H, and 0x80064CE0..0x80064F8C is one contiguous object. The library's C callers (func_800645C4, func_80064270, func_8006452C) are matched, ido-5.3 -O2 -mips1. Not reproduced by plain C under ido-5.3 or ido-7.1 at -O0/-g/-O1/-O2/-O3 and -g3 mixes, nor by ido-4.1 -O1. Not ruled out: IDO 5.2 and 6.0 (the Linux VM's tool volume is full, so they could not run). | 1: `func_80064CE0` |
| you set it aside as library code: agent proposal (manual-ce89a9b543124dfa), applied by manual-ce89a9b543124dfa: IDO -g/-O1 register-local C edited by hand: with those locals IDO gives the same leaf shape, but the target holds D_800CF4D4 in expression temporary $t6 across every basic block, with a frame (0x10) that has room for the four register locals only, and has unmasked u16 arguments and a merged load/store of the global. It is part of LIBNOS (Nintendo's Controller Pak manager library): canvas_puts and canvas_u8_to_str carry exact relocation-normalised signatures from LIBNOS_J.A 2.0H, and 0x80064CE0..0x80064F8C is one contiguous object. The library's C callers (func_800645C4, func_80064270, func_8006452C) are matched, ido-5.3 -O2 -mips1. Not reproduced by plain C under ido-5.3 or ido-7.1 at -O0/-g/-O1/-O2/-O3 and -g3 mixes, nor by ido-4.1 -O1. Not ruled out: IDO 5.2 and 6.0 (the Linux VM's tool volume is full, so they could not run). | 1: `canvasPutChar` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8005A010` | `exceptionVectorStub` | 1,332 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8005A544` | `func_8005A544` | 232 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80064CE0` | `func_80064CE0` | 272 bytes | you set it aside as library code: agent proposal (manual-ce89a9b543124dfa), applied by manual-ce89a9b543124dfa: IDO -g/-O1 register-local C edited by hand: with those locals declared, IDO gives the same frame 0x20, the counter at 4($sp) and $a1,$a2,$a3,$t0,$t1,$t2, but the target keeps the value of the last local in temporary $t7 across basic blocks, drops the store/reload of the counter and fills only a few delay slots by hand. It is part of LIBNOS (Nintendo's Controller Pak manager library): canvas_puts and canvas_u8_to_str carry exact relocation-normalised signatures from LIBNOS_J.A 2.0H, and 0x80064CE0..0x80064F8C is one contiguous object. The library's C callers (func_800645C4, func_80064270, func_8006452C) are matched, ido-5.3 -O2 -mips1. Not reproduced by plain C under ido-5.3 or ido-7.1 at -O0/-g/-O1/-O2/-O3 and -g3 mixes, nor by ido-4.1 -O1. Not ruled out: IDO 5.2 and 6.0 (the Linux VM's tool volume is full, so they could not run). | Agents agreed |
| `0x80064E5C` | `canvasPutChar` | 180 bytes | you set it aside as library code: agent proposal (manual-ce89a9b543124dfa), applied by manual-ce89a9b543124dfa: IDO -g/-O1 register-local C edited by hand: with those locals IDO gives the same leaf shape, but the target holds D_800CF4D4 in expression temporary $t6 across every basic block, with a frame (0x10) that has room for the four register locals only, and has unmasked u16 arguments and a merged load/store of the global. It is part of LIBNOS (Nintendo's Controller Pak manager library): canvas_puts and canvas_u8_to_str carry exact relocation-normalised signatures from LIBNOS_J.A 2.0H, and 0x80064CE0..0x80064F8C is one contiguous object. The library's C callers (func_800645C4, func_80064270, func_8006452C) are matched, ido-5.3 -O2 -mips1. Not reproduced by plain C under ido-5.3 or ido-7.1 at -O0/-g/-O1/-O2/-O3 and -g3 mixes, nor by ido-4.1 -O1. Not ruled out: IDO 5.2 and 6.0 (the Linux VM's tool volume is full, so they could not run). | Agents agreed |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
