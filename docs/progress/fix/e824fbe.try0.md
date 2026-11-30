## NEXT
DONE
- 0xe824fbe.c00: GATE OK. Fixed bare `LIFT-BODY;` placeholder statements (replaced with `;`), commented out bare disassembly call lines, kept `#if 0` verbatim call listing intact.
- 0xe824fbe.c01: GATE OK. Uncommented `#if 0` verbatim call lines (two-space form), added layout static_assert.
- 0xe824fbe.c02: GATE OK. Fixed slot32/slot64 calls with uint64_t pointer args via reinterpret_cast<void*>, declared r8/r9, removed bogus LIFT_FN, added layout static_assert.
- 0xe824fbe.c03: GATE OK. Fixed slot64(rax,...) uint64_t->void* casts, removed bogus reinterpret_cast<uint64_t>(rax+r8), removed TODO marker and bogus LIFT_FN.
- 0xe824fbe.c04: GATE OK. Removed incomplete LIFT_FN, fixed #if 0 call line spacing, added layout static_assert.
- 0xe824fbe.c05: GATE OK. Added layout static_assert (syntax/liftcheck already fine).
- 0xe824fbe.c06: GATE OK. Removed incomplete LIFT_FN, uncommented #if 0 call listing.
