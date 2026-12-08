## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sky_probe_deferred_shading_c03.h
- src/client/features/render/native/passes/sky_probe_deferred_shading_c03.cpp
- docs/functions/56a06a0.md (appended chunk state and reversed source for unit c03)

## LIFTCHECK
Coverage: chunk c03 range 0x56a4e87..0x56a5234 fully cited with instruction ranges and verbatim call quotes.
- 0x56a4e87..0x56a4ec3 (face 0): calls `0x56a4eab  call 0x73150`, `0x56a4eb7  call 0xE938D70`, jmp `0x56a4ec3  jmp 0x56A1168`
- 0x56a4ec8..0x56a4f72 (face 1): calls `0x56a4f5a  call 0x73150`, `0x56a4f66  call 0xE938D70`, jmp `0x56a4f72  jmp 0x56A1412`
- 0x56a4f77..0x56a5021 (face 2): calls `0x56a5009  call 0x73150`, `0x56a5015  call 0xE938D70`, jmp `0x56a5021  jmp 0x56A1437`
- 0x56a5026..0x56a50d0 (face 3): calls `0x56a50b8  call 0x73150`, `0x56a50c4  call 0xE938D70`, jmp `0x56a50d0  jmp 0x56A145C`
- 0x56a50d5..0x56a517f (face 4): calls `0x56a5167  call 0x73150`, `0x56a5173  call 0xE938D70`, jmp `0x56a517f  jmp 0x56A1481`
- 0x56a5184..0x56a5228 (face 5): calls `0x56a5210  call 0x73150`, `0x56a521c  call 0xE938D70`, jmp `0x56a5228  jmp 0x56A15BD`
- 0x56a522d..0x56a5234 (final): call `0x56a522d  call 0x75740`, `0x56a5233  int3`

All 13 calls accounted for: 6× vector dtor (0x73150), 6× ReleaseSemaphore (0xE938D70), 1× string dtor (0x75740). All are boundary functions per native_boundary.tsv. Jump targets are in earlier chunks (not lifted in this unit). Chunk source compiles against declared ChunkState_c03.

## UNRESOLVED CALL
none

## CLOSES? YES