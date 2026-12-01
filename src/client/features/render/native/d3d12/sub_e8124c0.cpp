// LIFT 0xe8124c0 size 0x23b 1.26.62.01 sub_e8124c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8124c0.h"
#include "client/features/render/native/d3d12/sub_e806960.h"
#include "client/features/render/native/helpers/sub_e812740.h"

static_assert(sizeof(void*) == 8, "e8124c0 x64");

// verbatim call quotes (plain lines for verify_oc)
#if 0
0xe812522  call 0xE806960
0xe812563  call 0xE812740
0xe8125ad  call 0xE935700
0xe8126c6  call qword ptr [0xF99FFA0]
0xe8126f4  call qword ptr [0xF9A8C78]
#endif

namespace native::d3d12 {

native::Footprint sub_e8124c0_footprint(void*, std::uint16_t, void*, std::uint32_t) {
    return native::Footprint{};
}

LIFT_FN(sub_e8124c0, "sub_e8124c0", 0xe8124c0, sub_e8124c0, &sub_e8124c0_footprint);

} // namespace native::d3d12

// Barrier block (0xe8126b3..0xe8126cc): `call qword ptr [0xF99FFA0]` is a CFG
// `jmp rax` dispatch; the real target is the value computed into RAX
// (`[vtable+0xD0]`), not the slot contents. Returns rax (barrier call return).
static std::uintptr_t barrier_call(void* barrier_this, std::uint16_t flag, void* barrier_ptr) {
    // 0xe8126b3 mov rax,[rcx]; 0xe8126b6 mov rax,[rax+0xD0];  (target = vtable[0xD0])
    void* vtable = *reinterpret_cast<void**>(barrier_this);
    void* target = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0xD0);
    // 0xe8126bd lea r8,[rbp-0x28]; 0xe8126c1 mov edx,1;
    // 0xe8126c6 call qword ptr [0xF99FFA0]  -> jmp rax (CFG dispatch to target)
    using BarrierFn = std::uintptr_t (*)(void* self, std::uintptr_t a2, void* buf);
    native::d3d12::BarrierArg arg{ flag, {}, barrier_ptr };
    return reinterpret_cast<BarrierFn>(target)(barrier_this, 1ui64, &arg);
}

// Data slot 0xF9A8C78: fail-handler function pointer, read at call time exactly
// as `call qword ptr [0xF9A8C78]` does. [V]
inline void* slot_f9a8c78() {
    return *reinterpret_cast<void** volatile*>(
        reinterpret_cast<std::uint8_t*>(native::imageBase()) + 0xF9A8C78);
}

