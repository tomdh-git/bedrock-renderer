## NEXT
DONE

## FILES
src/client/features/render/native/passes/sub_567c3f0.h (created/verified: layout constants + static_asserts + signature)
src/client/features/render/native/passes/sub_567c3f0.cpp (created/verified: complete lift; first line `// LIFT 0x567c3f0 size 0x2a8 1.26.62.01 VV frame-graph builder`; verbatim call quotes in `#if 0` block; registry entry via LIFT_FN)
docs/functions/567c3f0.md (existing dossier; not modified)

## LIFTCHECK
`python tools/sigs/liftcheck.py --explain 0x567c3f0` printed:

LIFTCHECK OK 0x567c3f0

`python tools/cppsyntax.py src/client/features/render/native/passes/sub_567c3f0.cpp` printed:

src/client/features/render/native/passes/sub_567c3f0.cpp: OK (syntax)

`python tools/ctx/gate.py 0x567c3f0` printed:

GATE OK 0x567C3F0

## UNRESOLVED CALL
none

## Summary
Unit U-EX5.567c3f0 closed. The lifted `void sub_567c3f0(void*, const sub_567c3f0_input*, const sub_567c3f0_hashsrc*)` matches the exe on [0x567c3f0, 0x567c698): prologue (push 8 regs, sub rsp,0xB8), call 0xBC5DFE0, vector search at a0+0x08 with element stride 0x48 comparing f30==disc and f0==match key (0xFF discriminant takes the 0xFF scan branch), early count==0 -> call 0x78ED0 and disc==0xFF -> call 0x1166E0 (both noreturn boundary crt), FNV-1a hash over count<<6 bytes (two bytes per step, mix = (h<<6)+(h>>2)+magic+t, mixed into h), then match path (element != end) builds stack record via sub_567c6e0(&frame, count, &frame.f28, &frame.f20), writes current->f0/f40/f38, calls boundary sub_567b9d0(3, &slot, &temp.f10, head); insert path (element == end) builds the same record, copies it field-by-field into *end (0x48 bytes) including f30=2, f38=hash, f40=0, then `end+=0x48`; if end==capacity calls sub_567bce0(vector, end, &temp). Epilogue restores registers and returns void. No null guards, no SEH (none in the original). All 7 calls quoted verbatim: 0xBC5DFE0, 0x567C6E0, 0x567B9D0, 0x567C6E0, 0x567BCE0, 0x78ED0, 0x1166E0; all targets resolved (lift set or boundary crt/other-subsystem). Layout static_asserts in the header for sub_567c3f0_element (0x48), sub_567c3f0_vector (0x20), sub_567c3f0_frame (0x30). Registry entry via LIFT_FN(sub_567c3f0, ...) present.

CLOSES? YES
