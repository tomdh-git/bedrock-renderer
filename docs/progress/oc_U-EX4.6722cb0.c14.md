## NEXT
DONE — chunk 15/207 (0x6724a43..0x6724b3a) lifted, syntax-checked and range-checked.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c14.cpp (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c14.h (created)
- docs/functions/6722cb0.md (extended: chunk 15/207 'Chunk state' and 'Reversed source (complete)')
- docs/progress/oc_U-EX4.6722cb0.c14.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6724a43 0x6724b3a`
Output:
```
LIFTCHECK OK 0x6722cb0 0x6724a43..0x6724b3a
```

Coverage statement: the whole chunk range is cited. First instruction of the range is quoted as `0x6724a43  mov rcx,[0x1233E1B0]` and last as `0x6724b35  jmp 0x6725067`. All 46 instructions are covered by the translated blocks (`// 0x6724a43..0x6724a5e` through `// 0x6724b35`) and by the verbatim `#if 0` quote block. Both calls in the range are quoted verbatim: `0x6724a58  call qword ptr [0xF99FFA0]` and `0x6724a93  call qword ptr [0xF99FFA0]`; both are the compiler's guarded indirect call through the vtable slot +0x10 value loaded into rax (data slot 0xF99FFA0 holds the vendor thunk sub_eea6040, `jmp rax`), implemented as `reinterpret_cast<SlotFn>(rax)(rcx, arg)`. Additional checks: `python tools/sigs/verify_oc.py` reports `claimed=46 match=46 mismatch=0 no-such-instr=0` for the .cpp and `claimed=252 match=252 mismatch=0 no-such-instr=0` for the dossier; `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c14.cpp` reports `OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
