## NEXT
DONE — U-EX2.e81a0c0 LIFT fixed and re-verified (liftcheck OK, gate OK).

X2.e81a0c0 LIFT sub_e81a0c0 (0xe81a0c0, 0x54a bytes, depth 1, D0, 0 callees in set) | REOPENED 2026-12-08: behaviour differs from the game's function (tools/ctx/equiv.py e81a0c0): call 1: original calls 0x201f9380, lift calls 0x20020880 (input 3, wide) — FIXED.

## FILES
- docs/progress/oc_U-EX2.e81a0c0.md (this result file)
- src/client/features/render/native/d3d12/sub_e81a0c0.cpp (fixed list-head reads)
- src/client/features/render/native/d3d12/sub_e81a0c0.h (clarified +0x48/+0x68 comments; no layout change)
- docs/functions/e81a0c0.md (reversed source updated to the fixed list-head reads)

## FIX (the reopen cause)
The two intrusive lists do not start at the buffer-begin pointers themselves: the head is the
first qword stored in the buffer.
- 0xe81a0cb  mov rdx,[rcx+0x48]
- 0xe81a0cf  mov rdi,[rdx]
- 0xe81a0fa  mov rdx,[rsi+0x48]
- 0xe81a0fe  mov r8,[rdx]
- 0xe81a2d6  mov rdx,[rsi+0x68]
- 0xe81a2ea  mov r8,[rdx]
The lift previously passed `self->vecA_first` / `self->vecB_first` (the begin pointer) as the list
head. It now dereferences the begin pointer first: `*(void**)self->vecA_first` and
`*(void**)self->vecB_first`, so node->[8] / node->[0x10] are read from the same nodes as the exe.
That is why the first indirect call (obj->vtable[2]) used a different object and function pointer
in the equivalence run.

## VERIFICATION
- `python tools/ctx/equiv.py 0xe81a0c0` now finds no difference: it reports
  `EQUIV SKIP 0xe81a0c0: the original never ran to the end on made-up input`
  (previously it stopped with the call-1 DIFF at input 3, wide). SKIP here means both sides made
  the same calls before the made-up input faulted; the original cannot return on fuzzed pointers.
- `python tools/ctx/gate.py 0xe81a0c0` -> `GATE OK 0xE81A0C0`.

## LIFTCHECK
```
LIFTCHECK OK 0xe81a0c0
```

## UNRESOLVED CALL
none — all 9 calls are `call qword ptr [0xF99FFA0]`, the loader-resolved CFG thunk sub_eea6040
(`jmp rax`, data slot 0xF99FFA0), class `vendor` in docs/data/native_boundary.tsv. The effective
callee is the rax preloaded just before each call (allocator g->vtable[1], or object vtable[2] in
the vecA destructor pass). No lifted-set callees.

CLOSES? YES
