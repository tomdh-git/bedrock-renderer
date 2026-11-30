## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6a3a660.h (rewritten: real field names/types, offsetof static_asserts)
- src/client/features/render/native/helpers/sub_6a3a660.cpp (rewritten: full lifted block-by-block logic)
- docs/functions/6a3a660.md (appended '## Reversed source (complete)' section)

## LIFTCHECK
GATE OK 0x6A3A660
LIFTCHECK OK 0x6a3a660
cppsyntax: OK (syntax)

## UNRESOLVED CALL
none (the only direct call is 0x6a3a670 -> sub_3165620, lifted; the block-7 tail jmp is an indirect jump through data_0xF99FFA0 = sub_eea6040, not a direct `call` instruction)

## Notes
- sub_6a3a660_rdx.hashBytes modeled as u32 at +0x114 (four byte reads + u32 reload proven from operands).
- sub_6a3a660_r8.tag modeled as u32 at +0x10 (compared against u32 edx).
- Block 7 tail call target is data_0xF99FFA0 (sub_eea6040); caller's original RDX/R8 not part of the single-arg lifted signature, passed as nullptr (documented ABI limitation).

CLOSES? YES
