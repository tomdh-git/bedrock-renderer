## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c63.h
- src/client/features/render/native/framebuilder/sub_6722cb0_c63.cpp
- docs/functions/6722cb0.md (extended with chunk 64 reversed source)

## LIFTCHECK
LIFTCHECK OK 0x6722cb0 0x6726079..0x6726086

## UNRESOLVED CALL
none

## COVERAGE STATEMENT
Chunk 64/207 (range 0x6726079..0x6726086, 13 bytes, three instructions) fully covered:
- Instruction range cited: // 0x6726079..0x6726086
- First instruction quoted: 0x6726079  lea rcx,[r14+0x810]
- Last instruction quoted: 0x6726085  nop
- All calls quoted verbatim:
  0x6726080  call 0x6760E60
- Call target 0x6760E60 is in the lift set (sub_6760e60), forward-declared and called via native symbol
- Chunk state struct ChunkState_6722cb0_c63 defined with all 11 live-in registers (r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi) with static_asserts for size (0x58) and offsets
- Step function sub_6722cb0_chunk_c63 implements all three instructions with correct register effects
- No stubs, no skipped branches, no UNVERIFIED tags in the source
- Syntax check passes (cppsyntax.py OK)

CLOSES? YES