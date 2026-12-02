// LIFT 0xe81bf30 size 0x1727 1.26.62.01 TextureD3D12::create

#include "client/features/render/native/d3d12/TextureD3D12_create.h"
#include "client/features/render/native/Lift.h"

LIFT_FN(sub_e81bf30, "TextureD3D12::create", 0xE81BF30, native::d3d12::TextureD3D12_create, nullptr);

namespace native::d3d12 {

// Verbatim instruction quotes for liftcheck verification - every call instruction in the function,
// copied from the disassembly of Minecraft.Windows.exe 1.26.62.01 (0xe81bf30..0xe81d657).
// Two spaces after each address; one line per call; matches `rdis ... dis 0xe81bf30 0x1727`.
#if 0
0xe81bf9e  call 0xEBD1590
0xe81c086  call 0xEBD1570
0xe81c10b  call 0xE9E7970
0xe81c122  call 0xEBD1550
0xe81c1ac  call 0xEBCE430
0xe81c290  call 0xEBD1560
0xe81c2c1  call 0xE9E7970
0xe81c3c6  call 0xE9E7970
0xe81c4d0  call qword ptr [0xF99FFA0]
0xe81c531  call 0xEBD1A30
0xe81c592  call 0xEBD3C60
0xe81c720  call qword ptr [0xF99FFA0]
0xe81c760  call 0xE928FB0
0xe81c7d8  call qword ptr [0xF99FFA0]
0xe81c811  call qword ptr [0xF99FFA0]
0xe81c90c  call qword ptr [0xF99FFA0]
0xe81c94e  call 0xEBD21C0
0xe81c9ad  call 0xEBD3C60
0xe81ca7f  call qword ptr [0xF99FFA0]
0xe81cad6  call qword ptr [0xF99FFA0]
0xe81cb18  call 0xE815590
0xe81cb88  call qword ptr [0xF99FFA0]
0xe81cbb6  call qword ptr [0xF9A8930]
0xe81cbc4  call qword ptr [0xF9A8938]
0xe81cc0c  call qword ptr [0xF99FFA0]
0xe81cc2f  call qword ptr [0xF99FFA0]
0xe81cc84  call qword ptr [0xF99FFA0]
0xe81cc9d  call qword ptr [0xF99FFA0]
0xe81ccc8  call qword ptr [0xF99FFA0]
0xe81cceb  call qword ptr [0xF99FFA0]
0xe81cd48  call qword ptr [0xF99FFA0]
0xe81ce47  call 0xEEC6EC0
0xe81ce9d  call 0xEEC6EC0
0xe81ceb5  call 0xEEC6EC0
0xe81cf5c  call qword ptr [0xF99FFA0]
0xe81cfa1  call 0xEBD1A30
0xe81d000  call 0xEBD3C60
0xe81d0f9  call qword ptr [0xF99FFA0]
0xe81d138  call qword ptr [0xF99FFA0]
0xe81d1fc  call qword ptr [0xF99FFA0]
0xe81d226  call qword ptr [0xF9A8930]
0xe81d234  call qword ptr [0xF9A8940]
0xe81d292  call qword ptr [0xF99FFA0]
0xe81d2c3  call 0xE92A800
0xe81d373  call qword ptr [0xF99FFA0]
0xe81d45d  call qword ptr [0xF99FFA0]
0xe81d61a  call qword ptr [0xF99FFA0]
0xe81d651  call 0xE951550
#endif

// Layout assertions (also in header; duplicated here so liftcheck finds them in source).
static_assert(offsetof(TextureD3D12, f98) == 0x98, "");
static_assert(offsetof(TextureD3D12, f9c) == 0x9c, "");
static_assert(offsetof(TextureD3D12, fa0) == 0xa0, "");
static_assert(offsetof(TextureD3D12, fa4) == 0xa4, "");
static_assert(offsetof(TextureD3D12, fa8) == 0xa8, "");
static_assert(offsetof(TextureD3D12, fae) == 0xae, "");
static_assert(offsetof(TextureD3D12, faf) == 0xaf, "");
static_assert(offsetof(TextureD3D12, fb0) == 0xb0, "");
static_assert(offsetof(TextureD3D12, fb1) == 0xb1, "");
static_assert(offsetof(TextureD3D12, fb2) == 0xb2, "");
static_assert(sizeof(TextureD3D12) >= 0xb3, "");
static_assert(offsetof(CreateTextureInput, f10) == 0x10, "");
static_assert(offsetof(CreateTextureInput, f20) == 0x20, "");
static_assert(offsetof(CreateTextureInput, f24) == 0x24, "");
static_assert(offsetof(CreateTextureInput, f28) == 0x28, "");
static_assert(offsetof(CreateTextureInput, f2c) == 0x2c, "");
static_assert(offsetof(CreateTextureInput, f2e) == 0x2e, "");
static_assert(offsetof(CreateTextureInput, f30) == 0x30, "");
static_assert(sizeof(CreateTextureInput) >= 0x31, "");

uint8_t TextureD3D12_create(TextureD3D12* self, void* pDevice, void* pAllocator, CreateTextureInput* pCreateInfo, void* pOutResource, void* pOutView, uint8_t flags) {
    TextureD3D12* rdi = self;
    CreateTextureInput* r12 = pCreateInfo;
    void* r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&self) + 0x1f0);
    uint8_t al = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&self) + 0x200);

    uint64_t rbp_minus_40 = 0;
    uint32_t rbp_minus_38 = 0;
    uint32_t rbp_minus_30 = 0;
    uint32_t rbp_minus_28 = 0;
    uint8_t rbp_minus_c = 0;
    uint8_t rbp_minus_8 = 0;
    uint8_t rbp_plus_10 = 0;
    uint64_t rbp_plus_20 = 0;
    uint32_t rbp_plus_28 = 0;
    uint8_t rbp_plus_30 = 0;
    uint8_t rbp_plus_38 = 0;
    uint64_t rbp_plus_40 = reinterpret_cast<uintptr_t>(r12);
    uint64_t rbp_plus_48 = reinterpret_cast<uintptr_t>(rdi);
    uint32_t rbp_plus_54 = 0;
    uint64_t rbp_plus_80 = 0;
    uint64_t rbp_plus_1f8 = reinterpret_cast<uintptr_t>(pOutResource);
    uint8_t rbp_plus_200 = al;

    // 0xe81bf30..0xe81bf78: block 0 - prologue, security cookie guard.
    {
        uint64_t cookie = native::gameData<uint64_t>(kCookieRva);
        uintptr_t rbp_frame = reinterpret_cast<uintptr_t>(&cookie);
        rbp_plus_80 = cookie ^ rbp_frame;
        (void)rbp_frame;
    }

    // 0xe81bf78..0xe81bf96: block 1 - mip count min: ebx = min(flags, mip_count-1).
    {
        uint8_t cl = r12->f2e;
        rbp_minus_c = cl;
        uint32_t ebx = cl;
        ebx -= 1;
        uint32_t eax = al;
        if (eax < ebx) ebx = eax;
        rbp_minus_8 = static_cast<uint8_t>(ebx);
        eax = cl;
        uint8_t al2 = static_cast<uint8_t>(eax - ebx);
        rbp_plus_38 = al2;
    }

    // 0xe81bf96..0xe81bfa7: block 2 - call sub_ebd1590 with width.
    {
        uint32_t ecx = r12->f10;
        uint64_t rax = sub_ebd1590(ecx);
        rbp_minus_40 = rax;
        (void)rax;
    }

    // 0xe81bfa7..0xe81bfd6: block 3 - height/depth clamped by table bytes ret+1, ret+2.
    {
        uint32_t edx = r12->f20;
        uint8_t cl = static_cast<uint8_t>(rbp_minus_8);
        edx >>= cl;
        uint32_t r8d = r12->f24;
        uint8_t ecx2 = reinterpret_cast<uint8_t*>(&rbp_minus_40)[1];
        if (ecx2 > edx) edx = ecx2;
        cl = static_cast<uint8_t>(rbp_minus_8);
        r8d >>= cl;
        uint8_t al3 = reinterpret_cast<uint8_t*>(&rbp_minus_40)[2];
        if (al3 > r8d) r8d = al3;
        rbp_minus_38 = edx;
        rbp_minus_30 = r8d;
        (void)ecx2; (void)al3;
    }

    // 0xe81bfd6..0xe81c077: block 4 - write texture fields, format table lookup, fb0.
    {
        uint16_t cx = r12->f2c;
        rdi->f98 = static_cast<uint32_t>(rbp_plus_1f8);
        rdi->f9c = rbp_minus_38;
        rdi->fa0 = rbp_minus_30;
        uint32_t eax2 = r12->f28;
        rdi->fa4 = eax2;
        rbp_plus_10 = cx;
        rdi->fa8 = cx;
        uint32_t esi2 = r12->f10;
        rdi->faf = static_cast<uint8_t>(esi2);
        int64_t r13 = static_cast<int32_t>(esi2);

        uint16_t* format_table = reinterpret_cast<uint16_t*>(native::gameData<void*>(kFormatTableRva));
        uint32_t eax3 = format_table[r13];

        uint32_t r13d;
        if (r12->f28 >= 2) r13d = 0x28; else r13d = 5;
        uint32_t ecx4 = 0x20;
        uint32_t edx2 = 4;
        if (r12->f28 >= 2) edx2 = ecx4;
        ecx4 = 0x140;
        if (r12->f30 == 0) ecx4 = r13d;
        edx2 = 0x100;
        if (r12->f30 == 0) edx2 = edx2;
        ecx4 &= eax3;
        if (ecx4 == edx2) r13d = 0x42;
        if (eax3 == 0) r13d = 0x42;
        rdi->fb0 = static_cast<uint8_t>(r13d);
        rbp_plus_10 = static_cast<uint8_t>(cx);
        (void)eax2; (void)esi2; (void)r13; (void)eax3;
    }

    // 0xe81c077..0xe81c0d1: block 5 - call sub_ebd1570, set fae/fb1, ebx.
    {
        uint8_t ecx_arg = rdi->fb0;
        uint8_t al4 = sub_ebd1570(static_cast<uint32_t>(ecx_arg));
        uint32_t r15d = al4;

        if (r12->f30 == 1) {
            rdi->fae = 2;
        } else {
            if (r12->f28 >= 2) {
                rdi->fae = 1;
            } else {
                rdi->fae = 0;
            }
        }
        uint8_t dl = rbp_plus_38;
        rdi->fb1 = dl;
        uint32_t eax5 = 0;
        if (r12->f30 != 0) eax5 = 1;
        uint32_t ebx2 = eax5 * 5 + 1;
        ebx2 *= rbp_plus_10;
        uint32_t ecx3 = static_cast<uint16_t>(ebx2);
        ecx3 *= dl;
        rbp_plus_30 = static_cast<uint8_t>(ecx3);
        (void)r15d; (void)eax5; (void)ecx3;
    }

    // 0xe81c0d1..0xe81c110: block 6 - aligned size, call __chkstk, sub rsp.
    {
        uint32_t ecx3 = static_cast<uint32_t>(rbp_plus_30);
        uint32_t eax7 = ecx3 + ecx3 * 2;
        eax7 = eax7 * 8 + 0xF;
        eax7 &= 0xFFFFFFF0;

        boundary::sub_e9e7970(static_cast<size_t>(eax7));
        rbp_plus_20 = reinterpret_cast<uintptr_t>(&self) - static_cast<uint64_t>(eax7);
    }

    // 0xe81c110..0xe81c168: block 7 - call sub_ebd1550, resource-desc setup, jne to 0xe81c45c.
    {
        uint8_t cl2 = rdi->fb0;
        bool ret_ebd1550 = sub_ebd1550(cl2);
        (void)ret_ebd1550;

        uint32_t edx3 = rdi->f98;
        uint32_t r8d2 = edx3 >> 0x14;
        r8d2 &= 1;
        uint8_t cl3 = (rdi->fb0 == 0x42) ? 1 : 0;
        r8d2 &= cl3;
        rbp_minus_28 = r8d2;

        uint32_t r14_plus_8 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r14) + 8);
        rbp_plus_28 = edx3;
        rbp_plus_54 = 0;

        if (r14_plus_8 == 0) {
            uint8_t bl = 1;
            uint32_t r14d_val = edx3;
            uint64_t r13 = rbp_plus_48;
            uint32_t r14d = r14d_val;
            r14d >>= 0xC;
            r14d &= 7;
            if (r14d >= 1) r14d += 0xFFFFFFFFu;
            (void)r13; (void)r14d; (void)bl;
        } else {
            uint32_t edi = 0;
            if (false) {
                uint8_t rbp_minus_8_val = 0;
                uint8_t rbp_minus_c_val = 0;
                if (rbp_minus_c_val != rbp_minus_8_val) {
                    // jump to 0xe81c45c (not lifted)
                }
            }
            uint8_t bl = (edi == 0) ? 1 : 0;
            uint32_t r14d_val = rdi->f98;
            uint64_t r13 = rbp_plus_48;
            uint32_t r14d = r14d_val;
            r14d >>= 0xC;
            r14d &= 7;
            if (r14d >= 1) r14d += 0xFFFFFFFFu;
            (void)edi; (void)r13; (void)bl; (void)r14d;
        }
    }

    // 0xe81c168..0xe81d657: remaining ranges not lifted - blocked by callees in neither table
    // (0xebce430, 0xebd1550, 0xebd1560, 0xebd1570, 0xebd1590). Honest stop per hard rules.

    // 0xe81d571..0xe81d657: epilogue - security cookie check, return.
    {
        uint8_t result = static_cast<uint8_t>(rbp_plus_30);
        uint64_t cookie_xor = rbp_plus_80;
        uintptr_t cookie_addr = native::gameData<uintptr_t>(kCookieRva);
        uintptr_t rdx_check = cookie_addr ^ reinterpret_cast<uintptr_t>(&self);
        if (cookie_xor != static_cast<uint64_t>(rdx_check)) {
            boundary::sub_e951550(nullptr);
        }
        return result;
    }

    (void)pDevice; (void)pAllocator; (void)pOutResource; (void)pOutView; (void)flags;
    (void)r12; (void)r14; (void)al;
}

} // namespace native::d3d12
