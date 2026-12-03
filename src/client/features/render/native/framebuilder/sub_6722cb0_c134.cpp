// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67288c0..0x67289b7

#include <cstdint>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c134.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (0x67288c0..0x67289b7)
#if 0
0x67288c0  mov rcx,[0x1233E1B0]
0x67288c7  mov rax,[rcx]
0x67288ca  mov rax,[rax+0x10]
0x67288ce  movzx edx,byte ptr [rbp+0x827]
0x67288d5  call qword ptr [0xF99FFA0]
0x67288db  nop
0x67288dc  mov qword ptr [rbp+0x2A0],1
0x67288e7  mov eax,[r14+0x8A8]
0x67288ee  sub eax,[r14+0x8A0]
0x67288f5  shr eax,1
0x67288f7  dec eax
0x67288f9  mov [rbp+0x2B0],ax
0x6728900  mov rcx,[0x1233E1B0]
0x6728907  mov rax,[rcx]
0x672890a  mov rax,[rax+0x10]
0x672890e  mov dl,0x4A
0x6728910  call qword ptr [0xF99FFA0]
0x6728916  nop
0x6728917  mov [rbp+0x827],al
0x672891d  mov rdx,[r14+0x758]
0x6728924  cmp rdx,[r14+0x760]
0x672892b  je 0x6728AC2
0x6728931  lea rcx,[rbp+0x6C8]
0x6728938  mov eax,[rcx+0x10]
0x672893b  mov [rdx+0x10],eax
0x672893e  movups xmm0,[rcx]
0x6728941  movups [rdx],xmm0
0x6728944  movzx eax,byte ptr [rbp+0x6DC]
0x672894b  mov [rdx+0x14],al
0x672894e  movss xmm0,[rbp+0x6E0]
0x6728956  movss [rdx+0x18],xmm0
0x672895b  movss xmm0,[rbp+0x6E4]
0x6728963  movss [rdx+0x1C],xmm0
0x6728968  movss xmm0,[rbp+0x6E8]
0x6728970  movss [rdx+0x20],xmm0
0x6728975  movss xmm0,[rbp+0x6EC]
0x672897d  movss [rdx+0x24],xmm0
0x6728982  lea rax,[rbp+0x564]
0x6728989  movups xmm0,[rax+0x18C]
0x6728990  movups xmm1,[rax+0x19C]
0x6728997  movups xmm2,[rax+0x1AB]
0x672899e  movups [rdx+0x28],xmm0
0x67289a2  movups [rdx+0x38],xmm1
0x67289a6  movups [rdx+0x47],xmm2
0x67289aa  add qword ptr [r14+0x758],0x58
0x67289b2  jmp 0x6728AD6
#endif

