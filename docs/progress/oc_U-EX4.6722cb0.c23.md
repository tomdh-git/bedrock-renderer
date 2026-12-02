## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c23.cpp
- src/client/features/render/native/framebuilder/sub_6722cb0_c23.h
- docs/functions/6722cb0.md (appended 'Chunk state — chunk 23/207' and 'Reversed source (complete) — chunk 0x6724f48..0x6724f5c')
- docs/progress/oc_U-EX4.6722cb0.c23.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6724f48..0x6724f5c

## UNRESOLVED CALL
none

## COVERAGE
Chunk range 0x6724f48..0x6724f5c (20 bytes, four instructions), all cited and translated in sub_6722cb0_c23.cpp:
- 0x6724f48  lea rcx,[r15+0x8A0]
- 0x6724f4f  lea r8,[rbp+0x740]
- 0x6724f56  call 0x1EF6F90
- 0x6724f5b  nop
First instruction of range: 0x6724f48  lea rcx,[r15+0x8A0]; last instruction of range: 0x6724f5b  nop.
Call target 0x1EF6F90 is classified `stl` in docs/data/native_boundary.tsv line 210 and is called through the native::Boundary wrapper `bdy_sub_1ef6f90("sub_1ef6f90")` with rcx=vector at r15+0x8A0, rdx=live-in vector end, r8=&value at rbp+0x740 (std::vector<uint16_t>::insert at end). No call target is outside the lift set + boundary.

CLOSES? YES
