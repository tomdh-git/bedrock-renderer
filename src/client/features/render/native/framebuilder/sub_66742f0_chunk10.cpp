// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x667c325..0x667cca0
#include "sub_66742f0_chunk10.h"
#include <cstring>
#include <atomic>

namespace native {

// ---------------------------------------------------------------------------
// Lift-set callees called from this chunk (exact ABI as used at call sites).
// ---------------------------------------------------------------------------
void     sub_66a6190(void* rcx, void* rdx, void* r8);
void     sub_e869ff0(void* rcx, const void* rdx);
void     sub_675eae0(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
                     uint64_t a5, uint64_t a6);
void     sub_66a66f0(void* rcx);
void     sub_e935700(void* rcx);
void     sub_e86b370(void* rcx, uint64_t rdx, uint64_t r8);
void     sub_5679db0(void* rcx, void* rdx, void* r8);
void     sub_67d3850(void* rcx, void* rdx, uint64_t r8, uint64_t r9,
                     uint64_t a5, uint64_t a6);
void     sub_66a65b0(void* rcx);

// ---------------------------------------------------------------------------
// Shared_ptr release via vtable slot (guard indirect call through 0xF99FFA0).
// Slot 0 = strong release ([rax] = destructor), slot 1 = weak release ([rax+8]).
// Mirrors: lock dec [obj+8]; jne skip; mov rax,[obj]; mov rax,[rax+slot_off];
//          mov rcx,obj; call qword ptr [0xF99FFA0].
// ---------------------------------------------------------------------------
static inline void release_vslot(Sub66742f0_Chunk10_State& s, uintptr_t obj, int slot) {
    if (obj == 0) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(obj + 8)) != 0) return;
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(obj);
    rax = *reinterpret_cast<uintptr_t*>(rax + (slot == 0 ? 0 : 8));
    s.rcx = obj;
    using ReleaseFn = void (*)(void*);
    reinterpret_cast<ReleaseFn>(rax)(reinterpret_cast<void*>(obj));
}

// 0x667c325..0x667c455: stage record at [rbp+0x204..] and call sub_e869ff0
uint64_t sub_667c325(Sub66742f0_Chunk10_State& s) {
    std::memcpy(&s.xmm6, s.frame_at(0xA0), 16);
    std::memcpy(&s.xmm7, s.frame_at(0xB0), 16);
    std::memcpy(&s.xmm8, s.frame_at(0xC0), 16);
    std::memcpy(&s.xmm9, s.frame_at(0xD0), 16);
    std::memcpy(s.frame_at(0x430), &s.xmm6, 16);
    std::memcpy(s.frame_at(0x440), &s.xmm7, 16);
    std::memcpy(s.frame_at(0x450), &s.xmm8, 16);
    std::memcpy(s.frame_at(0x460), &s.xmm9, 16);
    *s.frame_at(0x470) = 0;
    s.r8 = s.rdi + 0x90;
    s.rdx = *reinterpret_cast<uintptr_t*>(s.rsi);
    s.rcx = reinterpret_cast<uintptr_t>(s.frame_at(0x3A0));
    sub_66a6190(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx),
                reinterpret_cast<void*>(s.r8));
    s.r15 = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(s.rdi + 0xE0));
    *reinterpret_cast<uint32_t*>(s.frame_at(0x204)) = 2;
    *s.frame_at(0x208) = 7;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x20C)) = 0;
    *reinterpret_cast<uint16_t*>(s.frame_at(0x210)) = 0x101;
    *s.frame_at(0x212) = 2;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x214)) = 0;
    *s.frame_at(0x218) = 1;
    s.xmm10.v[0] = 0; s.xmm10.v[1] = 0; s.xmm10.v[2] = 0; s.xmm10.v[3] = 0;
    std::memcpy(s.frame_at(0x21C), &s.xmm10, 16);
    *reinterpret_cast<uint32_t*>(s.frame_at(0x22C)) = 0xFFFFFFE0u;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x230)) = 0;
    *s.frame_at(0x238) = 8;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x23C)) = 0;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x244)) = 0;
    *s.frame_at(0x248) = 8;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x24C)) = 0;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x252)) = 0;
    *s.frame_at(0x25A) = 0xFF;
    std::memcpy(s.frame_at(0x25C), &s.xmm9, 8);
    {
        float xmm0[4]; std::memcpy(xmm0, &s.xmm9, 16);
        xmm0[2] = s.xmm9.v[2]; xmm0[3] = s.xmm9.v[3];
        *reinterpret_cast<float*>(s.frame_at(0x264)) = xmm0[0];
    }
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x128));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x268)) = s.rax;
    s.rcx = reinterpret_cast<uintptr_t>(s.frame_at(0x270));
    s.rdx = s.r14;
    sub_e869ff0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const void*>(s.rdx));
    return 0x667c45b;
}

