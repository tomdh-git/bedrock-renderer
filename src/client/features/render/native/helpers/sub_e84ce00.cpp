// LIFT 0xe84ce00 size 0x3a3 1.26.62.01 sub_e84ce00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e84ce00.h"
#include "client/features/render/native/helpers/sub_e83aed0.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/helpers/sub_38464c0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"

namespace native::helpers {

LIFT_FN(sub_e84ce00, "sub_e84ce00", 0xe84ce00, sub_e84ce00, nullptr);

static std::uint64_t mulhi(std::uint64_t a, std::uint64_t b) {
    std::uint64_t a0 = a & 0xFFFFFFFFULL, a1 = a >> 32;
    std::uint64_t b0 = b & 0xFFFFFFFFULL, b1 = b >> 32;
    std::uint64_t p0 = a0 * b0;
    std::uint64_t p1 = a0 * b1;
    std::uint64_t p2 = a1 * b0;
    std::uint64_t p3 = a1 * b1;
    std::uint64_t mid = p1 + p2;
    std::uint64_t carry_mid = (mid < p1);
    std::uint64_t sum = (p0 >> 32) + (mid & 0xFFFFFFFFULL);
    std::uint64_t carry_sum = (sum < (p0 >> 32));
    return p3 + (p1 >> 32) + (p2 >> 32) + carry_mid + carry_sum;
}

extern "C" void sub_e951550(std::uintptr_t cookie);
extern "C" void sub_e83b0e0(void* a0, std::uint32_t a2, std::uint32_t a3);

void sub_e84ce00(void* a0, void* a1, std::uint32_t a2, std::uint32_t a3) {
    // all locals declared up front (goto must not skip initializations)
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t cookieStored = cookie ^ reinterpret_cast<std::uintptr_t>(&a0);
    std::uint32_t edi = 0;
    std::uint32_t ebp = 0;
    sub_e84ce00_rdx* rsi = nullptr;
    sub_e84ce00_rcx* r14 = nullptr;
    sub_e84ce00_rcx* r15 = nullptr;
    std::uint32_t ebx = 0;
    std::uint64_t s20 = 0;
    std::uint64_t s28 = 0;
    std::uint32_t s30 = 0;
    std::uint32_t s34 = 0;
    std::uint32_t s38 = 0;
    std::uint32_t s3c = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rcx = 0;
    void* rdx = nullptr;
    sub_e84ce00_rdi* rdi = nullptr;
    sub_e84ce00_rax* rax = nullptr;

    if (static_cast<std::uint16_t>(a2) == 0xFFFF) goto L_0xe84d174;
    edi = a3;
    ebp = a2;
    rsi = static_cast<sub_e84ce00_rdx*>(a1);
    r14 = static_cast<sub_e84ce00_rcx*>(a0);
    r15 = reinterpret_cast<sub_e84ce00_rcx*>(reinterpret_cast<std::uint8_t*>(a0) + 8);
    ebx = static_cast<std::uint16_t>(a2);

    rax = reinterpret_cast<sub_e84ce00_rax*>(sub_e83aed0(static_cast<void*>(r15), ebx));
    if (rax->f8 == 0) goto L_0xe84ceb2;
    rax = reinterpret_cast<sub_e84ce00_rax*>(sub_e83aed0(static_cast<void*>(r15), ebx));
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 4) != edi) goto L_0xe84cee3;
    if (edi != 8) goto L_0xe84d174;

    s20 = 2;
    rdi = reinterpret_cast<sub_e84ce00_rdi*>(r14->f0);
    sub_e83abb0(rdi, ebx);
    if (ebx < 0x1000) goto L_0xe84d000;
    if (rdi->fb8018 == 0) goto L_0xe84d000;
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
    r9 = static_cast<std::uint64_t>(ebx) * 0xB8ULL;
    goto L_0xe84d013;

L_0xe84ceb2:
    sub_e83b0e0(r14, ebp, edi);
    return;

L_0xe84cee3:
    rax = reinterpret_cast<sub_e84ce00_rax*>(sub_e83aed0(static_cast<void*>(r15), ebx));
    ebp = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 4);
    rax = reinterpret_cast<sub_e84ce00_rax*>(sub_e83aed0(static_cast<void*>(r15), ebx));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 4) = edi;
    r14 = reinterpret_cast<sub_e84ce00_rcx*>(r14->f0);
    sub_e83abb0(r14, ebx);
    if (ebx < 0x1000) goto L_0xe84cf36;
    if (reinterpret_cast<std::uint8_t*>(r14)[0xB8018] == 0) goto L_0xe84cf36;
    native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
    r9 = static_cast<std::uint64_t>(ebx) * 0xB8ULL;
    goto L_0xe84cf49;

L_0xe84cf36:
    r9 = static_cast<std::uint64_t>(ebx) * 0xB8ULL;
    if (ebx <= 0xFFF) goto L_0xe84d0cd;
    goto L_0xe84cf49;

