## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c16.cpp
- src/client/features/render/native/framebuilder/sub_66ea3d0_c16.h
- docs/functions/66ea3d0.md
- docs/progress/oc_U-EX4.66ea3d0.c16.md

## LIFTCHECK
Chunk coverage statement for 0x66f4fcb..0x66f5c00: the complete range is quoted
verbatim in the `#if 0` listing at the top of
`src/client/features/render/native/framebuilder/sub_66ea3d0_c16.cpp`; the first
instruction of the range and the last instruction starting in the range are
quoted in `docs/functions/66ea3d0.md` section `Chunk state (c16)`:

```
0x66f4fcb  mov rax,[rbp+0xEE8]
0x66f5bf7  movups xmm1,[r12+0x88]
```

Every call in the range is quoted in the same dossier section, and the
out-of-chunk jumps are returned as successor RVAs (0x66F942B, 0x66F9346,
0x66F9351, 0x66F8869) with 0x66F5C00 as the fall-through successor.

Exact checker output:

```
LIFTCHECK OK 0x66ea3d0 0x66f4fcb..0x66f5c00
GATE OK 0x66EA3D0.c16
```

`python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_66ea3d0_c16.cpp`
reports `OK (syntax)`.

## UNRESOLVED CALL
none

CLOSES? YES
