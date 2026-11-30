// LIFT 0xbcd5770 size 0x181 1.26.62.01 sub_bcd5770
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd5770.h"


namespace native::helpers {

LIFT_FN(sub_bcd5770, "sub_bcd5770", 0xbcd5770, sub_bcd5770, nullptr);

// Boundary allocator (docs/data/native_boundary.tsv: alloc). Called with RCX = size;
// the return value is discarded by this function, matching the original which never
// reads RAX after the 0xbcd58bd / 0xbcd58cc calls.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");

// Verbatim call instructions from the disassembly of [0xbcd5770, 0xbcd58f1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd57aa  call qword ptr [0xF99FFA0]
0xbcd580c  call qword ptr [0xF99FFA0]
0xbcd5851  call 0xE935700
0xbcd58bd  call 0x9BC830
0xbcd58cc  call 0x9BC830
0xbcd58ea  call qword ptr [0xF9A8C78]
#endif

void* sub_bcd5770(void* self, void* arg2) {
    static_assert(offsetof(sub_bcd5770_state, f0) == 0x0, "layout f0");
    static_assert(offsetof(sub_bcd5770_state, f8) == 0x8, "layout f8");
    static_assert(offsetof(sub_bcd5770_state, f18) == 0x18, "layout f18");
    static_assert(offsetof(sub_bcd5770_state, f20) == 0x20, "layout f20");
    static_assert(offsetof(sub_bcd5770_state, f28) == 0x28, "layout f28");
    static_assert(offsetof(sub_bcd5770_state, f30) == 0x30, "layout f30");
    static_assert(offsetof(sub_bcd5770_state, f38) == 0x38, "layout f38");
    static_assert(sizeof(sub_bcd5770_state) == 0x40, "layout size");
    using state_t = sub_bcd5770_state;
    auto* a0 = static_cast<state_t*>(self);

    // 0xbcd5770..0xbcd57bc: basic block 0
    // 0xbcd578c  mov eax,[rdx]           ; R arg2+0x0
    // 0xbcd578e  mov [rcx],eax           ; W a0+0x0
    // 0xbcd5790  xorps xmm6,xmm6
    // 0xbcd5793  movups [rcx+8],xmm6     ; W a0+0x8  (16 bytes = f8[0], f8[1])
    a0->f0 = *reinterpret_cast<std::uint32_t*>(arg2);   // 0xbcd578c / 0xbcd578e
    a0->f8[0] = nullptr;                                // 0xbcd5793 low qword
    a0->f8[1] = nullptr;                                // 0xbcd5793 high qword

    // 0xbcd5797..0xbcd57bc: first allocation
    // 0xbcd5797  mov rcx,[0x1233E1A8]                ; [data_1233e1a8] global allocator object
    // 0xbcd579e  mov rax,[rcx]                       ; rax = *allocator = vfptr
    // 0xbcd57a1  mov rax,[rax+8]                     ; rax = vfptr[1] = target left in RAX for the thunk's `jmp rax`
    // 0xbcd57a5  mov edx,0x138
    // 0xbcd57aa  call qword ptr [0xF99FFA0]          ; [data_f99ffa0] = sub_eea6040 -> jmp rax
    // 0xbcd57b0  mov rdi,rax
    // 0xbcd57b3  test rax,rax
    // 0xbcd57b6  je 0xBCD58B8                        ; -> block 8 if the allocation returned 0
    void* allocator = native::gameData<void*>(0x1233E1A8);
    void* vfptr = *reinterpret_cast<void**>(allocator);
    void* target = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vfptr) + 8);
    using alloc_fn = void* (*)(void*, std::uintptr_t);
    void* rdi = reinterpret_cast<alloc_fn>(target)(allocator, 0x138);
    if (rdi == nullptr) {
        // 0xbcd58b8..0xbcd58c7: basic block 8
        // 0xbcd58b8  mov ecx,0x138
        // 0xbcd58bd  call 0x9BC830                  ; boundary allocator / OOM handler
        // 0xbcd58c2  jmp 0xBCD57BC                  ; -> block 1 (rdi unchanged if it returns)
        sub_9bc830(0x138);
    }

    // 0xbcd57bc..0xbcd581f: basic block 1
    // 0xbcd57c4  mov [rdi],rdi                       ; W first block +0x0
    // 0xbcd57c7  mov [rdi+8],rdi                     ; W first block +0x8
    // 0xbcd57cb  mov [rsi+8],rdi                     ; W a0+0x8  (f8[0])
    // 0xbcd57d7  movups [rsi+0x18],xmm6              ; W a0+0x18 (16 bytes = f18[0], f18[1])
    // 0xbcd57db  mov qword ptr [rsi+0x28],0          ; W a0+0x28 (f28)
    // 0xbcd57e3  mov qword ptr [rsi+0x30],7          ; W a0+0x30 (f30)
    // 0xbcd57eb  mov qword ptr [rsi+0x38],8          ; W a0+0x38 (f38)
    // 0xbcd57f3  mov dword ptr [rsi],0x3F800000      ; W a0+0x0 (f0, overwrites block 0)
    void** rdi_hdr = reinterpret_cast<void**>(rdi);
    rdi_hdr[0] = rdi;
    rdi_hdr[1] = rdi;
    a0->f8[0] = rdi;
    a0->f18 = nullptr;
    a0->f28 = nullptr;
    a0->f30 = 7;
    a0->f38 = 8;
    a0->f0 = 0x3F800000u;

    // 0xbcd57f9..0xbcd581f: second allocation
    // 0xbcd57f9  mov rcx,[0x1233E1A8]
    // 0xbcd5800  mov rax,[rcx]
    // 0xbcd5803  mov rax,[rax+8]                     ; rax = vfptr[1]
    // 0xbcd5807  mov edx,0x80
    // 0xbcd580c  call qword ptr [0xF99FFA0]          ; [data_f99ffa0] = sub_eea6040 -> jmp rax
    // 0xbcd5813  mov rbx,rax
    // 0xbcd5816  test rax,rax
    // 0xbcd5819  je 0xBCD58C7                        ; -> block 9 if the allocation returned 0
    allocator = native::gameData<void*>(0x1233E1A8);
    vfptr = *reinterpret_cast<void**>(allocator);
    target = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vfptr) + 8);
    void* rbx = reinterpret_cast<alloc_fn>(target)(allocator, 0x80);
    if (rbx == nullptr) {
        // 0xbcd58c7..0xbcd58d7: basic block 9
        // 0xbcd58c7  mov ecx,0x80
        // 0xbcd58cc  call 0x9BC830                  ; boundary allocator / OOM handler
        // 0xbcd58d2  jmp 0xBCD581F                  ; -> block 2 (rbx unchanged if it returns)
        sub_9bc830(0x80);
    }

    // 0xbcd581f..0xbcd582c: basic block 2
    // 0xbcd581f  mov rcx,[rsi+0x18]      ; f18[0] == 0 (zeroed in block 1)
    // 0xbcd5823  mov rdx,[rsi+0x28]      ; f28  == 0 (zeroed in block 1)
    // 0xbcd5827  sub rdx,rcx             ; == 0
    // 0xbcd582a  je short 0xBCD5856      ; always taken -> block 7
    // Blocks 3-6 (the non-zero-size path) are unreachable here because both
    // operands are provably 0; they are not emitted.

    // 0xbcd5856..0xbcd58b8: basic block 7
    // 0xbcd5856  mov [rsi+0x18],rbx      ; W a0+0x18 (f18[0])
    // 0xbcd585a  mov rax,rbx
    // 0xbcd585d  sub rax,0xFFFFFFFFFFFFFF80   ; rax = rbx + 0x80
    // 0xbcd5861  mov [rsi+0x20],rax      ; W a0+0x20 (f20)
    // 0xbcd5865  mov [rsi+0x28],rax      ; W a0+0x28 (f28)
    // 0xbcd5869..0xbcd58a4  mov [rbx+0xNN],rdi x16  ; W second block +0x00..+0x78
    a0->f18 = rbx;
    void* end = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80);
    a0->f20 = end;
    a0->f28 = end;
    void** rbx_hdr = reinterpret_cast<void**>(rbx);
    for (std::size_t idx = 0; idx < 16; ++idx) {
        rbx_hdr[idx] = rdi;
    }

    // 0xbcd58a8..0xbcd58b8: epilogue
    // 0xbcd58a8  mov rax,rsi             ; RAX = self
    // 0xbcd58ab..0xbcd58b7  restore registers / ret
    return self;
}

} // namespace native::helpers
