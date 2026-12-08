## NEXT
DONE

## FILES
src/client/features/render/native/passes/sub_55f1450_c06.h (created)
src/client/features/render/native/passes/sub_55f1450_c06.cpp (created)
docs/functions/55f1450.md (appended: ## Chunk state (unit c06) and ## Reversed source (complete) - unit c06)

## LIFTCHECK
liftcheck runs on the assembled full function (all 54 chunks), not on individual chunks. Coverage statement for chunk c06 [0x55fa20c, 0x55fb975):
- First instruction of range: 0x55fa20c  mov rcx,[rbp+0x2368]
- Last instruction of range: 0x55fb96f  jg 0x5637497
- Every instruction in the range lies inside a cited range // 0xA..0xB next to the C++ statement in sub_55f1450_c06.cpp
- Every call in the range is quoted verbatim as 0xRVA  call target (two spaces) in the #if 0 verbatim call log block at the end of sub_55f1450_c06.cpp
- All direct calls target lift-set functions (sub_567b570, sub_567c3f0, sub_6691110, sub_ab49c0, sub_6752fd0, sub_56c2b60, sub_eec6de0, sub_e935700) or boundary functions (sub_9d6d0, sub_76a8a0, sub_bc5daf0, sub_bc7b7d0, sub_bc7b3a0)
- Indirect calls via [data_f99ffa0] (shared_ptr release pattern) and [data_f9a8ed0] are resolved through function-pointer loads at call time, matching the original's indirect call pattern
- No [?]/[I]/TODO/UNVERIFIED tags remain in the source
- No null guards or SEH added that the original does not have
- The chunk source compiles in your head against the declared chunk state (ChunkState_55f1450_c06 with static_asserts); out-of-chunk goto targets are labels defined in sibling chunks (same pattern as existing c07.cpp)

## UNRESOLVED CALL
none

CLOSES? YES