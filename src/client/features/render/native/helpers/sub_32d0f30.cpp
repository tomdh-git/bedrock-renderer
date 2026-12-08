// LIFT 0x32d0f30 size 0x1b8 1.26.62.01 sub_32d0f30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_32d0f30.h"


namespace native::helpers {

static_assert(sizeof(std::uint64_t) == 8, "layout");
native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

LIFT_FN(sub_32d0f30, "sub_32d0f30", 0x32d0f30, sub_32d0f30, nullptr);

#if 0
0x32d0fa3  call qword ptr [0xF99FFA0]
0x32d10e2  call 0xE951550
#endif

uintptr_t sub_32d0f30(void* a0, void* a1, void* a2, std::uint32_t a3) {
    std::uint64_t stackCookie = native::gameData<std::uint64_t>(0x1230A0C0) ^ reinterpret_cast<std::uint64_t>(&stackCookie);

    sub_32d0f30_rcx* rcx = static_cast<sub_32d0f30_rcx*>(a0);
    sub_32d0f30_rdx* out = static_cast<sub_32d0f30_rdx*>(a1);
    sub_32d0f30_r8* in = static_cast<sub_32d0f30_r8*>(a2);
    std::uint32_t ebx = a3;
    std::uint16_t ebp = 0;
    std::uint32_t eax = 0;
    std::int32_t ecx = 0;
    sub_32d0f30_r8* rdi = nullptr;
    std::uint32_t rsp20 = 0, rsp24 = 0;
    void* vtbl = nullptr;
    void* rax = nullptr;
    sub_32d0f30_rax* raxS = nullptr;
    void* fnPtr = nullptr;
    std::uint16_t cx = 0;
    std::uint32_t edxv = 0;
    std::uint8_t* r8ptr = nullptr;
    std::uint32_t r9d = 0;
    std::uint32_t eax2 = 0;
    std::size_t r8sz = 0;
    std::uint32_t r10d = 0;
    void* r10p = nullptr;
    void* r8q = nullptr;

    rcx = static_cast<sub_32d0f30_rcx*>(a0);
    out = static_cast<sub_32d0f30_rdx*>(a1);
    in = static_cast<sub_32d0f30_r8*>(a2);
    ebx = a3;

    ebp = rcx->fe8;
    *reinterpret_cast<std::uint16_t*>(&out->f0) = ebp;

    eax = in->f4;
    ecx = static_cast<std::int32_t>(rcx->f3a);
    if (static_cast<std::int32_t>(eax) < ecx) goto L_0x32d10a7;
    ecx = static_cast<std::int32_t>(rcx->f38);
    if (static_cast<std::int32_t>(eax) >= ecx) goto L_0x32d10a7;

    rdi = in;
    eax = static_cast<std::int32_t>(in->f0);
    eax >>= 4;
    rsp20 = static_cast<std::uint32_t>(eax);
    eax = static_cast<std::int32_t>(in->f8);
    eax >>= 4;
    rsp24 = static_cast<std::uint32_t>(eax);
    vtbl = rcx->f0;
    (void)vtbl;
    fnPtr = static_cast<sub_32d0f30_rax*>(rcx->f0)->f148;
    rax = reinterpret_cast<void*(*)(void*, void*)>(fnPtr)(a0, &rsp20);
    if (rax == nullptr) goto L_0x32d10a7;

    raxS = static_cast<sub_32d0f30_rax*>(rax);
    cx = rdi->f4;
    cx -= static_cast<std::uint16_t>(rcx->f3a);

    {
        std::int32_t t = static_cast<std::int32_t>(static_cast<std::int16_t>(cx));
        std::uint32_t shifted = static_cast<std::uint32_t>(t) >> 4;
        std::uint16_t dx = static_cast<std::uint16_t>(shifted);
        r8sz = static_cast<std::size_t>(static_cast<std::int64_t>(static_cast<std::int16_t>(dx)));
        auto rdxp = raxS->f1c8;
        std::uint64_t r9q = static_cast<std::uint64_t>(raxS->f1d0) - reinterpret_cast<std::uint64_t>(rdxp);
        std::int64_t r9q_signed = static_cast<std::int64_t>(r9q);
        r9q_signed >>= 3;
        std::uint64_t r10q = 0x4EC4EC4EC4EC4EC5ULL * static_cast<std::uint64_t>(r9q_signed);
        if (r10q <= static_cast<std::uint64_t>(r8sz)) goto L_0x32d1045;
        eax = static_cast<std::int32_t>(rdi->f0);
        r9d = rdi->f8;
        std::int64_t off = static_cast<std::int64_t>(r8sz) * 0x68;
        r8ptr = reinterpret_cast<std::uint8_t*>(rdxp) + off;
        std::uint32_t eaxv = static_cast<std::uint32_t>(eax) & 0xF;
        eaxv <<= 8;
        std::uint32_t cxv = static_cast<std::uint32_t>(cx) & 0xF;
        r9d <<= 4;
        r9d &= 0xFF;
        r9d |= eaxv;
        r9d |= cxv;
        r9d &= 0xFFFF;
        auto r10pp = *reinterpret_cast<void**>(r8ptr + 8);
        r10p = r10pp;
        eax2 = cxv;
        if (r10p == nullptr) goto L_0x32d1055;
        std::uint32_t r11d = r9d;
        std::uint8_t cl = static_cast<std::uint8_t>((eax2 * 4)) & 4;
        edxv = 0xF;
        edxv <<= cl;
        r11d >>= 1;
        std::uint8_t dl = static_cast<std::uint8_t>(edxv) & *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r10p) + r11d);
        dl >>= cl;
        dl &= 0xF;
        edxv = dl;
        goto L_0x32d1064;
    }

