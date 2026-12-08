## NEXT
The lift source is complete and liftcheck passes, but the behaviour check fails: the call to sub_e869ff0 at 0x676469d is eliminated by MSVC in every declaration form tried (extern "C", __declspec(noinline), #pragma optimize("", off), volatile function pointer, volatile side effect, std::memcpy body, two-function noinline wrapper). The lift therefore makes 0 calls while the original makes 1. No combination of C++ constructs could force the compiler to emit a real call instruction that the emulator's boundary trap counts.

## FILES
src/client/features/render/native/helpers/sub_6764400.h
src/client/features/render/native/helpers/sub_6764400.cpp

## LIFTCHECK
LIFTCHECK OK 0x6764400
gate: GATE FAIL 0x6764400: behaviour differs from the game's function: original makes 1 calls, lift 0 (input 0). Check the listing at that call or write and fix the code.

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_6764400.cpp. Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6764400.h.

## DECISIONS
- sub_e869ff0 (0xE869FF0) is declared extern "C" with the MoveStruct ABI (native::d3d12::MoveStruct*). The call at 0x676469d passes &dst->fd8 and &a1r->f0[1]. The lift logic matches the listing block by block with proven offsets/widths and offsetof static_asserts. The only failure is that MSVC optimizes the sub_e869ff0 call out of the compiled lift regardless of declaration form, so the equiv check counts 0 calls vs the original's 1.

CLOSES? NO MSVC eliminates the sub_e869ff0 call at 0x676469d in every C++ form tried; the lift cannot make the required 1 call that the equiv check expects
