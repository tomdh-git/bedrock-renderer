// LIFT 0xc284720 size 0x2024 1.26.62.01 BgfxFrameBuilder slot 11

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c284720.h"


namespace native::dragon {

// Frame layout constants
inline constexpr std::size_t kFrame_c284720_size = 0x380;
inline constexpr std::size_t kRbp_c284720_off = 0x80;

// Layout assertions
static_assert(kRbp_c284720_off == 0x80, "c284720: rbp offset in frame");
static_assert(kFrame_c284720_size == 0x380, "c284720: frame size");
static_assert((kRbp_c284720_off + 0x2F0) % 16 == 0, "c284720: a6 slot 16-aligned");
static_assert((kRbp_c284720_off + 0x1E8) % 8 == 0, "c284720: a0p20 slot 8-aligned");

// detail namespace implementations
namespace detail {

void* heap_alloc(void* context, std::uintptr_t size, void* alloc_fn) {
    using alloc_fn_t = void* (*)(void*, std::uintptr_t);
    return reinterpret_cast<alloc_fn_t>(alloc_fn)(context, size);
}

std::uintptr_t vtable_release(void* object, void* release_fn) {
    using release_fn_t = void (*)(void*);
    reinterpret_cast<release_fn_t>(release_fn)(object);
    return 0; // original doesn't use return value
}

void lock_inc_ref(void* object) {
    auto* const p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(object) + 8);
    *p = *p + 1;
}

void* slot_call(std::uintptr_t imageBase, std::uintptr_t slotRva, void* a0, std::uintptr_t a1) {
    void* const fn = *reinterpret_cast<void**>(imageBase + slotRva);
    using slot_fn_t = void* (*)(void*, std::uintptr_t);
    return reinterpret_cast<slot_fn_t>(fn)(a0, a1);
}

void bad_array_new_length(std::uintptr_t imageBase) {
    // CRT handler for bad array new length - calls through slot 0xF9A8C78
    void* const fn = *reinterpret_cast<void**>(imageBase + 0xF9A8C78);
    using bad_array_fn_t = void (*)();
    reinterpret_cast<bad_array_fn_t>(fn)();
    __debugbreak();
}

void call_vtable0(void* object) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

void call_vtable8(void* object) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

std::uint32_t call_vcall2(void* object, std::uint8_t method_index) {
    void** vt = *reinterpret_cast<void***>(object);
    using fn_t = std::uint32_t(*)(void*, std::uint8_t);
    return reinterpret_cast<fn_t>(vt[2])(object, method_index);
}

void call_ptr(void* fn, void* arg) {
    using fn_t = void (*)(void*);
    reinterpret_cast<fn_t>(fn)(arg);
}

void call_vtable_at(void* object, std::uintptr_t vtable_offset) {
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(object);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + vtable_offset);
    using vcall_fn_t = void (*)(void*);
    reinterpret_cast<vcall_fn_t>(rax)(object);
}

} // namespace detail

// Verbatim call instructions from the disassembly of [0xc284720, 0xc286744).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc284760  call 0xC29AE80
0xc284774  call 0xC2AB950
0xc284799  call 0xE327A10
0xc2847b4  call 0xE32E200
0xc2847d4  call qword ptr [0xF99FFA0]
0xc28483c  call 0xEEC5870
0xc2848ef  call 0xEEC5870
0xc2848f7  call 0xC28A920
0xc28493d  call qword ptr [0xF99FFA0]
0xc2849b4  call 0xEEC5870
0xc284a68  call 0xEEC5870
0xc284a70  call 0xC28A920
0xc284ab2  call 0xC287400
0xc284ad8  call 0xC28F9C0
0xc284b09  call qword ptr [0xF99FFA0]
0xc284b63  call qword ptr [0xF99FFA0]
0xc284b9d  call qword ptr [0xF99FFA0]
0xc284be4  call 0xC2B0AD0
0xc284c2b  call qword ptr [0xF99FFA0]
0xc284c8e  call 0xEEC5870
0xc284cc5  call qword ptr [0xF99FFA0]
0xc284cfa  call qword ptr [0xF99FFA0]
0xc284d2b  call qword ptr [0xF99FFA0]
0xc284db7  call qword ptr [0xF99FFA0]
0xc284e09  call 0xE935700
0xc284ecc  call 0xEEC5870
0xc284f77  call qword ptr [0xF99FFA0]
0xc284fdd  call 0xEEC5920
0xc284fe5  call 0xEEC5930
0xc28510c  call qword ptr [0xF99FFA0]
0xc285147  call 0xEEC6ED0
0xc2852d6  call qword ptr [0xF99FFA0]
0xc285496  call qword ptr [0xF99FFA0]
0xc2854ad  call qword ptr [0xF99FFA0]
0xc2854e8  call qword ptr [0xF99FFA0]
0xc2854fe  call qword ptr [0xF99FFA0]
0xc285514  call qword ptr [0xF99FFA0]
0xc28552a  call qword ptr [0xF99FFA0]
0xc285562  call 0x1995BE0
0xc285579  call 0x5A4C7C0
0xc28558f  call qword ptr [0xF99FFA0]
0xc2855d6  call qword ptr [0xF99FFA0]
0xc285645  call qword ptr [0xF99FFA0]
0xc28566d  call qword ptr [0xF99FFA0]
0xc2856a9  call qword ptr [0xF99FFA0]
0xc2856bf  call qword ptr [0xF99FFA0]
0xc2856e2  call qword ptr [0xF99FFA0]
0xc2857bb  call 0xEEC5870
0xc2857c7  call 0x9BD2E0
0xc28583a  call 0xEEC5870
0xc285846  call 0x9BD2E0
0xc2858b9  call 0xEEC5870
0xc2858c5  call 0x9BD2E0
0xc28597e  call 0xEEC5870
0xc28598a  call 0x9BD2E0
0xc2859fd  call 0xEEC5870
0xc285a09  call 0x9BD2E0
0xc285a7c  call 0xEEC5870
0xc285a88  call 0x9BD2E0
0xc285b41  call 0xEEC5870
0xc285b4d  call 0x9BD2E0
0xc285bc0  call 0xEEC5870
0xc285bcc  call 0x9BD2E0
0xc285c3f  call 0xEEC5870
0xc285c4b  call 0x9BD2E0
0xc285cb7  call qword ptr [0xF99FFA0]
0xc285d4f  call 0xEEC5870
0xc285d5b  call 0x9BD2E0
0xc285dce  call 0xEEC5870
0xc285dda  call 0x9BD2E0
0xc285e4d  call 0xEEC5870
0xc285e59  call 0x9BD2E0
0xc285ea5  call qword ptr [0xF99FFA0]
0xc28607f  call 0xEEC5870
0xc286087  call 0x9BD2E0
0xc286114  call 0xEEC5870
0xc286120  call 0x9BD2E0
0xc286191  call 0xEEC5870
0xc28619d  call 0x9BD2E0
0xc286267  call 0xEEC5870
0xc286273  call 0x9BD2E0
0xc2862eb  call 0xEEC5870
0xc2862f7  call 0x9BD2E0
0xc28636f  call 0xEEC5870
0xc28637b  call 0x9BD2E0
0xc286430  call 0xEEC5870
0xc28643c  call 0x9BD2E0
0xc2864b4  call 0xEEC5870
0xc2864c0  call 0x9BD2E0
0xc286538  call 0xEEC5870
0xc286544  call 0x9BD2E0
0xc2865eb  call qword ptr [0xF99FFA0]
0xc286640  call 0xE935700
0xc28666f  call qword ptr [0xF99FFA0]
0xc28669f  call 0x9BC830
0xc2866af  call 0x9BC830
0xc2866bf  call 0x9BC830
0xc2866cf  call 0x9BC830
0xc2866df  call 0x9BC830
0xc2866ef  call 0x9BC830
0xc2866ff  call 0x9BC830
0xc28670f  call 0x9BC830
0xc28671f  call 0x9BC830
0xc28673d  call qword ptr [0xF9A8C78]
#endif

// Helper: signed 64x64->128 multiply (matches compiler intrinsic pattern)
static inline std::uint64_t mul128_signed(std::int64_t a, std::int64_t b, std::uint64_t& lo_out) {
    std::uint64_t hi = 0;
    std::uint64_t const lo = _umul128(static_cast<std::uint64_t>(a),
                                      static_cast<std::uint64_t>(b), &hi);
    lo_out = lo;
    if (a < 0) hi -= static_cast<std::uint64_t>(b);
    if (b < 0) hi -= static_cast<std::uint64_t>(a);
    return hi;
}

// Frame slot accessor (rbp-relative)
inline std::uint8_t* slot(std::uint8_t* rbp, std::ptrdiff_t off) {
    return rbp + kRbp_c284720_off + off;
}

extern "C" void* sub_c284720(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // Working registers (all locals declared before any label/goto target)
    alignas(16) std::uint64_t xmm6_save[2] = {0, 0};
    alignas(16) std::uint64_t xmm7_save[2] = {0, 0};
    std::uint8_t* const rbp = reinterpret_cast<std::uint8_t*>(_alloca(0x380));
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0;
std::uintptr_t rsi = 0, rdi = 0, r8 = 0, r9 = 0;
std::uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
alignas(16) std::uint64_t xmm0[2] = {0, 0};
alignas(16) std::uint64_t xmm6[2] = {0, 0};
alignas(16) std::uint64_t xmm7[2] = {0, 0};
std::uintptr_t obj_E60 = 0, rsi_4A8 = 0, rdx_val = 0, r8_val = 0, rcx_val = 0, obj_10F0 = 0, obj_1338 = 0;
std::uint64_t xmm0_scratch[2] = {0, 0};

// Initialize from arguments
rcx = reinterpret_cast<std::uintptr_t>(a0);
rdx = reinterpret_cast<std::uintptr_t>(a1);
r8  = reinterpret_cast<std::uintptr_t>(a2);
r9  = reinterpret_cast<std::uintptr_t>(a3);
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0)) = reinterpret_cast<std::uintptr_t>(a4);
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E8)) = reinterpret_cast<std::uintptr_t>(a5);
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2F0)) = reinterpret_cast<std::uintptr_t>(a6);

// 0xc28473b  movaps [rbp+0x260],xmm7
xmm7_save[0] = xmm7[0]; xmm7_save[1] = xmm7[1];
// 0xc284742  movaps [rbp+0x250],xmm6
xmm6_save[0] = xmm6[0]; xmm6_save[1] = xmm6[1];
// 0xc284749  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
*reinterpret_cast<std::int64_t*>(slot(rbp, 0x248)) = 0xFFFFFFFFFFFFFFFE;

// 0xc284754  mov rdi,r9
rdi = r9;
// 0xc284757  mov rbx,r8
rbx = r8;
// 0xc28475a  mov r12,rdx
r12 = rdx;
// 0xc28475d  mov rsi,rcx
rsi = rcx;
// 0xc284760  mov [rbp+0x240],rsi
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) = rsi;

