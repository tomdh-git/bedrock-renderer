## NEXT
DONE

## FILES
docs/data/native_chunks/67b8030.tsv
docs/functions/67b8030.md

## LIFTCHECK
PLAN coverage verified: TSV covers [0x67b8030, 0x67b9BB3) exactly with no gaps or overlaps.
- Chunk 1 (part1): 0x67b8030..0x67b8E4B (0xE1B bytes, ≤0x1800)
- Chunk 2 (part2): 0x67b8E4B..0x67b9BB3 (0xD68 bytes, ≤0x1800)
- Boundary 0x67b8E4B is a basic-block start (label `loc_67b8E4B` at `mov rax,[rsi+0x548]`, single entry from 0x67b8E63)
- Live state at boundary: `rsi=this` (callee-saved), stack frame intact (`rsp+0x20=saved_rdi`, `rsp+0x28=saved_rsi`), all other GP registers dead
- Function-wide facts recorded in docs/functions/67b8030.md: frame size 0x38, saved registers (rsi/rdi), argument map (rcx=this), no locals, no jump tables, 131 calls to sub_e935700 (lifted), 2 calls to data_f9a8c78 (boundary), tail call at 0x67b9B8E

## UNRESOLVED CALL
none

## CALLEES VERIFICATION
All 131 calls to `sub_e935700` are to a function in the lift set (per data file, callees_in_set includes it). The two calls to `qword ptr [0xF9A8C78]` (at 0x67b9BAC and 0x67b9C83) are boundary calls (class `os`/`other-subsystem`), to be wrapped via `native::boundary::validation_failure`. No calls outside lift set or boundary file.

## CLOSES? YES