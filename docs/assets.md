# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Text candidates | strings | 10 | 157,088 bytes | tentative | `0x00000020` | 0 |
| libmus sample bank | audio | 1 | 31,488 bytes | validated | `0x00038270` | 0 |
| F3DEX display-list mesh | 3d model | 5 | 13,560 bytes | inferred | `0x00033730` | 0 |
| Text candidates | strings | 14 | 7,609 bytes | recorded | `0x0001ADC0` | 8: `_Ldtob`, `_Litob`, `_Printf`, `func_8004BB0C`, `func_8004D47C`, … |
| RGBA16 texture | image | 2 | 4,096 bytes | inferred | `0x00024AB0` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,148 | 7,971,097 bytes | 0 |
| strings | 24 | 164,697 bytes | 8: `_Ldtob`, `_Litob`, `_Printf`, `func_8004BB0C`, `func_8004D47C`, … |
| code | 468 | 119,132 bytes | 256: `_Ldtob`, `_Litob`, `_Printf`, `__osInsertTimer`, `__osResetGlobalIntMask`, … |
| repeated bytes | 127 | 66,474 bytes | 0 |
| audio | 1 | 31,488 bytes | 0 |
| data | 150 | 18,064 bytes | 116: `_Ldtob`, `_Litob`, `_Printf`, `__allocParam`, `__osInsertTimer`, … |
| 3d model | 5 | 13,560 bytes | 0 |
| image | 2 | 4,096 bytes | 0 |