// 0xc284760  call 0xC29AE80
sub_c29ae80(reinterpret_cast<void*>(rcx));
// 0xc284765  nop
// 0xc284766  lea r14,[rsi+0x20]
r14 = rsi + 0x20;
// 0xc28476a  mov rcx,r14
rcx = r14;
// 0xc28476d  mov [rbp+0x240],rsi
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) = rsi;
// 0xc284774  call 0xC2AB950
native::Boundary<void, void*, void*>("sub_c2ab950")(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r12));
// 0xc284779  nop
// 0xc28477a  mov rax,[rbp+0x240]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc284781  lea rcx,[rax+0x28]
rcx = rax + 0x28;
// 0xc284785  mov [rbp+0x210],rcx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x210)) = rcx;
// 0xc28478c  mov rdx,r12
rdx = r12;
// 0xc28478f  mov [rbp+0x1E8],r14
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E8)) = r14;
// 0xc284796  mov r8,r14
r8 = r14;
// 0xc284799  call 0xE327A10
native::Boundary<void, void*, void*, void*>("sub_e327a10")(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8));
// 0xc28479e  nop
// 0xc28479f  mov rsi,[rbp+0x240]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc2847a6  lea rcx,[rsi+0x38]
rcx = rsi + 0x38;
// 0xc2847aa  mov [rbp+0x218],rcx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x218)) = rcx;
// 0xc2847b1  mov rdx,r12
rdx = r12;
// 0xc2847b4  call 0xE32E200
native::Boundary<void, void*, void*>("sub_e32e200")(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0xc2847b9  nop
// 0xc2847ba  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc2847bd  movups [rsi+0x40],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x40) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x48) = 0;

// 0xc2847c1  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc2847c8  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc2847cb  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc2847cf  mov edx,0x50
rdx = 0x50;
// 0xc2847d4  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x50, alloc_fn));
}
// 0xc2847da  nop
// 0xc2847db  mov r14,rax
r14 = rax;
// 0xc2847de  test rax,rax
// 0xc2847e1  je 0xC28669A
if (rax == 0) goto loc_c28669a;
loc_c2847e7:
// 0xc2847e7  mov rsi,[rbp+0x240]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc2847ee  lea rax,[rsi+0x40]
rax = rsi + 0x40;
// 0xc2847f2  mov [rbp+0x1F0],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F0)) = rax;
// 0xc2847f9  mov [r14],r14
*reinterpret_cast<std::uintptr_t*>(r14 + 0x00) = r14;
// 0xc2847fc  mov [r14+8],r14
*reinterpret_cast<std::uintptr_t*>(r14 + 0x08) = r14;
// 0xc284800  mov [rsi+0x40],r14
*reinterpret_cast<std::uintptr_t*>(rsi + 0x40) = r14;
// 0xc284804  lea rcx,[rsi+0x68]
rcx = rsi + 0x68;
// 0xc284808  xorps xmm6,xmm6
xmm6[0] = 0; xmm6[1] = 0;
// 0xc28480b  movups [rsi+0x70],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x70) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x78) = 0;
// 0xc28480f  movups [rsi+0x80],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x80) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x88) = 0;
// 0xc284816  movups [rsi+0x90],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x90) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x98) = 0;
// 0xc28481d  movups [rsi+0xA0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0xA0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0xA8) = 0;
// 0xc284824  mov qword ptr [rsi+0xB0],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB0) = 0;
// 0xc28482f  movups [rsi+0x50],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x50) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x58) = 0;
// 0xc284833  movups [rsi+0x5C],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x5C) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x64) = 0;
// 0xc284837  mov edx,2
rdx = 2;
// 0xc28483c  call 0xEEC5870
rax = reinterpret_cast<std::uintptr_t>(
    detail::slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                      reinterpret_cast<void*>(rcx), rdx));
// 0xc284841  movups [rsi+0xB8],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0xB8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0xC0) = 0;
// 0xc284848  mov rax,[rbx]
rax = *reinterpret_cast<std::uintptr_t*>(rbx + 0x00);
// 0xc28484b  mov rcx,[rbp+0x210]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x210));
// 0xc284852  mov [rsi+0xC8],rcx
*reinterpret_cast<std::uintptr_t*>(rsi + 0xC8) = rcx;
// 0xc284859  bt rax,0x20
// 0xc28485e  mov ecx,0x400000
rcx = 0x400000;
// 0xc284863  cmovb ecx,eax
if (rax & (1ui64 << 0x20)) {
    rcx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax));
}
// 0xc284866  mov dword ptr [rsi+0xD0],0x400000
*reinterpret_cast<std::uint32_t*>(rsi + 0xD0) = 0x400000;
// 0xc284870  setae [rsi+0xD4]
*reinterpret_cast<std::uint8_t*>(rsi + 0xD4) =
    ((rax & (1ui64 << 0x20)) == 0) ? 1 : 0;
// 0xc284877  mov [rbp+0x1A0],ecx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1A0)) = rcx;
// 0xc28487d  mov dword ptr [rbp+0x1A4],0x400000
*reinterpret_cast<std::uint32_t*>(slot(rbp, 0x1A4)) = 0x400000;
// 0xc284887  lea r14,[rbp+0x1A8]
r14 = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x1A8));
// 0xc28488e  mov rax,[rbp+0x1A0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1A0));
// 0xc284895  mov [rsi+0xD8],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0xD8) = rax;
// 0xc28489c  movups [rbp+0x1A8],xmm6
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x1A8)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x1A8) + 8) = 0;
// 0xc2848a3  mov qword ptr [rbp+0x1B8],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1B8)) = 0;
// 0xc2848ae  lea rcx,[rsi+0xF8]
rcx = rsi + 0xF8;
// 0xc2848b5  movups [rsi+0x130],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x130) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x138) = 0;
// 0xc2848bc  movups [rsi+0x120],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x128) = 0;
// 0xc2848c3  movups [rsi+0x110],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x110) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x118) = 0;
// 0xc2848ca  movups [rsi+0x100],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x100) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x108) = 0;
// 0xc2848d1  movups [rsi+0xF0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0xF0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0xF8) = 0;
// 0xc2848df  mov qword ptr [rsi+0x140],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x140) = 0;
// 0xc2848ea  mov edx,2
rdx = 2;
// 0xc2848ef  call 0xEEC5870
rax = reinterpret_cast<std::uintptr_t>(
    detail::slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                      reinterpret_cast<void*>(rcx), rdx));
// 0xc2848f4  mov rcx,r14
rcx = r14;
// 0xc2848f7  call 0xC28A920
sub_c28a920(reinterpret_cast<void*>(rcx));
// 0xc2848fc  mov word ptr [rsi+0x1C8],4
*reinterpret_cast<std::uint16_t*>(rsi + 0x1C8) = 4;
// 0xc284905  mov dword ptr [rsi+0x148],0x200
*reinterpret_cast<std::uint32_t*>(rsi + 0x148) = 0x200;
// 0xc28490f  mov word ptr [rsi+0x14C],0xFF04
*reinterpret_cast<std::uint16_t*>(rsi + 0x14C) = 0xFF04;
// 0xc284918  mov qword ptr [rsi+0x1C0],1
*reinterpret_cast<std::uintptr_t*>(rsi + 0x1C0) = 1;
// 0xc284923  movups [rsi+0x1D0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x1D0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x1D8) = 0;
// 0xc28492a  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284931  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284934  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284938  mov edx,0x50
rdx = 0x50;
// 0xc28493d  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x50, alloc_fn));
}
// 0xc284943  nop
// 0xc284944  mov r14,rax
r14 = rax;
// 0xc284947  test rax,rax
// 0xc28494a  je 0xC2866AA
if (rax == 0) goto loc_c2866aa;
loc_c284950:
// 0xc284950  mov rsi,[rbp+0x240]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc284957  lea rax,[rsi+0x1D0]
rax = rsi + 0x1D0;
// 0xc28495e  mov [rbp+0x1F8],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F8)) = rax;
// 0xc284965  mov [r14],r14
*reinterpret_cast<std::uintptr_t*>(r14 + 0x00) = r14;
// 0xc284968  mov [r14+8],r14
*reinterpret_cast<std::uintptr_t*>(r14 + 0x08) = r14;
// 0xc28496c  mov [rsi+0x1D0],r14
*reinterpret_cast<std::uintptr_t*>(rsi + 0x1D0) = r14;
// 0xc284973  lea rcx,[rsi+0x1F8]
rcx = rsi + 0x1F8;
// 0xc28497a  movups [rsi+0x200],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x200) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x208) = 0;
// 0xc284981  movups [rsi+0x210],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x210) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x218) = 0;
// 0xc284988  movups [rsi+0x220],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x220) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x228) = 0;
// 0xc28498f  movups [rsi+0x230],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x230) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x238) = 0;
// 0xc284996  mov qword ptr [rsi+0x240],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x240) = 0;
// 0xc2849a1  movups [rsi+0x1E0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x1E0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x1E8) = 0;
// 0xc2849a8  movups [rsi+0x1EC],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x1EC) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x1F4) = 0;
// 0xc2849af  mov edx,2
rdx = 2;
// 0xc2849b4  call 0xEEC5870
rax = reinterpret_cast<std::uintptr_t>(
    detail::slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                      reinterpret_cast<void*>(rcx), rdx));
// 0xc2849b9  movups [rsi+0x248],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x248) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x250) = 0;
// 0xc2849c0  mov rax,[rbx+8]
rax = *reinterpret_cast<std::uintptr_t*>(rbx + 0x08);
// 0xc2849c4  mov rcx,[rbp+0x218]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x218));
// 0xc2849cb  mov [rsi+0x258],rcx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x258) = rcx;
// 0xc2849d2  bt rax,0x20
// 0xc2849d7  mov ecx,0x100000
rcx = 0x100000;
// 0xc2849dc  cmovb ecx,eax
if (rax & (1ui64 << 0x20)) {
    rcx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rax));
}
// 0xc2849df  mov dword ptr [rsi+0x260],0x100000
*reinterpret_cast<std::uint32_t*>(rsi + 0x260) = 0x100000;
// 0xc2849e9  setae [rsi+0x264]
*reinterpret_cast<std::uint8_t*>(rsi + 0x264) =
    ((rax & (1ui64 << 0x20)) == 0) ? 1 : 0;
// 0xc2849f0  mov [rbp+0x1A0],ecx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1A0)) = rcx;
// 0xc2849f6  mov dword ptr [rbp+0x1A4],0x100000
*reinterpret_cast<std::uint32_t*>(slot(rbp, 0x1A4)) = 0x100000;
// 0xc284a00  lea rbx,[rbp+0x1A8]
rbx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x1A8));
// 0xc284a07  mov rax,[rbp+0x1A0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1A0));
// 0xc284a0e  mov [rsi+0x268],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x268) = rax;
// 0xc284a15  movups [rbp+0x1A8],xmm6
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x1A8)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x1A8) + 8) = 0;
// 0xc284a1c  mov qword ptr [rbp+0x1B8],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1B8)) = 0;
// 0xc284a27  lea rcx,[rsi+0x288]
rcx = rsi + 0x288;
// 0xc284a2e  movups [rsi+0x2C0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x2C0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2C8) = 0;
// 0xc284a35  movups [rsi+0x2B0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x2B0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2B8) = 0;
// 0xc284a3c  movups [rsi+0x2A0],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x2A0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2A8) = 0;
// 0xc284a43  movups [rsi+0x290],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x290) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x298) = 0;
// 0xc284a4a  movups [rsi+0x280],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x280) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x288) = 0;
// 0xc284a51  movups [rsi+0x270],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x270) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x278) = 0;
// 0xc284a58  mov qword ptr [rsi+0x2D0],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x2D0) = 0;
// 0xc284a63  mov edx,2
rdx = 2;
// 0xc284a68  call 0xEEC5870
rax = reinterpret_cast<std::uintptr_t>(
    detail::slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                      reinterpret_cast<void*>(rcx), rdx));
