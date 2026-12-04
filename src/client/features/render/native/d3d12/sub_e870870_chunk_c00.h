#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_e8706b0(void* rcx, void* rdx);                    // 0xE8706B0: read length-prefixed string
void sub_e935700(void* rcx);                                // 0xE935700: free string buffer (large string path)
void sub_1cfdf0(void* rcx, void* rdx);                     // 0x1CFDF0: string assign/construct
void sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6EC0: unordered_map insert/emplace
void sub_eec6eb0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6EB0: unordered_map find/compare
void sub_eec6de0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6DE0: string copy/append (small buffer)
void sub_eec6ed0(void* rcx, void* rdx);                    // 0xEEC6ED0: memset/zero fill
void sub_77d80(void* rcx, void* rdx);                      // 0x77D80: allocator allocate
void sub_9bc830(void* rcx);                                // 0x9BC830: allocator deallocate
void sub_bcd3f50(void* rcx);                               // 0xBCD3F50: string destructor/clear
void sub_bcd6df0(void* rcx, void* rdx);                    // 0xBCD6DF0: unordered_map node construct
void sub_c25a1c0(void);                                    // 0xC25A1C0: currentShaderPlatform
void sub_e874ea0(void* rcx, void* rdx);                    // 0xE874EA0: read u16
void sub_e874d80(void* rcx, void* rdx);                    // 0xE874D80: read bool
void sub_e870630(void* rcx, void* rdx);                    // 0xE870630: read u64
void sub_e877960(void* rcx, void* rdx, void* r8);          // 0xE877960: uniform map insert
void sub_e874f20(void* rcx, void* rdx);                    // 0xE874F20: read u32 (mat4 default)
void sub_3643b0(void* rcx, void* rdx, void* r8);           // 0x3643B0: pair construct
void sub_3dc0e0(void* rcx, void* rdx, void* r8);           // 0x3DC0E0: map emplace
void sub_16cfe40(void* rcx, void* rdx);                    // 0x16CFE40: variant/shader parse helper
void sub_bcbe100(void* rcx, void* rdx);                    // 0xBCBE100: read supportedPlatforms bitmask
void sub_eec73f0(void* rcx);                               // 0xEEC73F0: unordered_map bucket find
void sub_e875050(void* rcx);                               // 0xE875050: property post-process
void sub_e875790(void* rcx, void* rdx, void* r8);          // 0xE875790: pass flag table

