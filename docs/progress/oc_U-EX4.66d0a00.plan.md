## NEXT
DONE

## NEXT
DONE: split 0x66d0a00..0x66d7d8b into 6 chunks at basic-block boundaries, wrote docs/data/native_chunks/66d0a00.tsv and docs/functions/66d0a00.md with function-wide facts

## FILES
docs/data/native_chunks/66d0a00.tsv
docs/functions/66d0a00.md

## LIFTCHECK
TSV covers [0x66d0a00, 0x66d7d8b) exactly (size 0x738b) with 6 chunks each <= 0x1800 bytes, all boundaries at basic-block starts with single clean entry:
  - 0x66d0a00..0x66d21c1 (0x17C1) prologue_init — entry block, live: callee-saved regs + frame slots
  - 0x66d21c1..0x66d38c0 (0x16FF) uniform_setup_loop1 — loop header, live: rbp/rsp/rbx/rsi/rdi/r12-r15/xmm6 + stack slots [rbp+0xD70..0xD90]
  - 0x66d38c0..0x66d4cb3 (0x13F3) uniform_setup_loop2 — jump-table target, live: same regs + [rbp+0xA50]/[rbp+0x7E0]/[rbp+0xCE8]/[rbp+0x4D0]/[rbp+0x4D2]
  - 0x66d4cb3..0x66d5a00 (0xD4D) resource_binding_part1 — basic block start, live: same + resource slots [rbp+0x8D0..0x8F8]
  - 0x66d5a00..0x66d6a0a (0x100A) resource_binding_part2 — basic block start, live: same + refcount slots [rbp+0xAA8..0x8C8]
  - 0x66d6a0a..0x66d7d8b (0x1381) texture_hash_finalize — basic block start, live: same + hash result slots [rbp+0x7D8]+globals data_129F90xx

## UNRESOLVED CALL
none — all direct callees are in the lift set (docs/data/native_functions.tsv) or boundary classes (stl/crt/alloc/os via docs/data/native_boundary.tsv); indirect calls via [0xF99FFA0]=sub_eea6040 (STL refcount) and [0xF9A8C78] (allocator) are boundary; intra-function jumps to 0x66d6108/0x66d6197/etc. are within [0x66d0a00,0x66d7d8b), not calls.

## CLOSES? YES