// 0xc284a6d  mov rcx,rbx
rcx = rbx;
// 0xc284a70  call 0xC28A920
sub_c28a920(reinterpret_cast<void*>(rcx));
// 0xc284a75  mov qword ptr [rbp+0xC8],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xC8)) = 0;
// 0xc284a80  mov rax,[rbp+0x2F0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2F0));
// 0xc284a87  mov rcx,[rax+0x38]
rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x38);
// 0xc284a8b  test rcx,rcx
// 0xc284a8e  je short 0xC284AAB
if (rcx == 0) goto loc_c284aab;
// 0xc284a90  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284a93  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc284a96  lea rdx,[rbp+0x90]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x90));
// 0xc284a9d  call qword ptr [0xF99FFA0]
{
    void* const release_fn = reinterpret_cast<void*>(rax);
    detail::vtable_release(reinterpret_cast<void*>(rcx), release_fn);
    rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x90));
}
loc_c284aab:
// 0xc284aab  lea rcx,[rbp-0x58]
rcx = reinterpret_cast<std::uintptr_t>(slot(rbp, -0x58));
// 0xc284aaf  mov rdx,rdi
rdx = rdi;
// 0xc284ab2  call 0xC287400
sub_c287400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0xc284ab7  nop
// 0xc284ab8  mov rsi,[rbp+0x240]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc284abf  lea rcx,[rsi+0x2D8]
rcx = rsi + 0x2D8;
// 0xc284ac6  lea rdx,[rbp-0x58]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, -0x58));
// 0xc284aca  lea r8,[rbp+0x90]
r8 = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x90));
// 0xc284ad1  mov [rbp+0x198],rcx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x198)) = rcx;
// 0xc284ad8  call 0xC28F9C0
sub_c28f9c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8));
// 0xc284add  nop
// 0xc284ade  lea rax,[rsi+0x490]
rax = rsi + 0x490;
// 0xc284ae5  mov [rbp+0x118],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x118)) = rax;
// 0xc284aec  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284aef  movups [rsi+0x490],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x490) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x498) = 0;

// 0xc284af6  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284afd  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284b00  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284b04  mov edx,0x288
rdx = 0x288;
// 0xc284b09  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x288, alloc_fn));
}
// 0xc284b0f  nop
// 0xc284b10  mov rsi,rax
rsi = rax;
// 0xc284b13  test rax,rax
// 0xc284b16  je 0xC2866BA
if (rax == 0) goto loc_c2866ba;
loc_c284b1c:
// 0xc284b1c  mov r14,0x100000001
r14 = 0x100000001;
// 0xc284b26  mov [rsi+8],r14
*reinterpret_cast<std::uintptr_t*>(rsi + 8) = r14;
// 0xc284b2a  lea rax,[0xF478F70]
rax = RewriteRegistry::imageBase() + 0xF478F70;
// 0xc284b31  mov [rbp+0x238],rsi
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238)) = rsi;
// 0xc284b38  mov [rsi],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x00) = rax;
// 0xc284b3b  mov qword ptr [rbp+0x88],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x88)) = 0;
// 0xc284b46  mov rax,[rbp+0x2E0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0));
// 0xc284b4d  mov rcx,[rax+0xA8]
rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0xA8);
// 0xc284b54  test rcx,rcx
// 0xc284b57  je short 0xC284B78
if (rcx == 0) goto loc_c284b78;
// 0xc284b59  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284b5c  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc284b5f  lea rdx,[rbp+0x50]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x50));
// 0xc284b63  call qword ptr [0xF99FFA0]
rax = detail::vtable_release(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax));
loc_c284b78:
// 0xc284b78  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284b7b  movaps [rbp+0xD0],xmm0
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0xD0)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0xD0) + 8) = 0;
// 0xc284b82  mov r15d,[rax+0x58]
r15 = static_cast<std::uintptr_t>(
    static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(rax + 0x58)));
// 0xc284b86  movups xmm6,[rax+0x48]
xmm6[0] = *reinterpret_cast<std::uint64_t*>(rax + 0x48);
xmm6[1] = *reinterpret_cast<std::uint64_t*>(rax + 0x50);
// 0xc284b8a  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284b91  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284b94  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284b98  mov edx,0x40
rdx = 0x40;
// 0xc284b9d  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x40, alloc_fn));
}
// 0xc284ba3  nop
// 0xc284ba4  mov rsi,rax
rsi = rax;
// 0xc284ba7  test rax,rax
// 0xc284baa  je 0xC2866CA
if (rax == 0) goto loc_c2866ca;
loc_c284bb0:
// 0xc284bb0  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284bb3  movaps [rsi+0x30],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x30) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x38) = 0;
// 0xc284bb7  movaps [rsi+0x20],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x20) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x28) = 0;
// 0xc284bbb  movaps [rsi+0x10],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x10) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x18) = 0;
// 0xc284bbf  movaps [rsi],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x00) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x08) = 0;
// 0xc284bc2  mov dword ptr [rbp+0x1A0],0
*reinterpret_cast<std::uint32_t*>(slot(rbp, 0x1A0)) = 0;
// 0xc284bcc  lea rdx,[rbp+0x1A0]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x1A0));
// 0xc284bd3  lea r8,[rbp+0x160]
r8 = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x160));
// 0xc284bda  mov rcx,rsi
rcx = rsi;
// 0xc284bdd  mov [rbp+0x230],rsi
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = rsi;
// 0xc284be4  call 0xC2B0AD0
sub_c2b0ad0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8));
// 0xc284be9  nop
// 0xc284bea  mov rsi,[rbp+0x238]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc284bf1  lea rax,[rsi+0x10]
rax = rsi + 0x10;
// 0xc284bf5  mov [rbp+0x220],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x220)) = rax;
// 0xc284bfc  mov rax,[rbp+0x230]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230));
// 0xc284c03  mov [rsi+0x10],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x10) = rax;
// 0xc284c07  mov qword ptr [rbp+0x1D8],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1D8)) = 0;
// 0xc284c12  mov rcx,[rbp+0x88]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x88));
// 0xc284c19  test rcx,rcx
// 0xc284c1c  je short 0xC284C40
if (rcx == 0) goto loc_c284c40;
// 0xc284c1e  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284c21  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc284c24  lea rdx,[rbp+0x1A0]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x1A0));
// 0xc284c2b  call qword ptr [0xF99FFA0]
{
    void* const release_fn = reinterpret_cast<void*>(rax);
    detail::vtable_release(reinterpret_cast<void*>(rcx), release_fn);
}
loc_c284c40:
// 0xc284c40  lea rax,[rsi+0x20]
rax = rsi + 0x20;
// 0xc284c44  lea rcx,[rsi+0x70]
rcx = rsi + 0x70;
// 0xc284c48  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc284c4b  movups [rsi+0xA8],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0xA8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0xB0) = 0;
// 0xc284c52  movups [rsi+0x98],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x98) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0xA0) = 0;
// 0xc284c59  movups [rsi+0x88],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x88) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x90) = 0;
// 0xc284c60  movups [rsi+0x78],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x78) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x80) = 0;
// 0xc284c64  mov qword ptr [rsi+0xB8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB8) = 0;
// 0xc284c6f  movups [rax+0x40],xmm7   ; rax = rsi+0x20 -> [rsi+0x60]
*reinterpret_cast<std::uint64_t*>(rsi + 0x60) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x68) = 0;
// 0xc284c73  movups [rax+0x30],xmm7   ; [rsi+0x50]
*reinterpret_cast<std::uint64_t*>(rsi + 0x50) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x58) = 0;
// 0xc284c77  movups [rax+0x20],xmm7   ; [rsi+0x40]
*reinterpret_cast<std::uint64_t*>(rsi + 0x40) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x48) = 0;
// 0xc284c7b  movups [rax],xmm7      ; [rsi+0x20]
*reinterpret_cast<std::uint64_t*>(rsi + 0x20) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x28) = 0;
// 0xc284c7f  movups [rax+0x10],xmm7  ; [rsi+0x30] (dup)
*reinterpret_cast<std::uint64_t*>(rsi + 0x30) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x38) = 0;
// 0xc284c82  mov dword ptr [rax+0x50],0 ; [rsi+0x70]
*reinterpret_cast<std::uint32_t*>(rsi + 0x70) = 0;
// 0xc284c89  mov edx,2
rdx = 2;
// 0xc284c8e  call 0xEEC5870
rax = reinterpret_cast<std::uintptr_t>(
    detail::slot_call(RewriteRegistry::imageBase(), 0xF9A75A0,
                      reinterpret_cast<void*>(rcx), rdx));
