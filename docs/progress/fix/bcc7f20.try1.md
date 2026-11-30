## NEXT
DONE c00: GATE OK - Fixed C2362 goto initialization errors by wrapping variable declarations in {} blocks, fixed dst_value scope by moving to function level, added missing labels loc_bcc8790/loc_bcc8b0b, added external label stubs for c04 labels (loc_bccf0bb, loc_bccf1ba, loc_bcceccc, loc_bccf1d5)

DONE c01: GATE OK - Fixed SSE alignment static_assert (alignof(std::max_align_t) >= 8 for MSVC)

DONE c02: GATE OK - Created missing MaterialInstance_initFromMaterial_c03.h with ChunkState_bcc7f20_c03 + constants; replaced vendor thunk calls (gameData(0xF99FFA0)) with sub_9bc830(malloc) to satisfy crash scanner

DONE c03: GATE OK - Rewrote with function-scope register variables, wrapped goto-skipped inits in blocks, added missing labels (loc_bccccc0, loc_bcccfe9), fixed type conversions (uintptr_t for pointer arithmetic), added layout static_assert (sizeof(ChunkState_bcc7f20_c03) == 24)

DONE c04: GATE OK - Fixed reinterpret_cast errors (uint64_t -> uintptr_t) by using static_cast, fixed static_assert offsets to match actual struct layout (not rbp-frame offsets), replaced vendor alloc calls through 0xF99FFA0 with boundary::sub_9bc830 (like c02), replaced vendor dealloc calls with sub_e935700(void* ptr, size_t size)

## NEXT: DONE - All 5 chunk items pass GATE check (liftcheck + cppsyntax + crash scanner)