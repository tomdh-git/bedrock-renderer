// LIFT 0x66560f0 size 0x86be 1.26.62.01 Sky group visitor, dispatch reversed
// CHUNK 0x66578e0..0x66590b6
// Unit U-EX4.66560f0.c01 -- draw-item / shared-ref / tag-vector growth paths
// and the per-description tail fragments of the sky group visitor.  The chunk
// has no prologue of its own; it executes on the 0x66560f0 frame and returns
// the next RVA to the assembled driver.

#include <cstdint>
#include <cstddef>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66560f0_c01.h"

// The helper headers for these lifts define overlapping ItemEntry / StackFrame
// layouts, so this chunk forward-declares the exact callee ABIs instead.
namespace native {
void* sub_e935700(void* a0);
}
namespace native::helpers {
struct ItemInHandContext;
struct ItemInHandResult;
struct ItemInHandSearchKey;
struct ItemInHandInputData;
struct RenderContext;
struct SourceData;
struct ItemIndex;
struct sub_e86b370_rcx;
struct sub_e86b370_rdx;
struct sub_e86b370_r8;
struct sub_bbd7f70_r8;
struct sub_bbd7f70_r9;
ItemInHandResult* sub_56d55e0(ItemInHandContext* context, ItemInHandResult* result,
                             ItemInHandSearchKey* searchKeyPtr, ItemInHandInputData* inputData);
void sub_66a08b0(void* self);
void* sub_66a0f60(void* a0, void* a1, void* a2, void* a3,
                  std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
void sub_bbd7c70(void* a1, void* a2, std::uint8_t a3);
std::uintptr_t sub_bbd7f70(void* a1, void* a2, sub_bbd7f70_r8* a3, sub_bbd7f70_r9* a4);
std::uint8_t sub_bcaba00(void* self, ItemIndex* index, void* context, void* tag);
sub_e86b370_rcx* sub_e86b370(sub_e86b370_rcx* a0, sub_e86b370_rdx* a1, sub_e86b370_r8* a2);
void sub_4dedd00(RenderContext* self, SourceData* source);
void* sub_eec6ec0(void* dst, const void* src, std::size_t n);
}
namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}
struct UniformBlockHeader;
struct Vec4Span;
namespace native::passes {
void sub_5679db0(UniformBlockHeader* block, const std::uint16_t* slotIndex, const Vec4Span* value);
}

