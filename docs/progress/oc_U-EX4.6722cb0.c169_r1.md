## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_6722cb0_c169.h
src/client/features/render/native/framebuilder/sub_6722cb0_c169.cpp
docs/functions/6722cb0.md

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6729419..0x6729437

## UNRESOLVED CALL
none

## VERIFICATION
- Range covered: 0x6729419..0x6729437 (30 bytes, nine instructions)
- First instruction: 0x6729419  mov rcx,[r14+8]
- Last instruction: 0x6729435  jmp short 0x6729410
- Every instruction cited as `// 0xA..0xB` beside its block and quoted verbatim in the #if 0 block
- The single call (0x672942f `call qword ptr [0xF99FFA0]`) quoted verbatim; target sub_eea6040
  (boundary/vendor, docs/data/native_boundary.tsv line 506) forward-declared and called directly
- verify_oc: 0 mismatches (liftcheck --range passed)
- Layout constants asserted in header (ChunkState_6722cb0_c169 size 0x58, offsets +0x00..+0x50)
- No stubs/TODO/[?]/[I]/UNVERIFIED/UNRESOLVED CALL in source; no null guards/SEH
- Liftcheck --range: OK

CLOSES? YES