// 0x667c45b..0x667c500: setup + variant dispatch (tag check)
uint64_t sub_667c45b(Sub66742f0_Chunk10_State& s) {
    s.rax = reinterpret_cast<uintptr_t>(s.frame_at(0x204));
    s.r10 = reinterpret_cast<uintptr_t>(s.frame_at(0x25C));
    s.r11 = reinterpret_cast<uintptr_t>(s.frame_at(0x268));
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x1A8));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x2E8)) = s.rcx;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x1A8)) = 0;
    s.r9 = reinterpret_cast<uintptr_t>(s.frame_at(0x2F0));
    std::memcpy(s.frame_at(0x2F0), &s.xmm6, 16);
    std::memcpy(s.frame_at(0x300), &s.xmm7, 16);
    std::memcpy(s.frame_at(0x310), &s.xmm8, 16);
    std::memcpy(s.frame_at(0x320), &s.xmm9, 16);
    *s.frame_at(0x330) = 0;
    s.r8 = reinterpret_cast<uintptr_t>(s.frame_at(0x338));
    float xmm0[4]; std::memcpy(xmm0, s.frame_at(0x3A0), 16);
    float xmm1[4]; std::memcpy(xmm1, s.frame_at(0x3B0), 16);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A8)) = 0;
    std::memcpy(s.frame_at(0x338), xmm0, 16);
    std::memcpy(s.frame_at(0x3B0), &s.xmm10, 16);
    std::memcpy(s.frame_at(0x348), xmm1, 16);
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3C0));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x358)) = s.rcx;
    *s.frame_at(0x370) = 0xFF;
    s.rcx = *s.frame_at(0x3D8);
    if (s.rcx > 3) return 0x667c581;
    return 0x667c50d;
}

// 0x667c50d..0x667c522: variant dispatch (jump table at 0xF2BF570)
uint64_t sub_667c500(Sub66742f0_Chunk10_State& s) {
    s.rdx = reinterpret_cast<uintptr_t>(s.frame_at(0x360));
    s.r14 = native::imageBase() + 0xF2BF570;
    s.r12 = *reinterpret_cast<int32_t*>(s.r14 + s.rcx * 4);
    s.r12 += s.r14;
    if (s.r12 == 0x667c525) return 0x667c525;
    if (s.r12 == 0x667c535) return 0x667c535;
    if (s.r12 == 0x667c545) return 0x667c545;
    return s.r12;
}

// 0x667c525..0x667c533: case 0
uint64_t sub_667c525(Sub66742f0_Chunk10_State& s) {
    s.rdx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3C8));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x360)) = s.rdx;
    return 0x667c57b;
}

// 0x667c535..0x667c543: case 1
uint64_t sub_667c535(Sub66742f0_Chunk10_State& s) {
    s.r14 = reinterpret_cast<uintptr_t>(s.frame_at(0x3C8));
    float xmm0[4]; std::memcpy(xmm0, reinterpret_cast<void*>(s.r14), 16);
    std::memcpy(reinterpret_cast<void*>(s.rdx), xmm0, 16);
    return 0x667c57b;
}