// Boundary callees (STL/CRT/OS)
namespace boundary {
    void sub_73150(void* rcx);                             // 0x73150: std::string::~string / clear
    void sub_9d6d0(void* rcx, void* rdx, void* r8);        // 0x9D6D0: std::string assign (large)
    void sub_392920(void* rcx);                            // 0x392920: operator new
    void sub_eec6d80(void* rcx, void* rdx);                // 0xEEC6D80: _CxxThrowException (noreturn)
    void sub_75720(void);                                  // 0x75720: std::length_error / throw (noreturn)
    void sub_e8730f4(void);                                // 0xE8730F4: stream error / throw (noreturn)
    void sub_e87311f(void);                                // 0xE87311F: stream error / throw (noreturn)
    void sub_e87314b(void);                                // 0xE87314B: stream error / throw (noreturn)
    void sub_e873177(void);                                // 0xE873177: stream error / throw (noreturn)
    void sub_e8731a3(void);                                // 0xE8731A3: stream error / throw (noreturn)
    void sub_e8731cf(void);                                // 0xE8731CF: stream error / throw (noreturn)
    void sub_e8731fb(void);                                // 0xE8731FB: stream error / throw (noreturn)
    void sub_e873227(void);                                // 0xE873227: stream error / throw (noreturn)
    void sub_e873253(void);                                // 0xE873253: stream error / throw (noreturn)
    void sub_e87327f(void);                                // 0xE87327F: stream error / throw (noreturn)
    void sub_e8732ab(void);                                // 0xE8732AB: stream error / throw (noreturn)
    void sub_e8732d7(void);                                // 0xE8732D7: stream error / throw (noreturn)
    void sub_e873303(void);                                // 0xE873303: stream error / throw (noreturn)
    void sub_e87332f(void);                                // 0xE87332F: stream error / throw (noreturn)
    void sub_e87333c(void);                                // 0xE87333C: unordered_map too long (noreturn)
    void sub_e87334f(void);                                // 0xE87334F: stream error / throw (noreturn)
    void sub_e87337b(void);                                // 0xE87337B: stream error / throw (noreturn)
    void sub_e8733a7(void);                                // 0xE8733A7: stream error / throw (noreturn)
    void sub_e8733ad(void);                                // 0xE8733AD: stream error / throw (noreturn)
    void sub_e8733d9(void);                                // 0xE8733D9: stream error / throw (noreturn)
    void sub_e873405(void);                                // 0xE873405: stream error / throw (noreturn)
    void sub_e873431(void);                                // 0xE873431: stream error / throw (noreturn)
    void sub_e87345d(void);                                // 0xE87345D: stream error / throw (noreturn)
    void sub_e873489(void);                                // 0xE873489: stream error / throw (noreturn)
    void sub_e8734e1(void);                                // 0xE8734E1: stream error / throw (noreturn)
    void sub_e87350d(void);                                // 0xE87350D: stream error / throw (noreturn)
    void sub_e873539(void);                                // 0xE873539: stream error / throw (noreturn)
    void sub_e873565(void);                                // 0xE873565: stream error / throw (noreturn)
    void sub_e873591(void);                                // 0xE873591: stream error / throw (noreturn)
    void sub_e8735bd(void);                                // 0xE8735BD: stream error / throw (noreturn)
    void sub_e934970(void* rcx, void* rdx, void* r8, void* r9); // 0xE934970: std::istream::read (via data slot)
    void sub_75c10(void* rcx, void* rdx, void* r8);        // 0x75C10: std::unordered_map::emplace
    void sub_113ea0(void* rcx, void* rdx, void* r8);       // 0x113EA0: string hash/find
}

// Chunk state for c00: 0xE870870..0xE871A27
// Live-in at entry: rcx=Material* this, rdx=std::istream& stream, r8b=maxPlatform (u8)
// Live-out at 0xE871A27 (loop header for uniform parsing):
//   r13=this, rsi=stream, r15d=maxPlatform, rbp=rsp+0x80, r14d=bufferLoopIndex,
//   frame [rsp, rsp+0x4A8] allocated, xmm6@[rbp+0x400], xmm7@[rbp+0x410] saved
struct ChunkState_e870870_c00 {
    // ABI arguments at entry (live-in)
    void* rcx_this = nullptr;          // +0x00 Material* this (ABI rcx)
    void* rdx_stream = nullptr;        // +0x08 std::istream& stream (ABI rdx)
    uint8_t r8b_maxPlatform = 0;       // +0x10 maxPlatform u8 (ABI r8b)
    uint8_t pad_11[7] = {};            // +0x11 alignment

    // Callee-saved registers preserved across the chunk
    void* r13_this = nullptr;          // +0x18 Material* this (saved from rcx at 0xE8708AA)
    void* rsi_stream = nullptr;        // +0x20 std::istream& stream (saved from rdx at 0xE8708A7)
    uint8_t r15d_maxPlatform = 0;      // +0x28 maxPlatform u8 (saved from r8d at 0xE8708A4)
    uint8_t pad_29[7] = {};            // +0x29 alignment
    uint64_t r14 = 0;                  // +0x30 buffer loop index (r14d), zeroed at 0xE870B67
    uint64_t rbp = 0;                  // +0x38 frame pointer (rbp = rsp + 0x80 at 0xE870883)
    uint64_t rsp = 0;                  // +0x40 stack pointer at chunk entry (after sub rsp,0x4A8)

    // Additional register state used in the chunk
    uint64_t rdi = 0;                  // +0x48 rdi register
    uint64_t r12 = 0;                  // +0x50 r12 register
    int32_t retval = 0;                // +0x58 return value (bool)
    uint8_t pad_5C[4] = {};            // +0x5C padding to align local_100 at 0x60

