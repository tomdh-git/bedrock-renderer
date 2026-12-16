#pragma once

// Lifted header for BgfxFrameBuilder slot 11 (0x66117F0), single function
// sub_66117f0 covering full extent [0x66117f0, 0x66157b0), size 0x3fc0.
// Joins chunk ranges c00 [0x66117f0..0x6612fa6), c01 [0x6612fa6..0x6614791),
// chunk3 [0x6614791..0x66157b0) into one C++ function via labels/gotos.
//
// Frame model: uint8_t frame[0xA78], rbp = rsp + 0x80, at(off) = frame[off + 0x80].
// Saved args: [rbp+0x860]=arg1, [rbp+0x898]=arg2, [rbp+0x8F8]=this (rcx->rsi).
// XMM6-15 saved at [rbp+0x910..0x9A0]. Cookie [rbp+0x908] = -2.

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Frame layout constants
// ---------------------------------------------------------------------------

struct FrameOffsets_66117f0 {
    static constexpr uint32_t FRAME_SIZE = 0xA78; // rsp..rsp+0xA38 plus 8 pushes
    static constexpr uint32_t RBP_BIAS   = 0x80;  // rbp = rsp + 0x80

    // Saved argument pointers (persisted from prologue)
    static constexpr uint32_t P860 = 0x860; // arg1 (rdx)
    static constexpr uint32_t P898 = 0x898; // arg2 (r8)
    static constexpr uint32_t P8F8 = 0x8F8; // this (rsi)

    // Persisted arg-derived pointers
    static constexpr uint32_t P8E0 = 0x8E0; // arg1 copy
    static constexpr uint32_t P8F0 = 0x8F0; // arg1+0x8
    static constexpr uint32_t P8B8 = 0x8B8; // arg1+0x38
    static constexpr uint32_t P8A0 = 0x8A0; // arg1+0x28
    static constexpr uint32_t P8C8 = 0x8C8; // arg1+0xA0
    static constexpr uint32_t P8A8 = 0x8A8; // arg1+0x108
    static constexpr uint32_t P8B0 = 0x8B0; // arg1+0x148
    static constexpr uint32_t P850 = 0x850; // arg1+0xE8
    static constexpr uint32_t P838 = 0x838; // arg1+0x150
    static constexpr uint32_t P830 = 0x830; // this+0x100

    // Guard cookie
    static constexpr uint32_t P908 = 0x908; // -2 guard cookie

    // XMM save area
    static constexpr uint32_t XMM6_OFF = 0x910;
    static constexpr uint32_t XMM15_OFF = 0x9A0;

    // Local stack slots (rbp-relative, collected from all chunks)
    static constexpr uint32_t S10  = 0x10;
    static constexpr uint32_t S20  = 0x20;
    static constexpr uint32_t S28  = 0x28;
    static constexpr uint32_t S30  = 0x30;
    static constexpr uint32_t S38  = 0x38;
    static constexpr uint32_t S40  = 0x40;
    static constexpr uint32_t S48  = 0x48;
    static constexpr uint32_t S78  = 0x78;
    static constexpr uint32_t S88  = 0x88;
    static constexpr uint32_t S90  = 0x90;
    static constexpr uint32_t SD0  = 0xD0;
    static constexpr uint32_t S108 = 0x108;
    static constexpr uint32_t S110 = 0x110;
    static constexpr uint32_t S148 = 0x148;
    static constexpr uint32_t S150 = 0x150;
    static constexpr uint32_t S188 = 0x188;
    static constexpr uint32_t S190 = 0x190;
    static constexpr uint32_t S198 = 0x198;
    static constexpr uint32_t S208 = 0x208;
    static constexpr uint32_t S210 = 0x210;
    static constexpr uint32_t S220 = 0x220;
    static constexpr uint32_t S228 = 0x228;
    static constexpr uint32_t S260 = 0x260;
    static constexpr uint32_t S268 = 0x268;
    static constexpr uint32_t S278 = 0x278;
    static constexpr uint32_t S288 = 0x288;
    static constexpr uint32_t S290 = 0x290;
    static constexpr uint32_t S298 = 0x298;
    static constexpr uint32_t S2D0 = 0x2D0;
    static constexpr uint32_t S2D8 = 0x2D8;
    static constexpr uint32_t S310 = 0x310;
    static constexpr uint32_t S330 = 0x330;
    static constexpr uint32_t S340 = 0x340;
    static constexpr uint32_t S348 = 0x348;
    static constexpr uint32_t S380 = 0x380;
    static constexpr uint32_t S388 = 0x388;
    static constexpr uint32_t S3C0 = 0x3C0;
    static constexpr uint32_t S430 = 0x430;
    static constexpr uint32_t S438 = 0x438;
    static constexpr uint32_t S440 = 0x440;
    static constexpr uint32_t S448 = 0x448;
    static constexpr uint32_t S460 = 0x460;
    static constexpr uint32_t S468 = 0x468;
    static constexpr uint32_t S470 = 0x470;
    static constexpr uint32_t S490 = 0x490;
    static constexpr uint32_t S498 = 0x498;
    static constexpr uint32_t S4A0 = 0x4A0;
    static constexpr uint32_t S4D8 = 0x4D8;
    static constexpr uint32_t S4E0 = 0x4E0;
    static constexpr uint32_t S518 = 0x518;
    static constexpr uint32_t S590 = 0x590;
    static constexpr uint32_t S5C8 = 0x5C8;
    static constexpr uint32_t S638 = 0x638;
    static constexpr uint32_t S640 = 0x640;
    static constexpr uint32_t S648 = 0x648;
    static constexpr uint32_t S650 = 0x650;
    static constexpr uint32_t S660 = 0x660;
    static constexpr uint32_t S664 = 0x664;
    static constexpr uint32_t S66C = 0x66C;
    static constexpr uint32_t S670 = 0x670;
    static constexpr uint32_t S680 = 0x680;
    static constexpr uint32_t S688 = 0x688;
    static constexpr uint32_t S7B0 = 0x7B0;
    static constexpr uint32_t S7B8 = 0x7B8;
    static constexpr uint32_t S7D0 = 0x7D0;
    static constexpr uint32_t S7D8 = 0x7D8;
    static constexpr uint32_t S7E0 = 0x7E0;
    static constexpr uint32_t S7E8 = 0x7E8;
    static constexpr uint32_t S7F0 = 0x7F0;
    static constexpr uint32_t S818 = 0x818;
    static constexpr uint32_t S840 = 0x840;
    static constexpr uint32_t S848 = 0x848;
    static constexpr uint32_t S858 = 0x858;
    static constexpr uint32_t S860 = 0x860;
    static constexpr uint32_t S868 = 0x868;
    static constexpr uint32_t S870 = 0x870;
    static constexpr uint32_t S890 = 0x890;
    static constexpr uint32_t S898 = 0x898;
    static constexpr uint32_t S8A0 = 0x8A0;
    static constexpr uint32_t S8A8 = 0x8A8;
    static constexpr uint32_t S8B0 = 0x8B0;
    static constexpr uint32_t S8B8 = 0x8B8;
    static constexpr uint32_t S8C8 = 0x8C8;
    static constexpr uint32_t S8E0 = 0x8E0;
    static constexpr uint32_t S8F0 = 0x8F0;
};