extern "C" std::uintptr_t sub_e8124c0(void* context, std::uint16_t index, void* r8arg, std::uint32_t r9val) {
    using namespace native::d3d12;

    // All locals declared up front so gotos never skip an initialization.
    std::uintptr_t rax = 0;
    std::uint32_t r14d = static_cast<std::uint32_t>(r9val);
    void* rbx = context;
    const std::uint32_t esi = index;
    void* rdi = *reinterpret_cast<void**>(r8arg);
    std::uint32_t r15d = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(r8arg) + 8);
    void* r13 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(context) + kCtxField_0x238);
    rax = static_cast<std::uintptr_t>(esi) * kCtxBufferArrayStride;
    const std::uintptr_t indexStride = rax;
    void* self = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(context) + rax + kCtxBufferArrayBase);
    native::d3d12::Str32 tmp;
    std::uint16_t a1_storage = index;
    void* r12 = reinterpret_cast<char*>(&tmp);
    const std::uint64_t cap = tmp.cap;

    void* s1 = nullptr;
    std::uint32_t idx = 0;
    std::uint64_t bitset = 0;
    std::uint64_t bit = 0;
    std::uint32_t count = 0;
    void* s2 = nullptr;
    void* rcx = nullptr;

    // 0xe8124c0..0xe812522
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx;
    // sub rsp,0x88; lea rbp,[rsp+0x80]; mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE;
    // mov r14d,r9d; mov rbx,rcx; mov [rbp-4],dx; mov [rbp-2],dx; movzx esi,dx;
    // imul rax,rsi,0x78; mov [rbp-0x30],rax; add rax,rcx; add rax,0x93A178; mov [rbp-0x38],rax;
    // mov rdi,[r8]; mov r15d,[r8+8]; mov r13,[rcx+0x238]; lea r12,[rbp-0x28];
    native::d3d12::sub_e806960(&tmp, &a1_storage);                     // 0xe812522 call 0xE806960
    // 0xe812527..0xe81252e
    // cmp qword ptr [rbp-0x10],8; jb short 0xE812532; mov r12,[rbp-0x28];
    if (cap >= 8ui64) {
        r12 = tmp.data;
    }
    // 0xe812532..0xe812563
    // mov [rsp+0x28],r14w; mov [rsp+0x20],rdi; mov qword ptr [rsp+0x40],0;
    // mov dword ptr [rsp+0x38],0; mov dword ptr [rsp+0x30],1;
    // mov rcx,[rbp-0x38]; mov rdx,r12; mov r8,r13; mov r9d,r15d;
    rax = cap;
    r14d = static_cast<std::uint32_t>(native::helpers::sub_e812740(
        self, r12, r13,
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d)),
        rdi,
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint16_t>(r14d))),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(1ui64)),
        static_cast<std::uint16_t>(0),
        static_cast<std::uint32_t>(0),
        static_cast<std::uint32_t>(0),
        nullptr));                                                    // 0xe812563 call 0xE812740
    // 0xe812568..0xe812574
    // nop; mov r14d,eax; mov rax,[rbp-0x10]; cmp rax,8; jb short 0xE8125B2
    rax = cap;
    if (rax < 8ui64) goto L_0xe8125b2;
    // 0xe812576..0xe8125aa
    // mov rcx,[rbp-0x28]; lea rdx,[rax*2+2]; cmp rdx,0x1000;
    // jb short 0xE8125AD; [guard path] mov r8,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8;
    // sub rcx,r8; cmp rcx,0x20; jae 0xE8126E1; add rax,rax; add rax,0x29;
    // mov rdx,rax; mov rcx,r8
    {
        rcx = r12;
        rax = rax * 2 + 2;
        if (rax < 0x1000ui64) {
            // 0xe8125ad call 0xE935700
            (void)native::d3d12::sub_e935700(rcx);
            goto L_0xe8125b2;
        }
        const std::uintptr_t heap_field = *reinterpret_cast<std::uintptr_t*>(
            reinterpret_cast<std::uint8_t*>(rcx) - 8);
        const std::uintptr_t guard = (reinterpret_cast<std::uintptr_t>(rcx) - 8) - heap_field;
        if (guard >= 0x20ui64) goto L_0xe8126e1;
        rax = rax * 2 + 0x29;
        rcx = reinterpret_cast<void*>(heap_field);
        // 0xe8125ad call 0xE935700
        (void)native::d3d12::sub_e935700(rcx);
    }
L_0xe8125b2:
    // 0xe8125b2..0xe8125b8
    // cmp esi,0xFFF; ja 0xE8126CD
    if (esi > 0xFFFui32) goto L_0xe8126cd;
    // 0xe8125be..0xe8125df
    // mov rdx,[rbx+0x3C549F8]; mov eax,esi; shr eax,6;
    // mov r9,[rdx+rax*8+0x10]; mov r8d,1; mov ecx,esi; shl r8,cl;
    // bt r9,rsi; jb short 0xE812600
    s1 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + kCtxField_0x3C549F8);
    idx = esi >> 6;
    bitset = *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_bitset + idx * 8);
    bit = 1ui64 << esi;
    if ((bitset & bit) != 0ui64) goto L_0xe812600;
    // 0xe8125e0..0xe8125fc
    // or r9,r8; mov [rdx+rax*8+0x10],r9;
    // movzx ecx,word ptr [rdx+8]; movzx r9d,word ptr [rbp-2];
    // mov [rdx+rcx*2+0x8210],r9w; inc ecx; mov [rdx+8],cx
    *reinterpret_cast<std::uint64_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_bitset + idx * 8) = bitset | bit;
    count = *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_count);
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_idx16 + count * 2) = static_cast<std::uint16_t>(index);
    count = static_cast<std::uint32_t>(static_cast<std::uint16_t>(count + 1));
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_count) = static_cast<std::uint16_t>(count);
L_0xe812600:
    // 0xe812600..0xe812608
    // mov [rdx+rsi*8+0x210],r14d; mov [rdx+rsi*8+0x214],r14d
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_val210 + esi * 4) = r14d;
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s1) + kS1_val214 + esi * 4) = r14d;
    // 0xe812610..0xe81261f
    // mov rdx,[rbx+0x19F58]; mov rcx,[rdx+rax*8+0x48]; test rcx,r8;
    // je short 0xE812655
    s2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + kCtxField_0x19F58);
    rcx = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field48 + idx * 8);
    if (rcx == nullptr) goto L_0xe812655;
    // 0xe812621..0xe81262f
    // mov rcx,[rdx+0x30]; mov eax,[rdx+rsi*8+0x24C]; cmp eax,r14d;
    // jne short 0xE812685
    rcx = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field30);
    rax = *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field24C + esi * 4);
    if (rax != r14d) goto L_0xe812685;
    // 0xe812631..0xe812635
    // cmp r14d,8; jne 0xE8126CD
    if (r14d != 8ui32) goto L_0xe8126cd;
    // 0xe81263b..0xe812653
    // mov rax,[rdx+0x38]; mov rdx,[rbp-0x30]; mov rax,[rax+rdx];
    // mov qword ptr [rbp-0x28],2; mov [rbp-0x20],rax; jmp short 0xE8126B3
    {
        void* s2_38 = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(s2) + kS2_field38);
        void* barrier_ptr = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(s2_38) + indexStride);
        rax = barrier_call(rcx, 2, barrier_ptr);
        goto L_0xe8126cd;
    }
