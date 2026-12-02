## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_675bb10.h
- src/client/features/render/native/helpers/sub_675bb10.cpp
- docs/functions/675bb10.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x675BB10
cppsyntax: OK (syntax) with warning C4715 (not all control paths return a value - sub_75720 is noreturn)
liftcheck: LIFTCHECK OK 0x675bb10

## UNRESOLVED CALL
none

## Reversed source (complete)
- Signature: `void* sub_675bb10(void* self, const void* src);` — returns `self`, args destination (rcx) and source (rdx).
- Copies fields from src to self based on tag byte from src+0x58. If tag > 4, returns early at 0x675bd34.
- Tag dispatch via jump table at 0xF2BFD80: tag 0 -> block 2 (clear + inc ref), tag 1 -> block 9 (partial copy), tag 2 -> block 5 (clear + inc ref + copy f0/f10), tag 3/4 -> block 24 (store tag at +0x58).
- All paths end at block 24 (0x675bd30) storing tag byte to self+0x58, then block 25 returns self.
- Blocks 2/5/6 handle refcount increment on src+0x8 via `lock inc dword ptr [rax+8]` when nonzero.
- Block 12 handles the large case (src+0x40 >= 0x10): if src+0x38 negative -> block 28 (stl handler sub_75720); if src+0x38 <= 0xF -> inline small copy at self+0x28; else heap-allocate via data slot (malloc), store pointer, size, capacity at self+0x28/0x38/0x40, then call sub_eec6ec0 to copy.
- Block 28: on negative src+0x38, calls sub_75720 (STL boundary).
- Allocation failure paths: block 26 calls sub_9bc830 then retries; block 27 calls sub_9bc830, sets rbx=nullptr, continues.
- Final field copy block 23 copies src+0x48/0x50 (u32) and src+0x4c/0x54 (u16) to self.
- Unresolved calls: none — all calls are to boundary functions (0x75720, 0x9BC830, data slot malloc) or lift-set callee 0xEEC6EC0.

CLOSES? YES
