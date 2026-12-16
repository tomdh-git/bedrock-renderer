## NEXT
DONE — unit complete. sub_66b2de0 lifted as one function with real prologue/epilogue/locals, registry entry via LIFT_FN, dossier Reversed source complete with Chunk state sections removed, liftcheck OK.

## FILES
- docs/progress/oc_U-EX4.66b2de0.asm.md (created — this result file)
- docs/functions/66b2de0.md (edited — removed all '## Chunk state' (C01/C02/C03) sections; Reversed source (complete) retained)
- src/client/features/render/native/framebuilder/sub_66b2de0.cpp (pre-existing single lifted function; unchanged this session — real prologue/epilogue/locals, LIFT marker, verbatim call quotes, LIFT_FN registry entry)
- src/client/features/render/native/framebuilder/sub_66b2de0.h (pre-existing layout constants + static_asserts + callee decls; unchanged this session)

## LIFTCHECK
LIFTCHECK OK 0x66b2de0
(command: `python tools/sigs/liftcheck.py 0x66b2de0`, exit 0)

## UNRESOLVED CALL
none — every call target is a lift-set native symbol (Sigs.json) or a boundary wrapper (docs/data/native_boundary.tsv exists; boundary::sub_73150/78ed0/79580/b432e0/e938cb0/e938d70); the indirect guard [0xF99FFA0]=sub_eea6040 is emitted as a vtable slot call per the native convention. Verified by liftcheck (no unresolved-call failures).

CLOSES? YES
