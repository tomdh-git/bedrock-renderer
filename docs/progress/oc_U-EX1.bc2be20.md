## NEXT
DONE

## UNIT
U-EX1.bc2be20 | sub_bc2be20 at 0xbc2be20, size 0x1ec (0xbc2be20..0xbc2c00c), depth 1, milestone D0, region bgfx, root added 0xbb6b350, callees_in_set: none.

## FILES
- docs/functions/bc2be20.md — dossier (signature, register/argument map, reversed source with verbatim instruction quotes, struct fields touched table, callees, jump-table resolution [V] from PE at 0xF440D90, no open questions)
- src/client/features/render/native/bgfx/sub_bc2be20.h — packed struct sub_bc2be20_state, layout constants kOff0x00..kOff0x294, offsetof + sizeof static_asserts, signature, forward declarations native::sub_5669770 / native::sub_e869ff0
- src/client/features/render/native/bgfx/sub_bc2be20.cpp — first line `// LIFT 0xbc2be20 size 0x1ec 1.26.62.01 sub_bc2be20`, complete lifted body, verbatim call quotes, repeated static_asserts, LIFT_FN registry entry (footprint nullptr)
- docs/progress/oc_U-EX1.bc2be20.md — this result file

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbc2be20` printed:

  LIFTCHECK OK 0xbc2be20

`python tools/cppsyntax.py src/client/features/render/native/bgfx/sub_bc2be20.cpp` printed:

  ...sub_bc2be20.cpp: OK (syntax)

## UNRESOLVED CALL
none

## SUMMARY
Lifted sub_0xbc2be20 (0xbc2be20, size 0x1ec, D0, bgfx). Two fixes applied to the lifted source:

1) Missing dst+0x48 copy: original reads src[0x48,0x58) at 0xbc2be71 (movups xmm2,[rdx+0x48]) BEFORE zeroing src+0x48 at 0xbc2be7d, then writes dst[0x48,0x58)=src[0x48,0x58) at 0xbc2be85 (movups [rcx+0x48],xmm2). The lift only wrote dst[0x38,0x48) and never wrote dst[0x48,0x58). Added `wr128(d, kOff0x48, rd128(s, kOff0x48));` right after the +0x38 copy, BEFORE the src+0x40/+0x48 zeroing, matching the original read-before-zero order. Fixed the memory 0x20010048 diff.

2) Case 1 (tag 1 -> 0xbc2beb8) is a PLAIN qword copy `dst+0x60 = src[0x60]`, NOT a double dereference. Machine code at 0xbc2beb8: `mov rdx,[rdx]; mov [rcx],rdx` where rdx=&src+0x60 (from `lea rdx,[rsi+0x60]` at 0xbc2bea3) and rcx=&dst+0x60, so `*(dst+0x60) = (u64)src[0x60]`. The lift had a double deref `wr64(d,0x60,rd64(s,rd64(s,0x60)))` which for seed 19 (src[0x60]=0) read address 0 and wrote the wrong value (192) to dst+0x60 while the original wrote 0. Fixed to `wr64(d, kOff0x60, rd64(s, kOff0x60));`. Fixed the memory 0x20010060 diff.

Jump table at 0xF440D90 resolved from the PE (RVA->fileoff): entry0->0xbc2bee8 (nothing/tag store), entry1->0xbc2beb8 (plain qword copy), entry2->0xbc2bec0 (16-byte copy +0x60), entry3->0xbc2bec8 (shared_ptr: zero dst+0x60, addref *[src[0x68]+8], dst[0x60]=src[0x60], dst[0x68]=src[0x68]). Matches the dossier mapping.

## VERIFICATION
- liftcheck: LIFTCHECK OK 0xbc2be20 [V]
- cppsyntax: OK [V]
- equiv: `python tools/ctx/equiv.py 0xbc2be20 --trials 60` -> `EQUIV SAME 0xbc2be20 cov 91% inputs 55/60` [V] (all finished comparisons SAME; 5 inputs did not finish because made-up input was not valid for the game's own code, which equiv excludes from the diff)
- GATE OK

Callees: `0xbc2bf2b  call 0xE869FF0` (sub_e869ff0) and `0xbc2bf5c  call 0x5669770` (sub_5669770); both class `lift` in docs/data/native_boundary.tsv and native_functions.tsv, forward-declared in sub_bc2be20.h and called by native symbol; not boundary, not UNRESOLVED CALL.

CLOSES? YES