namespace native {
namespace framebuilder {

#if 0
// --- first and last instruction of the chunk range -------------------------
0x66578e0  mov rcx,[0x1233E1A8]
0x66590b4  jae short 0x66590F6

// --- every call instruction in the range, verbatim -------------------------
0x66578f1  call qword ptr [0xF99FFA0]
0x6657904  call 0x9BC830
0x66579a2  call 0xEEC6EC0
0x6657a7c  call 0xEEC6EC0
0x6657bdb  call 0xEEC6EC0
0x6657d1c  call 0xEEC6EC0
0x6657df5  call qword ptr [0xF99FFA0]
0x6657e0c  call qword ptr [0xF99FFA0]
0x6657e4d  call 0xE935700
0x6657e8c  call qword ptr [0xF99FFA0]
0x6657ec1  call qword ptr [0xF99FFA0]
0x6657f03  call 0x1EF6F90
0x6657f1e  call qword ptr [0xF99FFA0]
0x6657f57  call qword ptr [0xF99FFA0]
0x6657f7b  call 0xEEC6EC0
0x6657f94  call 0x5ABA6D0
0x6657faf  call qword ptr [0xF99FFA0]
0x6657fd1  call qword ptr [0xF99FFA0]
0x6657fe7  call qword ptr [0xF99FFA0]
0x665800e  call qword ptr [0xF99FFA0]
0x6658024  call 0x9BC830
0x6658182  call qword ptr [0xF99FFA0]
0x6658199  call qword ptr [0xF99FFA0]
0x66581da  call 0xE935700
0x6658223  call qword ptr [0xF99FFA0]
0x6658259  call qword ptr [0xF99FFA0]
0x6658294  call 0x1EF6F90
0x66582af  call qword ptr [0xF99FFA0]
0x66582e4  call qword ptr [0xF99FFA0]
0x665830b  call 0xEEC6EC0
0x6658327  call 0x5ABA6D0
0x6658342  call qword ptr [0xF99FFA0]
0x665838d  call 0xE86B370
0x66583b6  call qword ptr [0xF99FFA0]
0x66583cd  call qword ptr [0xF99FFA0]
0x66583e4  call 0xBBD7F70
0x665847d  call 0xE86B370
0x66584a6  call qword ptr [0xF99FFA0]
0x66584bd  call qword ptr [0xF99FFA0]
0x66584ef  call 0xBBD7C70
0x66584ff  call 0x4DEDD00
0x66585f2  call 0xE86B370
0x665861b  call qword ptr [0xF99FFA0]
0x6658632  call qword ptr [0xF99FFA0]
0x6658667  call 0xBBD7C70
0x6658677  call 0x4DEDD00
0x6658738  call 0x5679DB0
0x6658745  call 0x66A08B0
0x6658807  call 0xE86B370
0x6658830  call qword ptr [0xF99FFA0]
0x6658847  call qword ptr [0xF99FFA0]
0x6658879  call 0xBBD7C70
0x6658889  call 0x4DEDD00
0x665899d  call 0x5679DB0
0x66589bb  call 0x56D55E0
0x6658a69  call 0xBCABA00
0x6658b42  call qword ptr [0xF99FFA0]
0x6658b58  call qword ptr [0xF99FFA0]
0x6658b88  call 0x66A0F60
0x6658c42  call 0xE869FF0
0x6658d38  call 0xBCABA00
0x6658d7b  call 0x56D55E0
0x6658e70  call 0x5679DB0
0x6658e7a  call 0x66A08B0
0x6658f20  call qword ptr [0xF99FFA0]
0x6658f36  call qword ptr [0xF99FFA0]
0x6658f69  call 0x66A0F60
0x6659014  call 0xE869FF0
#endif

namespace {

static inline std::uint8_t ld8(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint8_t*>(p);
}
static inline std::uint16_t ld16(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint16_t*>(p);
}
static inline std::uint32_t ld32(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint32_t*>(p);
}
static inline std::uint64_t ld64(std::uintptr_t p) {
    return *reinterpret_cast<const std::uint64_t*>(p);
}
static inline void st8(std::uintptr_t p, std::uint8_t v) {
    *reinterpret_cast<std::uint8_t*>(p) = v;
}
static inline void st16(std::uintptr_t p, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(p) = v;
}
static inline void st32(std::uintptr_t p, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(p) = v;
}
static inline void st64(std::uintptr_t p, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(p) = v;
}
static inline float ldf32(std::uintptr_t p) {
    return *reinterpret_cast<const float*>(p);
}
static inline void stf32(std::uintptr_t p, float v) {
    *reinterpret_cast<float*>(p) = v;
}
static inline void copy16(std::uintptr_t dst, std::uintptr_t src) {
    *reinterpret_cast<Xmm128*>(dst) = *reinterpret_cast<const Xmm128*>(src);
}
static inline void zero16(std::uintptr_t dst) {
    *reinterpret_cast<Xmm128*>(dst) = Xmm128{};
}
static inline void store_xmm(std::uintptr_t dst, Xmm128 v) {
    *reinterpret_cast<Xmm128*>(dst) = v;
}
static inline Xmm128 load_xmm(std::uintptr_t src) {
    return *reinterpret_cast<const Xmm128*>(src);
}

static inline Xmm128 xmm_from_u64(std::uint64_t v) {
    Xmm128 r{};
    r.u64[0] = v;
    return r;
}
static inline Xmm128 movlhps(Xmm128 a, Xmm128 b) {
    Xmm128 r{};
    r.u64[0] = a.u64[0];
    r.u64[1] = b.u64[0];
    return r;
}
static inline Xmm128 shufps_broadcast1(Xmm128 a) {
    Xmm128 r{};
    r.f[0] = a.f[1];
    r.f[1] = a.f[1];
    r.f[2] = a.f[1];
    r.f[3] = a.f[1];
    return r;
}
static inline Xmm128 broadcast_ss(float v) {
    Xmm128 r{};
    r.f[0] = v;
    r.f[1] = v;
    r.f[2] = v;
    r.f[3] = v;
    return r;
}

static inline void lock_inc32(std::uintptr_t p) {
#if defined(_MSC_VER)
    _InterlockedIncrement(reinterpret_cast<volatile long*>(p));
#else
    __atomic_add_fetch(reinterpret_cast<std::uint32_t*>(p), 1, __ATOMIC_SEQ_CST);
#endif
}
static inline bool lock_dec32_is_zero(std::uintptr_t p) {
#if defined(_MSC_VER)
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(p)) == 0;
#else
    return __atomic_sub_fetch(reinterpret_cast<std::uint32_t*>(p), 1, __ATOMIC_SEQ_CST) == 0;
#endif
}

// 0x6657df5/0x6657e0c style shared_ptr control-block release.
static inline void release_ctrl(std::uintptr_t ctrl) {
    if (ctrl == 0) return;
    if (!lock_dec32_is_zero(ctrl + 8)) return;
    std::uintptr_t vt = ld64(ctrl);
    reinterpret_cast<void (*)(void*)>(ld64(vt))(reinterpret_cast<void*>(ctrl));
    if (!lock_dec32_is_zero(ctrl + 0xC)) return;
    vt = ld64(ctrl);
    reinterpret_cast<void (*)(void*)>(ld64(vt + 8))(reinterpret_cast<void*>(ctrl));
}

// 0x66578f1 / 0x665800e / 0x6658215 style allocator: object->vtable[1](size).
static inline std::uintptr_t alloc_via_object(std::uintptr_t object_rva, std::uint64_t size) {
    std::uintptr_t obj = ld64(imageBase() + object_rva);
    std::uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<std::uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}

// 0x6657e8c / 0x6658215 style tracking hook: object->vtable[2](arg).
static inline std::uint8_t tracking(std::uint32_t arg) {
    std::uintptr_t obj = ld64(imageBase() + kC01TrackingObject);
    std::uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(ld64(vt + 0x10));
    return fn(reinterpret_cast<void*>(obj), arg);
}

static inline std::int32_t tls_stamp() {
#if defined(_MSC_VER)
    std::uintptr_t teb = __readgsqword(0x58);
#else
    std::uintptr_t teb = 0;
    __asm__ __volatile__("movq %%gs:0x58,%0" : "=r"(teb));
#endif
    std::uintptr_t slot = ld64(teb + static_cast<std::uintptr_t>(ld32(imageBase() + kC01TlsIndexRva)) * 8);
    return static_cast<std::int32_t>(ld32(slot + 4));
}

static inline void trap_now() {
#if defined(_MSC_VER)
    __debugbreak();
#else
    __builtin_trap();
#endif
}

static Boundary<void, void*> b_9bc830("sub_9bc830");
static Boundary<void, void*, void*, void*> b_1ef6f90("sub_1ef6f90");
static Boundary<void, void*, void*, void*> b_5aba6d0("sub_5aba6d0");

// 0x66579e0..0x6657aae / 0x6657b40..0x6657c0d / 0x6657c80..0x6657d4f
static inline void copy_drawitem(std::uintptr_t dst, std::uintptr_t src) {
    copy16(dst, src);
    copy16(dst + 0x10, src + 0x10);
    copy16(dst + 0x20, src + 0x20);
    zero16(dst + 0x30);
    std::uintptr_t ctrl = ld64(src + 0x38);
    if (ctrl != 0) lock_inc32(ctrl + 8);
    st64(dst + 0x30, ld64(src + 0x30));
    st64(dst + 0x38, ctrl);
    stf32(dst + 0x40, ldf32(src + 0x40));
    stf32(dst + 0x44, ldf32(src + 0x44));
    stf32(dst + 0x48, ldf32(src + 0x48));
    stf32(dst + 0x4C, ldf32(src + 0x4C));
    stf32(dst + 0x50, ldf32(src + 0x50));
    copy16(dst + 0x54, src + 0x54);
    stf32(dst + 0x64, ldf32(src + 0x64));
    stf32(dst + 0x68, ldf32(src + 0x68));
    stf32(dst + 0x6C, ldf32(src + 0x6C));
    helpers::sub_eec6ec0(reinterpret_cast<void*>(dst + 0x70),
                         reinterpret_cast<const void*>(src + 0x70), kC01DrawItemPayload);
    stf32(dst + 0x120, ldf32(src + 0x120));
    stf32(dst + 0x124, ldf32(src + 0x124));
    st64(dst + 0x128, ld64(src + 0x128));
}

// 0x6657ece / 0x6658266: push a 2-byte tag into the vector at rsi+0x8A0.
static inline void insert_tag(std::uintptr_t vec, std::uint16_t value, std::uintptr_t value_ptr) {
    std::uintptr_t end = ld64(vec + 8);
    if (end != ld64(vec + 0x10)) {
        st16(end, value);
        st64(vec + 8, end + 2);
    } else {
        b_1ef6f90(reinterpret_cast<void*>(vec), reinterpret_cast<void*>(end),
                  reinterpret_cast<void*>(value_ptr));
    }
}

// 0x6657f64 / 0x66582f1: push a 0xC8 record into the vector at rsi+8.
static inline void insert_record(std::uintptr_t owner, std::uintptr_t value_ptr) {
    std::uintptr_t begin = ld64(owner + 8);
    if (begin != ld64(owner + 0x10)) {
        helpers::sub_eec6ec0(reinterpret_cast<void*>(begin),
                             reinterpret_cast<const void*>(value_ptr), kC01RecordStride);
        st64(owner + 8, begin + kC01RecordStride);
    } else {
        b_5aba6d0(reinterpret_cast<void*>(owner), reinterpret_cast<void*>(begin),
                  reinterpret_cast<void*>(value_ptr));
    }
}

} // namespace

std::uintptr_t sub_66560f0_chunk_c01(ChunkState_66560f0_c01& s) {
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = s.rdi;
    std::uintptr_t rbp = s.rbp;
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15;
    Xmm128 xmm0 = s.xmm[0];
    Xmm128 xmm1 = s.xmm[1];
    Xmm128 xmm2 = s.xmm[2];
    Xmm128 xmm3 = s.xmm[3];
    Xmm128 xmm4 = s.xmm[4];
    Xmm128 xmm5 = s.xmm[5];
    Xmm128 xmm6 = s.xmm[6];
    Xmm128 xmm7 = s.xmm[7];
    Xmm128 xmm8 = s.xmm[8];
    Xmm128 xmm9 = s.xmm[9];
    Xmm128 xmm10 = s.xmm[10];
    Xmm128 xmm11 = s.xmm[11];
    Xmm128 xmm12 = s.xmm[12];
    std::uint32_t word_const = 0;
    const std::uintptr_t base = imageBase();

    auto ret = [&](std::uintptr_t pc) -> std::uintptr_t {
        s.rax = rax;
        s.rbx = rbx;
        s.rcx = rcx;
        s.rdx = rdx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.rbp = rbp;
        s.r8 = r8;
        s.r9 = r9;
        s.r10 = r10;
        s.r11 = r11;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.xmm[0] = xmm0;
        s.xmm[1] = xmm1;
        s.xmm[2] = xmm2;
        s.xmm[3] = xmm3;
        s.xmm[4] = xmm4;
        s.xmm[5] = xmm5;
        s.xmm[6] = xmm6;
        s.xmm[7] = xmm7;
        s.xmm[8] = xmm8;
        s.xmm[9] = xmm9;
        s.xmm[10] = xmm10;
        s.xmm[11] = xmm11;
        s.xmm[12] = xmm12;
        return pc;
    };

    switch (s.pc) {
    case kC01Entry78E0: goto L_66578e0;
    case kC01Entry790A: goto L_665790a;
    case kC01Entry790C: goto L_665790c;
    case kC01Entry7E7C: goto L_6657e7c;
    case kC01Entry7FF9: goto L_6657ff9;
    case kC01Entry802A: goto L_665802a;
    case kC01Entry802C: goto L_665802c;
    case kC01Entry8215: goto L_6658215;
    case kC01Entry8355: goto L_6658355;
    case kC01Entry836A: goto L_665836a;
    case kC01Entry8445: goto L_6658445;
    case kC01Entry845A: goto L_665845a;
    case kC01Entry852A: goto L_665852a;
    case kC01Entry854F: goto L_665854f;
    case kC01Entry85B4: goto L_66585b4;
    case kC01Entry85C9: goto L_66585c9;
    case kC01Entry86B9: goto L_66586b9;
    case kC01Entry87CF: goto L_66587cf;
    case kC01Entry87E4: goto L_66587e4;
    case kC01Entry88CB: goto L_66588cb;
    case kC01Entry88F0: goto L_66588f0;
    case kC01Entry8915: goto L_6658915;
    case kC01Entry8AA1: goto L_6658aa1;
    case kC01Entry8D63: goto L_6658d63;
    case kC01Entry8DC0: goto L_6658dc0;
    default: trap_now(); return ret(s.pc);
    }

    // 0x66578e0..0x665790b -- draw-item buffer allocation (vector growth).
L_66578e0:
    rax = alloc_via_object(kC01AllocatorObject, r13);
    rbx = rax;
    if (rax == 0) {
        b_9bc830(reinterpret_cast<void*>(ld64(rbp + 0x40)));
    }
    // 0x665790a -- allocation failure path.
L_665790a:
    rbx = 0;

    // 0x665790c..0x66579d8 -- construct the new element at rbx+[rbp+0x540].
L_665790c:
    rax = ld64(rbp + 0x540);
    r13 = rbx + rax;
    copy16(rbx + rax, rbp + 0x348);
    copy16(rbx + rax + 0x10, rbp + 0x358);
    copy16(rbx + rax + 0x20, rbp + 0x368);
    zero16(rbx + rax + 0x30);
    if (r14 != 0) {
        lock_inc32(r14 + 8);
        rdi = ld64(rbp + 0x378);
        rax = ld64(rbp + 0x380);
    } else {
        rax = 0;
    }
    st64(r13 + 0x30, rdi);
    st64(r13 + 0x38, rax);
    xmm6 = movlhps(xmm6, xmm9);
    store_xmm(r13 + 0x40, xmm6);
    xmm7 = shufps_broadcast1(xmm7);
    stf32(r13 + 0x50, xmm7.f[0]);
    copy16(r13 + 0x54, rbp + 0x39C);
    st64(r13 + 0x64, xmm8.u64[0]);
    stf32(r13 + 0x6C, xmm10.f[0]);
    helpers::sub_eec6ec0(reinterpret_cast<void*>(r13 + 0x70),
                         reinterpret_cast<const void*>(rbp + 0x3B8), kC01DrawItemPayload);
    st64(r13 + 0x120, xmm11.u64[0]);
    st64(r13 + 0x128, r12);
    r14 = ld64(rsi + kC01DrawBegin);
    rdi = ld64(rsi + kC01DrawEnd);
    if (r15 == rdi) goto L_6657c6b;
    if (r14 == r15) goto L_6657b0b;
    rdi = 0;
    xmm6 = Xmm128{};

    // 0x66579e0..0x6657ac7 -- copy the old prefix before the insertion point.
L_6657ac9:
    copy_drawitem(rbx + rdi, r14 + rdi);
    rdi += kC01DrawItemStride;
    if (r14 + rdi == r15) goto L_6657b04;
    goto L_6657ac9;

    // 0x6657b04..0x6657b2c -- copy the old suffix after the insertion point.
L_6657b04:
    rdi = ld64(rsi + kC01DrawEnd);
L_6657b0b:
    if (r15 == rdi) goto L_6657da4;
    r14 = rbx + ld64(rbp + 0x540) + kC01DrawItemStride;
    r12 = 0;
    xmm6 = Xmm128{};
L_6657c2c:
    copy_drawitem(r14 + r12, r15 + r12);
    r12 += kC01DrawItemStride;
    if (r15 + r12 == rdi) goto L_6657da4;
    goto L_6657c2c;

    // 0x6657b40..0x6657c66 -- pure append of the old elements.
L_6657c6b:
    if (r14 == r15) goto L_6657dab;
    rdi = 0;
    xmm6 = Xmm128{};
L_6657d69:
    copy_drawitem(rbx + rdi, r14 + rdi);
    rdi += kC01DrawItemStride;
    if (r14 + rdi == r15) goto L_6657da4;
    goto L_6657d69;

    // 0x6657da4..0x6657e4d -- release the old draw-item buffer.
L_6657da4:
    r14 = ld64(rsi + kC01DrawBegin);
L_6657dab:
    r13 = ld64(rbp - 0x28);
    if (r14 == 0) goto L_6657e52;
    rdi = ld64(rsi + kC01DrawEnd);
    if (r14 == rdi) goto L_6657e1b;
L_6657ddc:
    release_ctrl(ld64(r14 + 0x38));
    r14 += kC01DrawItemStride;
    if (r14 != rdi) goto L_6657ddc;
L_6657e14:
    r14 = ld64(rsi + kC01DrawBegin);
L_6657e1b:
    {
        std::uintptr_t size = ld64(rsi + kC01DrawCap) - r14;
        if (size >= 0x1000) {
            std::uintptr_t header = ld64(r14 - 8);
            std::uintptr_t block = (r14 - 8) - header;
            if (block >= 0x20) return ret(kC01ContD43A);
            size += 0x27;
            r14 = header;
        }
        sub_e935700(reinterpret_cast<void*>(r14));
    }

    // 0x6657e52..0x6657fed -- commit the vector and emit the tracking records.
L_6657e52:
    st64(rsi + kC01DrawBegin, rbx);
    rax = r13 * kC01DrawItemStride + rbx;
    st64(rsi + kC01DrawEnd, rax);
    rax = ld64(rbp + 0x40) + rbx;
    st64(rsi + kC01DrawCap, rax);
    rbx = ld8(rbp + 0x48);
L_6657e7c:
    tracking(static_cast<std::uint32_t>(rbx));
    rax = static_cast<std::uint32_t>(ld32(rsi + kC01DrawEnd) - ld32(rsi + kC01DrawBegin));
    rax >>= 4;
    rax = static_cast<std::uint32_t>(rax) * 0xFFFFCA1Bu;
    rax = static_cast<std::uint32_t>(rax) - 1u;
    st16(rbp + 0xA8, static_cast<std::uint16_t>(rax));
    rcx = ld64(base + kC01TrackingObject);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    }
    st8(rbp + 0x540, static_cast<std::uint8_t>(rax));
    rdx = ld64(rsi + kC01TagEnd);
    if (rdx != ld64(rsi + kC01TagCap)) {
        st16(rdx, ld16(rbp + 0x1C8));
        st64(rsi + kC01TagEnd, rdx + 2);
    } else {
        b_1ef6f90(reinterpret_cast<void*>(rsi + kC01TagBegin), reinterpret_cast<void*>(rdx),
                  reinterpret_cast<void*>(rbp + 0x340));
    }
L_6657f09:
    tracking(ld8(rbp + 0x540));
    st64(rbp + 0x50, 0x1000000001ull);
    rax = static_cast<std::uint32_t>(ld32(rsi + kC01TagEnd) - ld32(rsi + kC01TagBegin));
    rax >>= 1;
    rax = static_cast<std::uint32_t>(rax) - 1u;
    st16(rbp + 0x60, static_cast<std::uint16_t>(rax));
    rcx = ld64(base + kC01TrackingObject);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    }
    st8(rbp + 0x540, static_cast<std::uint8_t>(rax));
    rax = ld64(rsi + kC01RecBegin);
    if (rax != ld64(rsi + kC01RecEnd)) {
        helpers::sub_eec6ec0(reinterpret_cast<void*>(rax),
                             reinterpret_cast<const void*>(rbp + 0x50), kC01RecordStride);
        st64(rsi + kC01RecEnd, rax + kC01RecordStride);
    } else {
        b_5aba6d0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax),
                  reinterpret_cast<void*>(rbp + 0x50));
    }