L_0xe84cf49:
    rcx = r9 - 0xB8000ULL;
    rax = reinterpret_cast<sub_e84ce00_rax*>(r14->fb8000);
    r8 = reinterpret_cast<std::uintptr_t>(rax->f0);
    if (rcx < 0xB8000ULL) goto L_0xe84cff8;
    r9 += 0xFFFFFFFFFFE90000ULL;
    {
    std::uint64_t rax2 = r9 >> 0xF;
    std::uint64_t edx = mulhi(rax2, 0xB21642C8590B217ULL);
    std::uint32_t eax = static_cast<std::uint32_t>(edx);
    eax = ~eax;
    if ((eax & 7) == 0) goto L_0xe84cfa3;
    edx = (edx + 1) & 7;
    for (;;) {
        rcx += 0xFFFFFFFFFFF48000ULL;
        r8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e84ce00_rcx*>(r8)->fb8000);
        if (--edx == 0) break;
    }
    }
L_0xe84cfa3:
    if (static_cast<std::uint32_t>(r9) < 0x508000ULL) goto L_0xe84cff8;
    {
    while (true) {
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(r8)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rcx += 0xFFFFFFFFFFA40000ULL;
        r8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        if (rcx > 0xB7FFFULL) continue;
        break;
    }
    }
    goto L_0xe84cff8;

L_0xe84cff8:
    rcx += r8;
    goto L_0xe84d0d3;

L_0xe84d000:
    r9 = static_cast<std::uint64_t>(ebx) * 0xB8ULL;
    if (ebx <= 0xFFF) goto L_0xe84d12e;
    goto L_0xe84d013;

L_0xe84d013:
    rcx = r9 - 0xB8000ULL;
    rax = reinterpret_cast<sub_e84ce00_rax*>(rdi->fb8000);
    r8 = reinterpret_cast<std::uintptr_t>(rax->f0);
    if (rcx < 0xB8000ULL) goto L_0xe84d0c8;
    r9 += 0xFFFFFFFFFFE90000ULL;
    {
    std::uint64_t rax2 = r9 >> 0xF;
    std::uint64_t edx = mulhi(rax2, 0xB21642C8590B217ULL);
    std::uint32_t eax = static_cast<std::uint32_t>(edx);
    eax = ~eax;
    if ((eax & 7) == 0) goto L_0xe84d073;
    edx = (edx + 1) & 7;
    for (;;) {
        rcx += 0xFFFFFFFFFFF48000ULL;
        r8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e84ce00_rcx*>(r8)->fb8000);
        if (--edx == 0) break;
    }
    }
L_0xe84d073:
    if (static_cast<std::uint32_t>(r9) < 0x508000ULL) goto L_0xe84d0c8;
    {
    while (true) {
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(r8)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rax = reinterpret_cast<sub_e84ce00_rax*>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        rcx += 0xFFFFFFFFFFA40000ULL;
        r8 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_e84ce00_rcx*>(rax)->fb8000);
        if (rcx > 0xB7FFFULL) continue;
        break;
    }
    }
    goto L_0xe84d0c8;

L_0xe84d0c8:
    rcx += r8;
    goto L_0xe84d134;

L_0xe84d0cd:
    rcx = reinterpret_cast<std::uintptr_t>(r14) + r9;
    goto L_0xe84d0d3;

L_0xe84d0d3:
    rax = reinterpret_cast<sub_e84ce00_rax*>(rcx);
    s20 = 0;
    s28 = reinterpret_cast<std::uintptr_t>(rax->f0);
    s30 = 0xFFFFFFFF;
    s34 = ebp;
    s38 = edi;
    rdx = rsi->f8;
    if (rdx == reinterpret_cast<void*>(rsi->f10)) goto L_0xe84d167;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = static_cast<std::uint32_t>(s20);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = s34;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = s38;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1c) = s3c;
    goto L_0xe84d159;

L_0xe84d12e:
    rcx = reinterpret_cast<std::uintptr_t>(rdi) + r9;
    goto L_0xe84d134;

L_0xe84d134:
    rax = reinterpret_cast<sub_e84ce00_rax*>(rcx);
    s28 = reinterpret_cast<std::uintptr_t>(rax->f0);
    rdx = rsi->f8;
    if (rdx == reinterpret_cast<void*>(rsi->f10)) goto L_0xe84d167;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = s30;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = s34;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = s38;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1c) = s3c;
    goto L_0xe84d159;

L_0xe84d159:
    *reinterpret_cast<std::uintptr_t*>(rdx) = s28;
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 8) = rcx;
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->f8) + 0x20);
    goto L_0xe84d174;

L_0xe84d167:
    sub_38464c0(reinterpret_cast<VectorBase*>(rsi), static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rsi->f8)), reinterpret_cast<const SourceData*>(&s20));
    goto L_0xe84d174;

L_0xe84d174:
    return;

L_0xe84d195:
    sub_e951550(cookie);
    return;
}

} // namespace native::helpers
static_assert(sizeof(void*) == 8, "x64");
