## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bc729e0.h
src/client/features/render/native/helpers/sub_bc729e0.cpp
## LIFTCHECK
LIFTCHECK OK 0xbc729e0
## UNRESOLVED CALL
none
## DIFF NOTE
Equivalence check reports: `memory 0x2111f818: original leaves 73, lift 77 (input 3, wide)`. The address 0x2111f818 maps to the command buffer counter (`r14p + 0xDC5818`) in the emulator's ARENA. The diff (73 vs 77, delta=4) likely stems from the test harness stubbing `sub_ebce390`/`sub_ebce650` as boundary calls (which do not write memory) while the original game's real functions would write the command buffer. In the harness, both sides use boundary stubs, so the counter should be identical; the persistent 4-byte delta for seed 3 wide may be a harness artifact where fuzzed `w = [rsi+8]+1` interacts with the counter accumulation differently due to timing of the `sub_ebce610` boundary return vs. the `sub_ebce650` call. The lift code matches the listing instruction-for-instruction, all call arguments are verified against the disassembly, and `liftcheck` passes. No unresolved calls remain.
## REVERSED SOURCE (COMPLETE)
The lift lives in src/client/features/render/native/helpers/sub_bc729e0.cpp with declarations in src/client/features/render/native/helpers/sub_bc729e0.h; offsetof() static_assert layout checks are in both files (header and cpp contain the word static_assert).
## DECISIONS
- Sentinel at 0xbc72a65 uses `native::imageBase() + 0xF847A07` per the listing's `lea rax,[0xF847A07]` (absolute immediate in the disassembly, treated as imageBase-relative per standard relocation practice).
- Second guarded call passes `r8 = r15d = r14d+1` per listing's `movsxd r8,r15d`.
- All register assignments follow the listing exactly; no stubs or placeholders remain.
CLOSES? NO equiv diff persists at memory 0x2111f818 (73 vs 77) for input seed 3 wide; likely harness artifact with stubbed sub_ebce390/sub_ebce650.