L_0xe812655:
    // 0xe812655..0xe812683
    // or rcx,r8; mov [rdx+rax*8+0x48],rcx;
    // movzx eax,word ptr [rdx+0x40]; inc eax; mov [rdx+0x40],ax;
    // movzx ecx,word ptr [rbp-2]; mov [rdx+rax*2+0x8248],cx;
    // mov [rdx+rsi*8+0x248],r14d; mov [rdx+rsi*8+0x24C],r14d;
    // jmp short 0xE8126CD
    *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field48 + idx * 8) =
        reinterpret_cast<void*>(
            reinterpret_cast<std::uintptr_t>(rcx) | bit);
    rax = static_cast<std::uint32_t>(
        *reinterpret_cast<std::uint16_t*>(
            reinterpret_cast<std::uint8_t*>(s2) + kS2_field40)) + 1;
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field40) = static_cast<std::uint16_t>(rax);
    *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_idx16 +
        static_cast<std::uintptr_t>(rax) * 2) = static_cast<std::uint16_t>(index);
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field248 + esi * 4) = r14d;
    *reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(s2) + kS2_field24C + esi * 4) = r14d;
    goto L_0xe8126cd;
L_0xe812685:
    // 0xe812685..0xe8126af
    // mov [rdx+rsi*8+0x24C],r14d;
    // mov rdx,[rdx+0x38]; mov r8,[rbp-0x30]; mov rdx,[rdx+r8];
    // mov qword ptr [rbp-0x28],0; mov [rbp-0x20],rdx;
    // mov dword ptr [rbp-0x18],0xFFFFFFFF; mov [rbp-0x14],eax;
    // mov [rbp-0x10],r14d;
    {
        void* s2_38 = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(s2) + kS2_field38);
        void* barrier_ptr = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(s2_38) + indexStride);
        rax = barrier_call(rcx, 0, barrier_ptr);
        goto L_0xe8126cd;
    }
L_0xe8126b3:
    // 0xe8126b3..0xe8126cc
    // mov rax,[rcx]; mov rax,[rax+0xD0]; lea r8,[rbp-0x28]; mov edx,1;
    // call qword ptr [0xF99FFA0]; nop   (call inside barrier_call, quoted above)
    goto L_0xe8126cd;
L_0xe8126e1:
    // 0xe8126e1..0xe8126fa
    // mov qword ptr [rsp+0x20],0; xor ecx,ecx; xor edx,edx;
    // xor r8d,r8d; xor r9d,r9d; call qword ptr [0xF9A8C78]; int3
    {
        using FailFn = std::uintptr_t (*)(void*, void*, void*, void*);
        FailFn failFn = reinterpret_cast<FailFn>(slot_f9a8c78());
        rax = failFn(nullptr, nullptr, nullptr, nullptr);
    }
    return rax;
L_0xe8126cd:
    // 0xe8126cd..0xe8126e0
    // add rsp,0x88; pop rbx; pop rdi; pop rsi; pop r12; pop r13;
    // pop r14; pop r15; pop rbp; ret
    return rax;
}
