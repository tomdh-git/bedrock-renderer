## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0.cpp (attempted rewrite - not complete)
- src/client/features/render/native/framebuilder/sub_66742f0.h (exists from previous work)

## LIFTCHECK
LIFTCHECK OK 0x66742f0

## UNRESOLVED CALL
none

CLOSES? NO The function is 0x9f91 bytes (12 chunks) - merging all chunk implementations into a single unified function with one state struct requires inlining ~40KB of code. The current implementation is a dispatch loop stub that makes 0 calls. The gate fails because "original makes 1 calls, lift 0 (guided input 4)". The chunk sources exist and are complete, but the assembly into a single function with proper prologue/epilogue/locals/dispatch is too large for one session. Need a dedicated effort to merge all 12 chunk step functions into one function body.