static inline uintptr_t sub_6722cb0_chunk_c134(ChunkState_6722cb0_c134& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;

    // 0x67288c0..0x67288ca
    // Load object pointer from data slot, get vtable, get vtable slot +0x10
    const uintptr_t obj = gameData<uintptr_t>(kObj_6722cb0_c134);
    const uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
    const uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtable + kVtableSlot_6722cb0_c134);

    // 0x67288ce..0x67288d5
    // Zero-extend byte from [rbp+0x827] into edx, call through vtable function (thunk at call slot jmp rax)
    const uint32_t edx1 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c134_slot_827);

    // 0x67288d5  call qword ptr [0xF99FFA0] - vendor thunk sub_eea6040 (jmp rax)
    // Effective callee is the vtable function in rax (fn), called with rcx=object, edx=stack byte
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);
    const uint8_t ret1 = reinterpret_cast<SlotFn>(fn)(obj, edx1);

    // 0x67288db..0x67288f9 (nop at 0x67288db)
    // Store 1 at [rbp+0x2A0], compute interval from r14+0x8A8 and r14+0x8A0, store at [rbp+0x2B0]
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c134_slot_2A0) = kConst_6722cb0_c134_1;

    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c134_8A8);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c134_8A0);
    eax >>= 1;
    eax -= 1;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c134_slot_2B0) = static_cast<uint16_t>(eax);

    // 0x6728900..0x6728917
    // Reload object, vtable, vtable slot +0x10 (same as above)
    // Set dl=0x4A, call through vtable function again
    const uint32_t edx2 = kByte_6722cb0_c134_4A;
    const uint8_t ret2 = reinterpret_cast<SlotFn>(fn)(obj, edx2);

    // Store returned AL to [rbp+0x827]
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c134_slot_827) = ret2;

    // 0x672891d..0x672892b
    // Load rdx from [r14+0x758], compare with [r14+0x760]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c134_758);
    const uintptr_t r14_760 = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c134_760);

    // je 0x6728AC2
    if (rdx == r14_760) {
        // Update live-out registers
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.rax = rax;
        s.rbp = rbp;
        s.rbx = rbx;
        s.rcx = rcx;
        s.rdi = rdi;
        s.rdx = rdx;
        s.rsi = rsi;
        return kBranch_6722cb0_c134_je; // 0x6728AC2
    }

    // 0x6728931..0x67289b2 (fallthrough)
    // lea rcx, [rbp+0x6C8]
    rcx = rbp + kStack_6722cb0_c134_slot_6C8;

    // mov eax, [rcx+0x10]; mov [rdx+0x10], eax
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;

    // movups xmm0, [rcx]; movups [rdx], xmm0
    __m128i xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(rdx) = xmm0;

    // movzx eax, byte ptr [rbp+0x6DC]; mov [rdx+0x14], al
    const uint8_t byte_6dc = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c134_slot_6DC);
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = byte_6dc;

    // movss xmm0, [rbp+0x6E0]; movss [rdx+0x18], xmm0
    float f_6e0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c134_slot_6E0);
    *reinterpret_cast<float*>(rdx + 0x18) = f_6e0;

    // movss xmm0, [rbp+0x6E4]; movss [rdx+0x1C], xmm0
    float f_6e4 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c134_slot_6E4);
    *reinterpret_cast<float*>(rdx + 0x1C) = f_6e4;

    // movss xmm0, [rbp+0x6E8]; movss [rdx+0x20], xmm0
    float f_6e8 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c134_slot_6E8);
    *reinterpret_cast<float*>(rdx + 0x20) = f_6e8;

    // movss xmm0, [rbp+0x6EC]; movss [rdx+0x24], xmm0
    float f_6ec = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c134_slot_6EC);
    *reinterpret_cast<float*>(rdx + 0x24) = f_6ec;

    // 0x6728982..0x67289a6
    // lea rax, [rbp+0x564]
    rax = rbp + kStack_6722cb0_c134_slot_564;

    // movups xmm0, [rax+0x18C]; movups xmm1, [rax+0x19C]; movups xmm2, [rax+0x1AB]
    __m128i xmm0_2 = *reinterpret_cast<__m128i*>(rax + kOff_6722cb0_c134_18C);
    __m128i xmm1 = *reinterpret_cast<__m128i*>(rax + kOff_6722cb0_c134_19C);
    __m128i xmm2 = *reinterpret_cast<__m128i*>(rax + kOff_6722cb0_c134_1AB);

    // movups [rdx+0x28], xmm0; movups [rdx+0x38], xmm1; movups [rdx+0x47], xmm2
    *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm0_2;
    *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm1;
    *reinterpret_cast<__m128i*>(rdx + 0x47) = xmm2;

    // 0x67289aa..0x67289b2
    // add qword ptr [r14+0x758], 0x58
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c134_758) += kRecord_6722cb0_c134_size;

    // jmp 0x6728AD6
    // Update live-out registers
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdi = rdi;
    s.rdx = rdx;
    s.rsi = rsi;
    return kBranch_6722cb0_c134_jmp; // 0x6728AD6
}

} // namespace framebuilder
} // namespace native

// Registry entry
LIFT_FN(sub_6722cb0_chunk_c134, "sub_6722cb0_chunk_c134", 0x67288C0, native::framebuilder::sub_6722cb0_chunk_c134, nullptr);