    // Frame slots referenced in this chunk (model of [rbp+offset])
    // String object layout (SSO): ptr@+0x00, size@+0x10, cap@+0x18 (24 bytes typical, but sub_73150 uses 0x20)
    uint8_t local_100[0x20] = {};      // +0x60 [rbp+0x100] temp string (buffer name)
    uint8_t local_1C0[0x20] = {};      // +0x80 [rbp+0x1C0] temp string (uniform name, etc.)
    uint8_t local_1D0[0x20] = {};      // +0xA0 [rbp+0x1D0] temp string
    uint8_t local_1E0[0x10] = {};      // +0xC0 [rbp+0x1E0] bool/flag
    uint8_t local_1F0[0x10] = {};      // +0xD0 [rbp+0x1F0] bool/flag
    uint8_t local_2D0[0x20] = {};      // +0xE0 [rbp+0x2D0] temp string (parent, etc.)
    uint8_t local_340[0x20] = {};      // +0x100 [rbp+0x340] temp string (large string path)
    uint8_t local_350_358[0x10] = {};  // +0x120 [rbp+0x350] size, [rbp+0x358] capacity
    uint8_t local_3DD = 0;             // +0x130 [rbp+0x3DD] bufferCount (u8)
    uint8_t pad_131[7] = {};           // +0x131 padding
    uint8_t local_3E0[0x08] = {};      // +0x138 [rbp+0x3E0] various
    uint8_t local_3E1 = 0;             // +0x140 [rbp+0x3E1] maxPlatform copy
    uint8_t pad_141[7] = {};           // +0x141 padding
    uint8_t local_3E8 = 0;             // +0x148 [rbp+0x3E8] loop index (ecx)
    uint8_t pad_149[7] = {};           // +0x149 padding
    uint8_t local_3F8[0x08] = {};      // +0x150 [rbp+0x3F8] cookie (0xFFFFFFFFFFFFFFFE)
    uint8_t local_400[0x10] = {};      // +0x158 [rbp+0x400] saved xmm6
    uint8_t local_410[0x10] = {};      // +0x168 [rbp+0x410] saved xmm7
    uint8_t local_48_40[0x10] = {};    // +0x178 [rbp+0x48] ptr to m+0x110, [rbp+0x40] ptr to m+0x118
    uint8_t local_B8[0x08] = {};       // +0x188 [rbp+0xB8] hash bucket index
    uint8_t local_C0[0x20] = {};       // +0x190 [rbp+0xC0] string for hash
    uint8_t local_D0[0x20] = {};       // +0x1B0 [rbp+0xD0] string for hash
    uint8_t local_E0[0x10] = {};       // +0x1D0 [rbp+0xE0] xmm6 copy
    uint8_t local_1C4[0x10] = {};      // +0x1E0 [rbp+0x1C4] float[4] default value
    uint8_t local_1C8[0x10] = {};      // +0x1F0 [rbp+0x1C8] float[4] default value
    uint8_t local_1D4 = 0;             // +0x200 [rbp+0x1D4] bool hasDefault
    uint8_t pad_201[7] = {};           // +0x201 padding
    uint8_t local_1D8[0x04] = {};      // +0x208 [rbp+0x1D8] u32
    uint8_t local_1DC[0x04] = {};      // +0x20C [rbp+0x1DC] u32
    uint8_t local_1E4[0x08] = {};      // +0x210 [rbp+0x1E4] double
    uint8_t local_1EC[0x04] = {};      // +0x218 [rbp+0x1EC] float
    uint8_t pad_21C[4] = {};           // +0x21C padding
    uint8_t local_1F1 = 0;             // +0x220 [rbp+0x1F1] bool
    uint8_t pad_221[7] = {};           // +0x221 padding
    uint8_t local_1F8[0x10] = {};      // +0x228 [rbp+0x1F8] string
    uint8_t local_200[0x10] = {};      // +0x238 [rbp+0x200] string
    uint8_t local_204 = 0;             // +0x248 [rbp+0x204] bool
    uint8_t pad_249[7] = {};           // +0x249 padding
    uint8_t local_208[0x04] = {};      // +0x250 [rbp+0x208] u32
    uint8_t local_20A[0x02] = {};      // +0x254 [rbp+0x20A] u16
    uint8_t pad_256[6] = {};           // +0x256 padding
    uint8_t local_218 = 0;             // +0x25C [rbp+0x218] bool
    uint8_t pad_25D[7] = {};           // +0x25D padding
    uint8_t local_220[0x10] = {};      // +0x264 [rbp+0x220] string
    uint8_t local_230[0x10] = {};      // +0x274 [rbp+0x230] string
    uint8_t local_240 = 0;             // +0x284 [rbp+0x240] bool
    uint8_t pad_285[7] = {};           // +0x285 padding
    uint8_t local_248[0x20] = {};      // +0x28C [rbp+0x248] string / buffer
    uint8_t local_258[0x08] = {};      // +0x2AC [rbp+0x258] size
    uint8_t local_260[0x08] = {};      // +0x2B4 [rbp+0x260] capacity
    uint8_t local_268[0x04] = {};      // +0x2BC [rbp+0x268] u32
    uint8_t pad_2C0[4] = {};           // +0x2C0 padding
    uint8_t local_270 = 0;             // +0x2C4 [rbp+0x270] bool
    uint8_t pad_2C5[7] = {};           // +0x2C5 padding
    uint8_t local_2C0[0x04] = {};      // +0x2CC [rbp+0x2C0] u32
    uint8_t local_2C4 = 0;             // +0x2D0 [rbp+0x2C4] bool
    uint8_t pad_2D1[7] = {};           // +0x2D1 padding
    uint8_t local_2C8[0x08] = {};      // +0x2D8 [rbp+0x2C8] pointer
    uint8_t local_2D0_2E8[0x30] = {};  // +0x2E0 [rbp+0x2D0..0x2E8] strings
    uint8_t local_2D4[0x04] = {};      // +0x310 [rbp+0x2D4] float
    uint8_t local_2D8 = 0;             // +0x314 [rbp+0x2D8] u8 (uniform type)
    uint8_t pad_315[3] = {};           // +0x315 padding
    uint8_t local_2DC[0x04] = {};      // +0x318 [rbp+0x2DC] float
    uint8_t local_2E0[0x08] = {};      // +0x31C [rbp+0x2E0] size
    uint8_t local_2E8[0x08] = {};      // +0x324 [rbp+0x2E8] capacity
    uint8_t local_2F0[0x10] = {};      // +0x32C [rbp+0x2F0] string
    uint8_t local_300[0x10] = {};      // +0x33C [rbp+0x300] string
    uint8_t local_31E[0x02] = {};      // +0x34C [rbp+0x31E] u16 (uniformCount)
    uint8_t pad_34E[6] = {};           // +0x34E padding
    uint8_t local_320[0x02] = {};      // +0x354 [rbp+0x320] u16 (propertyCount)
    uint8_t local_322[0x02] = {};      // +0x356 [rbp+0x322] u16 (passCount)
    uint8_t local_324[0x02] = {};      // +0x358 [rbp+0x324] u16
    uint8_t pad_35A[6] = {};           // +0x35A padding
    uint8_t local_338[0x08] = {};      // +0x360 [rbp+0x338] pointer
    uint8_t local_340_2[0x10] = {};    // +0x368 [rbp+0x340] string (reused)
    uint8_t local_348[0x08] = {};      // +0x378 [rbp+0x348] pointer
    uint8_t local_350_2[0x10] = {};    // +0x380 [rbp+0x350] size, capacity
    uint8_t local_360[0x04] = {};      // +0x390 [rbp+0x360] u32
    uint8_t pad_394[4] = {};           // +0x394 padding
    uint8_t local_368[0x10] = {};      // +0x398 [rbp+0x368] string
    uint8_t local_3C0[0x08] = {};      // +0x3A8 [rbp+0x3C0] u64
    uint8_t local_3C4 = 0;             // +0x3B0 [rbp+0x3C4] bool
    uint8_t pad_3B1[3] = {};           // +0x3B1 padding
    uint8_t local_3C8[0x04] = {};      // +0x3B4 [rbp+0x3C8] u32
    uint8_t local_3D0[0x08] = {};      // +0x3B8 [rbp+0x3D0] Material* this (copy of r13)

