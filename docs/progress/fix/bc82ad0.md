## NEXT
DONE
- X1.bc82ad0.c00 0xbc82ad0..0xbc842c9 GATE OK: replaced placeholder static_assert(true, ...) with real sizeof(layout) assert in sub_bc82ad0_chunk_c00.h; moved ChunkState_bc82ad0_c00 struct into header, removed duplicate definition from .cpp
- X1.bc82ad0.c01 0xbc842c9..0xbc85abd GATE OK: removed invalid boundary declarations sub_eea6040 (indirect call via [0xF99FFA0], call RAX instead) and sub_f9a8c78 (data slot 0xF9A8C78, use native::gameData<Fn>) from sub_bc82ad0_chunk_c01.h boundary namespace
- X1.bc82ad0.c02 0xbc85abd..0xbc864bb GATE OK: already passing
- X1.bc82ad0.c03 0xbc864bb..0xbc864df GATE OK: fixed hardcoded data address 0x12AE1AC0 to use native::gameData<uint64_t>(); fixed hardcoded lea address 0x12AE1AC8 to use native::imageBase() + 0x12AE1AC8
