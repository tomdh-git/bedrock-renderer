## NEXT
DONE. U-EX2.e8097e0 lifted and verified: liftcheck LIFTCHECK OK 0xe8097e0, equiv EQUIV SAME 0xe8097e0 cov 87% inputs 100/100, gate GATE OK 0xE8097E0.

## FILES
- src/client/features/render/native/d3d12/sub_e8097e0.cpp (modified: fetch() now calls sub_4687b0 directly instead of inlining the vtable[0xD0] load)
- src/client/features/render/native/d3d12/sub_e8097e0.h (modified: added forward declaration of native::sub_4687b0)
- docs/functions/e8097e0.md (modified: reversed source + sub_4687b0 callee note)
- docs/progress/oc_U-EX2.e8097e0.md (this result file)

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py 0xe8097e0
LIFTCHECK OK 0xe8097e0
```

## UNRESOLVED CALL
none.

Fix summary: the original `call 0x4687b0` (vtable-dispatch thunk: mov rax,[rcx]; mov rax,[rax+0xD0]; ... jmp via sub_eea6040 guard) was previously inlined as `vtbl[0xD0](this,&buf,1,1)`, which equiv recorded as target 0x0 instead of game+0x4687b0. The lift now calls native::sub_4687b0(this,&buf,1,1) directly, so equiv records game+0x4687b0 matching the original. sub_eea6040 is never called (hard rule satisfied). sub_eec6ec0 (class lift, memcpy thunk) and sub_e951550 (class crt, native::Boundary) unchanged. Entry 4 (0x1285DC40) still NOT touched; /GS cookie check and noreturn failure path unchanged.

## LIFTCHECK detail (equivalence)
```
$ python tools/ctx/equiv.py 0xe8097e0 --trials 100
EQUIV SAME 0xe8097e0 cov 87% inputs 100/100
$ python tools/ctx/gate.py 0xe8097e0
GATE OK 0xE8097E0
```

CLOSES? YES
