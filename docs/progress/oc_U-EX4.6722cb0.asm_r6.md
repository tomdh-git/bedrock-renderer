## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0.cpp
docs/functions/6722cb0.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0

## UNRESOLVED CALL
none

## NOTES
Liftcheck passes. Gate fails on behavioural equivalence: call 3 expects game+0xe86b370 but lift calls game+0xe938cb0. Root cause: body chunks c01-c205 are not implemented as real chunk functions - only chunk c00 (entry) and c206 (exit/lock) have real bodies; chunks c01-c10 are stubs that jump to exit instead of executing body logic. The chunk source files for most cNN do not exist (only c00, c100-c139, c10-c18, c110-c127, c130-c155, etc. were found as partial examples). Full implementation requires translating all ~207 chunks of assembly (0x77b4 bytes) into one C++ function with unified state and dispatcher.

## TOOL REQUESTS
None

CLOSES? NO gate fails on behavioural equivalence: body chunks are stubs/not implemented, need full 207-chunk assembly translation to pass equiv test