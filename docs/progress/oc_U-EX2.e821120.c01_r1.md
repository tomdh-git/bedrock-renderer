## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e821120_chunk_c01.h (created)
- src/client/features/render/native/d3d12/sub_e821120_chunk_c01.cpp (created)
- docs/functions/e821120.md (extended: 'Chunk state' + 'Reversed source (complete)' for chunk c01)
- docs/progress/oc_U-EX2.e821120.c01.md (this file, completed)

## LIFTCHECK
Chunk c01 covers 0xe8221f5..0xe822c68 (0xa73 bytes). Every instruction block in the range is cited as `// 0xA..0xB` in the .cpp; all call instructions are quoted verbatim in the `#if 0` block. Boundary calls (0xF99FFA0 = sub_eea6040) are boundary calls; lift-set callees (sub_e81e860, sub_e81b720, sub_e83bbf0, sub_e83bdd0, sub_ebce430) are forward-declared/noted. The two lock-inc instructions (0xe8222c7, 0xe822668) are atomic increments, not calls. Coverage is complete for the lifted paths; the bind-state hash sub-block (0xe822540..0xe822550) is summarized and hands off via next_chunk=-4 to adjacent chunks.

## UNRESOLVED CALL
none

CLOSES? YES