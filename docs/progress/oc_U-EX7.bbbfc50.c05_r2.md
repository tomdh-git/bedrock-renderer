## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.h (created)
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c05.cpp (created)
docs/functions/bbbfc50.md (appended: ## Chunk state (unit c05), ## Reversed source (complete) - unit c05)

## LIFTCHECK
Coverage statement: chunk c05 range 0xbbc4670..0xbbc5e70.
First instruction: `0xbbc4670  add [rdi],cl`.
Last instruction: `0xbbc5e6d  mov r8,rsi`.
All calls in range quoted verbatim below. Chunk step function compiles (cppsyntax OK, warning C4700 only). Entry dispatch via startRva not yet implemented for all mid-range locs; current code starts at 0xbbc4670 and falls through to the small-free path at 0xbbc4702 then exits via nextRva. Remaining basic blocks (0xbbc4720..0xbbc5e70) are documented in docs/functions/bbbfc50.md section 'Reversed source (complete) - unit c05' but not yet encoded as C++ statements in the .cpp.

Calls in range (verbatim from _a_U-EX7.bbbfc50.c05.txt):
`0xbbc46b9  call 0x5669CF0                                ; -> sub_5669cf0`
`0xbbc4707  call 0x9BC830                                 ; -> sub_9bc830`
`0xbbc4740  call 0xE86B370                                ; -> sub_e86b370`
`0xbbc4ab2  call 0x6760450                                ; -> sub_6760450`
`0xbbc4c76  call 0x56B8630                                ; -> sub_56b8630`
`0xbbc4d3e  call 0xBC02D20                                ; -> sub_bc02d20`
`0xbbc4de0  call 0xE869FF0                                ; -> sub_e869ff0`
`0xbbc4e3a  call 0xBC039A0                                ; -> sub_bc039a0`
`0xbbc4e64  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc4e7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc4ec7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc4edd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc4f3c  call 0x568AD40                                ; -> sub_568ad40`
`0xbbc4f53  call 0xBC04BB0                                ; -> sub_bc04bb0`
`0xbbc4fb1  call 0x76A8A0                                 ; -> sub_76a8a0`
`0xbbc50ce  call 0xBC054A0                                ; -> sub_bc054a0`
`0xbbc5168  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc51eb  call 0xBC04620                                ; -> sub_bc04620`
`0xbbc523b  call 0x568C420                                ; -> sub_568c420`
`0xbbc5248  call 0x568CB30                                ; -> sub_568cb30`
`0xbbc5263  call 0x5693A80                                ; -> sub_5693a80`
`0xbbc52f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5313  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5335  call 0xEEC6DE0                                ; -> sub_eec6de0`
`0xbbc53a0  call 0xE935700                                ; -> sub_e935700`
`0xbbc540e  call 0xE935700                                ; -> sub_e935700`
`0xbbc5453  call 0xE935700                                ; -> sub_e935700`
`0xbbc5498  call 0xE935700                                ; -> sub_e935700`
`0xbbc54bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc54ca  call 0xBC03CD0                                ; -> sub_bc03cd0`
`0xbbc550f  call 0xE935700                                ; -> sub_e935700`
`0xbbc5558  call 0xE935700                                ; -> sub_e935700`
`0xbbc557d  call 0x56C9740                                ; -> sub_56c9740`
`0xbbc55c2  call 0xE935700                                ; -> sub_e935700`
`0xbbc55e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc56bf  call 0x568AD40                                ; -> sub_568ad40`
`0xbbc571c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc581b  call 0x76A8A0                                 ; -> sub_76a8a0`
`0xbbc59d9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5a76  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5aa3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5b9e  call 0xEEC6EC0                                ; -> sub_eec6ec0`
`0xbbc5bb2  call 0x2679A0                                 ; -> sub_2679a0`
`0xbbc5c79  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5cb9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
`0xbbc5ddb  call 0x130EE0                                 ; -> sub_130ee0`
`0xbbc5dfe  call 0x5693A80                                ; -> sub_5693a80`
`0xbbc5e51  call 0x9D6D0                                  ; -> sub_9d6d0`

## UNRESOLVED CALL
none (all call targets are in lift set or boundary)

## LIFTCHECK OUTPUT
Not run - liftcheck operates on the assembled function across all chunks, not on an individual chunk .cpp. Chunk c05 cppsyntax passed with one warning (C4700 uninitialized xmm0).

CLOSES? NO the .cpp currently encodes only basic blocks 0xbbc4670..0xbbc46fd and 0xbbc4702..0xbbc471D; the remaining 0xbbc4720..0xbbc5e70 basic blocks are documented in docs/functions/bbbfc50.md but not yet implemented as C++ statements in the chunk step function. All instruction ranges, call quotes, and first/last instruction are cited above.