L_6657f9a:
    tracking(ld8(rbp + 0x540));
    release_ctrl(ld64(rbp + 0x380));
L_6657fed:
    rsi = ld64(rbp + 0x218);
    return ret(kC01ContD124);

    // 0x6657ff9..0x6658350 -- shared-ref vector growth at rsi+0xA8.
L_6657ff9:
    rax = alloc_via_object(kC01AllocatorObject, ld64(rbp + 0x540));
    rbx = rax;
    if (rax == 0) {
        b_9bc830(reinterpret_cast<void*>(ld64(rbp + 0x540)));
    }
L_665802a:
    rbx = 0;
L_665802c:
    rax = rbx + rdi;
    zero16(rbx + rdi);
    if (r12 != 0) {
        lock_inc32(r12 + 8);
        r14 = ld64(rbp + 0x1E8);
        rcx = ld64(rbp + 0x1F0);
    } else {
        rcx = 0;
    }
    st64(rax, r14);
    st64(rax + 8, rcx);
    r14 = ld64(rsi + kC01RefBegin);
    rax = ld64(rsi + kC01RefEnd);
    if (r15 == rax) goto L_66580fd;
    if (r14 == r15) goto L_66580b4;
    rax = rbx;
L_665809b:
    zero16(rax);
    rcx = ld64(r14 + 8);
    if (rcx != 0) lock_inc32(rcx + 8);
    st64(rax, ld64(r14));
    st64(rax + 8, rcx);
    rax += 0x10;
    r14 += 0x10;
    if (r14 == r15) goto L_66580ad;
    goto L_665809b;
