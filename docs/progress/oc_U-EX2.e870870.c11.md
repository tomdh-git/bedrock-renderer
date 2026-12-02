## NEXT
DONE

## FILES
src/client/features/render/native/d3d12/Chunk_e870870_c11.cpp  (created)
src/client/features/render/native/d3d12/Chunk_e870870_c11.h   (created)

## LIFTCHECK
LIFTCHECK OK 0xe870870 0xe872142..0xe872147

## UNRESOLVED CALL
none

## VERIFICATION
verify_oc.py: claimed=1 match=1 mismatch=0 no-such-instr=0
cppsyntax.py: OK (syntax)

## NOTES
Chunk c11 (part 12/48) is one instruction: 0xe872142 `call 0x73150` (stl boundary, void sub_73150(void* str) in RCX, docs/data/native_boundary.tsv line 2), live-in rcx = string object pointer (&[rbp+0x100] fall-through / &[rbp+0x340] via 0xe872399 jmp 0xe872142). RCX comes from ChunkState_e870870_c11::rcx; r13_this/rsi_stream/r15d_maxPlatform live-in, untouched. The range ends at 0xe872147 (chunk c12 loop head `xor r14d,r14d`); call 0x73150 does not return within the range. Verbatim quote in `#if 0` block: `0xe872142  call 0x73150`. LIFT marker first line: `// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody`. CHUNK marker: `// CHUNK 0xe872142..0xe872147`. LIFT_FN registry entry present; no stubs/TODO/UNVERIFIED; no null guards/SEH.

CLOSES? YES
