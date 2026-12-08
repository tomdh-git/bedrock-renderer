## NEXT
DONE — lift of sub_bc5e400 complete: removed the `slot_f99ffa0()` read of the guard dispatch slot 0xF99FFA0 (all four `call qword ptr [0xF99FFA0]` sites now call the value the listing has in RAX at the call — the vtable slot loaded by `mov rax,[reg]; mov rax,[rax+off]` — with the real rcx/rdx arguments; added the plain verbatim call-quote block (#if 0) with all 7 calls; docs/functions/bc5e400.md dossier unchanged and complete). liftcheck: LIFTCHECK OK 0xbc5e400; cppsyntax: OK; gate: GATE OK 0xBC5E400.

step 1 (done): wrote this result file with ## NEXT / step 2.
step 2 (done): edited sub_bc5e400.cpp — deleted slot_f99ffa0() (the only code read of 0xF99FFA0); every call site now calls the RAX-loaded vtable slot: allocate (0xbc5e4a5, 0xbc5e4d6) = alloc_fn = vtable[8] of [0x1233E1A8] with (rcx=iface, rdx=size [+0x27 slow]); destroy object (0xbc5e643) = vtable[0](rcx=object); free control block (0xbc5e65a) = vtable[8](rcx=object).
step 3 (done): `python tools/sigs/liftcheck.py 0xbc5e400` -> LIFTCHECK OK 0xbc5e400.
step 4 (done): `python tools/cppsyntax.py .../sub_bc5e400.cpp` -> OK.
step 5 (done): `python tools/ctx/gate.py 0xbc5e400` -> GATE OK 0xBC5E400.

## FILES
src/client/features/render/native/bgfx/sub_bc5e400.cpp (edited: removed slot_f99ffa0(), calls go to the RAX-loaded vtable slot, added #if 0 verbatim call-quote block)
docs/progress/oc_U-EX1.bc5e400.md (this result file)
(Unchanged, already complete from the prior attempt: docs/functions/bc5e400.md dossier, src/client/features/render/native/bgfx/sub_bc5e400.h)

## LIFTCHECK
LIFTCHECK OK 0xbc5e400

## UNRESOLVED CALL
none (0x75740 = stl boundary native_boundary.tsv line 4; 0x9bc830 = alloc boundary line 149; 0xe935700 = lift-class callee line 505, called directly as native::sub_e935700; four former [0xF99FFA0] guard-slot calls now call the RAX-loaded vtable slot per the ORCHESTRATOR HINT, no slot read remains; [0xF9A8C78] dead fail path at 0xbc5e6ea kept as a data-slot read — outside the F99FFA0 rule, noreturn)

CLOSES? YES