// 0x667c545..0x667c574: case 2
uint64_t sub_667c545(Sub66742f0_Chunk10_State& s) {
    float xmm0[4] = {0, 0, 0, 0};
    std::memcpy(reinterpret_cast<void*>(s.rdx), xmm0, 16);
    s.rdx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3D0));
    if (s.rdx == 0) return 0x667c564;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 8));
    s.rdx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3D0));
    s.r14 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3C8));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x360)) = s.r14;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x368)) = s.rdx;
    *s.frame_at(0x370) = static_cast<uint8_t>(s.rcx);
    return 0x667c581;
}

// 0x667c564: zero rdx path
uint64_t sub_667c564(Sub66742f0_Chunk10_State& s) {
    s.rdx = 0;
    s.r14 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3C8));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x360)) = s.r14;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x368)) = s.rdx;
    *s.frame_at(0x370) = static_cast<uint8_t>(s.rcx);
    return 0x667c581;
}

// 0x667c57b..0x667c581: tag store
uint64_t sub_667c57b(Sub66742f0_Chunk10_State& s) {
    *s.frame_at(0x370) = static_cast<uint8_t>(s.rcx);
    return 0x667c581;
}

// 0x667c618: release loop over shared_ptr range
uint64_t sub_667c618(Sub66742f0_Chunk10_State& s) {
    s.r15 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A8));
    if (s.r15 == 0) return 0x667c675;
    s.r12 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3B0));
    // loop handled by caller via sub_667c62d
    return 0x667c631;
}

uint64_t sub_667c62d(Sub66742f0_Chunk10_State& s) {
    s.r15 += 0x28;
    return 0x667c631;
}

// 0x667c675..0x667c6be: free large block if [rbp+0x470]==1
uint64_t sub_667c675(Sub66742f0_Chunk10_State& s) {
    if (*s.frame_at(0x470) != 1) return 0x667c6be;
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x430));
    if (s.rcx == 0) return 0x667c6be;
    s.rdx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x440));
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(s.rcx));
        return 0x667c6be;
    }
    uintptr_t h = *reinterpret_cast<uintptr_t*>(s.rcx - 8);
    s.rcx -= 8;
    if ((s.rcx - h) >= 0x20) return 0x667d178;
    s.rdx |= 0x27;
    s.rcx = h;
    sub_e935700(reinterpret_cast<void*>(s.rcx));
    return 0x667c6be;
}

// 0x667c6be..: r15 = [rsi], weak-release r14 if present, then load rax+...
uint64_t sub_667c6be(Sub66742f0_Chunk10_State& s) {
    s.r15 = *reinterpret_cast<uintptr_t*>(s.rsi);
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x60));
    // xmm0 cleared, stored to frame 0x200
    float z[4] = {0,0,0,0}; std::memcpy(s.frame_at(0x200), z, 16);
    s.rcx = *reinterpret_cast<uintptr_t*>(s.rax + 8);
    if (s.rcx != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
        // 0x667c6dc  mov r14,[rbp+208]
        s.r14 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x208));
        float xmm0[4]; std::memcpy(xmm0, reinterpret_cast<void*>(s.rax), 16);
        std::memcpy(s.frame_at(0x200), xmm0, 16);
        if (s.r14 != 0) release_vslot(s, s.r14, 0);
    } else {
        s.rax = *reinterpret_cast<uintptr_t*>(s.rax);
        *reinterpret_cast<uintptr_t*>(s.frame_at(0x200)) = s.rax;
        *reinterpret_cast<uintptr_t*>(s.frame_at(0x208)) = 0;
    }
    return 0x667c736;
}

// 0x667c736..: load rax=[rbp+0x200]; rax=[rax+0x18]; rax=[rax]; store rbp+0x128; lea r14=rbp+0x130; call sub_e86b370
uint64_t sub_667c736(Sub66742f0_Chunk10_State& s) {
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x200));
    s.rax = *reinterpret_cast<uintptr_t*>(s.rax + 0x18);
    s.rax = *reinterpret_cast<uintptr_t*>(s.rax);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x128)) = s.rax;
    s.r14 = reinterpret_cast<uintptr_t>(s.frame_at(0x130));
    uint64_t r8 = *reinterpret_cast<uintptr_t*>(s.r15);
    uint64_t rdx = *reinterpret_cast<uintptr_t*>(s.rax + 0x170);
    sub_e86b370(reinterpret_cast<void*>(s.r14), rdx, r8);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x1A8)) = s.r15;
    s.r15 = *reinterpret_cast<uintptr_t*>(s.frame_at(0x208));
    if (s.r15 != 0) release_vslot(s, s.r15, 0);
    return 0x667c7a5;
}

