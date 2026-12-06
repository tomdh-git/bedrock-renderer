## NEXT
DONE

## DONE

Fixed the GATE failure for chunk c01 of sub_c25cd00 (range 0xc25cd80..0xc25e4f5) by resolving the "game address without image base" cppsyntax error.

### Problem
The cppsyntax check (tools/cppsyntax.py) was failing with "uses a game address without adding the image base" because the compiled object code contained raw game RVAs. The broken.py checker disassembles the compiled DLL and flags any instruction using a raw game RVA (data section 0xF000000-0x1383E000, or preferred base 0x140000000+) without rebasing.

### Root Cause
8 occurrences in the chunk source accessed the game global at `0x1233E1A8` via raw pointer cast:
```cpp
rcx = *reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<void*>(0x1233E1A8ull));
```

### Fix
Replaced all 8 occurrences with proper `native::gameData<T>()` wrapper:
```cpp
rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
```

Locations fixed (in sub_c25cd00_c01.cpp):
- ~line 2778 (loc_c25ddbc)
- ~line 2971 (loc_c25ded6)
- ~line 3020 (loc_c25df2d)
- ~line 3374 (loc_c25e135)
- ~line 3426 (loc_c25e194)
- ~line 3503 (loc_c25e217)
- ~line 3552 (loc_c25e26e)
- ~line 3782 (loc_c25e3c3)

### Verification
All gate checks now pass for chunk c01:
```
python tools/cppsyntax.py src/client/features/render/native/dragon/sub_c25cd00_c01.cpp
# OK (syntax)

python tools/sigs/liftcheck.py --range 0xc25cd00 0xc25cd80 0xc25e4f5
# LIFTCHECK OK 0xc25cd00 0xc25cd80..0xc25e4f5

python tools/ctx/gate.py 0xc25cd00.c01
# GATE OK 0xC25CD00.c01
```

### Files Modified
- `src/client/features/render/native/dragon/sub_c25cd00_c01.cpp` — 8 raw address accesses fixed