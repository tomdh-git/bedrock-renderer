## NEXT
DONE — chunk 75/207 lifted and checked (step 2 complete)

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c74.cpp (new)
- src/client/features/render/native/framebuilder/sub_6722cb0_c74.h (new)
- docs/functions/6722cb0.md (appended: Chunk state + Reversed source for chunk 75/207)
- docs/progress/oc_U-EX4.6722cb0.c74.md (this file)

## LIFTCHECK
```
python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726364 0x6726398
LIFTCHECK OK 0x6722cb0 0x6726364..0x6726398
```
Quoted-instruction check (`python tools/sigs/verify_oc.py`):
```
src/client/features/render/native/framebuilder/sub_6722cb0_c74.cpp: claimed=10 match=10 mismatch=0 no-such-instr=0
docs/functions/6722cb0.md: claimed=357 match=357 mismatch=0 no-such-instr=0
```
Syntax check (`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c74.cpp`):
```
src/client/features/render/native/framebuilder/sub_6722cb0_c74.cpp: OK (syntax)
```
Coverage: the complete chunk range [0x6726364, 0x6726398) is cited instruction by instruction (ten instructions, first `0x6726364  mov rcx,[0x1233E1B0]`, last `0x6726393  jmp 0x672A1A0`), both calls are quoted verbatim (`0x6726379  call qword ptr [0xF99FFA0]`, `0x6726387  call 0x67E1840`), and the chunk source compiles against the declared chunk state ChunkState_6722cb0_c74.

## UNRESOLVED CALL
none — 0x6726379 indirect via slot 0xF99FFA0 (slot holds sub_eea6040 `jmp rax`, vendor boundary, native_boundary.tsv line 506; modelled as the rax member-pointer dispatch the thunk performs) and 0x6726387 call 0x67E1840 (lift set, native_functions.tsv line 894, called as native::helpers::sub_67e1840).

CLOSES? YES
