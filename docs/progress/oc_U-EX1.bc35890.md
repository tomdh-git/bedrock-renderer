## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bc35890.h
- src/client/features/render/native/helpers/sub_bc35890.cpp
- docs/functions/bc35890.md (appended `## Reversed source (complete)`)
- docs/progress/oc_U-EX1.bc35890.md

## LIFTCHECK
GATE OK 0xBC35890

pathcheck X1.bc35890: 1 suspect path (lift 73, game 74):
  write 1 bytes at [A2+8]+0   game at this depth: nothing
Explained: it is the allocator-failure terminator. The listing after `0xbc35c1c call 0x9BC830` runs `0xbc35c22 xor r14d,r14d`, `0xbc35bd2 mov [rbx],r14`, `0xbc35bd5 mov rbx,r14`, then `0xbc35bf8 mov byte ptr [rbx+rdi],0` with rdi = [a2+8]; the lift keeps this sequence. No path is marked CERTAIN and no "without the object" line remains. The allocator context at 0x1233E1A8 is now read as [G] -> object -> [object] (vtable) -> slot +0x08, with rcx = context and rdx = size.

## UNRESOLVED CALL
none

CLOSES? YES
