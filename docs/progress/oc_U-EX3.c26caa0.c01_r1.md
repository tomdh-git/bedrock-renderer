## NEXT
DONE

## FILES
src/client/features/render/native/dragon/material_bin_async_loader_chunk2.h
src/client/features/render/native/dragon/material_bin_async_loader_chunk2.cpp

## LIFTCHECK
Chunk 2 range: 0xc26dfb5..0xc26f21a (0x1265 bytes)
First instruction: 0xc26dfb5  movaps [rbp+0x480],xmm6
Last instruction: 0xc26f219  int3

All instruction ranges in 0xc26dfb5..0xc26f21a are cited in the source with `// 0xA..0xB` comments beside every block.
All calls in the range are quoted verbatim as `0xRVA  call target` (two spaces).
Source compiles: python tools/cppsyntax.py returns OK.

## UNRESOLVED CALL
0xeec5870 (thunk jmp qword ptr [0xF9A75A0]) - called at 0xc26e4ab, 0xc26e52a, 0xc26e5a9, 0xc26ec28, 0xc26ecac, 0xc26ed30 in this chunk. Not in native_functions.tsv, not in native_boundary.tsv, not in callee list. Must be classified before close (analogous to 0xeec6ed0 in native_boundary.tsv as "crt jmp qword ptr [IAT] import thunk").

## CLOSES? NO 0xeec5870 unresolved call blocks closure