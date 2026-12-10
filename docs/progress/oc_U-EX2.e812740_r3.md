## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_e812740.cpp
src/client/features/render/native/helpers/sub_e812740.h

## LIFTCHECK
GATE FAIL 0xE812740: behaviour differs from the game's function: memory 0x20010070: original leaves it unchanged, lift 16 (input 3).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is at src/client/features/render/native/helpers/sub_e812740.cpp with layout checks in sub_e812740.h (offsetof static_asserts for every field). All control flow blocks from the CFG have been translated verbatim per the listing at [0xe812740, 0xe812b86). The jump table at 0xF4EE70C for the `ebp` switch has been verified against the exe (5 entries mapping cases 0..4 to blocks a8c, b3f, b6c, 801, b25 respectively) and matches the scaffold's switch mapping. Indirect calls through [0xF99FFA0] are modeled as calls through the vtable slot in RAX (per the spec). External calls to sub_e815590, sub_e8360f0, sub_eec6ec0 use their lifted signatures.

## DECISIONS
- The r13d register (input sF8) is read from the stack slot at entry_rsp+0x70 via the scaffold's `rsp_f8` local rather than the `sF8` parameter.
- Block 3 (0xe812801) writes `a0+0x70` unconditionally to match the listing's `mov [rsi+0x70],r10d`.
- The spurious `ecx = (uint32_t)rcx` after the game-data load was removed; the listing only does `mov rcx,[0x12BB4910]` and does not overwrite ecx.

## CLOSES? NO
Blocking fact: gate consistently reports a memory divergence at 0x20010070 (self+0x70) where the lift writes 0x10 and the original leaves the initial value unchanged on input 3. All block logic, cmov semantics, jump-table targets, and argument setups have been verified against the listing. The divergence persists despite verified-fixes, suggesting a residual frame-layout or parameter-passing bug not identifiable from the listing alone.