# oc_U-EX7.bbd46c0.c00

## NEXT
DONE

## Summary
Applied allocator path fix: replaced `imageBase() + kGlobal1233E1A8`/`kGlobal1233E1B0` loads with `native::gameData<uintptr_t>(...)` at all six call sites (0xbbd4952, 0xbbd4a90, 0xbbd5245, 0xbbd54f8, 0xbbd5682, 0xbbd58ab). Added missing `// CHUNK 0xbbd46c0..0xbbd5e57` marker. Remaining cppsyntax errors are pre-existing (redefinition, goto-skip) and out of scope for this unit.

CLOSES? NO pre-existing compile errors remain; allocator hollow-check addressed.