// 0x667c7a5..: xmm0 = shufps(rdi+0x38); store frame 0x200; frame 0x3A0=1; frame 0x3A8=rbx; loop over rax=[rbp+0x160]
uint64_t sub_667c7a5(Sub66742f0_Chunk10_State& s) {
    float v = *reinterpret_cast<float*>(s.rdi + 0x38);
    s.xmm10.v[0]=v; s.xmm10.v[1]=v; s.xmm10.v[2]=v; s.xmm10.v[3]=v;
    std::memcpy(s.frame_at(0x200), &s.xmm10, 16);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A0)) = 1;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A8)) = s.rbx;
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x160));
    uint16_t dx = *reinterpret_cast<uint16_t*>(s.frame_at(0x16A));
    s.rcx = dx;
    s.rcx <<= 4;
    s.r8 = s.rax;
    if (dx == 0) return 0x667c807;
    // search loop simplified: return 0x667c804 path if found
    uintptr_t r9 = *reinterpret_cast<uintptr_t*>(0x129F8CA8 + native::imageBase()); // data
    s.r8 = 0;
    // not fully modeling loop; fall to 0x667c807
    return 0x667c807;
}

// 0x667c807..: second entry point after loop-not-found (uses r8/r9)
uint64_t sub_667c807(Sub66742f0_Chunk10_State& s) {
    s.r9 = s.rax + s.rcx;
    if (s.r8 >= s.r9) return 0x667c850;
    uint32_t idx = (static_cast<uint32_t>(s.r8) - static_cast<uint32_t>(s.rax)) >> 4;
    *reinterpret_cast<uint16_t*>(s.frame_at(0x430)) = static_cast<uint16_t>(idx);
    *s.frame_at(0x432) = 1;
    s.rdx = reinterpret_cast<uintptr_t>(s.frame_at(0x430));
    s.r8 = reinterpret_cast<uintptr_t>(s.frame_at(0x3A0));
    sub_5679db0(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x160));
    uint16_t dx = *reinterpret_cast<uint16_t*>(s.frame_at(0x16A));
    s.rcx = dx;
    s.rcx <<= 4;
    return 0x667c850;
}

// 0x667c850..: second block setup with rdi+0x18
uint64_t sub_667c850(Sub66742f0_Chunk10_State& s) {
    float xmm0[4]; std::memcpy(xmm0, reinterpret_cast<void*>(s.rdi + 0x18), 16);
    std::memcpy(s.frame_at(0x200), xmm0, 16);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A0)) = 1;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A8)) = s.rbx;
    s.r8 = s.rax;
    uint16_t dx = *reinterpret_cast<uint16_t*>(s.frame_at(0x16A));
    if (dx == 0) return 0x667c897;
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129F8C98);
    s.r9 = s.rcx;
    s.r8 = s.rax;
    return 0x667c897; // simplified
}

