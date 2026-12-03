## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c164.md
- docs/functions/6722cb0.md (appended 'Chunk state' and 'Reversed source (complete)' sections for chunk 165/207)
- src/client/features/render/native/framebuilder/sub_6722cb0_c164.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c164.h (new)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729399..0x67293b8

Coverage statement (chunk 165/207, range 0x6729399..0x67293b8, 31 bytes, nine instructions):
every instruction in the range is cited in the .cpp body and in the dossier section
'Reversed source (complete) — chunk 165/207'; the range's one call is quoted verbatim
(`0x67293b0  call qword ptr [0xF99FFA0]`, loader-resolved slot whose value is boundary
vendor sub_eea6040 = `jmp rax`, docs/data/native_boundary.tsv line 506); the first
instruction is quoted (`0x6729399  mov rcx,[r14+r15+8]`) and the last is quoted
(`0x67293b6  jmp short 0x6729390`). Both branch targets (0x6729390) leave the chunk to
chunk 163, and every path converges there. The chunk source compiles against the declared
chunk state ChunkState_6722cb0_c164 (11 live-in registers, sizeof 0x58):
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c164.cpp`
prints `src/client/features/render/native/framebuilder/sub_6722cb0_c164.cpp: OK (syntax)`.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None.

CLOSES? YES