L_0x32d1045: {
    std::uint16_t dx = raxS->f1518;
    r10d = static_cast<std::uint32_t>(dx) >> 8;
    edxv = static_cast<std::uint32_t>(dx) & 0xFF;
    goto L_0x32d1098;
}

L_0x32d1055: {
    edxv = 0xF;
    if (*reinterpret_cast<std::uint8_t*>(r8ptr + 0x1C) == 0) edxv = 0;
}

L_0x32d1064: {
    r10d = (edxv & 0xF) << 4;
    r8q = *reinterpret_cast<void**>(r8ptr + 0x10);
    if (r8q == nullptr) goto L_0x32d1094;
    std::uint32_t eaxv2 = eax2;
    eaxv2 <<= 2;
    eaxv2 &= 4;
    std::uint32_t r11d2 = 0xF;
    std::uint8_t cl2 = static_cast<std::uint8_t>(eaxv2);
    r11d2 <<= cl2;
    r9d >>= 1;
    std::uint8_t r11b = static_cast<std::uint8_t>(r11d2) & *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(r8q) + r9d);
    r11b >>= cl2;
    r11b |= static_cast<std::uint8_t>(r10d);
    r10d = r11b;
}

L_0x32d1094: {
    r10d &= 0xF;
}

L_0x32d1098: {
    std::uint32_t eaxv3 = static_cast<std::uint32_t>(r10d) & 0xFF;
    eaxv3 <<= 8;
    ebp = static_cast<std::uint16_t>(eaxv3) | static_cast<std::uint16_t>(edxv & 0xFF);
    *reinterpret_cast<std::uint16_t*>(&out->f0) = ebp;
}

L_0x32d10a7: {
    std::uint32_t eaxv4 = static_cast<std::uint32_t>(ebp);
    eaxv4 >>= 8;
    std::uint32_t ecxv2 = ebx & 0xFF;
    if ((eaxv4 & 0xFF) <= ecxv2) eaxv4 = ecxv2;
    out->f1 = static_cast<std::uint8_t>(eaxv4 & 0xFF);

    std::uint64_t raxc = stackCookie ^ reinterpret_cast<std::uint64_t>(&stackCookie);
    if (native::gameData<std::uint64_t>(0x1230A0C0) != raxc) {
        sub_e951550(stackCookie);
    }
    return reinterpret_cast<uintptr_t>(out);
}

} // close function

} // namespace native::helpers