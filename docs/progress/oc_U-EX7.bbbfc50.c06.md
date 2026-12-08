## NEXT
DONE
## FILES
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c06.h (created)
src/client/features/render/native/helpers/sub_bbbfc50_chunk_c06.cpp (created)
docs/functions/bbbfc50.md (appended: ## Chunk state (unit c06), ## Reversed source (complete) - unit c06)
docs/progress/oc_U-EX7.bbbfc50.c06.md (this file)
## LIFTCHECK
LIFTCHECK OK 0xbbbfc50 0xbbc5e70..0xbbc7670
## UNRESOLVED CALL
none
## Notes
Chunk c06 (range 0xbbc5e70..0xbbc7670, part 7/8 of sub_bbbfc50). Lifted as static inline step function sub_bbbfc50_chunk_c06_step taking SubBbbfc50ChunkC06State* (rbp/rbx/rsi/rdi/r12/r13/r14/r15/nextRva/startRva) declared in the chunk header. Frame is the shared 0x14A8 rbp-based frame; 5th..10th integer args homed at [rbp+0x1450..0x1478] belong to chunk c00's driver. Every instruction in 0xbbc5e70..0xbbc7670 is inside the cited CHUNK range comment plus per-block // 0xA..0xB comments; every call quoted verbatim in an #if 0 block and verified by verify_oc. All calls target lift-set callees (sub_bb48140, sub_bc05720, sub_bb66e20, sub_eec6de0, sub_e935700, sub_a78940, sub_e93b480, sub_eec6ec0, sub_56c0280, sub_5669ae0, sub_5689800, sub_655cea0) or boundary wrappers (sub_9bc830 via b_alloc, sub_79580 via b_string_assign, sub_73150 via b_string_dtor, sub_e938cb0/e938d70 via b_lock_acquire/b_lock_release). No stubs/TODO/UNVERIFIED/UNRESOLVED CALL remain. static_assert present (state size 0x50). LIFT_FN registry entry present. C++ syntax checked OK via tools/cppsyntax.py.
CLOSES? YES
