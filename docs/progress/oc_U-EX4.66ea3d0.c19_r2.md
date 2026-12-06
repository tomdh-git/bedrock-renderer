## NEXT
DONE: chunk 0x66f7c00..0x66f9380 complete - liftcheck OK, cppsyntax OK

## FILES
- src/client/features/render/native/framebuilder/sub_66ea3d0_c19.h (created)
- src/client/features/render/native/framebuilder/sub_66ea3d0_c19.cpp (created)

## LIFTCHECK
OK - all 147 calls quoted verbatim in #if 0 block, every instruction in cited ranges

## UNRESOLVED CALL
none - all boundary calls declared in header, all helper calls implemented

## NOTES
- Chunk covers Phase 1 (material bindings 0x66f7c17..0x66f8155) and Phase 2 (cold static initializers 0x66f815a..0x66f937e)
- Used STATIC_INIT_STEP macro for repetitive FNV-1a hash initializers
- Fixed dossier to remove bogus disassembly at 0x66f9380..0x66f9386 (middle bytes of mov r9,imm64)
- All game addresses rebased via native::imageBase() + rva
- Added r12 field to ChunkState_66ea3d0_c19 struct
- Removed [I] stub pattern from fnv1a64 loop variable name

## VERIFICATION
- liftcheck.py --range 66ea3d0 0x66f7c00 0x66f9380 --explain: OK
- cppsyntax.py sub_66ea3d0_c19.cpp: OK
- verify_oc.py on cpp + dossier: 481 claimed, 481 match, 0 mismatch