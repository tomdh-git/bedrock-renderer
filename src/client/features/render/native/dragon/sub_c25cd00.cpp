// LIFT 0xc25cd00 size 0x1d8b 1.26.62.01 sub_c25cd00
//
// Assembled sub_c25cd00 (BgfxFrameBuilder slot 11, 0xc25cd00, size 0x1d8b).
// One entry function with the original prologue/epilogue model and the four
// chunk sources joined into this translation unit.

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"
#include "client/features/render/native/helpers/sub_c25c820.h"


namespace native::dragon {

void* sub_c25cd00(void* a0, void* a1, void* a2, void* a3) {
    ChunkState_c25cd00 s{};
    s.a0 = reinterpret_cast<std::uintptr_t>(a0);
    s.a1 = reinterpret_cast<std::uintptr_t>(a1);
    s.a2 = reinterpret_cast<std::uintptr_t>(a2);
    s.a3 = reinterpret_cast<std::uintptr_t>(a3);

    std::byte* const frame = reinterpret_cast<std::byte*>(s.frame);
    std::byte* const rbp = frame + kRbp_c25cd00_off;
    auto slot = [&](std::ptrdiff_t off) { return rbp + off; };

    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0,
                   r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint32_t eax = 0, esi = 0, edx = 0, ecx = 0, ebx = 0;
    std::uint8_t al = 0, dl = 0, sil = 0, bl = 0;
    std::uintptr_t below_rbp_48 = 0, r10 = 0, r11 = 0;

    // Step c00 (0xc25cd00..0xc25cd80)
    s.rdi = s.a2;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a1) = s.a1;
    s.r14 = s.a0;
    rax = s.a2 + 0x20;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p20) = rax;
    rax = s.a2 + 0x10;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p10) = rax;
    rax = s.a2 + 0x30;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2p30) = rax;
    rax = s.a0 + 0xA8;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a0A8) = rax;
    std::memset(s.xmm6, 0, sizeof s.xmm6);
    s.rcx = *reinterpret_cast<const std::uint8_t*>(s.a2 + 0x40);
    s.rsi = native::imageBase() + kSwitchTable_c25cd00;
    s.r15 = reinterpret_cast<std::uintptr_t>(rbp + kSlot_c25cd00_loopB0);
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a2_268) = s.a2;
    *reinterpret_cast<std::uintptr_t*>(rbp + kSlot_c25cd00_a0_260) = s.r14;
    // xchg ax,ax nop

    // step c01 (0xc25cd80..0xc25e4f5)
#include "client/features/render/native/dragon/sub_c25cd00_c01.cpp"

    // step c02 (0xc25e4f5..0xc25e8c6)
#include "client/features/render/native/dragon/sub_c25cd00_c02.cpp"

    // step c03 (0xc25e8c6..0xc25ea8b)
#include "client/features/render/native/dragon/sub_c25cd00_c03.cpp"
}

static_assert(offsetof(ChunkState_c25cd00, frame) == 0x60,
              "ChunkState_c25cd00 frame image offset");
static_assert(sizeof(void*) == 8, "x64 Microsoft ABI");

LIFT_FN(sub_c25cd00, "sub_c25cd00", 0xc25cd00, native::dragon::sub_c25cd00,
        nullptr);

} // namespace native::dragon

