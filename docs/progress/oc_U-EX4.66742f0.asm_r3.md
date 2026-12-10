## NEXT
DONE

## UNIT
U-EX4.66742f0.asm - LIFT: join the 12 chunk sources of function 0x66742f0 (size 0x9f91) into one function sub_66742f0.

## STATE
- Files exist: unified sub_66742f0.h and sub_66742f0.cpp (dispatch_loop + stubs), 12 chunk sources.
- liftcheck OK, cppsyntax OK.
- Gate FAILS: behaviour differs (original makes 1 calls, lift 0) because unified function is all stubs.

## BLOCKER
The unified function needs every L_XXXX stub body replaced with translated code from chunks 1-12. The chunks use per-chunk state structs (Sub66742f0_C0N_State with uintptr_t frame_base and xmm6[2] arrays) while the unified struct uses uint8_t* frame pointers and __m128 xmm. Inlining ~400KB of chunk code with type adaptation exceeds this session's capacity. Only sub_66742f0.cpp is compiled by equiv.py (chunks are not compiled), so delegation to chunk functions is not possible.

## FILES
- src/client/features/render/native/framebuilder/sub_66742f0.cpp (stubs)
- src/client/features/render/native/framebuilder/sub_66742f0.h

## LIFTCHECK
LIFTCHECK OK 0x66742f0

## GATE
GATE FAIL 0x66742F0: behaviour differs (original makes 1 calls, lift 0)

CLOSES? NO - unified function still all stubs; requires full chunk inlining with type adaptation not completed this session.