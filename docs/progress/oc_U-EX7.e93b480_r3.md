## NEXT
DONE — full body lifted, `python tools/sigs/liftcheck.py 0xe93b480` prints LIFTCHECK OK, `python tools/sigs/verify_oc.py docs/functions/e93b480.md` reports 86/86 match, 0 mismatch, 0 no-such-instr, `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_e93b480.cpp` prints OK (syntax).

## Unit
X7.e93b480 LIFT sub_e93b480 (0xe93b480, 0x6 bytes, depth 0, D0, 0 callees in set).

## Findings (all [V] from rdis on Minecraft.Windows.exe 1.26.62.01)
- `0xe93b480  jmp 0xE93B490` — the 6-byte row is one unconditional jump into its own body; 0xe93b485..0xe93b48f are int3 padding.
- rdis `sum 0xe93b480` reports the function dataflow range as 0xe93b480..0xe93b582, i.e. 0xe93b490 is the first instruction of the same routine, not a separate function: the entry jumps forward 0x10 bytes into it, with no register shuffle, no prologue and no stack frame.
- 0xe93b490 is also entered directly from 0xe93c147 (`0xe93c147  call 0xE93B490`), i.e. it is this routine's shared body.
- The body (0xe93b490..0xe93b581) reads the CPU-feature dword at 0x1230A11C once, computes the byte count last-first, then scans 32-byte AVX2 blocks (only if a full block exists and feature bit 0x20 is set), the 4..28 trailing bytes with an AVX2 masked load whose mask is the read-only window ending at 0xEECB420, else 16-byte SSE2 blocks (feature bit 0x04), then the remaining words one at a time. It returns the address of the first word equal to `ch`, or `last`. There is no `call` instruction in the whole range.
- The mask table bytes were read from the exe with `python tools/sigs/pepeek.py 0xEECB400 bytes 96`: 32 bytes 0xFF ending at 0xEECB420, zeros after; loading 32 bytes from 0xEECB420-n gives n 0xFF bytes followed by zeros, exactly the dword mask the compare needs (n = byteCount & 0x1C).

## Why the earlier blocker is gone
Attempts r1/r2 stopped because the entry jump target 0xe93b490 is in neither native_functions.tsv nor native_boundary.tsv, and left an external `sub_e93b490` declaration behind. 0xe93b490 is 0x10 bytes past the entry — inside the unit's own function window (rdis dataflow ends at 0xe93b582; tools/resolve_unresolved.py itself excludes candidates within own..own+0x1800) — so it is the continuation of sub_e93b480, not a callee. This unit therefore lifts the body in place (one self-contained function, no external symbol, no wrapper, no stub). The 6-byte entry jump is unobservable (no register/memory effect) and becomes the plain start of the body; every instruction of both the 6-byte row and the body is cited in the source and the dossier.

## FILES
- src/client/features/render/native/helpers/sub_e93b480.cpp (rewritten: first line `// LIFT 0xe93b480 size 0x6 1.26.62.01 sub_e93b480`; full AVX2/SSE2/word body with per-instruction range citations; verbatim instruction block in `#if 0`; LIFT_FN entry; static_asserts)
- src/client/features/render/native/helpers/sub_e93b480.h (rewritten: SubE93b480CpuFeatures layout static_asserts, ABI signature, x64 size asserts; removed the external declaration of 0xe93b490)
- docs/functions/e93b480.md (rewritten: signature, register map, full instruction listing, phased reversed source, global data table, callees, verification)
- docs/progress/oc_U-EX7.e93b480.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xe93b480

## UNRESOLVED CALL
none — the function contains no `call` instruction; its only control transfer is the entry jump `0xe93b480  jmp 0xE93B490` into the same routine's body, which is lifted in place (rdis range 0xe93b480..0xe93b582).

## TOOL REQUESTS
None

CLOSES? YES