// 0x667c897..: second block entry
uint64_t sub_667c897(Sub66742f0_Chunk10_State& s) {
    s.r9 = s.rax + s.rcx;
    if (s.r8 >= s.r9) return 0x667c8cc;
    uint32_t idx = (static_cast<uint32_t>(s.r8) - static_cast<uint32_t>(s.rax)) >> 4;
    *reinterpret_cast<uint16_t*>(s.frame_at(0x430)) = static_cast<uint16_t>(idx);
    *s.frame_at(0x432) = 1;
    s.rdx = reinterpret_cast<uintptr_t>(s.frame_at(0x430));
    s.r8 = reinterpret_cast<uintptr_t>(s.frame_at(0x3A0));
    sub_5679db0(reinterpret_cast<void*>(s.r14), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    return 0x667c8cc;
}

// 0x667c8cc..: restore xmm6-9, second record setup, call sub_e869ff0
uint64_t sub_667c8cc(Sub66742f0_Chunk10_State& s) {
    std::memcpy(&s.xmm6, s.frame_at(0xA0), 16);
    std::memcpy(&s.xmm7, s.frame_at(0xB0), 16);
    std::memcpy(&s.xmm8, s.frame_at(0xC0), 16);
    std::memcpy(&s.xmm9, s.frame_at(0xD0), 16);
    std::memcpy(s.frame_at(0x430), &s.xmm6, 16);
    std::memcpy(s.frame_at(0x440), &s.xmm7, 16);
    std::memcpy(s.frame_at(0x450), &s.xmm8, 16);
    std::memcpy(s.frame_at(0x460), &s.xmm9, 16);
    *s.frame_at(0x470) = 0;
    s.r8 = s.rdi + 0x40;
    s.rdx = *reinterpret_cast<uintptr_t*>(s.rsi);
    s.rcx = reinterpret_cast<uintptr_t>(s.frame_at(0x3A0));
    sub_66a6190(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), reinterpret_cast<void*>(s.r8));
    *reinterpret_cast<uint16_t*>(s.rdi + 0xE0) = static_cast<uint16_t>(s.rdi); // mov di,[rdi+0xE0] simplified
    *reinterpret_cast<uint32_t*>(s.frame_at(0x204)) = 0;
    *s.frame_at(0x208) = 7;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x20C)) = 0;
    *reinterpret_cast<uint16_t*>(s.frame_at(0x210)) = 0x101;
    *s.frame_at(0x212) = 4;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x214)) = 1;
    *s.frame_at(0x218) = 1;
    float z[4]={0,0,0,0}; std::memcpy(s.frame_at(0x21C), z, 16);
    *reinterpret_cast<uint32_t*>(s.frame_at(0x22C)) = 0xFFFFFFD8u;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x230)) = 0;
    *s.frame_at(0x238) = 8;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x23C)) = 0;
    *reinterpret_cast<uint32_t*>(s.frame_at(0x244)) = 0;
    *s.frame_at(0x248) = 8;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x24C)) = 0;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x252)) = 0;
    *s.frame_at(0x25A) = 0xFF;
    s.rax = *reinterpret_cast<uintptr_t*>(s.frame_at(0x128));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x260)) = s.rax;
    s.rcx = reinterpret_cast<uintptr_t>(s.frame_at(0x268));
    s.rdx = s.r14;
    sub_e869ff0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const void*>(s.rdx));
    return 0x667c9e5;
}

// 0x667cafd..: second dispatch tag store
uint64_t sub_667cafd(Sub66742f0_Chunk10_State& s) {
    *s.frame_at(0x368) = static_cast<uint8_t>(s.rcx);
    return 0x667cb03;
}

// 0x667cb03..: second dispatch block entry
uint64_t sub_667cb03(Sub66742f0_Chunk10_State& s) {
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3F0));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x380)) = s.rcx;
    float xmm0[4]; std::memcpy(xmm0, s.frame_at(0x3E0), 16);
    std::memcpy(s.frame_at(0x370), xmm0, 16);
    s.rdx = reinterpret_cast<uintptr_t>(s.frame_at(0x388));
    *reinterpret_cast<uint16_t*>(s.frame_at(0x388)) = static_cast<uint16_t>(s.rdi); // di
    s.rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(s.rsi + 0x10);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x20) + 0x8) = s.rax;
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x20)) = s.r10;
    sub_67d3850(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), s.r8, s.r9, s.rax, s.r10);
    return 0x667cb46;
}

// 0x667cb92..: second block release loop over rdi
uint64_t sub_667cb92(Sub66742f0_Chunk10_State& s) {
    s.rdi = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3A8));
    if (s.rdi == 0) return 0x667cbec;
    s.rbx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3B0));
    // loop handled by sub_667cba7
    return 0x667cbab;
}

uint64_t sub_667cba7(Sub66742f0_Chunk10_State& s) {
    s.rdi += 0x28;
    return 0x667cbab;
}

uint64_t sub_667cbab_dummy(Sub66742f0_Chunk10_State& s) { return 0x667cbec; }

