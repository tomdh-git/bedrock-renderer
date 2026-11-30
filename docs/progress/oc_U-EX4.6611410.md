## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6611410.h (rewritten; field names/types kept per skeleton, offsetof static_asserts intact)
- src/client/features/render/native/helpers/sub_6611410.cpp (rewritten; full lifted logic, no __debugbreak except the original int3 at 0x66115b4)
- docs/functions/6611410.md (appended `## Reversed source (complete)` section; no DECISIONS changes)

## LIFTCHECK
GATE OK 0x6611410
cppsyntax: OK (syntax)
liftcheck: LIFTCHECK OK 0x6611410

## UNRESOLVED CALL
none

## Verified behavior
- Clones a small-string/buffer object: header copy (+0x0..+0x17), inline 16-byte buffer copy when src->f30 < 0x10, else heap allocation via [0xF99FFA0] thunk (sub_eea6040) with 32-byte alignment and bookkeeping pointer stored 8 bytes before the aligned user pointer, then memcpy (sub_eec6ec0) of size+1 bytes.
- Copies tail fields +0x38..+0x68, zeros +0xA8, add-ref/copy-on-add of src->fa8 via vtable[0] through [0xF99FFA0] with &dst->f70 as second arg, result stored at dst->fa8.
- Returns dst in RAX. Negative size -> stl boundary sub_75720. Allocation failure -> alloc boundary sub_9bc830 then int3 (no return).
- All calls via native::boundaryAddress; no fixed-image addresses stored; no extern globals; no stubs; no TODO/[?]/UNVERIFIED/UNRESOLVED markers in .h/.cpp.

CLOSES? YES
