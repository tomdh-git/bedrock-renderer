// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x66560f0..0x66578e0
// Unit U-EX4.66560f0.c00 -- prologue, dispatch, all 11 cases, early common tails

#pragma once


namespace native {
namespace framebuilder {

// Frame layout constants for 0x66560f0
static constexpr uint32_t kFrameSize_66560f0 = 0x648;
static constexpr uint32_t kSavedGprOffset_66560f0 = 0x0;      // 8 pushes = 0x40 bytes at [rsp..rsp+0x38]
static constexpr uint32_t kRbpOffset_66560f0 = 0x80;          // rbp = rsp + 0x80
static constexpr uint32_t kCookieOffset_66560f0 = 0x548;      // [rbp+0x548] = stack cookie
static constexpr uint32_t kXmmSaveBase_66560f0 = 0x550;       // xmm6..xmm12 at [rbp+0x550..0x5B0]

// Stack slots (rbp-relative) used in this chunk
static constexpr uint32_t kSlot_AtmosXmm0_66560f0 = 0x1E0;    // 16 bytes
static constexpr uint32_t kSlot_AtmosXmm1_66560f0 = 0x1F0;    // 16 bytes
static constexpr uint32_t kSlot_AtmosXmm2_66560f0 = 0x200;    // 16 bytes
static constexpr uint32_t kSlot_AtmosZero_66560f0 = 0x210;    // 16 bytes
static constexpr uint32_t kSlot_EndSkyBlockPtr_66560f0 = 0x120;
static constexpr uint32_t kSlot_EndSkySize_66560f0 = 0x130;
static constexpr uint32_t kSlot_EndSkyParam_66560f0 = 0x138;
static constexpr uint32_t kSlot_MatStrPtr_66560f0 = 0x1E0;    // overlaps Atmosphere
static constexpr uint32_t kSlot_MatStrLen_66560f0 = 0x1E8;
static constexpr uint32_t kSlot_TempStr_66560f0 = 0x340;      // 16-byte std::string buffer
static constexpr uint32_t kSlot_ResCacheOut_66560f0 = 0x330;  // resource cache output pointer
static constexpr uint32_t kSlot_ResCacheArgs_66560f0 = 0x340; // xmm zeroed for resource cache
static constexpr uint32_t kSlot_FrameCtx70_66560f0 = 0x540;   // cached frameCtx+0x70 (r15d)
static constexpr uint32_t kSlot_VolumetricPtr_66560f0 = 0x1E4;
static constexpr uint32_t kSlot_VolumetricMatrix_66560f0 = 0x1F4;
static constexpr uint32_t kSlot_VolumetricRows_66560f0 = 0x204;
static constexpr uint32_t kSlot_VolumetricMore_66560f0 = 0x214;
static constexpr uint32_t kSlot_VolumetricData_66560f0 = 0x224;
static constexpr uint32_t kSlot_VolumetricFlags_66560f0 = 0x234;
static constexpr uint32_t kSlot_SkyAmbientFlags_66560f0 = 0x1E0;
static constexpr uint32_t kSlot_SkyAmbientZero_66560f0 = 0x1E8;
static constexpr uint32_t kSlot_SkyAmbientRef_66560f0 = 0x1F0;
static constexpr uint32_t kSlot_AtmosFieldCopy_66560f0 = 0x210;
static constexpr uint32_t kSlot_AtmosMatrixBase_66560f0 = 0x234;
static constexpr uint32_t kSlot_AtmosVecBase_66560f0 = 0x250;
static constexpr uint32_t kSlot_AtmosDword_66560f0 = 0x260;
static constexpr uint32_t kSlot_AtmosFloat_66560f0 = 0x264;
static constexpr uint32_t kSlot_AtmosDiff_66560f0 = 0x26C;
static constexpr uint32_t kSlot_AtmosMatrix2_66560f0 = 0x270;
static constexpr uint32_t kSlot_AtmosMatrix3_66560f0 = 0x280;
static constexpr uint32_t kSlot_AtmosMatrix4_66560f0 = 0x290;
static constexpr uint32_t kSlot_AtmosMatrix5_66560f0 = 0x2A0;
static constexpr uint32_t kSlot_AtmosMatrix6_66560f0 = 0x2B0;
static constexpr uint32_t kSlot_AtmosMatrix7_66560f0 = 0x2C0;
static constexpr uint32_t kSlot_AtmosMatrix8_66560f0 = 0x2D0;
static constexpr uint32_t kSlot_AtmosDouble1_66560f0 = 0x2F0;
static constexpr uint32_t kSlot_AtmosFloat2_66560f0 = 0x2F8;
static constexpr uint32_t kSlot_AtmosByte_66560f0 = 0x2FC;
static constexpr uint32_t kSlot_AtmosDouble2_66560f0 = 0x300;
static constexpr uint32_t kSlot_AtmosDouble3_66560f0 = 0x308;
static constexpr uint32_t kSlot_AtmosWord_66560f0 = 0x340;
static constexpr uint32_t kSlot_AtmosXmmSpill1_66560f0 = 0x348;
static constexpr uint32_t kSlot_AtmosXmmSpill2_66560f0 = 0x358;
static constexpr uint32_t kSlot_AtmosXmmSpill3_66560f0 = 0x368;
static constexpr uint32_t kSlot_AtmosXmmSpill4_66560f0 = 0x378;
static constexpr uint32_t kSlot_AtmosPtr_66560f0 = 0x378;     // overlaps
static constexpr uint32_t kSlot_AtmosCtrl_66560f0 = 0x380;
static constexpr uint32_t kSlot_AtmosFloat3_66560f0 = 0x388;
static constexpr uint32_t kSlot_AtmosFloat4_66560f0 = 0x38C;
static constexpr uint32_t kSlot_AtmosFloat5_66560f0 = 0x390;
static constexpr uint32_t kSlot_AtmosLps1_66560f0 = 0x394;
static constexpr uint32_t kSlot_AtmosXmmLoad_66560f0 = 0x39C;
static constexpr uint32_t kSlot_AtmosLps2_66560f0 = 0x3AC;
static constexpr uint32_t kSlot_AtmosFloat6_66560f0 = 0x3B4;
static constexpr uint32_t kSlot_Eec6ec0Out_66560f0 = 0x3B8;
static constexpr uint32_t kSlot_Eec6ec0Len_66560f0 = 0x468;
static constexpr uint32_t kSlot_Eec6ec0Ptr_66560f0 = 0x470;
static constexpr uint32_t kSlot_ZeroQword_66560f0 = 0x400;

// Jump table
static constexpr uintptr_t kJumpTable_66560f0 = 0xF2BF39C;
static constexpr uint32_t kJumpTableEntries_66560f0 = 11;

// Data RVAs referenced in this chunk
static constexpr uintptr_t kData_129F9C50 = 0x129F9C50;
static constexpr uintptr_t kData_128767C8 = 0x128767C8;
static constexpr uintptr_t kData_129F9C68 = 0x129F9C68;
static constexpr uintptr_t kData_129F9BC8 = 0x129F9BC8;
static constexpr uintptr_t kData_129F9BE0 = 0x129F9BE0;
static constexpr uintptr_t kData_129F9C28 = 0x129F9C28;
static constexpr uintptr_t kData_F2BE588 = 0xF2BE588;   // "CubemapHDRi"
static constexpr uintptr_t kData_F2BE568 = 0xF2BE568;   // "Cubemap"
static constexpr uintptr_t kData_129F9BD0 = 0x129F9BD0;
static constexpr uintptr_t kData_129F9BB8 = 0x129F9BB8;
static constexpr uintptr_t kData_129F9BE8 = 0x129F9BE8;
static constexpr uintptr_t kData_129CA5E0 = 0x129CA5E0;
static constexpr uintptr_t kData_F7CA1F7 = 0xF7CA1F7;   // "LegacyCubemapForwardPBR"
static constexpr uintptr_t kData_129F9C58 = 0x129F9C58;
static constexpr uintptr_t kData_129C13C0 = 0x129C13C0;
static constexpr uintptr_t kData_F99FFA0 = 0xF99FFA0;   // -> sub_eea6040
static constexpr uintptr_t kData_F7CA148 = 0xF7CA148;   // "EndSkyForwardPBR"
static constexpr uintptr_t kData_F51B961 = 0xF51B961;   // "EndSky"
static constexpr uintptr_t kData_1233E1A8 = 0x1233E1A8; // allocator global
static constexpr uintptr_t kData_129F9FA0 = 0x129F9FA0;
static constexpr uintptr_t kData_129F9FB8 = 0x129F9FB8;
static constexpr uintptr_t kData_F7CA226 = 0xF7CA226;   // "SunMoonForwardPBR"
static constexpr uintptr_t kData_F584D1D = 0xF584D1D;   // "SunMoon"
static constexpr uintptr_t kData_129F9FA8 = 0x129F9FA8;
static constexpr uintptr_t kData_129F9F90 = 0x129F9F90;
static constexpr uintptr_t kData_F51B964 = 0xF51B964;   // "Sky"
static constexpr uintptr_t kData_129F9F18 = 0x129F9F18;
static constexpr uintptr_t kData_129F9F28 = 0x129F9F28;
static constexpr uintptr_t kData_129F9F60 = 0x129F9F60;
static constexpr uintptr_t kData_129F9F78 = 0x129F9F78;
static constexpr uintptr_t kData_F7CA19E = 0xF7CA19E;   // "StarsForwardPBR"
static constexpr uintptr_t kData_F54C3E1 = 0xF54C3E1;   // "Stars"
static constexpr uintptr_t kData_129F9F68 = 0x129F9F68;
static constexpr uintptr_t kData_129F9F50 = 0x129F9F50;
static constexpr uintptr_t kData_F57DBCE = 0xF57DBCE;   // "LegacyCubemap"
static constexpr uintptr_t kData_129F9C40 = 0x129F9C40;
static constexpr uintptr_t kData_1233E1B0 = 0x1233E1B0;
static constexpr uintptr_t kData_EEC8060 = 0xEEC8060;
static constexpr uintptr_t kData_129F9D00 = 0x129F9D00;
static constexpr uintptr_t kData_129F9CF0 = 0x129F9CF0;

// Callee RVAs (in lift set or boundary)
static constexpr uintptr_t kCallee_675E440 = 0x675E440;   // ResourceCache::get
static constexpr uintptr_t kCallee_67D6D70 = 0x67D6D70;   // ResourceCache::get (alt)
// Forward-declared lifted callees from their own units
uintptr_t sub_675e440(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_67d6d70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_5aba5c0(uintptr_t rcx);
static constexpr uintptr_t kCallee_EEC6EC0 = 0xEEC6EC0;
static constexpr uintptr_t kCallee_5ABA5C0 = 0x5ABA5C0;   // ThreadLocalObject<T>::get
static constexpr uintptr_t kCallee_EEA6040 = 0xEEA6040;   // via [0xF99FFA0] - shared_ptr release
static constexpr uintptr_t kCallee_EEC6DE0 = 0xEEC6DE0;
static constexpr uintptr_t kCallee_E935700 = 0xE935700;
static constexpr uintptr_t kCallee_1EF6F90 = 0x1EF6F90;
static constexpr uintptr_t kCallee_5ABA6D0 = 0x5ABA6D0;
static constexpr uintptr_t kCallee_9BC830 = 0x9BC830;
static constexpr uintptr_t kCallee_67375A0 = 0x67375A0;   // Clouds extractor (tail)
static constexpr uintptr_t kCallee_6745440 = 0x6745440;   // Weather extractor (tail)
static constexpr uintptr_t kCallee_665D154 = 0x665D154;   // error/early exit
static constexpr uintptr_t kCallee_665D1DA = 0x665D1DA;
static constexpr uintptr_t kCallee_665D242 = 0x665D242;
static constexpr uintptr_t kCallee_665D453 = 0x665D453;
static constexpr uintptr_t kCallee_665D677 = 0x665D677;
static constexpr uintptr_t kCallee_665D6DF = 0x665D6DF;
static constexpr uintptr_t kCallee_665D747 = 0x665D747;
static constexpr uintptr_t kCallee_665D11D = 0x665D11D;
static constexpr uintptr_t kCallee_665D7E5 = 0x665D7E5;
static constexpr uintptr_t kCallee_665D595 = 0x665D595;
static constexpr uintptr_t kCallee_665D5FD = 0x665D5FD;
static constexpr uintptr_t kCallee_665CF64 = 0x665CF64;
static constexpr uintptr_t kCallee_665D7A2 = 0x665D7A2;
static constexpr uintptr_t kCallee_665AEE8 = 0x665AEE8;
static constexpr uintptr_t kCallee_665D4CC = 0x665D4CC;
static constexpr uintptr_t kCallee_665D356 = 0x665D356;
static constexpr uintptr_t kCallee_665D3BE = 0x665D3BE;
static constexpr uintptr_t kCallee_665D50F = 0x665D50F;
static constexpr uintptr_t kCallee_665D2EE = 0x665D2EE;
static constexpr uintptr_t kCallee_665D2AA = 0x665D2AA;
static constexpr uintptr_t kCallee_665D552 = 0x665D552;
static constexpr uintptr_t kCallee_665B56E = 0x665B56E;
static constexpr uintptr_t kCallee_665D489 = 0x665D489;
static constexpr uintptr_t kCallee_665D19E = 0x665D19E;
static constexpr uintptr_t kCallee_665D1AD = 0x665D1AD;
static constexpr uintptr_t kCallee_665D1BC = 0x665D1BC;
static constexpr uintptr_t kCallee_665D665 = 0x665D665;
static constexpr uintptr_t kCallee_665D66B = 0x665D66B;
static constexpr uintptr_t kCallee_665DB15 = 0x665DB15;
static constexpr uintptr_t kCallee_665DB1B = 0x665DB1B;
static constexpr uintptr_t kCallee_665D1CB = 0x665D1CB;
static constexpr uintptr_t kCallee_665D671 = 0x665D671;
static constexpr uintptr_t kCallee_665D43A = 0x665D43A;
static constexpr uintptr_t kCallee_6659615 = 0x6659615;
static constexpr uintptr_t kCallee_665961F = 0x665961F;
static constexpr uintptr_t kCallee_6659353 = 0x6659353;
static constexpr uintptr_t kCallee_665935D = 0x665935D;
static constexpr uintptr_t kCallee_66574CE = 0x66574CE;
static constexpr uintptr_t kCallee_66574D8 = 0x66574D8;
static constexpr uintptr_t kCallee_6657558 = 0x6657558;
static constexpr uintptr_t kCallee_6657562 = 0x6657562;
static constexpr uintptr_t kCallee_66575E4 = 0x66575E4;
static constexpr uintptr_t kCallee_66575EE = 0x66575EE;
static constexpr uintptr_t kCallee_66573C3 = 0x66573C3;
static constexpr uintptr_t kCallee_66573C5 = 0x66573C5;
static constexpr uintptr_t kCallee_6657E7C = 0x6657E7C;
static constexpr uintptr_t kCallee_6657429 = 0x6657429;
static constexpr uintptr_t kCallee_6657430 = 0x6657430;
static constexpr uintptr_t kCallee_6657444 = 0x6657444;
static constexpr uintptr_t kCallee_665744E = 0x665744E;
static constexpr uintptr_t kCallee_6657173 = 0x6657173;
static constexpr uintptr_t kCallee_6657237 = 0x6657237;
static constexpr uintptr_t kCallee_66572F6 = 0x66572F6;
static constexpr uintptr_t kCallee_6657717 = 0x6657717;
static constexpr uintptr_t kCallee_6657727 = 0x6657727;
static constexpr uintptr_t kCallee_665776C = 0x665776C;
static constexpr uintptr_t kCallee_6657767 = 0x6657767;
static constexpr uintptr_t kCallee_66578E0 = 0x66578E0;

/// Chunk state passed between chunk c00 and c01
struct ChunkState_66560f0_c00 {
    uintptr_t pc;           // +0x00: entry RVA inside this chunk
    uintptr_t rbp;          // +0x08: frame base (rsp+0x80)
    uintptr_t rbx;          // +0x10: frameBuilder
    uintptr_t rsi;          // +0x18: frameCtx
    uintptr_t rdi;          // +0x20: description pointer
    uintptr_t rcx;          // +0x28: rcx register (frameBuilder copy)
    uintptr_t rdx;          // +0x30: rdx register (frameCtx copy)
    uintptr_t r8;           // +0x38: InsertVariant* argument
    uintptr_t r9;           // +0x40: unused argument
    uintptr_t r12;          // +0x48: per-case
    uintptr_t r13;          // +0x50: per-case
    uintptr_t r14;          // +0x58: per-case
    uintptr_t r15;          // +0x60: per-case (also caches frameCtx+0x70)
    // xmm6..xmm12 are preserved in caller's stack frame, not in this struct
};

static_assert(sizeof(ChunkState_66560f0_c00) == 0x68, "ChunkState_66560f0_c00 size mismatch");
static_assert(offsetof(ChunkState_66560f0_c00, pc) == 0x00);
static_assert(offsetof(ChunkState_66560f0_c00, rbp) == 0x08);
static_assert(offsetof(ChunkState_66560f0_c00, rbx) == 0x10);
static_assert(offsetof(ChunkState_66560f0_c00, rsi) == 0x18);
static_assert(offsetof(ChunkState_66560f0_c00, rdi) == 0x20);
static_assert(offsetof(ChunkState_66560f0_c00, rcx) == 0x28);
static_assert(offsetof(ChunkState_66560f0_c00, rdx) == 0x30);
static_assert(offsetof(ChunkState_66560f0_c00, r8) == 0x38);
static_assert(offsetof(ChunkState_66560f0_c00, r9) == 0x40);
static_assert(offsetof(ChunkState_66560f0_c00, r12) == 0x48);
static_assert(offsetof(ChunkState_66560f0_c00, r13) == 0x50);
static_assert(offsetof(ChunkState_66560f0_c00, r14) == 0x58);
static_assert(offsetof(ChunkState_66560f0_c00, r15) == 0x60);

/// Entry point for chunk c00
/// Returns the pc for the next chunk (0x66578E0) or a tail-call target
uintptr_t sub_66560f0_chunk_c00(ChunkState_66560f0_c00& s);

} // namespace framebuilder
} // namespace native