static_assert(FrameOffsets_66117f0::FRAME_SIZE == 0xA78, "frame size");
static_assert(FrameOffsets_66117f0::RBP_BIAS == 0x80, "rbp = rsp + 0x80");

// ---------------------------------------------------------------------------
// Absolute data references
// ---------------------------------------------------------------------------

struct DataRefs_66117f0 {
    static constexpr uintptr_t ALLOCATOR   = 0x1233E1A8; // allocator singleton ptr
    static constexpr uintptr_t CFG_GUARD   = 0xF99FFA0;  // compiler indirect-call guard slot (-> sub_eea6040)
    static constexpr uintptr_t IAT_EEC5870 = 0xF9A75A0;  // IAT slot of sub_eec5870
    static constexpr uintptr_t IAT_F9A8C78 = 0xF9A8C78;  // indirect call slot
    static constexpr uintptr_t DATA_F08E738 = 0xF08E738; // data value
    static constexpr uintptr_t DATA_FB3B080 = 0xFB3B080; // data value
    static constexpr uintptr_t JT_F2BF20C = 0xF2BF20C;   // jump table (outer switch)
    static constexpr uintptr_t JT_F2BF21C = 0xF2BF21C;   // jump table
    static constexpr uintptr_t JT_F2BF260 = 0xF2BF260;   // jump table
    static constexpr uintptr_t JT_F2BF270 = 0xF2BF270;   // jump table (4 entries)
    static constexpr uintptr_t JT_F2BF240 = 0xF2BF240;   // jump table (4 entries)
    static constexpr uintptr_t JT_F2BF250 = 0xF2BF250;   // jump table (4 entries)
    static constexpr uintptr_t JT_F2BF280 = 0xF2BF280;   // jump table (4 entries)
    static constexpr uintptr_t JT_F2BF290 = 0xF2BF290;   // jump table (4+ entries)
};

// ---------------------------------------------------------------------------
// Xmm union (matches chunk headers)
// ---------------------------------------------------------------------------

union alignas(16) Xmm {
    uint8_t  b[16];
    float    f[4];
    double   d[2];
    uint64_t u64[2];
    __m128i  m;
};
static_assert(sizeof(Xmm) == 16, "xmm register is 16 bytes");

// ---------------------------------------------------------------------------
// Callee forward declarations (lift set - called via native symbol)
// ---------------------------------------------------------------------------