#if 0
// Verbatim call quotes for 0xc25cd00..0xc25ea8b (98 call instructions).
0xc25ce3d  call qword ptr [0xF99FFA0]
0xc25cec8  call 0x12B5F0
0xc25cee1  call qword ptr [0xF99FFA0]
0xc25d031  call qword ptr [0xF99FFA0]
0xc25d05c  call qword ptr [0xF99FFA0]
0xc25d08e  call 0xEEC6EC0
0xc25d0dd  call qword ptr [0xF99FFA0]
0xc25d10a  call qword ptr [0xF99FFA0]
0xc25d141  call 0x1D2C10
0xc25d18b  call 0xEEC5870
0xc25d1be  call 0xEEC5860
0xc25d247  call qword ptr [0xF99FFA0]
0xc25d27c  call qword ptr [0xF99FFA0]
0xc25d2c5  call 0xEEC6DE0
0xc25d33c  call 0xE93E0F0
0xc25d363  call qword ptr [0xF99FFA0]
0xc25d41d  call 0xC261680
0xc25d43c  call 0x8F21D0
0xc25d449  call 0xE935700
0xc25d48e  call 0xE935700
0xc25d4c1  call 0xA4EC0
0xc25d5ab  call qword ptr [0xF99FFA0]
0xc25d5d7  call qword ptr [0xF99FFA0]
0xc25d5ff  call 0xEEC6EC0
0xc25d68e  call 0xE93E0F0
0xc25d6ae  call qword ptr [0xF99FFA0]
0xc25d771  call 0xC261680
0xc25d7c2  call 0xE935700
0xc25d81e  call 0xE935700
0xc25d858  call 0xA4EC0
0xc25d911  call qword ptr [0xF99FFA0]
0xc25d946  call qword ptr [0xF99FFA0]
0xc25d958  call 0x9BC830
0xc25db24  call 0x8F21D0
0xc25db31  call 0xE935700
0xc25db7b  call 0xE935700
0xc25dccd  call 0x9BC830
0xc25dcdb  call 0x9BC830
0xc25dce9  call 0x9BC830
0xc25dcfa  call 0x9BC830
0xc25dd25  call qword ptr [0xF99FFA0]
0xc25dd4f  call 0x8F1FA0
0xc25dd5c  call 0xE935700
0xc25ddc8  call qword ptr [0xF99FFA0]
0xc25de31  call 0xC25C5C0
0xc25de49  call qword ptr [0xF99FFA0]
0xc25dee9  call qword ptr [0xF99FFA0]
0xc25df40  call qword ptr [0xF99FFA0]
0xc25e148  call qword ptr [0xF99FFA0]
0xc25e1a7  call qword ptr [0xF99FFA0]
0xc25e22a  call qword ptr [0xF99FFA0]
0xc25e281  call qword ptr [0xF99FFA0]
0xc25e3d6  call qword ptr [0xF99FFA0]
0xc25e466  call 0xC25C820
0xc25e47c  call qword ptr [0xF99FFA0]
0xc25e4e9  call 0x62F07F0
0xc25e5b5  call 0xC25C5C0
0xc25e682  call 0xC25C820
0xc25e69a  call qword ptr [0xF99FFA0]
0xc25e725  call qword ptr [0xF99FFA0]
0xc25e73c  call qword ptr [0xF99FFA0]
0xc25e75d  call qword ptr [0xF99FFA0]
0xc25e773  call qword ptr [0xF99FFA0]
0xc25e79b  call qword ptr [0xF99FFA0]
0xc25e7b1  call qword ptr [0xF99FFA0]
0xc25e7d2  call qword ptr [0xF99FFA0]
0xc25e7e8  call qword ptr [0xF99FFA0]
0xc25e809  call qword ptr [0xF99FFA0]
0xc25e81f  call qword ptr [0xF99FFA0]
0xc25e840  call qword ptr [0xF99FFA0]
0xc25e856  call qword ptr [0xF99FFA0]
0xc25e88f  call 0x6758660
0xc25e8a5  call 0x6755B50
0xc25e8d0  call 0x9BC830
0xc25e8e0  call 0x9BC830
0xc25e8f0  call 0x9BC830
0xc25e900  call 0x9BC830
0xc25e910  call 0x9BC830
0xc25e920  call 0x9BC830
0xc25e92e  call 0x9BC830
0xc25e93c  call 0x9BC830
0xc25e94d  call 0x9BC830
0xc25e95b  call 0x9BC830
0xc25e96e  call 0x9BC830
0xc25e97e  call 0x9BC830
0xc25e98e  call 0x9BC830
0xc25e99e  call 0x9BC830
0xc25e9ae  call 0x9BC830
0xc25ea1d  call 0x6755B50
0xc25ea40  call 0x78ED0
0xc25ea46  call 0x75720
0xc25ea5f  call qword ptr [0xF9A8C78]
0xc25ea66  call 0x75740
0xc25ea6c  call 0x75740
0xc25ea72  call 0xB432E0
0xc25ea78  call 0x75720
0xc25ea7e  call 0x1166E0
0xc25ea84  call 0x75B60
#endif