    // Call argument registers for calls within this chunk
    void* rcx_call_arg = nullptr;      // rcx at call sites
    void* rdx_call_arg = nullptr;      // rdx at call sites
    void* r8_call_arg = nullptr;       // r8 at call sites
    uint64_t r9_call_arg = 0;          // r9 at call sites
    uint64_t rax_call_result = 0;      // rax return value
    uint8_t al_call_result = 0;        // al return value (bool)

    // Data slot pointers (loader-resolved)
    uint64_t data_f9a7480 = 0;         // [0xF9A7480] std::istream::read thunk
    uint64_t data_f9a8c78 = 0;         // [0xF9A8C78] exception/thunk
    uint64_t data_f99ffa0 = 0;         // [0xF99FFA0] sub_eea6040 (indirect call guard)
    uint64_t data_1233e1a8 = 0;        // [0x1233E1A8] allocator instance
    uint64_t data_eee6700 = 0;         // [0xEEE6700] float constant (1.0f?)
    uint64_t data_eec8060 = 0;         // [0xEEC8060] float constant
    uint64_t data_f4f0270 = 0;         // [0xF4F0270] jump table for uniform types

    // Image base for RIP-relative addressing
    uint64_t imageBase = 0;
};

static_assert(offsetof(ChunkState_e870870_c00, rcx_this) == 0x00);
static_assert(offsetof(ChunkState_e870870_c00, rdx_stream) == 0x08);
static_assert(offsetof(ChunkState_e870870_c00, r8b_maxPlatform) == 0x10);
static_assert(offsetof(ChunkState_e870870_c00, r13_this) == 0x18);
static_assert(offsetof(ChunkState_e870870_c00, rsi_stream) == 0x20);
static_assert(offsetof(ChunkState_e870870_c00, r15d_maxPlatform) == 0x28);
static_assert(offsetof(ChunkState_e870870_c00, r14) == 0x30);
static_assert(offsetof(ChunkState_e870870_c00, rbp) == 0x38);
static_assert(offsetof(ChunkState_e870870_c00, rsp) == 0x40);
static_assert(offsetof(ChunkState_e870870_c00, rdi) == 0x48);
static_assert(offsetof(ChunkState_e870870_c00, r12) == 0x50);
static_assert(offsetof(ChunkState_e870870_c00, retval) == 0x58);
static_assert(offsetof(ChunkState_e870870_c00, local_100) == 0x60);
static_assert(offsetof(ChunkState_e870870_c00, local_1C0) == 0x80);
static_assert(offsetof(ChunkState_e870870_c00, local_1D0) == 0xA0);
static_assert(offsetof(ChunkState_e870870_c00, local_1E0) == 0xC0);
static_assert(offsetof(ChunkState_e870870_c00, local_1F0) == 0xD0);
static_assert(offsetof(ChunkState_e870870_c00, local_2D0) == 0xE0);
static_assert(offsetof(ChunkState_e870870_c00, local_340) == 0x100);
static_assert(offsetof(ChunkState_e870870_c00, local_350_358) == 0x120);
static_assert(offsetof(ChunkState_e870870_c00, local_3DD) == 0x130);
static_assert(offsetof(ChunkState_e870870_c00, local_3E0) == 0x138);
static_assert(offsetof(ChunkState_e870870_c00, local_3E1) == 0x140);
static_assert(offsetof(ChunkState_e870870_c00, local_3E8) == 0x148);
static_assert(offsetof(ChunkState_e870870_c00, local_3F8) == 0x150);
static_assert(offsetof(ChunkState_e870870_c00, local_400) == 0x158);
static_assert(offsetof(ChunkState_e870870_c00, local_410) == 0x168);
static_assert(offsetof(ChunkState_e870870_c00, local_48_40) == 0x178);
static_assert(offsetof(ChunkState_e870870_c00, local_B8) == 0x188);
static_assert(offsetof(ChunkState_e870870_c00, local_C0) == 0x190);
static_assert(offsetof(ChunkState_e870870_c00, local_D0) == 0x1B0);
static_assert(offsetof(ChunkState_e870870_c00, local_E0) == 0x1D0);
static_assert(offsetof(ChunkState_e870870_c00, local_1C4) == 0x1E0);
static_assert(offsetof(ChunkState_e870870_c00, local_1C8) == 0x1F0);
static_assert(offsetof(ChunkState_e870870_c00, local_1D4) == 0x200);
static_assert(offsetof(ChunkState_e870870_c00, local_1D8) == 0x208);
static_assert(offsetof(ChunkState_e870870_c00, local_1DC) == 0x20C);
static_assert(offsetof(ChunkState_e870870_c00, local_1E4) == 0x210);
static_assert(offsetof(ChunkState_e870870_c00, local_1EC) == 0x218);
static_assert(offsetof(ChunkState_e870870_c00, local_1F1) == 0x220);
static_assert(offsetof(ChunkState_e870870_c00, local_1F8) == 0x228);
static_assert(offsetof(ChunkState_e870870_c00, local_200) == 0x238);
static_assert(offsetof(ChunkState_e870870_c00, local_204) == 0x248);
static_assert(offsetof(ChunkState_e870870_c00, local_208) == 0x250);
static_assert(offsetof(ChunkState_e870870_c00, local_20A) == 0x254);
static_assert(offsetof(ChunkState_e870870_c00, local_218) == 0x25C);
static_assert(offsetof(ChunkState_e870870_c00, local_220) == 0x264);
static_assert(offsetof(ChunkState_e870870_c00, local_230) == 0x274);
static_assert(offsetof(ChunkState_e870870_c00, local_240) == 0x284);
static_assert(offsetof(ChunkState_e870870_c00, local_248) == 0x28C);
static_assert(offsetof(ChunkState_e870870_c00, local_258) == 0x2AC);
static_assert(offsetof(ChunkState_e870870_c00, local_260) == 0x2B4);
static_assert(offsetof(ChunkState_e870870_c00, local_268) == 0x2BC);
static_assert(offsetof(ChunkState_e870870_c00, local_270) == 0x2C4);
static_assert(offsetof(ChunkState_e870870_c00, local_2C0) == 0x2CC);
static_assert(offsetof(ChunkState_e870870_c00, local_2C4) == 0x2D0);
static_assert(offsetof(ChunkState_e870870_c00, local_2C8) == 0x2D8);
static_assert(offsetof(ChunkState_e870870_c00, local_2D0_2E8) == 0x2E0);
static_assert(offsetof(ChunkState_e870870_c00, local_2D4) == 0x310);
static_assert(offsetof(ChunkState_e870870_c00, local_2D8) == 0x314);
static_assert(offsetof(ChunkState_e870870_c00, local_2DC) == 0x318);
static_assert(offsetof(ChunkState_e870870_c00, local_2E0) == 0x31C);
static_assert(offsetof(ChunkState_e870870_c00, local_2E8) == 0x324);
static_assert(offsetof(ChunkState_e870870_c00, local_2F0) == 0x32C);
static_assert(offsetof(ChunkState_e870870_c00, local_300) == 0x33C);
static_assert(offsetof(ChunkState_e870870_c00, local_31E) == 0x34C);
static_assert(offsetof(ChunkState_e870870_c00, local_320) == 0x354);
static_assert(offsetof(ChunkState_e870870_c00, local_322) == 0x356);
static_assert(offsetof(ChunkState_e870870_c00, local_324) == 0x358);
static_assert(offsetof(ChunkState_e870870_c00, local_338) == 0x360);
static_assert(offsetof(ChunkState_e870870_c00, local_340_2) == 0x368);
static_assert(offsetof(ChunkState_e870870_c00, local_348) == 0x378);
static_assert(offsetof(ChunkState_e870870_c00, local_350_2) == 0x380);
static_assert(offsetof(ChunkState_e870870_c00, local_360) == 0x390);
static_assert(offsetof(ChunkState_e870870_c00, local_368) == 0x398);
static_assert(offsetof(ChunkState_e870870_c00, local_3C0) == 0x3A8);
static_assert(offsetof(ChunkState_e870870_c00, local_3C4) == 0x3B0);
static_assert(offsetof(ChunkState_e870870_c00, local_3C8) == 0x3B4);
static_assert(offsetof(ChunkState_e870870_c00, local_3D0) == 0x3B8);
// sizeof includes extra lifted state (call args, data slots, imageBase) beyond frame slots

// Step function for chunk c00
void step_e870870_c00(ChunkState_e870870_c00* state);

} // namespace native