## NEXT
DONE

## FILES
- docs/functions/678c4c0.md (extended with 'Reversed source (complete)')
- src/client/features/render/native/framebuilder/sub_678c4c0.cpp (new)
- src/client/features/render/native/framebuilder/sub_678c4c0.h (new)
- docs/progress/oc_U-EX4.678c4c0.md (this file)

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py 0x678c4c0
LIFTCHECK OK 0x678c4c0
```
```
$ python tools/ctx/gate.py 0x678c4c0
GATE OK 0x678C4C0
```

## UNRESOLVED CALL
none

All direct calls resolve: 0xC29A1D0, 0xC2AA290, 0xC2ADAC0, 0xC2ADFD0, 0xC2AE240,
0x675D320, 0x66B2730 are lift-set callees called through their native symbols;
0xE935700 and 0xEEC6D80 are boundary rows class `lift` (forward-declared);
0x1166E0 is crt boundary. `call qword ptr [0xF99FFA0]` (jmp-rax vtable dispatch) and
`call qword ptr [0xF9A8C78]` (import slot via `native::gameData`) are data-slot calls.

Note: docs/data/native_functions.tsv lists 7 callees in set, matching the checklist.
The 5-argument ABI used for sub_c29a1d0 at 0x678c5a6 (rcx=rec->f38, rdx=rec,
r8=&name, r9=out, stack=passRecord) disagrees with the placeholder 1-argument
declaration in helpers/sub_c29a1d0.h; this unit declares the observed 5-argument ABI.

X4.678c4c0 LIFT sub_678c4c0 (0x678c4c0, 0x7e9 bytes, depth 1, D0, 7 callees in set)

CLOSES? YES
