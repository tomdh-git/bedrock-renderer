## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c55.cpp (exists; verified correct: step function sub_6722cb0_chunk_c55(ChunkState_6722cb0_c55& s) implementing range 0x6725dd7..0x6725dee; lea rcx,[r14+0x768]; mov rdx,rdi; lea r8,[rbp+0x580]; call 0x6760710; nop)
- src/client/features/render/native/framebuilder/sub_6722cb0_c55.h (exists; layout constants kChunk56_r14_off_768=0x768, kChunk56_rbp_off_580=0x580; ChunkState_6722cb0_c55 struct with static_asserts sizeof==0x58; declares sub_6722cb0_chunk_c55; LIFT_FN registry entry for sub_6722cb0)
- docs/functions/6722cb0.md (already appended: ## Chunk state (unit c55) at line 1057, ## Reversed source (complete) - unit c55 at line 1071)

## LIFTCHECK
python tools/ctx/gate.py 0x6722cb0.c55 => GATE OK 0x6722CB0.c55

## UNRESOLVED CALL
none

CLOSES? YES