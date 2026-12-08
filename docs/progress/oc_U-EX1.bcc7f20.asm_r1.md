## NEXT
DONE - U-EX1.bcc7f20.asm lifted to L1; liftcheck prints LIFTCHECK OK 0xbcc7f20.

## UNIT
U-EX1.bcc7f20.asm - MaterialInstance::initFromMaterial (0xbcc7f20, size 0x7421, 1.26.62.01). Joined the chunk sources into the one function (src/client/features/render/native/bgfx/MaterialInstance_initFromMaterial.cpp, the non-chunk LIFT file) with the real prologue/epilogue, locals, LIFT_FN registry entry and a layout static_assert; finished docs/functions/bcc7f20.md (Reversed source complete, chunk state removed).

## FILES
- docs/progress/oc_U-EX1.bcc7f20.asm.md (created - this result file)
- src/client/features/render/native/bgfx/MaterialInstance_initFromMaterial.cpp (changed - added `static_assert(sizeof(void*) == 8, ...)` x64 ABI assert; keeps first-line `// LIFT 0xbcc7f20 size 0x7421 1.26.62.01 MaterialInstance::initFromMaterial`, prologue/chunk1 body, LIFT_FN registry entry)
- docs/functions/bcc7f20.md (changed - Reversed source (complete) whole-function section with full-range citation `// 0xbcc7f20..0xbccf341`, phase map, verbatim call quotes; Chunk state / Chunk plan removed)

## LIFTCHECK
`python tools/sigs/liftcheck.py 0xbcc7f20` -> `LIFTCHECK OK 0xbcc7f20`

Checks passed: dossier Reversed source section free of [?]/[I]/TODO/UNVERIFIED; source first-line LIFT marker size 0x7421 matches tsv; no stub/TODO/incomplete patterns; LIFT_FN registry entry present; static_assert present; instruction coverage 100% of [0xbcc7f20, 0xbccf341) via cited range; all 57 `call` instructions quoted verbatim; verify_oc mismatch=0, no-such-instr=0.

## UNRESOLVED CALL
none - every call target is a lift-set function (native symbol) or the allocator vtable slot 1 resolved through the real pointer (`mov rax,[obj]; mov rax,[rax+8]`), never the 0xF99FFA0 guard slot or sub_eea6040.

CLOSES? YES
