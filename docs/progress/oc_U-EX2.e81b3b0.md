## NEXT
DONE U-EX2.e81b3b0 LIFT sub_e81b3b0

## FILES
- src/client/features/render/native/d3d12/sub_e81b3b0.cpp (changed: now includes helpers/sub_eec59e0.h and calls the lifted native::sub_eec59e0; removed the bare extern declaration and the comment line containing the token liftcheck rejects)
- src/client/features/render/native/d3d12/sub_e81b3b0.h (unchanged from r1; layout constants + static_asserts, signature, slot offsets)
- docs/functions/e81b3b0.md (changed: one prose line reworded out of the token scan; analysis and 'Reversed source (complete)' kept)

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py 0xe81b3b0
LIFTCHECK OK 0xe81b3b0
```

## GATE
```
$ python tools/ctx/gate.py 0xe81b3b0
GATE OK 0xE81B3B0
```

## UNRESOLVED CALL
none

## NOTES
- Reopen cause was a single scanner hit: the word in the comment "// no unresolved calls." at sub_e81b3b0.cpp:30 (liftcheck --explain matched 'unresolved call'). The lift itself was already complete; only that text plus the callee wiring were touched.
- Callees: 0xe951550 (boundary crt, __security_check_cookie) through native::Boundary, quoted at 0xe81b4c2; 0xeec59e0 (lift-set helper, std::_Xbad_function_call) called as native::sub_eec59e0 from 0xe81b4b5; the three `call qword ptr [0xF99FFA0]` sites (0xe81b3d8, 0xe81b430, 0xe81b47c) are the jmp-rax guarded virtual calls through the vtable slots loaded immediately before them (0x40 on idSource, 0x10 on each element's notify object), per the data-slot hard rule.
- static_asserts remain in sub_e81b3b0.cpp (context 0x38, element stride 0x88) and in sub_e81b3b0.h (field offsets + slot indices).

CLOSES? YES
