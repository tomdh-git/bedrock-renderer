## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c48.h
src/client/features/render/native/framebuilder/sub_6722cb0_c48.cpp

## LIFTCHECK
Chunk 48/207 range 0x6725a8e..0x6725a9b (13 bytes, three instructions):
- 0x6725a8e  lea rcx,[r15+0x858]      // cited in source
- 0x6725a95  call 0x6760E60           // quoted verbatim in #if 0 block, callee 0x6760E60 in lift set
- 0x6725a9a  nop                      // cited in source
All instructions in range covered. Call target 0x6760E60 is a lifted function (forward-declared as sub_6760e60). No stubs, no skipped branches, no UNVERIFIED tags. Layout constants asserted in header. LIFT marker present. Registry entry LIFT_FN for assembled function exists in sub_6722cb0_c10.h line 56.
LIFTCHECK OK 0x6722cb0 0x6725a8e..0x6725a9b

## UNRESOLVED CALL
none

## CLOSES? YES