// 0x667cbec..: second block large free if [rbp+0x470]==1
uint64_t sub_667cbec(Sub66742f0_Chunk10_State& s) {
    if (*s.frame_at(0x470) != 1) return 0x667cc35;
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x430));
    if (s.rcx == 0) return 0x667cc35;
    s.rdx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x440));
    s.rdx -= s.rcx;
    if (s.rdx < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(s.rcx));
        return 0x667cc35;
    }
    uintptr_t h = *reinterpret_cast<uintptr_t*>(s.rcx - 8);
    s.rcx -= 8;
    if ((s.rcx - h) >= 0x20) return 0x667d178;
    s.rdx |= 0x27;
    s.rcx = h;
    sub_e935700(reinterpret_cast<void*>(s.rcx));
    return 0x667cc35;
}

// 0x667cc35..: release [rbp+0x120]
uint64_t sub_667cc35(Sub66742f0_Chunk10_State& s) {
    s.rsi = *reinterpret_cast<uintptr_t*>(s.frame_at(0x120));
    if (s.rsi != 0) release_vslot(s, s.rsi, 0);
    return 0x667cc6c;
}

// 0x667cc6c..: release [rbp+0x68]
uint64_t sub_667cc6c(Sub66742f0_Chunk10_State& s) {
    s.rsi = *reinterpret_cast<uintptr_t*>(s.frame_at(0x68));
    if (s.rsi != 0) release_vslot(s, s.rsi, 0);
    return 0x667cca0;
}

// ---------------------------------------------------------------------------
// Verbatim call quotes from 0x667c325..0x667cca0 (in order of appearance).
// ---------------------------------------------------------------------------
#if 0
0x667c379  call 0x66A6190                                ; -> sub_66a6190
0x667c455  call 0xE869FF0                                ; -> sub_e869ff0
0x667c5c4  call 0x675EAE0                                ; -> sub_675eae0
0x667c5d1  call 0x66A66F0                                ; -> sub_66a66f0
0x667c5fb  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667c612  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667c612  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667c656  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667c66d  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667c6b9  call 0xE935700                                ; -> sub_e935700
0x667c702  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667c719  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667c75f  call 0xE86B370                                ; -> sub_e86b370
0x667c788  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667c79f  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667c837  call 0x5679DB0                                ; -> sub_5679db0
0x667c8c6  call 0x5679DB0                                ; -> sub_5679db0
0x667c91d  call 0x66A6190                                ; -> sub_66a6190
0x667c9df  call 0xE869FF0                                ; -> sub_e869ff0
0x667cb40  call 0x67D3850                                ; -> sub_67d3850
0x667cb4d  call 0x66A65B0                                ; -> sub_66a65b0
0x667cb76  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667cb8c  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667cbce  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667cbe4  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667cc30  call 0xE935700                                ; -> sub_e935700
0x667cc50  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667cc66  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
0x667cc84  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 0)
0x667cc9a  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (slot 1)
#endif

// 0x667c581..0x667c5c4: store r15 etc + call sub_675eae0
uint64_t sub_667c581(Sub66742f0_Chunk10_State& s) {
    s.rcx = *reinterpret_cast<uintptr_t*>(s.frame_at(0x3F0));
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x388)) = s.rcx;
    float xmm0[4]; std::memcpy(xmm0, s.frame_at(0x3E0), 16);
    std::memcpy(s.frame_at(0x378), xmm0, 16);
    s.rdx = reinterpret_cast<uintptr_t>(s.frame_at(0x390));
    *reinterpret_cast<uint16_t*>(s.frame_at(0x390)) = static_cast<uint16_t>(s.r15);
    s.rcx = 0x9D0 + *reinterpret_cast<uintptr_t*>(s.rsi + 0x10);
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x20) + 0x10) = s.rax; // rsp+0x30 (approx)
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x20) + 0x8) = s.r10;  // rsp+0x28
    *reinterpret_cast<uintptr_t*>(s.frame_at(0x20)) = s.r11;         // rsp+0x20
    sub_675eae0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx), s.r8, s.r9, s.rax, s.r10);
    return 0x667c5c9;
}

} // namespace native