L_66580ad:
    rax = ld64(rsi + kC01RefEnd);
L_66580b4:
    if (r15 == rax) goto L_665813d;
    rcx = rbx + rdi + 0x10;
L_66580eb:
    zero16(rcx);
    rdx = ld64(r15 + 8);
    if (rdx != 0) lock_inc32(rdx + 8);
    st64(rcx, ld64(r15));
    st64(rcx + 8, rdx);
    r15 += 0x10;
    rcx += 0x10;
    if (r15 == rax) goto L_665813d;
    goto L_66580eb;
L_66580fd:
    if (r14 == r15) goto L_6658144;
    rax = rbx;
L_665812b:
    zero16(rax);
    rcx = ld64(r14 + 8);
    if (rcx != 0) lock_inc32(rcx + 8);
    st64(rax, ld64(r14));
    st64(rax + 8, rcx);
    rax += 0x10;
    r14 += 0x10;
    if (r14 == r15) goto L_665813d;
    goto L_665812b;
L_665813d:
    r14 = ld64(rsi + kC01RefBegin);
L_6658144:
    if (r14 == 0) goto L_66581df;
    rdi = ld64(rsi + kC01RefEnd);
    if (r14 == rdi) goto L_66581a8;
L_6658169:
    release_ctrl(ld64(r14 + 8));
    r14 += 0x10;
    if (r14 != rdi) goto L_6658169;
