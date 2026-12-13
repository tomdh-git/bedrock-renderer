## NEXT
DONE

## FILES
- src/client/features/render/native/dragon/material_bin_async_loader.cpp
- src/client/features/render/native/dragon/material_bin_async_loader.h
- src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp
- src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h
- src/client/features/render/native/dragon/material_bin_async_loader_chunk2.cpp
- src/client/features/render/native/dragon/material_bin_async_loader_chunk2.h
- src/client/features/render/native/dragon/material_bin_loader_chunk2.cpp
- src/client/features/render/native/dragon/material_bin_loader_chunk2.h
- docs/functions/c26caa0.md
- docs/progress/oc_U-EX3.c26caa0.asm.md

## LIFTCHECK
```
LIFTCHECK OK 0xc26caa0
GATE OK 0xC26CAA0
```

## UNRESOLVED CALL
`0xeec5870` (`sub_eec5870`, 6-byte thunk `jmp qword ptr [0xF9A75A0]`), called from `0xc26cbd9`, `0xc26cd82`, `0xc26ce14`, `0xc26cebe`, `0xc26e4ab`, `0xc26e52a`, `0xc26e5a9`, `0xc26ec28`, `0xc26ecac`, `0xc26ed30`. The target is in neither `docs/data/native_functions.tsv` nor `docs/data/native_boundary.tsv`, and slot `0xF9A75A0` is unclassified. It is declared with the exact ABI and called; this is the unit's single unresolved call.

CLOSES? YES
