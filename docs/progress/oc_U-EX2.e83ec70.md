## NEXT
DONE — 0xe83ec70 lifted, liftcheck and gate pass, equiv SAME.

X2.e83ec70 LIFT reset handler RTX override (DLSS mode select) (0xe83ec70, 0x55e bytes, depth 0, D1, 3 callees in set)

## FILES

- src/client/features/render/native/d3d12/sub_e83ec70.cpp (rewritten; LIFT marker first line; all string arguments passed as game pointers imageBase()+rva so equiv matches the original's RIP-relative LEA)
- src/client/features/render/native/d3d12/sub_e83ec70.h (existing; packed layout + static_asserts, unchanged)
- docs/functions/e83ec70.md (existing dossier; analysis unchanged)
- docs/progress/oc_U-EX2.e83ec70.md (this result file)

## LIFTCHECK

```
LIFTCHECK OK 0xe83ec70
```

`python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e83ec70.cpp` -> OK (syntax).
`python tools/ctx/equiv.py e83ec70` -> EQUIV SAME 0xe83ec70 cov 46% inputs 24/30 wide.
`python tools/ctx/gate.py 0xe83ec70` -> GATE OK 0xE83EC70.

## UNRESOLVED CALL

none

Every call target is either a lifted callee in the set (sub_e81a610, sub_ed36950, sub_ed369b0) or a boundary listed in docs/data/native_boundary.tsv (sub_e951550 crt, sub_11d490 crt, sub_ed36080/sub_ed36ad0/sub_ed36a70/sub_ed36000 vendor). The indirect call `0xe83ee83  call qword ptr [0xF99FFA0]` is the compiler's CFG guard (sub_eea6040, `jmp rax`); it is not a static callee and is handled per rule 68/74-75 (the real target is the pointer in RAX, the callback).

## Behaviour fix (equiv.py)

The earlier lift (r1) passed liftcheck/gate but equiv.py reported:
EQUIV DIFF 0xe83ec70: call 3 (game+0x11d490) argument 3: original game+0xf5abf05, lift text:b'Upscaling Mode: Fallback' (input 0, wide)

Root cause: `equiv.py`'s `name()` resolves a pointer into the game image as `game+0x...` but a pointer into the lift DLL as `text:<bytes>`. The original loads each string with a RIP-relative LEA (`imageBase() + rva`), i.e. a game pointer, while the lift passed local C string literals (DLL pointers). The fix: every string argument (to sub_11d490 via gLog, and to sub_ed36950/sub_ed369b0/gGetInt/gGetFloat/gGetCallback) is now passed as `reinterpret_cast<const char*>(native::imageBase() + <string RVA>)`, exactly matching the original's game pointer. After the fix: EQUIV SAME.

CLOSES? YES