L_66581a1:
    r14 = ld64(rsi + kC01RefBegin);
L_66581a8:
    {
        std::uintptr_t size = ld64(rsi + kC01RefCap) - r14;
        if (size >= 0x1000) {
            std::uintptr_t header = ld64(r14 - 8);
            std::uintptr_t block = (r14 - 8) - header;
            if (block >= 0x20) return ret(kC01ContD43A);
            size += 0x27;
            r14 = header;
        }
        sub_e935700(reinterpret_cast<void*>(r14));
    }
L_66581df:
    st64(rsi + kC01RefBegin, rbx);
    r13 <<= 4;
    r13 += rbx;
    st64(rsi + kC01RefEnd, r13);
    rax = ld64(rbp + 0x540) + rbx;
    st64(rsi + kC01RefCap, rax);
    rdi = 0x200000;
    rbx = ld16(rbp + 0x40);
    rdx = ld8(rbp + 0x1C8);
L_6658215:
    tracking(static_cast<std::uint32_t>(rdx));
    st64(rbp + 0x348, rdi);
    rax = static_cast<std::uint32_t>(ld32(rsi + kC01RefEnd) - ld32(rsi + kC01RefBegin));
    rax >>= 4;
    rax = static_cast<std::uint32_t>(rax) - 1u;
    st16(rbp + 0x3FA, static_cast<std::uint16_t>(rax));
    rcx = ld64(base + kC01TrackingObject);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    }
    st8(rbp + 0x540, static_cast<std::uint8_t>(rax));
    insert_tag(rsi + kC01TagBegin, static_cast<std::uint16_t>(rbx), rbp + 0x1E0);
    tracking(ld8(rbp + 0x540));
    st8(rbp + 0x340, static_cast<std::uint8_t>(ld8(rbp + 0x340) | 1));
    rax = static_cast<std::uint32_t>(ld32(rsi + kC01TagEnd) - ld32(rsi + kC01TagBegin));
    rax >>= 1;
    rax = static_cast<std::uint32_t>(rax) - 1u;
    st16(rbp + 0x350, static_cast<std::uint16_t>(rax));
    rcx = ld64(base + kC01TrackingObject);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = 0x4A;
    {
        auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<std::uint32_t>(rdx));
    }
    st8(rbp + 0x540, static_cast<std::uint8_t>(rax));
    insert_record(rsi, rbp + 0x340);
    tracking(ld8(rbp + 0x540));
    rsi = ld64(rbp + 0x1F0);
    return ret(kC01ContD124);

    // 0x6658355..0x6658440 -- cubemap/legacy-cubemap description lookup.
L_6658355:
    rax = ld64(rax);
    st64(rbp + 0x340, rax);
    st64(rbp + 0x348, 0);
L_665836a:
    rax = ld64(rbp + 0x340);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x50, rax);
    rbx = rbp + 0x58;
    r8 = ld64(r14);
    rdx = ld64(rax + 0x170);
    rcx = rbx;
    helpers::sub_e86b370(reinterpret_cast<helpers::sub_e86b370_rcx*>(rcx),
                         reinterpret_cast<helpers::sub_e86b370_rdx*>(rdx),
                         reinterpret_cast<helpers::sub_e86b370_r8*>(r8));
    st64(rbp + 0xD0, r14);
    release_ctrl(ld64(rbp + 0x348));
L_66583d3:
    r9 = ld64(rdi);
    rcx = rbp + 0x4E0;
    r8 = rbp + 0x50;
    rdx = rsi;
    helpers::sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<helpers::sub_bbd7f70_r8*>(r8),
                         reinterpret_cast<helpers::sub_bbd7f70_r9*>(r9));
    if (ld8(rbp + 0x538) == 0) return ret(kC01ContD076);
    rax = ld64(rbp + 0x98);
    r8 = ld16(rbp + 0xA2);
    rcx = r8 << 4;
    rdx = rcx * 3;
    rcx = rax;
    if (r8 == 0) goto L_6658cd8;
    r8 = ld64(base + kC01StarMaterial);
    r9 = rdx;
L_6658429:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6658cd8;
    rcx += 0x30;
    r9 -= 0x30;
    if (r9 != 0) goto L_6658429;
    goto L_6658d3e;

    // 0x6658445..0x665854e -- sky / stars material transforms and guards.
L_6658445:
    rax = ld64(rax);
    st64(rbp + 0x340, rax);
    st64(rbp + 0x348, 0);
L_665845a:
    rax = ld64(rbp + 0x340);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x50, rax);
    rbx = rbp + 0x58;
    r8 = ld64(r14);
    rdx = ld64(rax + 0x170);
    rcx = rbx;
    helpers::sub_e86b370(reinterpret_cast<helpers::sub_e86b370_rcx*>(rcx),
                         reinterpret_cast<helpers::sub_e86b370_rdx*>(rdx),
                         reinterpret_cast<helpers::sub_e86b370_r8*>(r8));
    st64(rbp + 0xD0, r14);
    release_ctrl(ld64(rbp + 0x348));
L_66584c3:
    r14 = ld64(rdi);
    rax = ld64(r14 + 0x60) - ld64(r14 + 0x58);
    rax >>= 2;
    rax = static_cast<std::uint32_t>(rax) * 0xAAAAAAABu;
    if (static_cast<std::uint32_t>(rax) == 0) goto L_6658505;
    rdx = 0x250 + ld64(rbp + 0x50);
    rcx = rbp + 0x340;
    r8 = 0;
    helpers::sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         static_cast<std::uint8_t>(r8));
    rdx = rbp + 0x340;
    rcx = r14;
    helpers::sub_4dedd00(reinterpret_cast<helpers::RenderContext*>(r14),
                         reinterpret_cast<helpers::SourceData*>(rbp + 0x340));
L_6658505:
    if (static_cast<std::int32_t>(ld32(base + kC01GuardFog)) > tls_stamp())
        return ret(kC01ColdD828);
L_665852a:
    if (static_cast<std::int32_t>(ld32(base + kC01GuardSky1)) > tls_stamp())
        return ret(kC01ColdD89A);
L_665854f:
    xmm0 = load_xmm(rdi + 0x18);
    store_xmm(rbp + 0x340, xmm0);
    st64(rbp + 0x1E0, 1);
    st64(rbp + 0x1E8, r15);
    rax = ld64(rbp + 0x88);
    rdx = ld16(rbp + 0x92);
    rcx = rdx << 4;
    r8 = rax;
    if (rdx == 0) goto L_66590ad;
    r9 = ld64(base + kC01HashFog);
    r8 = 0;
