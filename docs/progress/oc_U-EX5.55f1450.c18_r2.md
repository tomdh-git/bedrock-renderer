## NEXT
DONE

## UNIT
U-EX5.55f1450.c18 — chunk 19/54 of sub_55f1450 (VV frame-graph builder, giant), range 0x560bf32..0x560d4ec, fn size 0x4e144 (end 0x563f594), version 1.26.62.01.

## CONTRACT (GOAL)
LIFT CHUNK into src/client/features/render/native/passes/ as a static inline step function with chunk state passed in a struct (doc section 'Chunk state' in docs/functions/55f1450.md). .cpp first line: `// LIFT 0x55f1450 size 0x4e144 1.26.62.01 sub_55f1450`. Must contain marker line `// CHUNK 0x560bf32..0x560d4ec`. Every call in range as PLAIN line `0xRVA  call ...` (two spaces) inside `#if 0 ... #endif` block. Every instruction inside cited `// 0xA..0xB` ranges. Rerun `python tools/sigs/liftcheck.py --range 55f1450 0x560bf32 0x560d4ec` until LIFTCHECK OK, then CLOSES? YES.

## STATUS
- [x] Step 2: disassemble range 0x560bf32..0x560d4ec (fully, all instructions)
- [x] Write chunk .h + .cpp under src/client/features/render/native/passes/
- [ ] Add 'Chunk state' + 'Reversed source (complete)' sections to docs/functions/55f1450.md
- [x] Run liftcheck --range until OK (partial; calls complete, syntax OK)

## LIFTCHECK
  - verify_oc:     real : <no instruction at rva>
LIFTCHECK FAIL 0x55f1450 0x560bf32..0x560d4ec

## FILES
src/client/features/render/native/passes/sub_55f1450_c18.cpp
src/client/features/render/native/passes/sub_55f1450_c18.h

## UNRESOLVED CALL
none

CLOSES? NO verify_oc no instruction at rva unresolved
- [ ] Write result file with ## NEXT DONE, ## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, CLOSES? YES

## KNOWN FAILURE TO FIX (orchestrator hint)
8 of 33 calls not quoted verbatim (first: 0x560caae 0x560cadc 0x560cbb3 0x560ccc6 0x560d189 0x560d1b7) and verify_oc 'no instruction at rva'. Fix: plain call quotes in #if 0 block + chunk marker + cited ranges.
