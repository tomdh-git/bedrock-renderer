## NEXT DONE

DONE. Unit U-EX4.66d9af0.asm (batch-actor extractor, 0x66d9af0, size 0x8bb7, 1.26.62.01) is closed: the six chunk sources are joined into one function `sub_66d9af0` with the real prologue/epilogue, frame locals, registry entry, complete "Reversed source (complete)" dossier section, and chunk-state language removed from the dossier.

## FILES
- docs/functions/66d9af0.md — "Reversed source (complete)" finished; chunk-state section replaced by one joined-function description over the six ranges [0x66d9af0, 0x66db2e1), [0x66db2e1, 0x66dcae0), [0x66dcae0, 0x66de27d), [0x66de27d, 0x66dfa6a), [0x66dfa6a, 0x66e1117), [0x66e1117, 0x66e26a7); verification updated.
- src/client/features/render/native/framebuilder/sub_66d9af0.cpp — first line `// LIFT 0x66d9af0 size 0x8bb7 1.26.62.01 batch-actor extractor`; joined function with prologue/epilogue, locals, verbatim call quotes, `LIFT_FN(sub_66d9af0, "sub_66d9af0", 0x66D9AF0, sub_66d9af0, ...)`.
- src/client/features/render/native/framebuilder/sub_66d9af0.h — `FrameProbe66d9af0` layout constants (`kFrame66d9af0Size = 0x908`, rbp = rsp + 0x80), offset static_asserts (builder +0x7A0, desc +0x7A8, variant +0x7B0, instance_count +0x7C0, flag +0x7C8, group_record +0x7D0, cookie +0x7D8, xmm6..xmm15 +0x7E0..+0x870), `sizeof == 0x908`, signature `void sub_66d9af0(void*, void*, void*, void*)`.
- src/client/features/render/native/framebuilder/sub_66d9af0_c0{0..5}.cpp/.h — six chunk translation sources joined into the one function (existing, unchanged this turn).
- docs/progress/oc_U-EX4.66d9af0.asm.md — this result file.

## LIFTCHECK
```
LIFTCHECK OK 0x66d9af0
```
Gate: `python tools/ctx/gate.py 0x66d9af0` -> `GATE OK 0x66D9AF0` (behaviour check ran: `EQUIV SKIP 0x66d9af0: calls memset`; no lift error). `python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66d9af0.cpp` prints `OK (syntax)`.

## UNRESOLVED CALL
none — every call target in the function is a lifted function (native symbol), a boundary wrapper, or a library intrinsic; liftcheck reports 0 mismatches.

CLOSES? YES