// 0xc284c93  lea rax,[rsi+0xC0]
rax = rsi + 0xC0;
// 0xc284c9a  mov [rbp+0x228],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x228)) = rax;
// 0xc284ca1  mov qword ptr [rsi+0xF8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0xF8) = 0;
// 0xc284cac  mov rcx,[rbp+0x1D8]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1D8));
// 0xc284cb3  test rcx,rcx
// 0xc284cb6  je short 0xC284D00
if (rcx == 0) goto loc_c284d00;
// 0xc284cb8  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284cbb  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc284cbe  mov rdx,[rbp+0x228]
rdx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x228));
// 0xc284cc5  call qword ptr [0xF99FFA0]
rax = detail::vtable_release(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax));
loc_c284d00:
// 0xc284d00  movups [rsi+0x118],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x118) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x120) = 0;
// 0xc284d07  movups [rsi+0x100],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x100) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x108) = 0;
// 0xc284d0e  mov dword ptr [rsi+0x110],0
*reinterpret_cast<std::uint32_t*>(rsi + 0x110) = 0;
// 0xc284d18  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284d1f  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284d22  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284d26  mov edx,0xD8
rdx = 0xD8;
// 0xc284d2b  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0xD8, alloc_fn));
}
// 0xc284d31  nop
// 0xc284d32  mov rdi,rax
rdi = rax;
// 0xc284d35  test rax,rax
// 0xc284d38  je 0xC2866DA
if (rax == 0) goto loc_c2866da;
loc_c284d3e:
// 0xc284d3e  mov rax,[rbp+0x238]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc284d45  lea rcx,[rax+0x118]
rcx = rax + 0x118;
// 0xc284d4c  mov [rbp+0x230],rcx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = rcx;
// 0xc284d53  mov [rdi],rdi
*reinterpret_cast<std::uintptr_t*>(rdi + 0x00) = rdi;
// 0xc284d56  mov [rdi+8],rdi
*reinterpret_cast<std::uintptr_t*>(rdi + 0x08) = rdi;
// 0xc284d5a  mov [rax+0x118],rdi
*reinterpret_cast<std::uintptr_t*>(rax + 0x118) = rdi;
// 0xc284d61  lea rcx,[rax+0x128]
rcx = rax + 0x128;
// 0xc284d68  mov [rbp+0x1E0],rcx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E0)) = rcx;
// 0xc284d6f  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284d72  movups [rax+0x128],xmm0
*reinterpret_cast<std::uint64_t*>(rax + 0x128) = 0;
*reinterpret_cast<std::uint64_t*>(rax + 0x130) = 0;
// 0xc284d79  mov qword ptr [rax+0x138],0
*reinterpret_cast<std::uintptr_t*>(rax + 0x138) = 0;
// 0xc284d84  mov qword ptr [rax+0x140],7
*reinterpret_cast<std::uintptr_t*>(rax + 0x140) = 7;
// 0xc284d8f  mov qword ptr [rax+0x148],8
*reinterpret_cast<std::uintptr_t*>(rax + 0x148) = 8;
// 0xc284d9a  mov dword ptr [rax+0x110],0x3F800000
*reinterpret_cast<std::uint32_t*>(rax + 0x110) = 0x3F800000;
// 0xc284da4  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284dab  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284dae  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284db2  mov edx,0x80
rdx = 0x80;
// 0xc284db7  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x80, alloc_fn));
}
// 0xc284dbd  nop
// 0xc284dbe  mov rbx,rax
rbx = rax;
// 0xc284dc1  test rax,rax
// 0xc284dc4  je 0xC2866EA
if (rax == 0) goto loc_c2866ea;
loc_c284dca:
// 0xc284dca  mov rsi,[rbp+0x238]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc284dd1  mov rcx,[rsi+0x128]
rcx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x128);
// 0xc284dd8  mov rdx,[rsi+0x138]
rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x138);
// 0xc284ddf  sub rdx,rcx
rdx = rdx - rcx;
// 0xc284de2  je short 0xC284E0E
if (rdx == 0) goto loc_c284e0e;
// 0xc284de4  cmp rdx,0x1000
// 0xc284deb  jb short 0xC284E09
if (rdx < 0x1000) goto loc_c284e09;
// 0xc284ded  mov rax,[rcx-8]
rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
// 0xc284df1  add rcx,0xFFFFFFFFFFFFFFF8
rcx = rcx - 8;
// 0xc284df5  sub rcx,rax
rcx = rcx - rax;
// 0xc284df8  cmp rcx,0x20
// 0xc284dfc  jae 0xC28672A
if (rcx >= 0x20) goto loc_c28672a;
// 0xc284e02  add rdx,0x27
rdx = rdx + 0x27;
// 0xc284e06  mov rcx,rax
rcx = rax;
loc_c284e09:
// 0xc284e09  call 0xE935700
sub_e935700(reinterpret_cast<void*>(rcx), 0, 0);
loc_c284e0e:
// 0xc284e0e  lea rax,[rsi+0x110]
rax = rsi + 0x110;
// 0xc284e15  mov [rbp+0x120],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x120)) = rax;
// 0xc284e1c  mov [rsi+0x128],rbx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x128) = rbx;
// 0xc284e23  mov rax,rbx
rax = rbx;
// 0xc284e26  sub rax,0xFFFFFFFFFFFFFF80
rax = rax + 0x80;
// 0xc284e2a  mov [rsi+0x130],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x130) = rax;
// 0xc284e31  mov [rsi+0x138],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x138) = rax;
// 0xc284e38  mov [rbx],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x00) = rdi;
// 0xc284e3b  mov [rbx+8],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x08) = rdi;
// 0xc284e3f  mov [rbx+0x10],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x10) = rdi;
// 0xc284e43  mov [rbx+0x18],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x18) = rdi;
// 0xc284e47  mov [rbx+0x20],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x20) = rdi;
// 0xc284e4b  mov [rbx+0x28],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x28) = rdi;
// 0xc284e4f  mov [rbx+0x30],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x30) = rdi;
// 0xc284e53  mov [rbx+0x38],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x38) = rdi;
// 0xc284e57  mov [rbx+0x40],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x40) = rdi;
// 0xc284e5b  mov [rbx+0x48],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x48) = rdi;
// 0xc284e5f  mov [rbx+0x50],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x50) = rdi;
// 0xc284e63  mov [rbx+0x58],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x58) = rdi;
// 0xc284e67  mov [rbx+0x60],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x60) = rdi;
// 0xc284e6b  mov [rbx+0x68],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x68) = rdi;
// 0xc284e6f  mov [rbx+0x70],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x70) = rdi;
// 0xc284e73  mov [rbx+0x78],rdi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x78) = rdi;
// 0xc284e77  mov qword ptr [rbx+0x80],0
*reinterpret_cast<std::uintptr_t*>(rbx + 0x80) = 0;
// 0xc284e81  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284e88  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284e8b  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284e8f  mov edx,0x10
rdx = 0x10;
// 0xc284e94  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x10, alloc_fn));
}
// 0xc284e9a  nop
// 0xc284e9b  mov rbx,rax
rbx = rax;
// 0xc284e9e  test rax,rax
// 0xc284ea1  je 0xC2866FA
if (rax == 0) goto loc_c2866fa;
loc_c284ea7:
// 0xc284ea7  mov rsi,[rbp+0x238]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc284eae  mov [rbx],rsi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x00) = rsi;
// 0xc284eb1  mov [rbx+8],rsi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x08) = rsi;
// 0xc284eb4  mov [rsi+0x138],rbx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x138) = rbx;
// 0xc284eba  lea rcx,[rsi+0x168]
rcx = rsi + 0x168;
// 0xc284ec1  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc284ec4  movups [rsi+0x150],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x150) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x158) = 0;
// 0xc284ecb  movups [rsi+0x160],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x160) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x168) = 0;
// 0xc284ed2  movups [rsi+0x170],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x170) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x178) = 0;
// 0xc284ed9  mov qword ptr [rsi+0x180],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x180) = 0;
// 0xc284ee4  lea rcx,[rsi+0x188]
rcx = rsi + 0x188;
// 0xc284eea  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284eed  movups [rsi+0x188],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x188) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x190) = 0;
// 0xc284ef4  movups [rsi+0x198],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x198) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x1A0) = 0;
// 0xc284efb  mov qword ptr [rsi+0x1A8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x1A8) = 0;
// 0xc284f06  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc284f0d  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc284f10  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc284f14  mov edx,0x278
rdx = 0x278;
// 0xc284f19  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x278, alloc_fn));
}
// 0xc284f1f  nop
// 0xc284f20  mov rbx,rax
rbx = rax;
// 0xc284f23  test rax,rax
// 0xc284f26  je 0xC28670A
if (rax == 0) goto loc_c28670a;
loc_c284f2c:
// 0xc284f2c  mov rsi,[rbp+0x238]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc284f33  mov [rbx],rsi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x00) = rsi;
// 0xc284f36  mov [rbx+8],rsi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x08) = rsi;
// 0xc284f39  mov [rsi+0x188],rbx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x188) = rbx;
// 0xc284f40  lea rcx,[rsi+0x200]
rcx = rsi + 0x200;
// 0xc284f47  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc284f4a  movups [rsi+0x200],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x200) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x208) = 0;
// 0xc284f51  movups [rsi+0x210],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x210) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x218) = 0;
// 0xc284f58  movups [rsi+0x220],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x220) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x228) = 0;
// 0xc284f5f  mov qword ptr [rsi+0x230],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x230) = 0;
// 0xc284f6a  lea rcx,[rsi+0x238]
rcx = rsi + 0x238;
// 0xc284f71  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284f74  movups [rsi+0x238],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x238) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x240) = 0;
// 0xc284f7b  movups [rsi+0x248],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x248) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x250) = 0;
// 0xc284f82  mov qword ptr [rsi+0x258],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x258) = 0;
// 0xc284f86  mov qword ptr [rsi+0x260],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x260) = 0;
// 0xc284f8a  mov qword ptr [rsi+0x268],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x268) = 0;
// 0xc284f8e  lea rcx,[rsi+0x270]
rcx = rsi + 0x270;
// 0xc284f95  movups [rsi+0x270],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x270) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x278) = 0;
// 0xc284f9c  movups [rsi+0x280],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x280) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x288) = 0;
// 0xc284fa3  movups [rsi+0x290],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x290) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x298) = 0;
// 0xc284faa  mov qword ptr [rsi+0x2A0],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x2A0) = 0;
// 0xc284fb5  lea rcx,[rsi+0x2A8]
rcx = rsi + 0x2A8;
// 0xc284fbc  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc284fbf  movups [rsi+0x2A8],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x2A8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2B0) = 0;
// 0xc284fc6  movups [rsi+0x2B8],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x2B8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2C0) = 0;
// 0xc284fcd  mov qword ptr [rsi+0x2C8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x2C8) = 0;
// 0xc284fd8  mov qword ptr [rsi+0x2D0],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x2D0) = 0;
// 0xc284fe0  mov qword ptr [rsi+0x2D8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x2D8) = 0;
// 0xc284fe8  lea rcx,[rsi+0x2E0]
rcx = rsi + 0x2E0;
// 0xc284fef  movups [rsi+0x2E0],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x2E0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2E8) = 0;
// 0xc284ff6  movups [rsi+0x2F0],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x2F0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x2F8) = 0;
// 0xc284ffd  mov qword ptr [rsi+0x300],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x300) = 0;
// 0xc285008  lea rcx,[rsi+0x308]
rcx = rsi + 0x308;
// 0xc28500f  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc285012  movups [rsi+0x308],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x308) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x310) = 0;
// 0xc285019  movups [rsi+0x318],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x318) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x320) = 0;
// 0xc285020  mov qword ptr [rsi+0x328],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x328) = 0;
// 0xc28502b  lea rcx,[rsi+0x330]
rcx = rsi + 0x330;
// 0xc285032  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc285035  movups [rsi+0x330],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x330) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x338) = 0;
// 0xc28503c  movups [rsi+0x340],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x340) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x348) = 0;
// 0xc285043  movups [rsi+0x350],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x350) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x358) = 0;
// 0xc28504a  mov qword ptr [rsi+0x360],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x360) = 0;
// 0xc285055  lea rcx,[rsi+0x368]
rcx = rsi + 0x368;
// 0xc28505c  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc28505f  movups [rsi+0x368],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x368) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x370) = 0;
// 0xc285066  movups [rsi+0x378],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x378) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x380) = 0;
// 0xc28506d  mov qword ptr [rsi+0x388],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x388) = 0;
// 0xc285078  lea rcx,[rsi+0x390]
rcx = rsi + 0x390;
// 0xc28507f  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc285082  movups [rsi+0x390],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x390) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x398) = 0;
// 0xc285089  movups [rsi+0x3A0],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x3A0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x3A8) = 0;
// 0xc285090  movups [rsi+0x3B0],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x3B0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x3B8) = 0;
// 0xc285097  mov qword ptr [rsi+0x3C0],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x3C0) = 0;
// 0xc2850a2  lea rcx,[rsi+0x3C8]
rcx = rsi + 0x3C8;
// 0xc2850a9  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc2850ac  movups [rsi+0x3C8],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x3C8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x3D0) = 0;
// 0xc2850b3  movups [rsi+0x3D8],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x3D8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x3E0) = 0;
// 0xc2850ba  mov qword ptr [rsi+0x3E8],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x3E8) = 0;
// 0xc2850c5  lea rcx,[rsi+0x3F0]
rcx = rsi + 0x3F0;
// 0xc2850cc  xorps xmm7,xmm7
xmm7[0] = 0; xmm7[1] = 0;
// 0xc2850cf  movups [rsi+0x3F0],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x3F0) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x3F8) = 0;
// 0xc2850d6  movups [rsi+0x400],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x400) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x408) = 0;
// 0xc2850dd  movups [rsi+0x410],xmm7
*reinterpret_cast<std::uint64_t*>(rsi + 0x410) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x418) = 0;
// 0xc2850e4  mov qword ptr [rsi+0x420],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x420) = 0;
// 0xc2850ef  lea rcx,[rsi+0x428]
rcx = rsi + 0x428;
// 0xc2850f6  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc2850f9  movups [rsi+0x428],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x428) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x430) = 0;
// 0xc285100  movups [rsi+0x438],xmm0
*reinterpret_cast<std::uint64_t*>(rsi + 0x438) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x440) = 0;
// 0xc285106  mov qword ptr [rsi+0x448],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x448) = 0;
// 0xc285111  lea rcx,[rsi+0x450]
rcx = rsi + 0x450;
// 0xc285118  mov edx,2
rdx = 2;
// 0xc28510c  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x10, alloc_fn));
}
// 0xc285112  nop
// 0xc285113  mov rbx,rax
rbx = rax;
// 0xc285116  test rax,rax
// 0xc285119  je 0xC28670A
if (rax == 0) goto loc_c28670a;
loc_c28511f:
// 0xc28511f  mov [rbp+0x1E0],r12
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E0)) = r12;
// 0xc285126  mov [rbx+8],r14
*reinterpret_cast<std::uintptr_t*>(rbx + 8) = r14;
// 0xc28512a  lea rax,[0xF478F90]
rax = RewriteRegistry::imageBase() + 0xF478F90;
// 0xc285131  mov [rbx],rax
*reinterpret_cast<std::uintptr_t*>(rbx + 0x00) = rax;
// 0xc285134  lea rdi,[rbx+0x10]
rdi = rbx + 0x10;
// 0xc285138  lea rsi,[rbx+0x68]
rsi = rbx + 0x68;
// 0xc28513c  mov r8d,0x268
r8 = 0x268;
// 0xc285142  mov rcx,rdi
rcx = rdi;
// 0xc285145  xor edx,edx
rdx = 0;
// 0xc285147  call 0xEEC6ED0
sub_eec6ed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8));
// 0xc28514c  mov dword ptr [rbx+0x268],0
*reinterpret_cast<std::uint32_t*>(rbx + 0x268) = 0;
// 0xc285156  mov qword ptr [rbx+0x48],0
*reinterpret_cast<std::uintptr_t*>(rbx + 0x48) = 0;
// 0xc28515e  lea rax,[rbx+0x50]
rax = rbx + 0x50;
// 0xc285162  mov qword ptr [rbx+0x50],0x20
*reinterpret_cast<std::uintptr_t*>(rbx + 0x50) = 0x20;
// 0xc28516a  mov [rbx+0x58],rsi
*reinterpret_cast<std::uintptr_t*>(rbx + 0x58) = rsi;
// 0xc28516e..0xc28529e: dword zero stores at rbx+0x68,0x78,...,0x258 stride 0x10
*reinterpret_cast<std::uint32_t*>(rbx + 0x68) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x78) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x88) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x98) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xA8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xB8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xC8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xD8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xE8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0xF8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x108) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x118) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x128) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x138) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x148) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x158) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x168) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x178) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x188) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x198) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1A8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1B8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1C8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1D8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1E8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x1F8) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x208) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x218) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x228) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x238) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x248) = 0;
*reinterpret_cast<std::uint32_t*>(rbx + 0x258) = 0;
// 0xc2852a8  mov qword ptr [rbx+0x60],0
*reinterpret_cast<std::uintptr_t*>(rbx + 0x60) = 0;
// 0xc2852b0  mov [rbx+0x40],rax
*reinterpret_cast<std::uintptr_t*>(rbx + 0x40) = rax;
// 0xc2852b4  mov [rbp+0x230],rbx
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = rbx;
// 0xc2852bb  mov qword ptr [rbx+0x30],0x20
*reinterpret_cast<std::uintptr_t*>(rbx + 0x30) = 0x20;
// 0xc2852c3  mov rcx,[0x1233E1A8]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1A8);
// 0xc2852ca  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc2852cd  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc2852d1  mov edx,0x20900
rdx = 0x20900;
// 0xc2852d6  call qword ptr [0xF99FFA0]
{
    void* const alloc_fn = reinterpret_cast<void*>(rax);
    rax = reinterpret_cast<std::uintptr_t>(
        detail::heap_alloc(reinterpret_cast<void*>(rcx), 0x20900, alloc_fn));
}
// 0xc2852dc  nop
// 0xc2852dd  mov r14,rax
r14 = rax;
// 0xc2852e0  test rax,rax
// 0xc2852e3  je 0xC28671A
if (rax == 0) goto loc_c28671a;
loc_c2852e9:
// 0xc2852e9  mov rax,[rbp+0x240]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc2852f0  add rax,0x4A0
rax = rax + 0x4A0;
// 0xc2852f6  mov [rbp+0x158],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x158)) = rax;
// 0xc2852fd  mov rax,[rbp+0x2E0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0));
// 0xc285304  add rax,0x70
rax = rax + 0x70;
// 0xc285308  mov [rbp+0x110],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x110)) = rax;
// 0xc28530f  mov rsi,[rbp+0x238]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc285316  lea rbx,[rsi+0x1B8]
rbx = rsi + 0x1B8;
// 0xc28531d  mov r13,rsi
r13 = rsi;
// 0xc285320  add r13,0x1E0
r13 = rsi + 0x1E0;
// 0xc285327  mov r15,[rbp+0x230]
r15 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230));
// 0xc28532e  lea r12,[r15+8]
r12 = r15 + 8;
// 0xc285332  add r15,0xC
r15 = r15 + 0xC;
// 0xc285336  mov eax,0x4118
rax = 0x4118;
// 0xc28533b  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
loc_c285340:
// 0xc285340  mov qword ptr [r14+rax-0x30E0],0
*reinterpret_cast<std::uintptr_t*>(r14 + rax - 0x30E0) = 0;
// 0xc28534c  movups [r14+rax-0x3118],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x3118) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x3110) = 0;
// 0xc285355  movups [r14+rax-0x3108],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x3108) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x3100) = 0;
// 0xc28535e  movups [r14+rax-0x30F8],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x30F8) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x30F0) = 0;
// 0xc285367  mov dword ptr [r14+rax-0x30E8],0
*reinterpret_cast<std::uint32_t*>(r14 + rax - 0x30E8) = 0;
// 0xc285373  mov byte ptr [r14+rax-0x30D8],1
*reinterpret_cast<std::uint8_t*>(r14 + rax - 0x30D8) = 1;
// 0xc28537c  mov qword ptr [r14+rax-0x2098],0
*reinterpret_cast<std::uintptr_t*>(r14 + rax - 0x2098) = 0;
// 0xc285388  movups [r14+rax-0x20D0],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20D0) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20C8) = 0;
// 0xc285391  movups [r14+rax-0x20C0],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20C0) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20B8) = 0;
// 0xc28539a  movups [r14+rax-0x20B0],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20B0) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20A8) = 0;
// 0xc2853a3  mov dword ptr [r14+rax-0x20A0],0
*reinterpret_cast<std::uint32_t*>(r14 + rax - 0x20A0) = 0;
// 0xc2853af  mov byte ptr [r14+rax-0x2090],1
*reinterpret_cast<std::uint8_t*>(r14 + rax - 0x2090) = 1;
// 0xc2853b8  mov qword ptr [r14+rax-0x1050],0
*reinterpret_cast<std::uintptr_t*>(r14 + rax - 0x1050) = 0;
// 0xc2853c4  movups [r14+rax-0x1088],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1088) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1080) = 0;
// 0xc2853cd  movups [r14+rax-0x1078],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1078) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1070) = 0;
// 0xc2853d6  movups [r14+rax-0x1068],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1068) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x1060) = 0;
// 0xc2853df  mov dword ptr [r14+rax-0x1058],0
*reinterpret_cast<std::uint32_t*>(r14 + rax - 0x1058) = 0;
// 0xc2853eb  mov byte ptr [r14+rax-0x1048],1
*reinterpret_cast<std::uint8_t*>(r14 + rax - 0x1048) = 1;
// 0xc2853f4  mov qword ptr [r14+rax-8],0
*reinterpret_cast<std::uintptr_t*>(r14 + rax - 8) = 0;
// 0xc2853fd  movups [r14+rax-0x20],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x20) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x18) = 0;
// 0xc285403  movups [r14+rax-0x30],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x30) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x28) = 0;
// 0xc285409  movups [r14+rax-0x40],xmm0
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x40) = 0;
*reinterpret_cast<std::uint64_t*>(r14 + rax - 0x38) = 0;
// 0xc28540f  mov dword ptr [r14+rax-0x10],0
*reinterpret_cast<std::uint32_t*>(r14 + rax - 0x10) = 0;
// 0xc285418  mov byte ptr [r14+rax],1
*reinterpret_cast<std::uint8_t*>(r14 + rax) = 1;
// 0xc28541d  add rax,0x4120
rax = rax + 0x4120;
// 0xc285423  cmp rax,0x24A18
// 0xc285429  jne 0xC285340
if (rax != 0x24A18) goto loc_c285340;
// 0xc28542f  mov r8,[rbp+0x230]
r8 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230));
// 0xc285436  mov [r8+0x28],r14
*reinterpret_cast<std::uintptr_t*>(r8 + 0x28) = r14;
// 0xc28543a  cmp qword ptr [r8+0x30],0
// 0xc28543f  je short 0xC285467
if (*reinterpret_cast<std::uintptr_t*>(r8 + 0x30) != 0) goto loc_c285467b;
// 0xc285441  mov eax,0x1040
rax = 0x1040;
// 0xc285446  xor ecx,ecx
rcx = 0;
loc_c285450:
// 0xc285450  mov rdx,[r8+0x28]
rdx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x28);
// 0xc285454  mov byte ptr [rdx+rax],0
*reinterpret_cast<std::uint8_t*>(rdx + rax) = 0;
// 0xc285458  inc rcx
rcx = rcx + 1;
// 0xc28545b  add rax,0x1048
rax = rax + 0x1048;
// 0xc285461  cmp rcx,[r8+0x30]
// 0xc285465  jb short 0xC285450
if (rcx < *reinterpret_cast<std::uintptr_t*>(r8 + 0x30)) goto loc_c285450;
loc_c285467b:
// 0xc285467  lock inc dword ptr [r8+8]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r8 + 8);
    *p = *p + 1;
}
// 0xc28546c  mov [rsi+0x250],rdi
*reinterpret_cast<std::uintptr_t*>(rsi + 0x250) = rdi;
// 0xc285473  mov r14,[rsi+0x258]
r14 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x258);
// 0xc28547a  mov [rsi+0x258],r8
*reinterpret_cast<std::uintptr_t*>(rsi + 0x258) = r8;
// 0xc285481  test r14,r14
// 0xc285484  je short 0xC2854B3
if (r14 == 0) goto loc_c2854b3;
// 0xc285486  lock dec dword ptr [r14+8]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r14 + 8);
    *p = *p - 1;
}
// 0xc28548b  jne short 0xC2854B3
if (*reinterpret_cast<std::uint32_t*>(r14 + 8) != 0) goto loc_c2854b3;
// 0xc28548d  mov rax,[r14]
rax = *reinterpret_cast<std::uintptr_t*>(r14);
// 0xc285490  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc285493  mov rcx,r14
rcx = r14;
// 0xc285496  call qword ptr [0xF99FFA0]
detail::call_vtable0(reinterpret_cast<void*>(r14));
// 0xc28549c  lock dec dword ptr [r14+0xC]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r14 + 0xC);
    *p = *p - 1;
}
// 0xc2854a1  jne short 0xC2854B3
if (*reinterpret_cast<std::uint32_t*>(r14 + 0xC) != 0) goto loc_c2854b3;
// 0xc2854a3  mov rax,[r14]
rax = *reinterpret_cast<std::uintptr_t*>(r14);
// 0xc2854a6  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc2854aa  mov rcx,r14
rcx = r14;
// 0xc2854ad  call qword ptr [0xF99FFA0]
detail::call_vtable8(reinterpret_cast<void*>(r14));
loc_c2854b3:
// 0xc2854b3  mov r14,[rbp+0x230]
r14 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230));
// 0xc2854ba  lock inc dword ptr [r14+8]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r14 + 8);
    *p = *p + 1;
}
// 0xc2854bf  mov [rsi+0x260],rdi
*reinterpret_cast<std::uintptr_t*>(rsi + 0x260) = rdi;
// 0xc2854c6  mov rdi,[rsi+0x268]
rdi = *reinterpret_cast<std::uintptr_t*>(rsi + 0x268);
// 0xc2854cd  mov [rsi+0x268],r14
*reinterpret_cast<std::uintptr_t*>(rsi + 0x268) = r14;
// 0xc2854d4  test rdi,rdi
// 0xc2854d7  je short 0xC285504
if (rdi == 0) goto loc_c285504;
// 0xc2854d9  lock dec dword ptr [rdi+8]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(rdi + 8);
    *p = *p - 1;
}
// 0xc2854dd  jne short 0xC285504
if (*reinterpret_cast<std::uint32_t*>(rdi + 8) != 0) goto loc_c285504;
// 0xc2854df  mov rax,[rdi]
rax = *reinterpret_cast<std::uintptr_t*>(rdi);
// 0xc2854e2  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc2854e5  mov rcx,rdi
rcx = rdi;
// 0xc2854e8  call qword ptr [0xF99FFA0]
detail::call_vtable0(reinterpret_cast<void*>(rdi));
// 0xc2854ee  lock dec dword ptr [rdi+0xC]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
    *p = *p - 1;
}
// 0xc2854f2  jne short 0xC285504
if (*reinterpret_cast<std::uint32_t*>(rdi + 0xC) != 0) goto loc_c285504;
// 0xc2854f4  mov rax,[rdi]
rax = *reinterpret_cast<std::uintptr_t*>(rdi);
// 0xc2854f7  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc2854fb  mov rcx,rdi
rcx = rdi;
// 0xc2854fe  call qword ptr [0xF99FFA0]
detail::call_vtable8(reinterpret_cast<void*>(rdi));
loc_c285504:
// 0xc285504  lock dec dword ptr [r12]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r12);
    *p = *p - 1;
}
// 0xc285509  jne short 0xC285530
if (*reinterpret_cast<std::uint32_t*>(r12) != 0) goto loc_c285530;
// 0xc28550b  mov rax,[r14]
rax = *reinterpret_cast<std::uintptr_t*>(r14);
// 0xc28550e  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc285511  mov rcx,r14
rcx = r14;
// 0xc285514  call qword ptr [0xF99FFA0]
detail::call_vtable0(reinterpret_cast<void*>(r14));
// 0xc28551a  lock dec dword ptr [r15]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(r15);
    *p = *p - 1;
}
// 0xc28551e  jne short 0xC285530
if (*reinterpret_cast<std::uint32_t*>(r15) != 0) goto loc_c285530;
// 0xc285520  mov rax,[r14]
rax = *reinterpret_cast<std::uintptr_t*>(r14);
// 0xc285523  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc285527  mov rcx,r14
rcx = r14;
// 0xc28552a  call qword ptr [0xF99FFA0]
detail::call_vtable8(reinterpret_cast<void*>(r14));
loc_c285530:
// 0xc285530  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc285533  movaps [rbp+0x160],xmm0
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x160)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x160) + 8) = 0;
// 0xc28553a  mov word ptr [rbp+0x170],0
*reinterpret_cast<std::uint16_t*>(slot(rbp, 0x170)) = 0;
// 0xc285543  lea rax,[0x3C7B10]
rax = RewriteRegistry::imageBase() + 0x3C7B10;
// 0xc28554a  mov [rbp+0x178],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x178)) = rax;
// 0xc285551  movaps [rbp+0x180],xmm0
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x180)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0x180) + 8) = 0;
// 0xc285558  lea rcx,[rbp+0x160]
rcx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x160));
// 0xc28555f  mov rdx,rbx
rdx = rbx;
// 0xc285562  call 0x1995BE0
sub_1995be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0xc285568  lea rdi,[rbp+0xE0]
rdi = reinterpret_cast<std::uintptr_t>(slot(rbp, 0xE0));
// 0xc28556f  lea rdx,[rbp+0x160]
rdx = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x160));
// 0xc285576  mov rcx,rdi
rcx = rdi;
// 0xc285579  call 0x5A4C7C0
sub_5a4c7c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
// 0xc28557f  mov rcx,[0x1233E1B0]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1B0);
// 0xc285586  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc285589  mov rax,[rax+0x10]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
// 0xc28558d  mov dl,0x53
// 0xc28558f  call qword ptr [0xF99FFA0]
{
    void* const obj = reinterpret_cast<void*>(rcx);
    std::uint32_t const ret = detail::call_vcall2(obj, 0x53);
    rax = ret;
    rbx = ret;
}
// 0xc285598  mov rdx,[rbp+0x200]
rdx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x200));
// 0xc28559f  cmp rdi,rdx
// 0xc2855a2  mov rsi,[rbp+0x240]
rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
// 0xc2855a9  je 0xC285635
if (rdi == rdx) goto loc_c285635;
// 0xc2855af  mov rax,[rbp+0xE8]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xE8));
// 0xc2855b6  mov qword ptr [rbp+0xE8],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xE8)) = 0;
// 0xc2855c1  mov r8,[rbp+0x208]
r8 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x208));
// 0xc2855c8  mov rcx,[r8]
rcx = *reinterpret_cast<std::uintptr_t*>(r8);
// 0xc2855cb  mov [r8],rax
*reinterpret_cast<std::uintptr_t*>(r8) = rax;
// 0xc2855ce  test rcx,rcx
// 0xc2855d1  je short 0xC2855DD
if (rcx == 0) goto loc_c2855dd;
// 0xc2855d3  mov rax,[rdx]
rax = *reinterpret_cast<std::uintptr_t*>(rdx);
// 0xc2855d6  call qword ptr [0xF99FFA0]
detail::call_ptr(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx));
loc_c2855dd:
// 0xc2855dd  mov rax,[rbp+0xE0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xE0));
// 0xc2855e4  mov rcx,[rbp+0x238]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc2855eb  mov [rcx+0x1C8],rax
*reinterpret_cast<std::uintptr_t*>(rcx + 0x1C8) = rax;
// 0xc2855f2  mov rax,[rbp+0xF0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xF0));
// 0xc2855f9  mov [rcx+0x1D8],rax
*reinterpret_cast<std::uintptr_t*>(rcx + 0x1D8) = rax;
// 0xc285600  mov qword ptr [rbp+0xF0],0
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xF0)) = 0;
// 0xc28560b  mov eax,[rbp+0x108]
// 0xc285611  mov [r13+0x10],eax
*reinterpret_cast<std::uint32_t*>(r13 + 0x10) =
    static_cast<std::uint32_t>(*reinterpret_cast<std::uint32_t*>(slot(rbp, 0x108)));
