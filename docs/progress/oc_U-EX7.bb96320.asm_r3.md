## NEXT
DONE

## FILES

- `src/client/features/render/native/helpers/sub_bb96320.h` — rewritten tail: real 4+4 argument signature (stack_arg5..stack_arg8), the 17 replicated per-chunk state structs (c00,c01,c03..c09,c11..c18) with `static_assert` sizes (0xA8,0x70,0x80,0x58,0x68,0x40,0x78,0x40,0x40,0x60,0x60,0x70,0x50,0x50,0x58,0x30,0x18), typed `sub_bb96320_cNN_step` declarations, frame `static_assert` retained. `sub_eec6de0` return type fixed to `void*`, `kFrame_BC8` added, frame/C68 asserts kept. c02/c10 keep their own state types and headers.
- `src/client/features/render/native/helpers/sub_bb96320.cpp` — rewritten as the assembled body: real prologue spill/cookie/argument-save semantics (`[rbp+0xBE0]`=XMM7, `[rbp+0xBD0]`=XMM6, cookie `0xFFFFFFFFFFFFFFFE` at `[rbp+0xBC8]`, arg1 at `[rbp+0xB30]`, RBX=arg2/RSI=arg4/RDI=arg3, XMM7 = double at 0xF25B278), frame storage 0x80 below RBP + 0xC78 at RBP + 8-byte slot at `[rbp+0xC78]` holding the 8th stack argument, stack window `[rbp+0xC60]`/`[rbp+0xC68]`/`[rbp+0xC70]`/`[rbp+0xC78]`, then c00..c18 invoked in true address order with the live register file threaded through the per-chunk states, real epilogue semantics recorded, `#if 0` verbatim call-quote block retained, `static_assert` and `LIFT_FN` retained. c02 and c10 are compiled into this translation unit from their own sources.
- `docs/functions/bb96320.md` — rewritten as a whole-function dossier: identity, contiguous 19-slice range table summing to 0x196ae, frame/stack layout, real prologue and epilogue sequences, call structure (lift-set symbols, boundary wrappers, guarded allocator dispatch through the 0xF99FFA0 holder), a `## Reversed source (complete)` section with one cited range per chunk, the frame/state `static_assert` set, and the registry entry. All `## Chunk state` sections removed.
- `docs/progress/oc_U-EX7.bb96320.asm.md` — this result file.
- `docs/progress/gate/0xBB96320.log` — gate log (written by `tools/ctx/gate.py`).

Removed: `tools/_tmpsz.py` (scratch helper; outside the unit's allowed paths).

## LIFTCHECK

```
LIFTCHECK OK 0xbb96320
```

Gate: `GATE OK 0xBB96320`.

## UNRESOLVED CALL

none

CLOSES? YES
