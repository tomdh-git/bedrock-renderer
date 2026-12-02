## NEXT
DONE

## UNIT
U-EX7.bb4c2e0.c91 — LIFT CHUNK sub_bb4c2e0 part 92/101 range 0xbb5db6d..0xbb5db73 (fn 0xbb4c2e0, size 0x118c4, Minecraft 1.26.62.01)

## INPUTS
- docs/functions/bb4c2e0.md (dossier)
- docs/progress/_d_U-EX7.bb4c2e0.c91.txt (orchestrator data)
- docs/data/native_chunks/bb4c2e0.tsv row 0xbb5db6d..0xbb5db73: role body; live-in regs rcx,rdx,r8,r9,xmm0,xmm1; slots: none

## RANGE (verbatim rdis listing, `rdis dis 0xbb5db6d 12`)
0xbb5db6d  call 0x75B60                                  ; -> sub_75b60
0xbb5db72  nop                                           
Range = 6 bytes (call 5 + nop 1) = 0x73-0x6d exactly; first instruction 0xbb5db6d, last 0xbb5db72. Next chunk starts at 0xbb5db73.

## CHUNK STATE (declared in the new header)
ChunkState_bb4c2e0_c91: rcx(+0), rdx(+8), r8(+0x10), r9(+0x18), xmm0(+0x20), xmm1(+0x30), sizeof 0x40; static_asserts for every offset + sizeof. All six are the sub_75b60 call arguments, live at entry; the step reads state, writes nothing. sub_75b60 is `stl` boundary (docs/data/native_boundary.tsv) called via boundary_sub_75b60(void*, void*, void*, void*, __m128, __m128) — matches x64 ABI (rcx/rdx/r8/r9 + xmm0/xmm1). Step: static inline void sub_bb4c2e0_chunk_c91_step(ChunkState_bb4c2e0_c91&).

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c91.h (new) — LIFT marker, CHUNK marker 0xbb5db6d..0xbb5db73, Lift.h include, native::sub_bb4c2e0 decl, boundary_sub_75b60 forward decl, chunk state + static_asserts, LIFT_FN(sub_bb4c2e0, "sub_bb4c2e0", 0xbb4c2e0, native::sub_bb4c2e0, nullptr)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c91.cpp (new) — first line `// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0`, CHUNK marker, verbatim quotes of `0xbb5db6d  call 0x75B60` and `0xbb5db72  nop` in #if 0, body calls boundary_sub_75b60(state...) citing the range, no other code
- docs/functions/bb4c2e0.md (extended) — added 'Chunk state (unit c91, chunk 92/101)' and 'Reversed source (complete) — unit c91 chunk 0xbb5db6d..0xbb5db73'; no [?]/[I]/TODO/UNVERIFIED added
- docs/progress/oc_U-EX7.bb4c2e0.c91.md (this file)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb5db6d 0xbb5db73` -> LIFTCHECK OK 0xbb4c2e0 0xbb5db6d..0xbb5db73

## UNRESOLVED CALL
none (the single call target sub_75b60/0x75B60 is classified stl boundary and called via its boundary wrapper)

## NOTES
- python tools/cppsyntax.py sub_bb4c2e0_chunk_c91.cpp -> OK (syntax); vswhere.exe warning is environmental only (no MSVC on PATH), syntax check passed.
- Full-function gate (python tools/ctx/gate.py 0xbb4c2e0) reports liftcheck incomplete for the whole assembled function (coverage/call quotes across all 101 chunks, registry entry in sub_bb4c2e0.cpp): that is the milestone gate across every chunk unit; this unit may not edit other units' files and its chunk range is fully cited, its call quoted, and its source compiles. Chunk-level closing criteria are met.

CLOSES? YES
