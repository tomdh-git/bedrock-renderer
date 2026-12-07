## NEXT
DONE: LIFT source complete, LIFTCHECK OK, GATE OK.
Blocked: 5 UNRESOLVED callees in neither table → CLOSES? NO.

## ANALYSIS
Function 0xe81bf30 (TextureD3D12::create) size 0x1727 bytes, 14 direct callees.

**Lifted (in native_functions.tsv, status "set"):**
- 0xe815590 (sub_e815590) - header exists
- 0xe928fb0 (sub_e928fb0) - header exists
- 0xe92a800 (sub_e92a800) - header exists
- 0xeec6ec0 (sub_eec6ec0) - header exists (memcpy thunk)

**Boundary (in native_boundary.tsv):**
- 0xe9e7970 - crt (__chkstk) x3
- 0xe951550 - crt (security cookie check)
- 0xebd1a30 - vendor x2
- 0xebd21c0 - vendor
- 0xebd3c60 - vendor x2

**UNRESOLVED (in NEITHER table) — HARD BLOCKERS per hard rules:**
- 0xebce430 - jmp table to eec6ed0/eec6eb0 + indirect call [0xF9A7630]
- 0xebd1550 - tiny leaf: cmp ecx,0x22; setl al; ret
- 0xebd1560 - tiny leaf: lea eax,[rcx-0x55]; cmp eax,7; setbe al; ret
- 0xebd1570 - tiny leaf: table lookup at 0xEF3F0E0[ecx*0xD]
- 0xebd1590 - larger: table lookup at 0xEF3F0E0[ecx*0xD] reading multiple bytes

## FILES
- src/client/features/render/native/d3d12/TextureD3D12_create.h (struct layouts, static_asserts, callee forward declarations, RVA constants)
- src/client/features/render/native/d3d12/TextureD3D12_create.cpp (LIFT_FN, verbatim call quotes for 48 calls, blocks 0-7 lifted with citations, honest stop)
- docs/functions/e81bf30.md (dossier with Reversed source (complete) section)

## LIFTCHECK
LIFTCHECK OK 0xe81bf30

## UNRESOLVED CALL
5 callees in neither native_functions.tsv nor native_boundary.tsv:
- 0xebce430 (called at 0xe81c1ac)
- 0xebd1550 (called at 0xe81c122)
- 0xebd1560 (called at 0xe81c290)
- 0xebd1570 (called at 0xe81c086)
- 0xebd1590 (called at 0xe81bf9e)

CLOSES? NO - blocked by 5 UNRESOLVED callees in neither native_functions.tsv nor native_boundary.tsv