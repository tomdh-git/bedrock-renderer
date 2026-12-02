## NEXT
DONE

UNIT U-EX7.38a1520 — LIFT of sub_38a1520 (0x38a1520, 0x1a8 bytes, depth 0, D0, 0 callees in set).

## FILES
- src/client/features/render/native/helpers/sub_38a1520.cpp (NEW)
- src/client/features/render/native/helpers/sub_38a1520.h (NEW)
- docs/functions/38a1520.md (NEW)
- docs/progress/oc_U-EX7.38a1520.md (THIS FILE)

## WHAT THE FUNCTION IS
Pure read: folds the 64 qwords of the caller-supplied 0x200-byte bitmap at [rcx+0x00..0x1F8]
with an OR tree (accumulators RDX/RAX/R8), then `0x38a16c4  setne al` and `0x38a16c7  ret`.
No stores, no stack, no calls, no branches. Returns bool = (any nonzero qword).
Signature (x64 Microsoft ABI, RCX = arg): `bool sub_38a1520(const void* bitmap);`

## LIFTCHECK
```
$ python tools/sigs/liftcheck.py 0x38a1520
LIFTCHECK OK 0x38a1520
```

## UNRESOLVED CALL = none
There are no `call` instructions in 0x38a1520..0x38a16c7, so no call target can be unresolved.

## CHECKLIST LINE
X7.38a1520 LIFT sub_38a1520 (0x38a1520, 0x1a8 bytes, depth 0, D0, 0 callees in set)

## TOOL REQUESTS
None.

CLOSES? YES
