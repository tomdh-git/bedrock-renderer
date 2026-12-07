## NEXT
DONE — lift complete, liftcheck and gate both pass.

## FILES
Created:
- src/client/features/render/native/framebuilder/sub_53707a0.cpp (first line `// LIFT 0x53707a0 size 0x139 1.26.62.01 insert<EndSky> thin clone (Sky tag 3), fully reversed`; hand-written translation, verbatim instruction/call quotes, layout static_asserts, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_53707a0.h (SkyGroupContext/SkyGroupVTable/FrameBuilderState/StackFrame53707a0 layouts, static_asserts, boundary declarations, exact ABI signature)

Changed:
- docs/functions/53707a0.md (kept the analysis; added section 'Reversed source (complete)' with signature, frame, phases, per-range citations, verbatim call quotes)
- docs/progress/oc_U-EX4.53707a0.md (this result file)

No other files edited (no Sigs.json, no shared headers, no CMake, no hooks, no builds, no game).

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x53707a0` printed:
LIFTCHECK OK 0x53707a0

`python tools/ctx/gate.py 0x53707a0` printed:
GATE OK 0x53707A0

## UNRESOLVED CALL
none — 0x39a7d40 / 0x77a2500 / 0x2fe330 are lift-set functions called
through `native::helpers`; 0xe938cb0 / 0xe935740 / 0xe938d70 are `os` boundary
functions (docs/data/native_boundary.tsv) called through `native::boundary`
wrappers. 0x5370829 `call qword ptr [0xF99FFA0]` is the compiler guard slot: the
called pointer is the vtable insert slot loaded at 0x537081b ([self]+0x370), not
the guard itself.

CLOSES? YES