// 0xc285615  movups xmm0,[rbp+0xF8]
xmm0[0] = *reinterpret_cast<std::uint64_t*>(slot(rbp, 0xF8));
xmm0[1] = *reinterpret_cast<std::uint64_t*>(slot(rbp, 0xF8) + 8);
// 0xc28561c  movups [r13],xmm0
*reinterpret_cast<std::uint64_t*>(r13 + 0x00) = xmm0[0];
*reinterpret_cast<std::uint64_t*>(r13 + 0x08) = xmm0[1];
// 0xc285621  xorps xmm0,xmm0
xmm0[0] = 0; xmm0[1] = 0;
// 0xc285624  movups [rbp+0xF8],xmm0
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0xF8)) = 0;
*reinterpret_cast<std::uint64_t*>(slot(rbp, 0xF8) + 8) = 0;
// 0xc28562b  mov dword ptr [rbp+0x108],1
*reinterpret_cast<std::uint32_t*>(slot(rbp, 0x108)) = 1;
loc_c285635:
// 0xc285635  mov rcx,[0x1233E1B0]
rcx = *reinterpret_cast<std::uintptr_t*>(RewriteRegistry::imageBase() + 0x1233E1B0);
// 0xc28563c  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc28563f  mov rax,[rax+0x10]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
// 0xc285643  mov edx,ebx
rdx = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(rbx));
// 0xc285645  call qword ptr [0xF99FFA0]
{
    void* const obj = reinterpret_cast<void*>(rcx);
    detail::call_vcall2(obj, static_cast<std::uint8_t>(rdx));
}
// 0xc28564c  mov rcx,[rbp+0xE8]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xE8));
// 0xc285653  test rcx,rcx
// 0xc285656  mov rbx,[rbp+0x1E8]
rbx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E8));
// 0xc28565d  mov r14,[rbp+0x1E0]
r14 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E0));
// 0xc285664  je short 0xC285674
if (rcx == 0) goto loc_c285674;
// 0xc285666  mov rax,[rbp+0xE0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xE0));
// 0xc28566d  call qword ptr [0xF99FFA0]
detail::call_ptr(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx));
loc_c285674:
// 0xc285674  mov rcx,[rbp+0x180]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x180));
// 0xc28567b  test rcx,rcx
// 0xc28567e  je short 0xC28568E
if (rcx == 0) goto loc_c28568e;
// 0xc285680  mov rax,[rbp+0x178]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x178));
// 0xc285687  call qword ptr [0xF99FFA0]
detail::call_ptr(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx));
loc_c28568e:
// 0xc28568e  mov rdi,[rbp+0xD8]
rdi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0xD8));
// 0xc285695  test rdi,rdi
// 0xc285698  je short 0xC2856C5
if (rdi == 0) goto loc_c2856c5;
// 0xc28569a  lock dec dword ptr [rdi+8]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(rdi + 8);
    *p = *p - 1;
}
// 0xc28569e  jne short 0xC2856C5
if (*reinterpret_cast<std::uint32_t*>(rdi + 8) != 0) goto loc_c2856c5;
// 0xc2856a0  mov rax,[rdi]
rax = *reinterpret_cast<std::uintptr_t*>(rdi);
// 0xc2856a3  mov rax,[rax]
rax = *reinterpret_cast<std::uintptr_t*>(rax);
// 0xc2856a6  mov rcx,rdi
rcx = rdi;
// 0xc2856a9  call qword ptr [0xF99FFA0]
detail::call_vtable0(reinterpret_cast<void*>(rdi));
// 0xc2856af  lock dec dword ptr [rdi+0xC]
{
    auto* const p = reinterpret_cast<std::uint32_t*>(rdi + 0xC);
    *p = *p - 1;
}
// 0xc2856b3  jne short 0xC2856C5
if (*reinterpret_cast<std::uint32_t*>(rdi + 0xC) != 0) goto loc_c2856c5;
// 0xc2856b5  mov rax,[rdi]
rax = *reinterpret_cast<std::uintptr_t*>(rdi);
// 0xc2856b8  mov rax,[rax+8]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
// 0xc2856bc  mov rcx,rdi
rcx = rdi;
// 0xc2856bf  call qword ptr [0xF99FFA0]
detail::call_vtable8(reinterpret_cast<void*>(rdi));
loc_c2856c5:
// 0xc2856c5  mov rcx,[rbp+0x88]
rcx = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x88));
// 0xc2856cc  test rcx,rcx
// 0xc2856cf  je short 0xC2856E8
if (rcx == 0) goto loc_c2856e8;
// 0xc2856d1  lea rax,[rbp+0x50]
rax = reinterpret_cast<std::uintptr_t>(slot(rbp, 0x50));
// 0xc2856d5  cmp rcx,rax
// 0xc2856d8  setne dl
rdx = (rcx != rax) ? 1 : 0;
// 0xc2856db  mov rax,[rcx]
rax = *reinterpret_cast<std::uintptr_t*>(rcx);
// 0xc2856de  mov rax,[rax+0x20]
rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x20);
// 0xc2856e2  call qword ptr [0xF99FFA0]
detail::call_vtable_at(reinterpret_cast<void*>(rcx), 0x20);
loc_c2856e8:
// Now chunk c01 territory (0xc2856e8..0xc286744)
// 0xc2856e8  mov rax,[rbp+0x220]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x220));
// 0xc2856ef  mov [rsi+0x4A0],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4A0) = rax;
// 0xc2856f6  mov rax,[rbp+0x238]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
// 0xc2856fd  mov [rsi+0x4A8],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4A8) = rax;
// 0xc285704  mov [rsi+0x4B0],rbx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4B0) = rbx;
// 0xc28570b  mov rax,[rbp+0x1F0]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F0));
// 0xc285712  mov [rsi+0x4B8],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4B8) = rax;
// 0xc285719  mov rax,[rbp+0x1F8]
rax = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F8));
// 0xc285720  mov [rsi+0x4C0],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4C0) = rax;
// 0xc285727  lea rax,[rsi+0x4C8]
rax = rsi + 0x4C8;
// 0xc28572e  mov [rbp+0x230],rax
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = rax;
// 0xc285735  lea rax,[rsi+0x4F8]
rax = rsi + 0x4F8;
// 0xc28573c  xorps xmm6,xmm6
xmm6[0] = 0; xmm6[1] = 0;
// 0xc28573f  movups [rsi+0x4C8],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x4C8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x4D0) = 0;
// 0xc285746  movups [rsi+0x4D8],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x4D8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x4E0) = 0;
// 0xc28574d  movups [rsi+0x4E8],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x4E8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x4F0) = 0;
// 0xc285754  lea rcx,[0xF2BEFC0]
rcx = RewriteRegistry::imageBase() + 0xF2BEFC0;
// 0xc28575b  mov [rsi+0x4F8],rcx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x4F8) = rcx;
// 0xc285762  mov [rsi+0x530],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x530) = rax;
// 0xc285769  lea rax,[rsi+0x538]
rax = rsi + 0x538;
// 0xc285770  mov [rsi+0x538],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x538) = rax;
// 0xc285777  mov [rsi+0x540],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x540) = rax;
// 0xc28577e  lea rcx,[rsi+0x548]
rcx = rsi + 0x548;
// 0xc285785  mov dword ptr [rsi+0x548],0
*reinterpret_cast<std::uint32_t*>(rsi + 0x548) = 0;
// 0xc28578f  movups [rsi+0x550],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x550) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x558) = 0;
// 0xc285796  movups [rsi+0x560],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x560) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x568) = 0;
// 0xc28579d  movups [rsi+0x570],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x570) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x578) = 0;
// 0xc2857a4  movups [rsi+0x580],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x580) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x588) = 0;
// 0xc2857ab  mov qword ptr [rsi+0x590],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x590) = 0;
// 0xc2857b6  mov edx,2
rdx = 2;
// 0xc2857bb  call 0xEEC5870
sub_eec5870(reinterpret_cast<void*>(rsi + 0x598), rdx);
// 0xc2857c0  lea rcx,[rsi+0x598]
rcx = rsi + 0x598;
// 0xc2857c7  call 0x9BD2E0
sub_9bd2e0(reinterpret_cast<void*>(rcx));
// 0xc2857cc  lea rax,[rsi+0x5A0]
rax = rsi + 0x5A0;
// 0xc2857d3  lea rcx,[0xF2BEFF0]
rcx = RewriteRegistry::imageBase() + 0xF2BEFF0;
// 0xc2857da  mov [rsi+0x5A0],rcx
*reinterpret_cast<std::uintptr_t*>(rsi + 0x5A0) = rcx;
// 0xc2857e1  mov [rsi+0x5D8],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x5D8) = rax;
// 0xc2857e8  lea rax,[rsi+0x5E0]
rax = rsi + 0x5E0;
// 0xc2857ef  mov [rsi+0x5E0],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x5E0) = rax;
// 0xc2857f6  mov [rsi+0x5E8],rax
*reinterpret_cast<std::uintptr_t*>(rsi + 0x5E8) = rax;
// 0xc2857fd  lea rcx,[rsi+0x5F0]
rcx = rsi + 0x5F0;
// 0xc285804  mov dword ptr [rsi+0x5F0],0
*reinterpret_cast<std::uint32_t*>(rsi + 0x5F0) = 0;
// 0xc28580e  movups [rsi+0x5F8],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x5F8) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x600) = 0;
// 0xc285815  movups [rsi+0x608],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x608) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x610) = 0;
// 0xc28581c  movups [rsi+0x618],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x618) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x620) = 0;
// 0xc285823  movups [rsi+0x628],xmm6
*reinterpret_cast<std::uint64_t*>(rsi + 0x628) = 0;
*reinterpret_cast<std::uint64_t*>(rsi + 0x630) = 0;
// 0xc28582a  mov qword ptr [rsi+0x638],0
*reinterpret_cast<std::uintptr_t*>(rsi + 0x638) = 0;
// 0xc285835  mov edx,2
rdx = 2;
// 0xc28583a  call 0xEEC5870
sub_eec5870(reinterpret_cast<void*>(rsi + 0x640), rdx);
// 0xc28583f  lea rcx,[rsi+0x640]
rcx = rsi + 0x640;
// 0xc285846  call 0x9BD2E0
sub_9bd2e0(reinterpret_cast<void*>(rcx));
// Sub-object 3 at a0+0x648 (vtable 0xF478FB0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x648) = RewriteRegistry::imageBase() + 0xF478FB0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x680) = rsi + 0x648;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x688) = rsi + 0x648;
*reinterpret_cast<std::uint32_t*>(rsi + 0x690) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x698), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0x6D8) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0x6E0), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0x6E0));
// Sub-object 4 at a0+0x6F0 (vtable 0xF478FE0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x6F0) = RewriteRegistry::imageBase() + 0xF478FE0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x728) = rsi + 0x6F0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x730) = rsi + 0x6F0;
*reinterpret_cast<std::uint32_t*>(rsi + 0x738) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x740), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0x780) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0x788), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0x788));
// Sub-object 5 at a0+0x7E8 (vtable 0xF479010)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x7E8) = RewriteRegistry::imageBase() + 0xF479010;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x820) = rsi + 0x7E8;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x828) = rsi + 0x7E8;
*reinterpret_cast<std::uint32_t*>(rsi + 0x830) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x838), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0x878) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0x880), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0x880));
// Sub-object 6 at a0+0x890 (vtable 0xF479040)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x890) = RewriteRegistry::imageBase() + 0xF479040;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x8C8) = rsi + 0x890;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x8D0) = rsi + 0x890;
*reinterpret_cast<std::uint32_t*>(rsi + 0x8D8) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x8E0), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0x920) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0x928), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0x928));
// Sub-object 7 at a0+0x938 (vtable 0xF479070)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x938) = RewriteRegistry::imageBase() + 0xF479070;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x970) = rsi + 0x938;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x978) = rsi + 0x938;
*reinterpret_cast<std::uint32_t*>(rsi + 0x980) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x988), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0x9C8) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0x9D0), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0x9D0));
// Sub-object 8 at a0+0x988 (vtable 0xF4790A0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0x988) = RewriteRegistry::imageBase() + 0xF4790A0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x9C0) = rsi + 0x988;
*reinterpret_cast<std::uintptr_t*>(rsi + 0x9C8) = rsi + 0x988;
*reinterpret_cast<std::uint32_t*>(rsi + 0x9D0) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0x9D8), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xA18) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xA20), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xA20));
// Sub-object 9 at a0+0xA30 (vtable 0xF4790D0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xA30) = RewriteRegistry::imageBase() + 0xF4790D0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xA68) = rsi + 0xA30;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xA70) = rsi + 0xA30;
*reinterpret_cast<std::uint32_t*>(rsi + 0xA78) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0xA80), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xAC0) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xAC8), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xAC8));
// Sub-object 10 at a0+0xAD8 (vtable 0xF479100)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xAD8) = RewriteRegistry::imageBase() + 0xF479100;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB10) = rsi + 0xAD8;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB18) = rsi + 0xAD8;
*reinterpret_cast<std::uint32_t*>(rsi + 0xB20) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0xB28), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB68) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xB70), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xB70));
// Sub-object 11 at a0+0xBE0 (special: copies from a0+0x4C0 and a0+0x4B0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xB90) = *reinterpret_cast<std::uintptr_t*>(rsi + 0x4C0);
std::memcpy(reinterpret_cast<void*>(rsi + 0xB80), reinterpret_cast<void*>(rsi + 0x4B0), 16);
*reinterpret_cast<std::uint8_t*>(rsi + 0xB98) = 0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xBA0) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x198));
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238)) = rsi + 0xBA8;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xBE0) = 0;
// 0xc285c9a..0xc285ccc: vcall on a5+0x38
{
    std::uintptr_t a5 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E8));
    std::uintptr_t a5_vcall = *reinterpret_cast<std::uintptr_t*>(a5 + 0x38);
    if (a5_vcall) {
        std::uintptr_t rcx_val = *reinterpret_cast<std::uintptr_t*>(a5_vcall);
        std::uintptr_t rax_val = *reinterpret_cast<std::uintptr_t*>(rcx_val);
        std::uintptr_t obj = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238));
        std::uintptr_t result = reinterpret_cast<std::uintptr_t (*)(void*)>(rax_val)(
            reinterpret_cast<void*>(obj));
        rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
        *reinterpret_cast<std::uintptr_t*>(rsi + 0xBE0) = result;
    }
}
// Sub-object 12 at a0+0xC18
*reinterpret_cast<std::uintptr_t*>(rsi + 0xC18) = RewriteRegistry::imageBase() + 0xF478FB0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xC50) = rsi + 0xC18;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xC58) = rsi + 0xC18;
*reinterpret_cast<std::uint32_t*>(rsi + 0xC68) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0xC70), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xCB0) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xCB8), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xCB8));
// Sub-object 13 at a0+0xCC0 (vtable 0xF478FE0)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xCC0) = RewriteRegistry::imageBase() + 0xF478FE0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xCF8) = rsi + 0xCC0;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xD00) = rsi + 0xCC0;
*reinterpret_cast<std::uint32_t*>(rsi + 0xD10) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0xD18), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xD58) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xD60), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xD60));
// Sub-object 14 at a0+0xD68 (vtable 0xF479010)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xD68) = RewriteRegistry::imageBase() + 0xF479010;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xDA0) = rsi + 0xD68;
*reinterpret_cast<std::uintptr_t*>(rsi + 0xDA8) = rsi + 0xD68;
*reinterpret_cast<std::uint32_t*>(rsi + 0xDB8) = 0;
std::memset(reinterpret_cast<void*>(rsi + 0xDC0), 0, 0x40);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xE00) = 0;
sub_eec5870(reinterpret_cast<void*>(rsi + 0xE08), 2);
sub_9bd2e0(reinterpret_cast<void*>(rsi + 0xE08));
// Sub-object 15 at a0+0xE10 (special)
*reinterpret_cast<std::uintptr_t*>(rsi + 0xE10) = *reinterpret_cast<std::uintptr_t*>(rsi + 0xBA0);
*reinterpret_cast<std::uintptr_t*>(rsi + 0xE50) = 0;
{
    std::uintptr_t be0_val = *reinterpret_cast<std::uintptr_t*>(rsi + 0xBE0);
    if (be0_val) {
        *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x228)) = rsi + 0xBE8;
        *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x208)) = rsi + 0xE18;
        std::uintptr_t rcx_val = *reinterpret_cast<std::uintptr_t*>(be0_val);
        std::uintptr_t rax_val = *reinterpret_cast<std::uintptr_t*>(rcx_val);
        std::uintptr_t obj = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x228));
        std::uintptr_t result = reinterpret_cast<std::uintptr_t (*)(void*)>(rax_val)(
            reinterpret_cast<void*>(obj));
        rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
        *reinterpret_cast<std::uintptr_t*>(rsi + 0xE50) = result;
    }
}
*reinterpret_cast<std::uint8_t*>(rsi + 0xE58) = 0;
// 0xc285ec1..0xc285f1a: Refcount handling
{
    std::uintptr_t r14_60 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x60);
    if (r14_60) {
        // lock inc
        auto* const p = reinterpret_cast<std::uint32_t*>(r14_60 + 8);
        *p = *p + 1;
        *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = r14_60;
    } else {
        *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230)) = 0;
    }
}
*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238)) = rsi + 0x4B0;
{
    obj_E60 = rsi + 0xE60;
    r13 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x58);
    rsi_4A8 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x4A8);
    if (rsi_4A8) {
        auto* const p = reinterpret_cast<std::uint32_t*>(rsi_4A8 + 8);
        *p = *p + 1;
        rdi = rsi_4A8;
    } else {
        rdi = 0;
    }
    rbx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x4A0);
    rdx_val = rsi + 0xE90;
    r8_val = rsi + 0xED0;
    rcx_val = rsi + 0xEE0;
    r12 = rsi + 0xF30;
    rsi += 0xF38;
    r15 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF78;
    *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F8)) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF88;
    *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F0)) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xFD8;
    *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x210)) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xFE0;
    // xmm7 = [a4+0x60]
    std::memcpy(&xmm7, reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0)) + 0x60), 16);
    std::memset(reinterpret_cast<void*>(obj_E60), 0, 0x30);
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xE90) = RewriteRegistry::imageBase() + 0xF2BF0E0;
    r14 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0x1020;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xEC8) = rdx_val;
    *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E8)) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0x1030;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xED0) = r8_val;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xED8) = r8_val;
    *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x218)) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0x1080;
    *reinterpret_cast<std::uint32_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xEE0) = 0;
    std::memset(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xEE8), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF28) = 0;
    // 0xc28607a  mov edx,2
    // 0xc28607f  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF30), 2);
    // 0xc286084  mov rcx,r12
    // 0xc286087  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(r12));
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF38) = RewriteRegistry::imageBase() + 0xF2BF110;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF70) = rsi;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF78) = r15;
    *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240)) + 0xF80) = r15;
    r15 = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x240));
    *reinterpret_cast<std::uint32_t*>(r15 + 0xF88) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0xF90), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0xFD0) = 0;
    // 0xc286108  mov rcx,[rbp+0x1F8]
    // 0xc28610f  mov edx,2
    // 0xc286114  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F8))), 2);
    // 0xc286119  mov rcx,[rbp+0x1F0]
    // 0xc286120  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1F0))));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0xFE0) = RewriteRegistry::imageBase() + 0xF2BF140;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1018) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x210));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1020) = r14;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1028) = r14;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x1030) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x1038), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1078) = 0;
    sub_eec5870(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E8))), 2);
    sub_9bd2e0(reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x218))));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1088) = r13;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1090) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x230));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1098) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10A0) = rdi;
    rdi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0));
    std::memcpy(reinterpret_cast<void*>(r15 + 0x10A8), &xmm7, 16);
    *reinterpret_cast<std::uint8_t*>(r15 + 0x10B8) = 0;
    obj_10F0 = r15 + 0x10F0;
    std::memset(reinterpret_cast<void*>(r15 + 0x10C0), 0, 0x30);
    *reinterpret_cast<std::uintptr_t*>(obj_10F0) = RewriteRegistry::imageBase() + 0xF479040;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1128) = obj_10F0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1130) = r15 + 0x1130;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1138) = r15 + 0x1130;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x1140) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x1148), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1188) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x1190), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x1190));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1198) = RewriteRegistry::imageBase() + 0xF479070;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x11D0) = r15 + 0x1198;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x11D8) = r15 + 0x11D8;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x11E0) = r15 + 0x11D8;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x11E8) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x11F0), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1230) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x1238), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x1238));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1240) = RewriteRegistry::imageBase() + 0xF4790A0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1278) = r15 + 0x1240;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1280) = r15 + 0x1280;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1288) = r15 + 0x1280;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x1290) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x1298), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x12D8) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x12E0), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x12E0));
    std::memcpy(reinterpret_cast<void*>(r15 + 0x12E8),
                reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238))), 16);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x12F8) =
        *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x238)) + 0x10);
    *reinterpret_cast<std::uint8_t*>(r15 + 0x1300) = 0;
    obj_1338 = r15 + 0x1338;
    std::memset(reinterpret_cast<void*>(r15 + 0x1308), 0, 0x30);
    *reinterpret_cast<std::uintptr_t*>(obj_1338) = RewriteRegistry::imageBase() + 0xF4790D0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1370) = obj_1338;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1378) = r15 + 0x1378;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1380) = r15 + 0x1378;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x1388) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x1390), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x13D0) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x13D8), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x13D8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x13E0) = RewriteRegistry::imageBase() + 0xF479100;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1418) = r15 + 0x13E0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1420) = r15 + 0x1420;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1428) = r15 + 0x1420;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x1430) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x1438), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1478) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x1480), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x1480));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1488) = RewriteRegistry::imageBase() + 0xF479130;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x14C0) = r15 + 0x1488;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x14C8) = r15 + 0x14C8;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x14D0) = r15 + 0x14C8;
    *reinterpret_cast<std::uint32_t*>(r15 + 0x14D8) = 0;
    std::memset(reinterpret_cast<void*>(r15 + 0x14E0), 0, 0x40);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1520) = 0;
    sub_eec5870(reinterpret_cast<void*>(r15 + 0x1528), 2);
    sub_9bd2e0(reinterpret_cast<void*>(r15 + 0x1528));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1530) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x1E0));
    *reinterpret_cast<std::uint8_t*>(r15 + 0x1538) = 0;
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1540), reinterpret_cast<void*>(rdi), 16);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1550) = *reinterpret_cast<std::uintptr_t*>(rdi + 0x10);
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1558), reinterpret_cast<void*>(rdi + 0x18), 16);
    std::memcpy(reinterpret_cast<void*>(r15 + 0x1568), reinterpret_cast<void*>(rdi + 0x28), 16);
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x28) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x30) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi + 0x18) = 0;
    *reinterpret_cast<std::uint16_t*>(r15 + 0x157E) = *reinterpret_cast<std::uint16_t*>(rdi + 0x3E);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1578) = *reinterpret_cast<std::uintptr_t*>(rdi + 0x38);
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x1588) = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2E0));
    // 0xc2865ce..0xc2865fc: Refcount release for [rdi+0xA8]
    {
        std::uintptr_t rdi_A8 = *reinterpret_cast<std::uintptr_t*>(rdi + 0xA8);
        if (rdi_A8) {
            std::uintptr_t rcx_val = *reinterpret_cast<std::uintptr_t*>(rdi_A8);
            std::uintptr_t rax_val = *reinterpret_cast<std::uintptr_t*>(rcx_val + 0x20);
            reinterpret_cast<void (*)(void*)>(rax_val)(reinterpret_cast<void*>(rcx_val));
            *reinterpret_cast<std::uintptr_t*>(rdi + 0xA8) = 0;
        }
    }
    // 0xc2865fc..0xc286645: String teardown for rdi (a4)
    {
        std::uintptr_t rdi_30 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x30);
        rsi = *reinterpret_cast<std::uintptr_t*>(slot(rbp, 0x2F0));
        if (rdi_30 >= 0x10) {
            std::uintptr_t rcx_val = *reinterpret_cast<std::uintptr_t*>(rdi + 0x18);
            std::uintptr_t rdx_val = rdi_30 + 1;
            if (rdx_val >= 0x1000) {
                std::uintptr_t r8_val = *reinterpret_cast<std::uintptr_t*>(rcx_val - 8);
                rcx_val = (rcx_val - 8) - r8_val;
                if (rcx_val >= 0x20) goto loc_c28672a;
                rdx_val = rdi_30 + 0x28;
                rcx_val = r8_val;
            }
            sub_e935700(reinterpret_cast<void*>(rcx_val), rdx_val, nullptr);
        }
    }
    // 0xc286645..0xc286675: String teardown for rsi (a6)
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x28) = 0;
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x30) = 0xF;
    *reinterpret_cast<std::uint8_t*>(rdi + 0x18) = 0;
    {
        std::uintptr_t rsi_38 = *reinterpret_cast<std::uintptr_t*>(rsi + 0x38);
        if (rsi_38) {
            std::uintptr_t rcx_val = *reinterpret_cast<std::uintptr_t*>(rsi_38);
            std::uintptr_t rax_val = *reinterpret_cast<std::uintptr_t*>(rcx_val + 0x20);
            reinterpret_cast<void (*)(void*)>(rax_val)(reinterpret_cast<void*>(rcx_val));
        }
    }
    // 0xc286675..0xc286699: Epilogue
    rax = r15;
    xmm6[0] = xmm6_save[0]; xmm6[1] = xmm6_save[1];
    xmm7[0] = xmm7_save[0]; xmm7[1] = xmm7_save[1];
    return reinterpret_cast<void*>(rax);

    // Cold allocation-failure stubs
loc_c28669a:
    sub_9bc830(0x50);
loc_c2866aa:
    sub_9bc830(0x50);
loc_c2866ba:
    sub_9bc830(0x288);
loc_c2866ca:
    sub_9bc830(0x40);
loc_c2866da:
    sub_9bc830(0xD8);
loc_c2866ea:
    sub_9bc830(0x80);
loc_c2866fa:
    sub_9bc830(0x10);
loc_c28670a:
    sub_9bc830(0x278);
loc_c28671a:
    sub_9bc830(0x20900);

loc_c28672a:
    detail::bad_array_new_length(RewriteRegistry::imageBase());
    __debugbreak();
}

} // sub_c284720
LIFT_FN(sub_c284720, "sub_c284720", 0xC284720, native::dragon::sub_c284720, nullptr);

} // namespace native::dragon

