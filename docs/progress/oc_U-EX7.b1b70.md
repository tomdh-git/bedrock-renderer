## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_b1b70.h
- src/client/features/render/native/helpers/sub_b1b70.cpp
- docs/functions/b1b70.md (appended `## Reversed source (complete)`)

## LIFTCHECK
GATE OK 0xB1B70

## UNRESOLVED CALL
0x3E8BB0 @ 0xb1c5a (`0xb1c5a  call 0x3E8BB0`) and 0x3E8BB0 @ 0xb1c7e (`0xb1c7e  call 0x3E8BB0`).
sub_3e8bb0 is a codepoint decoder that is in neither the lift set nor the boundary
table; it is invoked through its image address (native::imageBase() + 0x3e8bb0).
0xEEC6ED0 is the CRT memset (std::memset) and 0xE951550 is the CRT stack-cookie
failure handler (native::Boundary sub_e951550), both boundary crt.

CLOSES? YES