L_6658594:
    r10 = ld64(rax + r8);
    if (ld64(r10 + 0x28) == r9) goto L_66590aa;
    r8 += 0x10;
    if (rcx != r8) goto L_6658594;
    rdx = 1;
    return ret(kC01Cont90F6);

    // 0x66585b4..0x6658a9a -- stars description and sky2/skytex/uv0 fragments.
L_66585b4:
    rax = ld64(rax);
    st64(rbp + 0x340, rax);
    st64(rbp + 0x348, 0);
L_66585c9:
    rax = ld64(rbp + 0x340);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x1E0, rax);
    r14 = rbp + 0x1E8;
    r8 = ld64(r15);
    rdx = ld64(rax + 0x170);
    rcx = r14;
    helpers::sub_e86b370(reinterpret_cast<helpers::sub_e86b370_rcx*>(rcx),
                         reinterpret_cast<helpers::sub_e86b370_rdx*>(rdx),
                         reinterpret_cast<helpers::sub_e86b370_r8*>(r8));
    st64(rbp + 0x260, r15);
    release_ctrl(ld64(rbp + 0x348));
L_6658638:
    r15 = ld64(rdi);
    rax = ld64(r15 + 0x60) - ld64(r15 + 0x58);
    rax >>= 2;
    rax = static_cast<std::uint32_t>(rax) * 0xAAAAAAABu;
    if (static_cast<std::uint32_t>(rax) == 0) goto L_6658680;
    rdx = 0x250 + ld64(rbp + 0x1E0);
    rcx = rbp + 0x340;
    r8 = 0;
    helpers::sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         static_cast<std::uint8_t>(r8));
    rdx = rbp + 0x340;
    rcx = r15;
    helpers::sub_4dedd00(reinterpret_cast<helpers::RenderContext*>(r15),
                         reinterpret_cast<helpers::SourceData*>(rbp + 0x340));
    r15 = ld64(rdi);
L_6658680:
    r13 = 0;
    if (ld8(r15 + 0x1D4) != 0) r13 = ld32(r15 + 0x1D0);
    if (static_cast<std::int32_t>(ld32(base + kC01GuardStars)) > tls_stamp())
        return ret(kC01ColdD90C);
L_66586b9:
    xmm0 = load_xmm(rdi + 8);
    store_xmm(rbp + 0x340, xmm0);
    st64(rbp + 0x50, 1);
    st64(rbp + 0x58, r12);
    rax = ld64(rbp + 0x218);
    r8 = ld16(rbp + 0x222);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) goto L_665870f;
    r8 = ld64(base + kC01HashStars);
    r9 = rdx;
    rcx = rax;
L_66586fa:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_665870f;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) goto L_66586fa;
    goto L_665873e;
L_665870f:
    rdx += rax;
    if (rcx >= rdx) goto L_665873e;
    rcx = (static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax)) >> 4;
    st16(rbp + 0x4E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + 0x4E2, 1);
    passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(r14),
                        reinterpret_cast<const std::uint16_t*>(rbp + 0x4E0),
                        reinterpret_cast<const Vec4Span*>(rbp + 0x50));
L_665873e:
    helpers::sub_66a08b0(reinterpret_cast<void*>(rbp + 0x1E0));
L_665874b:
    xmm6 = xmm_from_u64(ld64(rdi + 0x48));
    copy16(rbp + 0x4E0, rdi + 0x18);
    copy16(rbp + 0x4F0, rdi + 0x28);
    copy16(rbp + 0x500, rdi + 0x38);
    st64(rbp + 0x510, xmm6.u64[0]);
    xmm7 = xmm_from_u64(ld64(rdi + 0x50));
    st64(rbp + 0x518, xmm7.u64[0]);
    st8(rbp + 0x520, 0);
    r15 = ld16(rdi + 0x58);
    rax = ld64(rdi);
    zero16(rbp + 0x330);
    rcx = ld64(rax + 0x1B0);
    if (rcx != 0) rcx = ld16(rcx + 0x10);
    rcx = ld64(rax + 0x1B8);
    if (rcx == 0) goto L_6658b10;
    lock_inc32(rcx + 8);
    rcx = ld64(rax + 0x1B8);
    goto L_6658b12;

    // 0x66587cf..0x6658a6e -- sky description and texture/uv0 fragments.
L_66587cf:
    rax = ld64(rax);
    st64(rbp + 0x340, rax);
    st64(rbp + 0x348, 0);
L_66587e4:
    rax = ld64(rbp + 0x340);
    rax = ld64(rax + 0x18);
    rax = ld64(rax);
    st64(rbp + 0x50, rax);
    rcx = rbp + 0x58;
    r8 = ld64(r15);
    rdx = ld64(rax + 0x170);
    r13 = rcx;
    helpers::sub_e86b370(reinterpret_cast<helpers::sub_e86b370_rcx*>(rcx),
                         reinterpret_cast<helpers::sub_e86b370_rdx*>(rdx),
                         reinterpret_cast<helpers::sub_e86b370_r8*>(r8));
    st64(rbp + 0xD0, r15);
    release_ctrl(ld64(rbp + 0x348));
L_665884d:
    r15 = ld64(rdi);
    rax = ld64(r15 + 0x60) - ld64(r15 + 0x58);
    rax >>= 2;
    rax = static_cast<std::uint32_t>(rax) * 0xAAAAAAABu;
    if (static_cast<std::uint32_t>(rax) == 0) goto L_6658892;
    rdx = 0x250 + ld64(rbp + 0x50);
    rcx = rbp + 0x340;
    r8 = 0;
    helpers::sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                         static_cast<std::uint8_t>(r8));
    rdx = rbp + 0x340;
    rcx = r15;
    helpers::sub_4dedd00(reinterpret_cast<helpers::RenderContext*>(r15),
                         reinterpret_cast<helpers::SourceData*>(rbp + 0x340));
    r15 = ld64(rdi);
L_6658892:
    r14 = 0;
    if (ld8(r15 + 0x1D4) != 0) r14 = ld32(r15 + 0x1D0);
    if (static_cast<std::int32_t>(ld32(base + kC01GuardSky2)) > tls_stamp())
        return ret(kC01ColdD97E);
L_66588cb:
    if (static_cast<std::int32_t>(ld32(base + kC01GuardSkyTex)) > tls_stamp())
        return ret(kC01ColdD9F0);
L_66588f0:
    if (static_cast<std::int32_t>(ld32(base + kC01GuardUv0)) > tls_stamp())
        return ret(kC01ColdDA62);
