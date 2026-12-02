## NEXT
DONE — lift complete and verified. CLOSES? YES.

## UNIT
U-EX7.45eb70 — sub_45eb70, RVA 0x45eb70, size 0x11 bytes, depth 0, root, D0, 0 callees in set.

## GOAL (from brief)
Lift sub_45eb70: C++ that does exactly what the exe's function does (same reads, writes, calls in same order, same return), exact x64 ABI signature, working from the disassembly.

## FUNCTION (verified from rdis disassembly of 0x45eb70, 0x11 bytes)
```
0x45eb70  mov rax,[rcx]                                 ; R a0+0x0
0x45eb73  mov rax,[rax+0x48]                            ; R *(a0+0x0)+0x48
0x45eb77  mov r10,[0xF99FFA0]                           ; [data_f99ffa0] = sub_eea6040
0x45eb7e  jmp r10                                       
```
(0x45eb81..0x45eb8f are int3 padding, outside the 0x11-byte function.)

Semantics: rcx = `this`. rax = vtable = *[this]; rax = vtable[9] = *(vtable+0x48); r10 = sub_eea6040 = *[0xF99FFA0]; jmp r10 tail-calls sub_eea6040. sub_eea6040 (docs/data/native_boundary.tsv: vendor, "thunk via data slot 0xF99FFA0 (loader-resolved)") is `jmp rax`, i.e. it tail-calls rax = vtable[9]. Net effect: tail-call vtable[9](this), return its result. There is NO `call` instruction in the function (only mov/mov/mov/jmp). The vtable[9] target is runtime-determined (a virtual-call thunk), not a fixed lift/boundary address.

## FILES
- docs/progress/oc_U-EX7.45eb70.md (this result file)
- docs/functions/45eb70.md (dossier with Reversed source (complete))
- src/client/features/render/native/helpers/sub_45eb70.h (layout constants + static_asserts + signature)
- src/client/features/render/native/helpers/sub_45eb70.cpp (// LIFT marker, body, LIFT_FN registry, verbatim instruction quotes)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x45eb70` printed:
```
LIFTCHECK OK 0x45eb70
```
Supporting checks:
- cppsyntax.py: `src/client/features/render/native/helpers/sub_45eb70.cpp: OK (syntax)`
- verify_oc.py on the .cpp: `claimed=4 match=4 mismatch=0 no-such-instr=0`
- verify_oc.py on the dossier: `claimed=4 match=4 mismatch=0 no-such-instr=0`

## UNRESOLVED CALL
none (no `call` instruction in the function; the tail-jump target sub_eea6040 is a boundary vendor function, and the final vtable[9] target is runtime-determined, modeled as an indirect virtual call through the loaded slot)

## TOOL REQUESTS
none

## CLOSES?
CLOSES? YES
