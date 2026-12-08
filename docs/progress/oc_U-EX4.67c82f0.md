## NEXT
DONE: unit U-EX4.67c82f0 complete — sub_67c82f0 (0x67c82f0, size 0x1131, [0x67c82f0, 0x67c9421)) lifted to C++; `python tools/sigs/liftcheck.py 0x67c82f0` printed `LIFTCHECK OK 0x67c82f0`; `python tools/ctx/gate.py 0x67c82f0` printed `GATE OK 0x67C82F0`; no unresolved calls; CLOSES? YES.

## FILES
- docs/progress/oc_U-EX4.67c82f0.md (this file, created)
- docs/functions/67c82f0.md (updated: dossier with 'Reversed source (complete)' section and arithmetic-shift decision note)
- src/client/features/render/native/helpers/sub_67c82f0.cpp (edited: three `sar` sites converted to signed arithmetic shifts `static_cast<std::int64_t>(x) >> n` matching the listing's `sar` — block 0x67c86eb `rax>>3`, block 0x67c8f1b area element count `>>4`, block 0x67c9100 area `nb>>3` before `0x7E3F1F8FC7E3F1F9` multiply; added `static_assert(offsetof(sub_67c82f0_rcx, f8c0) == 0x8c0, ...)` in-body; first line `// LIFT 0x67c82f0 size 0x1131 1.26.62.01 sub_67c82f0`)
- src/client/features/render/native/helpers/sub_67c82f0.h (not modified; layout constants + offsetof static_asserts already complete)

## Summary
Function sub_67c82f0 [V from `rdis fn` of [0x67c82f0, 0x67c9421), 48 blocks, 0x1131 bytes]: x64 ABI `void* sub_67c82f0(void* dst, const void* src)` — clones a frame-builder state object: copies the header fields (0x250..0x338), ref-counts the object at [src+0x330], copies 0x328..0x390 spans and zeroes [dst+0x8C0]; walks [src+0x8C0] count x 0x148-sized entries, deep-copying each 0x50-byte entry (two movups pairs + count bump); copies 0xA08..0xA28 metadata, moves the [src+0xA18, src+0xA20) span via `sub_eec6de0` after guard allocation (`sar rax,3` then `shr rcx,0x3D` guards a negative-size fast fail via `sub_75b60`; allocate via vtable slot 1 of data_1233E1A8, `sub_9bc830` noreturn on NULL); copies the 0xA30..0xD58 fields (memcpy runs + `sub_eec6ec0` for the 0x140 and 0x95 spans); per-range copy loops at 0xd48..0xdc0 (`n = (end-begin) >>s 4`, `sub_26e880`) and at 0xdf0 (`n = ((nb >>s 3) * 0x7E3F1F8FC7E3F1F9)`, `sub_56b84e0`); copies 0xE08..0xE78 with a 4-way jump table on [src+0xE78] (0/1/2 move 8/16 bytes, default zeroes 16), ref-counting [src+0xE70]; copies 0xE80..0xF10 with release/inc pairs on [src+0xEB0] and [src+0xF00]/[src+0xF10]; returns dst. All direct callees resolved: `sub_566cb20`, `sub_eec6ec0` (2x), `sub_eec6de0`, `sub_26e880` (6x), `sub_56b84e0`, plus boundary callees `sub_75b60`, `sub_9bc830` (noreturn) and allocator vtable slot 1 via `game_alloc`; no callee outside the lift set and native_boundary.tsv.

## LIFTCHECK
LIFTCHECK OK 0x67c82f0

## UNRESOLVED CALL
none

## GATE
GATE OK 0x67C82F0

CLOSES? YES