L_6658915:
    xmm0 = load_xmm(rdi + 0x1C);
    store_xmm(rbp + 0x340, xmm0);
    st64(rbp + 0x1E0, 1);
    st64(rbp + 0x1E8, r12);
    rax = ld64(rbp + 0x88);
    r8 = ld16(rbp + 0x92);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) goto L_6658971;
    r8 = ld64(base + kC01HashSky2);
    r9 = rdx;
    rcx = rax;
L_665895c:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6658971;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) goto L_665895c;
    goto L_66589a3;
L_6658971:
    rdx += rax;
    if (rcx >= rdx) goto L_66589a3;
    rcx = (static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax)) >> 4;
    st16(rbp + 0x4E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + 0x4E2, 1);
    passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(r13),
                        reinterpret_cast<const std::uint16_t*>(rbp + 0x4E0),
                        reinterpret_cast<const Vec4Span*>(rbp + 0x1E0));
L_66589a3:
    r9 = rdi + 0x6C;
    r8 = base + kC01HashUv0;
    r15 = rbp + 0x340;
    rcx = r13;
    rdx = r15;
    helpers::sub_56d55e0(reinterpret_cast<helpers::ItemInHandContext*>(r13),
                         reinterpret_cast<helpers::ItemInHandResult*>(rbp + 0x340),
                         reinterpret_cast<helpers::ItemInHandSearchKey*>(base + kC01HashUv0),
                         reinterpret_cast<helpers::ItemInHandInputData*>(rdi + 0x6C));
L_66589c1:
    word_const = ld16(base + kC01WordConstant);
    rcx = ld64(rbp + 0x98);
    r9 = ld16(rbp + 0xA2);
    rdx = static_cast<std::uint32_t>(static_cast<std::uint32_t>(r9) << 4);
    r8 = rdx * 3;
    rdx = rcx;
    if (r9 == 0) goto L_6658a0b;
    r9 = ld64(base + kC01HashSkyTex);
    r10 = r8;
    rdx = rcx;
L_66589f6:
    r11 = ld64(rdx);
    if (ld64(r11 + 0x28) == r9) goto L_6658a0b;
    rdx += 0x30;
    r10 -= 0x30;
    if (r10 != 0) goto L_66589f6;
    goto L_6658a6f;
L_6658a0b:
    r8 += rcx;
    if (rdx >= r8) goto L_6658a6f;
    r8 = rdi + 8;
    rdx = (static_cast<std::uint32_t>(rdx) - static_cast<std::uint32_t>(rcx)) >> 4;
    rcx = static_cast<std::uint32_t>(rdx * 0xFFFFAAABu);
    st16(rbp + 0x1E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + 0x1E2, 1);
    st16(rbp + 0x340, static_cast<std::uint16_t>(word_const));
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 0);
    st8(rbp + 0x34C, 1);
    helpers::sub_bcaba00(reinterpret_cast<void*>(rbp + 0x50),
                         reinterpret_cast<helpers::ItemIndex*>(rbp + 0x1E0),
                         reinterpret_cast<void*>(rdi + 8),
                         reinterpret_cast<void*>(rbp + 0x340));
L_6658a6f:
    if (ld32(rbp + 0x540) != 1) goto L_6658e76;
    if (static_cast<std::int32_t>(ld32(base + kC01GuardMinLum)) > tls_stamp())
        return ret(kC01ColdDB93);
    goto L_6658aa1;

    // 0x6658aa1..0x6658b0b -- minimum-luminance uniform fragment.
L_6658aa1:
    xmm0 = broadcast_ss(ldf32(rdi + 0xAC));
    store_xmm(rbp + 0x340, xmm0);
    st64(rbp + 0x1E0, 1);
    st64(rbp + 0x1E8, r15);
    rax = ld64(rbp + 0x88);
    r8 = ld16(rbp + 0x92);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) goto L_6658e44;
    r8 = ld64(base + kC01HashMinLum);
    r9 = rdx;
    rcx = rax;
L_6658af4:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6658e44;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) goto L_6658af4;
    goto L_6658e76;

    // 0x6658b10..0x6658c47 -- sky draw record, second half.
L_6658b10:
    rcx = 0;
L_6658b12:
    rax = ld64(rax + 0x1B0);
    st64(rbp + 0x330, rax);
    rdi = ld64(rbp + 0x338);
    st64(rbp + 0x338, rcx);
    release_ctrl(rdi);
L_6658b5e:
    r8 = ld64(rbx + 0x3B8);
    rdx = ld64(rsi);
    helpers::sub_66a0f60(reinterpret_cast<void*>(rbp + 0x50), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbp + 0x330),
                         static_cast<std::uint32_t>(r13), 0, 0);
    st32(rbp + 0x344, 6);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    zero16(rbp + 0x35C);
    zero16(rbp + 0x368);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    st64(rbp + 0x39C, xmm6.u64[0]);
    stf32(rbp + 0x3A4, xmm7.f[0]);
    st64(rbp + 0x3A8, ld64(rbp + 0x1E0));
    d3d12::sub_e869ff0(reinterpret_cast<d3d12::MoveStruct*>(rbp + 0x3B0),
                       reinterpret_cast<const d3d12::MoveStruct*>(r14));
    st64(rbp + 0x428, ld64(rbp + 0x260));
    st64(rbp + 0x260, 0);
    st8(rbp + 0x470, 0xFF);
    {
        std::uint8_t al = ld8(rbp + 0x520);
        if (al <= 1) {
            if (al != 0) return ret(kC01Cont93DC);
            copy16(rbp + 0x430, rbp + 0x4E0);
            copy16(rbp + 0x440, rbp + 0x4F0);
            copy16(rbp + 0x450, rbp + 0x500);
            copy16(rbp + 0x460, rbp + 0x510);
            return ret(kC01Cont940D);
        }
        if (al == 2) {
            st64(rbp + 0x430, ld64(rbp + 0x4E0));
            return ret(kC01Cont940D);
        }
        return ret(kC01Cont9413);
    }

    // 0x6658cd8..0x6658d3d -- cubemap rotation tag.
L_6658cd8:
    rdx += rax;
    if (rcx >= rdx) goto L_6658d3e;
    r8 = rdi + 8;
    rcx = (static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax)) >> 4;
    rax = static_cast<std::uint32_t>(rcx * 0xFFFFAAABu);
    st16(rbp + 0x1E0, static_cast<std::uint16_t>(rax));
    st8(rbp + 0x1E2, 1);
    st16(rbp + 0x340, 5);
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 0);
    st8(rbp + 0x34C, 1);
    helpers::sub_bcaba00(reinterpret_cast<void*>(rbp + 0x50),
                         reinterpret_cast<helpers::ItemIndex*>(rbp + 0x1E0),
                         reinterpret_cast<void*>(rdi + 8),
                         reinterpret_cast<void*>(rbp + 0x340));
