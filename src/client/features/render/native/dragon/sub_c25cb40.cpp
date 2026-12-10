// LIFT 0xc25cb40 size 0x12b 1.26.62.01 BgfxFrameBuilder slot 11

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c25cb40.h"
#include "client/features/render/native/dragon/sub_c25cd00.h"


namespace native::dragon {

static_assert(kData_F2BE7A0 == 0xF2BE7A0, "vtable RVA constant must match disassembly");
static_assert(sizeof(void*) == 8, "x64 ABI");

namespace {
native::Boundary<void*, std::uint32_t> g_9bc830{"sub_9bc830"};  // 0xc25cc60  call 0x9BC830 (alloc boundary)
}

extern "C" void* sub_c25cb40(void* a0, void* a1, const void* a2, std::uint8_t a3, void* a4) {
    // 0xc25cb40..0xc25cb4f  prologue: push rbp/r15/r14/rsi/rdi/rbx; sub rsp,0xA8; lea rbp,[rsp+0x80]
    // rbp == rsp + 0x80 == entry_rsp - 0x58; frame spans [rbp-0x58 .. rbp+0x80).
    alignas(16) std::byte frame[0xD8]{};
    std::byte* const rbp = frame + 0x80;
    auto slot = [&](std::ptrdiff_t off) { return rbp + off; };

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0;
    std::uint8_t al = 0, bl = 0, dl = 0;

    // 0xc25cb57  mov qword ptr [rbp + 0x20], 0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::int64_t*>(slot(0x20)) = -1;

    // 0xc25cb5f  mov bl, r9b
    bl = a3;
    *reinterpret_cast<std::uint8_t*>(slot(0x00)) = bl;

    // 0xc25cb62  mov r14, r8   0xc25cb65  mov rsi, rdx   0xc25cb68  mov rdi, rcx
    r14 = reinterpret_cast<std::uintptr_t>(a2);
    rsi = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(a0);
    rdx = reinterpret_cast<std::uintptr_t>(a1);

    // 0xc25cb6b..0xc25cb7b  call qword ptr [0xF99FFA0]: obj1 = *0x1233E1B0; target = obj1->vtable[2]; args (obj1, dl=0x46)
    rcx = native::gameData<std::uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rdx = (rdx & ~0xFFull) | 0x46ull;
    al = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx));

    // 0xc25cb81  mov byte ptr [rbp + 0x1F], al
    *reinterpret_cast<std::uint8_t*>(slot(0x1F)) = al;

    // 0xc25cb84..0xc25cb97  call qword ptr [0xF99FFA0]: obj2 = *0x1233E1A8; target = obj2->vtable[1]; args (obj2, 0x50)
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = 0x50u;
    void* allocation = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx));

    // 0xc25cb9e  mov r15, rax
    r15 = reinterpret_cast<std::uintptr_t>(allocation);

    // 0xc25cba1  test rax, rax   0xc25cba4  je 0xc25cc5b
    if (allocation == nullptr) {
        // 0xc25cc5b  mov ecx, 0x50   0xc25cc60  call 0x9BC830   0xc25cc66  jmp 0xc25cbaa
        // original discards the fallback result; r15 stays null
        g_9bc830(0x50);
    }

    // 0xc25cbaa  mov rax, qword ptr [rbp + 0x80]   (entry rsp+0x28: 5th parameter a4)
    rax = reinterpret_cast<std::uintptr_t>(a4);

    // 0xc25cbb1  movabs rcx, 0x100000001   0xc25cbbb  mov qword ptr [r15 + 8], rcx
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 8) = 0x100000001ULL;

    // 0xc25cbbf  lea rcx, [rip+...] (=0xF2BE7A0)   0xc25cbc6  mov qword ptr [r15], rcx
    rcx = native::imageBase() + kData_F2BE7A0;
    *reinterpret_cast<std::uintptr_t*>(r15) = rcx;

    // 0xc25cbc9  mov rcx, r15   0xc25cbcc  add rcx, 0x10
    rcx = r15 + 0x10;
    void* argPtr = reinterpret_cast<void*>(rcx);

    // 0xc25cbd0..0xc25cbde  movups loads from r14+0x00..0x30   0xc25cbe3..0xc25cbf2  movups stores to r15+0x10..0x40
    std::memcpy(reinterpret_cast<char*>(r15) + 0x10, reinterpret_cast<const void*>(r14), 64);

    // 0xc25cbf7  mov byte ptr [rbp], bl
    *reinterpret_cast<std::uint8_t*>(slot(0x00)) = bl;

    // 0xc25cbfa  mov qword ptr [rbp + 4], rax   (rax == a4)
    *reinterpret_cast<std::uint64_t*>(slot(0x04)) = rax;

    // 0xc25cbfe  mov qword ptr [rbp - 0x58], rcx
    *reinterpret_cast<std::uintptr_t*>(slot(-0x58)) = rcx;

    // 0xc25cc02  mov qword ptr [rbp - 0x50], r15
    *reinterpret_cast<std::uintptr_t*>(slot(-0x50)) = r15;

    // 0xc25cc06  xorps xmm0, xmm0   0xc25cc09  movaps [rbp - 0x10], xmm0
    std::memset(slot(-0x10), 0, 16);

    // 0xc25cc0d  mov rax, qword ptr [rbp]   0xc25cc11  mov qword ptr [rbp - 0x48], rax
    rax = *reinterpret_cast<std::uint64_t*>(slot(0x00));
    *reinterpret_cast<std::uint64_t*>(slot(-0x48)) = rax;

    // 0xc25cc15  mov eax, dword ptr [rbp + 8]   0xc25cc18  mov dword ptr [rbp - 0x40], eax
    std::uint32_t eax_v = *reinterpret_cast<std::uint32_t*>(slot(0x08));
    *reinterpret_cast<std::uint32_t*>(slot(-0x40)) = eax_v;

    // 0xc25cc1b  mov byte ptr [rbp - 0x18], 1
    *reinterpret_cast<std::uint8_t*>(slot(-0x18)) = 1;

    // 0xc25cc1f  lea r8, [rbp - 0x58]   0xc25cc23  mov rcx, rdi   0xc25cc26  mov rdx, rsi
    // 0xc25cc29  call 0xC25CD00
    sub_c25cd00(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(slot(-0x58)), reinterpret_cast<void*>(static_cast<std::uintptr_t>(a3)));

    // 0xc25cc2e  nop
    // 0xc25cc2f..0xc25cc41  call qword ptr [0xF99FFA0]: obj1 = *0x1233E1B0; target = obj1->vtable[2]; args (obj1, dl = [rbp+0x1F])
    rcx = native::gameData<std::uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rdx = *reinterpret_cast<std::uint8_t*>(slot(0x1F));
    reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(rax)(rcx, rdx);

    // 0xc25cc47  nop
    // 0xc25cc48  mov rax, rsi   0xc25cc4b..0xc25cc5a  epilogue
    return reinterpret_cast<void*>(rsi);
}

} // namespace native::dragon

// Registry entry via LIFT_FN (docs/RENDER_NATIVE_SPEC.md section 1 item 4)
LIFT_FN(sub_c25cb40, "sub_c25cb40", 0xc25cb40, native::dragon::sub_c25cb40, nullptr);

#if 0
// Verbatim call quotes for 0xc25cb40..0xc25cc6b (5 call instructions).
0xc25cb7b  call qword ptr [0xF99FFA0]
0xc25cb97  call qword ptr [0xF99FFA0]
0xc25cc60  call 0x9BC830
0xc25cc29  call 0xC25CD00
0xc25cc41  call qword ptr [0xF99FFA0]
#endif