void sub_58f1b0(void* rcx, void* rdx);
void sub_6611410(void* rcx, void* rdx, void* r8);
void sub_6693160(void* a0);
void sub_6754c70(void* rcx);
void sub_6754f80(void* rcx, void* rdx);
void sub_6755280(void* rcx, void* rdx);
void sub_6755820(void* rcx);
void sub_67559d0(void* rcx);
void sub_6755c40(void* rcx);
void sub_6755db0(void* rcx, void* rdx);
void sub_6757d70(void* rcx);
void sub_67580d0(void* rcx, void* rdx, void* r8);
void sub_c26caa0(void* rcx, void* rdx, void* r8);
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);

// ---------------------------------------------------------------------------
// Boundary callee forward declarations (called via wrapper)
// ---------------------------------------------------------------------------

// sub_eea6040 via guard slot [0xF99FFA0] (indirect call through loaded pointer)
void sub_eea6040_indirect(void* rcx, void* rdx);

// sub_eec5870 via IAT thunk [0xF9A75A0]
void sub_eec5870_thunk(void* rcx, void* rdx);

// ---------------------------------------------------------------------------
// UNRESOLVED callees (in neither native_functions.tsv nor native_boundary.tsv)
// These are forward-declared so the lifted source can reference them.
// Per hard rule: UNRESOLVED CALL = none for each of these.
// ---------------------------------------------------------------------------

void sub_1166e0(void);
void sub_2220f70(void* rcx, void* rdx);
void sub_eec6ed0(void* rcx);
void sub_eec6d80(void* rcx, void* rdx);

// ---------------------------------------------------------------------------
// Helper inline functions
// ---------------------------------------------------------------------------

// Allocator: rcx=[0x1233E1A8], rax=[rcx], rax=[rax+8] (vtable[1]), edx=size,
// call through guard slot [0xF99FFA0].
static inline void* alloc_66117f0(size_t size) {
    void* obj = gameData<void*>(DataRefs_66117f0::ALLOCATOR);
    using Fn = void* (*)(void*, size_t);
    auto fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
    return fn(obj, size);
}

// Release a shared_ptr control block: strong at +8, weak at +0xC.
// Second dec belongs INSIDE the first `if (dec == 0)`.
static inline void release_ctrl_66117f0(void* ctrl) {
    if (ctrl == nullptr)
        return;
    uint8_t* block = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 8)) != 0)
        return;
    void** vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[0])(block);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 0xC)) != 0)
        return;
    vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<void (*)(void*)>(vtable[1])(block);
}

// Virtual destructor through vtable[4], rcx=object, dl=(object != self).
static inline void destroy_temp_66117f0(void* object, void* self) {
    void** vtable = *reinterpret_cast<void***>(object);
    const uint8_t different = (object != self);
    reinterpret_cast<void (*)(void*, uint8_t)>(vtable[4])(object, different);
}

// Call sub_eec5870 through IAT thunk [0xF9A75A0].
static inline void call_eec5870_66117f0(void* rcx, void* rdx) {
    using Fn = void (*)(void*, void*);
    auto fn = reinterpret_cast<Fn>(gameData<uintptr_t>(DataRefs_66117f0::IAT_EEC5870));
    fn(rcx, rdx);
}

static inline void zero16_66117f0(void* dst) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_setzero_si128());
}

static inline void copy16_66117f0(void* dst, const void* src) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
}

// ---------------------------------------------------------------------------
// Chunk state struct - holds all live values across chunk boundaries
// ---------------------------------------------------------------------------

struct ChunkState_66117f0 {
    // Callee-saved general purpose registers
    uint64_t rbp = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8  = 0;
    uint64_t r9  = 0;
    uint64_t r10 = 0;
    uint64_t r11 = 0;

    // XMM registers 6-15 (saved as 16-byte aligned)
    alignas(16) uint8_t xmm6[16] = {};
    alignas(16) uint8_t xmm7[16] = {};
    alignas(16) uint8_t xmm8[16] = {};
    alignas(16) uint8_t xmm9[16] = {};
    alignas(16) uint8_t xmm10[16] = {};
    alignas(16) uint8_t xmm11[16] = {};
    alignas(16) uint8_t xmm12[16] = {};
    alignas(16) uint8_t xmm13[16] = {};
    alignas(16) uint8_t xmm14[16] = {};
    alignas(16) uint8_t xmm15[16] = {};

    // Pointer to the real stack frame (rbp value)
    uint8_t* frame_base = nullptr;

    template <typename T>
    T& ref(int32_t offset) { return *reinterpret_cast<T*>(frame_base + offset); }

    uint8_t* addr(int32_t offset) { return frame_base + offset; }
};

// ---------------------------------------------------------------------------
// Lifted function declaration
// ---------------------------------------------------------------------------

void sub_66117f0(void* self, void* arg1, void* arg2, void* arg3);

} // namespace framebuilder
} // namespace native

// LIFT_FN registration: ID=sub_66117f0, name, RVA=0x66117f0, lifted function,
// footprint=nullptr (full extent cited via block comments).
LIFT_FN(sub_66117f0, "sub_66117f0", 0x66117f0, native::framebuilder::sub_66117f0, nullptr);