L_6658d3e:
    if (static_cast<std::int32_t>(ld32(base + kC01GuardCubeRot)) > tls_stamp())
        return ret(kC01ColdDB21);
L_6658d63:
    r9 = ld64(rdi + 0x20);
    r8 = base + kC01HashCubeRot;
    r14 = rbp + 0x340;
    rcx = rbx;
    rdx = r14;
    helpers::sub_56d55e0(reinterpret_cast<helpers::ItemInHandContext*>(rbx),
                         reinterpret_cast<helpers::ItemInHandResult*>(rbp + 0x340),
                         reinterpret_cast<helpers::ItemInHandSearchKey*>(base + kC01HashCubeRot),
                         reinterpret_cast<helpers::ItemInHandInputData*>(ld64(rdi + 0x20)));
    {
        std::uint8_t cl = (r15 == 1) ? 1u : 0u;
        std::uint8_t dl = static_cast<std::uint8_t>(~ld8(rdi + 0x3E)) & cl;
        if (dl != 1) return ret(kC01Cont99AC);
    }
    if (static_cast<std::int32_t>(ld32(base + kC01GuardCloud)) > tls_stamp())
        return ret(kC01ColdDDD8);
L_6658dc0:
    {
        std::int32_t iv = static_cast<std::int16_t>(ld16(rdi + 0x2C));
        xmm0 = Xmm128{};
        xmm0.f[0] = static_cast<float>(iv);
        xmm1 = Xmm128{};
        xmm1.f[0] = ldf32(rdi + 0x28);
    }
    stf32(rbp + 0x340, xmm1.f[0]);
    stf32(rbp + 0x344, xmm0.f[0]);
    st64(rbp + 0x348, 0);
    st64(rbp + 0x1E0, 1);
    st64(rbp + 0x1E8, r14);
    rax = ld64(rbp + 0x88);
    r8 = ld16(rbp + 0x92);
    rdx = r8 << 4;
    rcx = rax;
    if (r8 == 0) goto L_6658e44;
    r8 = ld64(base + kC01HashCloud);
    r9 = rdx;
    rcx = rax;
L_6658e28:
    r10 = ld64(rcx);
    if (ld64(r10 + 0x28) == r8) goto L_6658e44;
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) goto L_6658e28;
    return ret(kC01Cont99A8);

    // 0x6658e44..0x6658e75 -- shared uniform-index commit.
L_6658e44:
    rdx += rax;
    if (rcx >= rdx) goto L_6658e76;
    rcx = (static_cast<std::uint32_t>(rcx) - static_cast<std::uint32_t>(rax)) >> 4;
    st16(rbp + 0x4E0, static_cast<std::uint16_t>(rcx));
    st8(rbp + 0x4E2, 1);
    passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(r13),
                        reinterpret_cast<const std::uint16_t*>(rbp + 0x4E0),
                        reinterpret_cast<const Vec4Span*>(rbp + 0x1E0));
L_6658e76:
    helpers::sub_66a08b0(reinterpret_cast<void*>(rbp + 0x50));

    // 0x6658e80..0x6658f3b -- second sky record setup.
L_6658e80:
    copy16(rbp + 0x170, rdi + 0x2C);
    copy16(rbp + 0x180, rdi + 0x3C);
    copy16(rbp + 0x190, rdi + 0x4C);
    copy16(rbp + 0x1A0, rdi + 0x5C);
    st8(rbp + 0x1B0, 0);
    r15 = ld16(rdi + 0x18);
    rax = ld64(rdi);
    zero16(rbp + 0x330);
    rcx = ld64(rax + 0x1B0);
    if (rcx != 0) rcx = ld16(rcx + 0x10);
    rcx = ld64(rax + 0x1B8);
    if (rcx == 0) goto L_6658eee;
    lock_inc32(rcx + 8);
    rcx = ld64(rax + 0x1B8);
    goto L_6658ef0;
L_6658eee:
    rcx = 0;
L_6658ef0:
    rax = ld64(rax + 0x1B0);
    st64(rbp + 0x330, rax);
    rdi = ld64(rbp + 0x338);
    st64(rbp + 0x338, rcx);
    release_ctrl(rdi);
L_6658f3c:
    r8 = ld64(rbx + 0x3B8);
    rdx = ld64(rsi);
    helpers::sub_66a0f60(reinterpret_cast<void*>(rbp + 0x4E0), reinterpret_cast<void*>(rdx),
                         reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbp + 0x330),
                         static_cast<std::uint32_t>(r14), 0, 0);
    st32(rbp + 0x344, 0);
    st8(rbp + 0x348, 7);
    st32(rbp + 0x34C, 1);
    st16(rbp + 0x350, 1);
    st8(rbp + 0x352, 2);
    st32(rbp + 0x354, 0);
    st8(rbp + 0x358, 0);
    zero16(rbp + 0x35C);
    zero16(rbp + 0x368);
    st8(rbp + 0x378, 8);
    st64(rbp + 0x37C, 0);
    st32(rbp + 0x384, 0);
    st8(rbp + 0x388, 8);
    st64(rbp + 0x38C, 0);
    st64(rbp + 0x392, 0);
    st8(rbp + 0x39A, 0xFF);
    st64(rbp + 0x3A0, ld64(rbp + 0x50));
    d3d12::sub_e869ff0(reinterpret_cast<d3d12::MoveStruct*>(rbp + 0x3A8),
                       reinterpret_cast<const d3d12::MoveStruct*>(r13));
    st64(rbp + 0x420, ld64(rbp + 0xD0));
    st64(rbp + 0xD0, 0);
    st8(rbp + 0x468, 0xFF);
    {
        std::uint8_t al = ld8(rbp + 0x1B0);
        if (al <= 1) {
            if (al != 0) return ret(kC01Cont94B5);
            copy16(rbp + 0x428, rbp + 0x170);
            copy16(rbp + 0x438, rbp + 0x180);
            copy16(rbp + 0x448, rbp + 0x190);
            copy16(rbp + 0x458, rbp + 0x1A0);
            return ret(kC01Cont94E6);
        }
        if (al == 2) {
            st64(rbp + 0x428, ld64(rbp + 0x170));
            return ret(kC01Cont94E6);
        }
        return ret(kC01Cont94EC);
    }

    // 0x66590aa..0x66590b5 -- fog lookup result.
L_66590aa:
    r8 += rax;
L_66590ad:
    r9 = rax + rcx;
    if (r8 >= r9) return ret(kC01Cont90F6);
    return ret(kC01ContNextChunk);
}

LIFT_FN(sub_66560f0_c01, "Sky group visitor chunk c01", 0x66560f0,
        sub_66560f0_chunk_c01, nullptr);

} // namespace framebuilder
} // namespace native
