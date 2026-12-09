## NEXT
DONE

## FILES
- `src/client/features/render/native/framebuilder/sub_661a770_c00.cpp` (chunk lift 0x661a770..0x661be6c: LIFT marker, #if 0 verbatim quote block, `sub_661a770_c00_step`, LIFT_FN registry)
- `src/client/features/render/native/framebuilder/sub_661a770_c00.h` (ChunkState_661a770_c00 layout 0x40 + static_asserts, slot constants, callee declarations)
- `docs/functions/661a770.md` (appended `## Chunk state (unit c00)` at line 227 and `## Reversed source (complete) - unit c00` at line 245)
- `docs/progress/oc_U-EX4.661a770.c00.md` (this result file)

## LIFTCHECK
```
GATE OK 0x661A770.c00
LIFTCHECK OK 0x661a770 0x661a770..0x661be6c
```

Coverage: one contiguous range `// 0x661A770..0x661BE6C`, first and last instruction plus every call in the range quoted verbatim (two spaces after the RVA, copied from the disassembly):

```
0x661a770  push rbp
0x661a815  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661a83c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661a873  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x661a8c2  call 0xE935700                                ; -> sub_e935700
0x661a90b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661a992  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661a9b8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aa18  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aa3f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aa7d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aaa4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aad5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aafd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ab30  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ab63  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ab98  call 0xBCBF3E0                                ; -> sub_bcbf3e0
0x661abc1  call 0x433020                                 ; -> sub_433020
0x661ac15  call 0xEEC5870                                ; -> sub_eec5870
0x661ac30  call 0xBCBF110                                ; -> sub_bcbf110
0x661ac3d  call 0xE935700                                ; -> sub_e935700
0x661ac69  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ac82  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ad02  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ad5a  call 0xEEC6E70                                ; -> sub_eec6e70
0x661ad6f  call 0xEEC7570                                ; -> sub_eec7570
0x661adb8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ae16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661ae97  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aeae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661aed5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661af5b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661af86  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661afb7  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x661b001  call 0x11D1F0                                 ; -> sub_11d1f0
0x661b03d  call 0xA0850                                  ; -> sub_a0850
0x661b0ae  call 0x11D1F0                                 ; -> sub_11d1f0
0x661b0f4  call 0xE935700                                ; -> sub_e935700
0x661b156  call 0xE935700                                ; -> sub_e935700
0x661b1b8  call 0xE935700                                ; -> sub_e935700
0x661b1fd  call 0xE935700                                ; -> sub_e935700
0x661b242  call 0xE935700                                ; -> sub_e935700
0x661b287  call 0xE935700                                ; -> sub_e935700
0x661b2d3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b37f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b3a3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b3ba  call 0xA77BE0                                 ; -> sub_a77be0
0x661b3d1  call 0x1771500                                ; -> sub_1771500
0x661b3ee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b428  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b43e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b480  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b4d8  call 0xEEC6E70                                ; -> sub_eec6e70
0x661b4ed  call 0xEEC7570                                ; -> sub_eec7570
0x661b536  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b594  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b603  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b61a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b633  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b66e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b736  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b762  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661b793  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x661b7dc  call 0x11D1F0                                 ; -> sub_11d1f0
0x661b818  call 0xA0850                                  ; -> sub_a0850
0x661b889  call 0x11D1F0                                 ; -> sub_11d1f0
0x661b8cf  call 0xE935700                                ; -> sub_e935700
0x661b931  call 0xE935700                                ; -> sub_e935700
0x661b993  call 0xE935700                                ; -> sub_e935700
0x661b9d8  call 0xE935700                                ; -> sub_e935700
0x661ba1d  call 0xE935700                                ; -> sub_e935700
0x661ba62  call 0xE935700                                ; -> sub_e935700
0x661bab3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bb12  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bb36  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bb4d  call 0xA77BE0                                 ; -> sub_a77be0
0x661bb64  call 0x1771500                                ; -> sub_1771500
0x661bb81  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bbcf  call 0x1751BF0                                ; -> sub_1751bf0
0x661bbe6  call 0x17516E0                                ; -> sub_17516e0
0x661bbf3  call 0x1751590                                ; -> sub_1751590
0x661bc16  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bc2f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bc53  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bc6c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bcb4  call 0xE935700                                ; -> sub_e935700
0x661bcd2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bce5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bd0d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661bd26  call 0x6632FD0                                ; -> sub_6632fd0
0x661bd49  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661be00  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661be47  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661be61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x661be67  jmp 0x661BA69                                 ; -> loc_661ba69
```

Hollow lift removed: the indirect calls go through the real pointer at `[0xF99FFA0]` (`q(base + kGuardSlot_661a770_c00)`) with the exe's arguments, never `sub_eea6040`. All direct calls use the lifted native symbols above. Global/heap accesses stay loads rebased with `native::imageBase()+rva` (heap base `0x1233E1A8` via `base + kHeapBaseSlot_661a770_c00`; data loads e.g. `0xF58B3B6`/`0xF58B3BE` at 0x661AD43, `0xF2BE4B0`/`0xF2BE4A0`/`0xF2BE490`/`0xF2BE480` at 0x661B681..0x661B6AC).

## UNRESOLVED CALL
none

CLOSES? YES
