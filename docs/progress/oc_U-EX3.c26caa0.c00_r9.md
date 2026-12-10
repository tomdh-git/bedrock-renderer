## NEXT
DONE

## UNIT
X3.c26caa0.c00 - LIFT CHUNK .material.bin async loader (state machine) part 1/2 range 0xc26caa0..0xc26dfb5

## STATE
Unit ended without completion. Chunk1.cpp only covers through 0xc26d0f0 (~first third of the 1080-instruction range); remaining state-2 build, state-1 inner dispatch, jump-table sub-cases, result-object construction, cross-chunk edges, #if 0 call quotes, LIFT_FN entry, and static_assert were not appended. Gate not run.

## FILES
- src/client/features/render/native/dragon/material_bin_async_loader_chunk1.cpp (partial)
- src/client/features/render/native/dragon/material_bin_async_loader_chunk1.h (unchanged)

## LIFTCHECK
not run

## UNRESOLVED CALL
sub_eec5870 (0xeec5870), return dead at all 4 chunk-1 sites: 0xc26cbd9, 0xc26cd82, 0xc26ce14, 0xc26cebe.

## CLOSES? NO - manual instruction-by-instruction lift of the remaining ~2/3 of the range not completed in this session; coverage_in_range would fail.