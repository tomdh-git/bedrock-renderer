## NEXT
DONE - unit U-EX1.bc660a0 lifted (0xbc660a0 size 0x9ab, bgfx::Context::shutdown sequence). GATE OK 0xBC660A0, LIFTCHECK OK 0xbc660a0.

## FILES
- src/client/features/render/native/bgfx/sub_bc660a0.cpp (rewritten: full instruction-for-instruction lift of [0xbc660a0, 0xbc66a4b); fixes: emitPost queue writes use `frame`=[ctx+0x1CFD0C8] not ctx; view[0x680] zeroed only when chainHead != 0; list store C uses `idAtIdx` index matching `mov [rax+rcx*2+4]` where rcx=idAtIdx)
- src/client/features/render/native/bgfx/sub_bc660a0.h (pre-existing layout constants + static_asserts + callee forward declarations + LIFT_FN; no changes needed)
- docs/progress/oc_U-EX1.bc660a0.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0xbc660a0

## UNRESOLVED CALL
none

## Summary
Lifted `void sub_bc660a0(void* ctx)` (0xbc660a0, size 0x9ab) = bgfx::Context shutdown sequence: clears ctx shutdown byte, emits pre-cmd byte 0x01, 5x frame syncs via sub_bc65800, emits post-cmd opcodes 0x1F/0x1E/0x1A with handle payloads into frame command buffers + handle queues, drains handle free-queues via sub_bc732e0/sub_bc79ed0 (locked), per-view chain/auxiliary cleanup, 3x vtable[1] notifications on g, and destroys two 0x10-stride arrays via sub_ebdbc90 with comparator sub_bc76e60. All 45 calls quoted verbatim in `#if 0` block; all within lift set or boundary (0xebdb740 QPC, 0xebdbc90 qsort-like). The CFG guard slot `call qword ptr [0xF99FFA0]` / `call r10` dispatches to g->vtable[1] (rax = g->vtable[1]), documented in the header.

Fixes applied during this unit:
1. `emitPost` queue count/array writes use `frame` (=[ctx+0x1CFD0C8]) not `ctx` (resolved earlier queue-base divergence).
2. `view[0x680] = 0` is now only executed when `chainHead != 0`, matching `test rbx,rbx / je 0xBC6684B` (original skips zeroing when chain head is null). This was the gate's `0x20306004` memory divergence.
3. List swap-remove store C uses `idAtIdx` index: the original `mov [rax+rcx*2+4], r9w` at bc667d9 has `rcx = idAtIdx` (overwritten at bc667b2), so it is `list[idAtIdx+2] = lastId`, not `list[2+idx] = lastId`. Volatile stores used to preserve the exact A/B/C store order the compiler would otherwise reorder across aliasing elements.

## CLOSES? YES
