## NEXT
DONE: lifted sub_67c0970 (0x67c0970, size 0x106); liftcheck prints LIFTCHECK OK 0x67c0970.

## UNIT
U-EX4.67c0970: lift sub_67c0970 (0x67c0970, 0x106 bytes, depth 1, D0, framebuilder, 1 callee in set: 0x67c0c50).

## SUMMARY
sub_67c0970 is a lock-free queue try_pop (BgfxFrameBuilder slot 17 helper). Signature `bool sub_67c0970(void* a0, void** a1)` (rcx=a0 queue, rdx=a1 output slot, return in AL). Claims a slot via lock xadd on +0x30, validates head/tail distance, lock xadd on +0x28, indexes into the bucket header (+0x58), pops a value from a 16-byte-slot subarray, writes it to *a1, releases the previous *a1 via sub_67c0c50 + sub_e935700(0xAA8), sets a flag byte, returns 1 on success / 0 when empty (lock inc +0x38 on the empty path). Both callees are lift functions (0x67c0c50 lifted; sub_e935700 classified lift root), called directly through native symbols — no boundary wrappers, no unresolved calls.

## FILES
- docs/progress/oc_U-EX4.67c0970.md (this result file; created)
- docs/functions/67c0970.md (dossier; created)
- src/client/features/render/native/framebuilder/sub_67c0970.h (header with layout constants + static_asserts + signature + callee forward declarations; created)
- src/client/features/render/native/framebuilder/sub_67c0970.cpp (lifted source: LIFT marker, LIFT_FN registry, verbatim call quotes, complete lifted body; created)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0x67c0970` printed:
LIFTCHECK OK 0x67c0970

## UNRESOLVED CALL
none (both calls resolve to lift functions: 0x67c0c50 and sub_e935700, both in native_functions.tsv, called via native symbols).

## CppSyntax
`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67c0970.cpp` printed `OK (syntax)`.

CLOSES? YES
