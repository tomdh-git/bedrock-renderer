// LIFT 0x393660 size 0x215 1.26.62.01 sub_393660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_393660.h"


namespace native::helpers {

LIFT_FN(sub_393660, "sub_393660", 0x393660, sub_393660, nullptr);

// Verbatim call instructions from the disassembly of [0x393660, 0x393875) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x3936d6  call qword ptr [0xF99FFA0]
0x3936fd  call qword ptr [0xF99FFA0]
0x393723  call 0xEEC6EC0
0x393759  call 0xEEC7570
0x393852  call 0x9BC830
0x393862  call 0x9BC830
0x39386f  call 0x75720
#endif

// Ranges: every instruction of [0x393660, 0x393875) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

using malloc_fn = void*(__cdecl*)(std::size_t);
using free_fn = void(__cdecl*)(void*);
using memcpy_fn = void*(__cdecl*)(void*, const void*, std::size_t);
using strlen_fn = std::size_t(__cdecl*)(const char*);

sub_393660_rcx* sub_393660(sub_393660_rcx* output, const sub_393660_rdx* input, std::uint32_t initial_value) {
    // Declare all variables at function scope to avoid C++ goto initialization errors
    sub_393660_rcx* rsi = nullptr;
    void** rdi = nullptr;
    std::uint64_t r13 = 0;
    void* r15 = nullptr;
    std::uint64_t r14_hash = 0;
    std::uint64_t rbx_prime = 0;
    const char* src_str = nullptr;
    std::int64_t len = 0;
    free_fn free = nullptr;
    memcpy_fn memcpy_func = nullptr;
    strlen_fn strlen_func = nullptr;
    std::size_t rax_reg = 0;          // General purpose register, used for length, remaining count, etc.
    std::uint64_t rcx_hash = 0;       // Running hash value (rcx in assembly)
    std::uint32_t edx_rem = 0;        // Remaining bytes (len % 8)
    std::uintptr_t rax_fn = 0;        // For CFG-guarded calls: holds target function pointer (per Lift.h contract)

    // 0x393660..0x39368d: basic block 0
    // 0x393660  push r15
    // 0x393662  push r14
    // 0x393664  push r13
    // 0x393666  push r12
    // 0x393668  push rsi
    // 0x393669  push rdi
    // 0x39366a  push rbx
    // 0x39366b  sub rsp,0x20
    // 0x39366f  mov [rcx],r8d
    // 0x393672  mov r14,[rdx]
    // 0x393675  mov rbx,[rdx+8]
    // 0x393679  xorps xmm0,xmm0
    // 0x39367c  movups [rcx+0x18],xmm0
    // 0x393680  movups [rcx+8],xmm0
    // 0x393684  test rbx,rbx
    // 0x393687  js 0x39386F
    // -> if *(a1+0x8) <0 0 goto L_0x39386f
    // -> if *(a1+0x8) >=0 0 goto L_0x39368d
    output->f0 = initial_value;
    src_str = input->f0;
    len = input->f8;
    output->f18 = 0;
    output->f10 = 0;
    output->f8 = nullptr;
    if (len < 0) goto L_0x39386f;

    // 0x39368d..0x3936a3: basic block 1
    // 0x39368d  mov rsi,rcx
    // 0x393690  lea rdi,[rcx+8]
    // 0x393694  mov r13d,0xF
    // 0x39369a  mov r15,rdi
    // 0x39369d  cmp rbx,0x10
    // 0x3936a1  jb short 0x393712
    // -> if *(a1+0x8) <u 0x10 goto L_0x393712
    // -> if *(a1+0x8) >=u 0x10 goto L_0x3936a3
    rsi = output;
    rdi = &output->f8;
    r13 = 0xF;
    r15 = rdi;
    if (static_cast<std::uint64_t>(len) < 0x10) goto L_0x393712;

    // 0x3936a3..0x3936cf: basic block 2
    // 0x3936a3  mov rdx,rbx
    // 0x3936a6  or rdx,0xF
    // 0x3936aa  cmp rdx,0x17
    // 0x3936ae  mov r13d,0x16
    // 0x3936b4  cmovae r13,rdx
    // 0x3936b8  mov rcx,[0x1233E1A8]
    // 0x3936bf  mov rax,[rcx]
    // 0x3936c2  mov rax,[rax+8]
    // 0x3936c6  cmp rdx,0xFFF
    // 0x3936cd  jb short 0x3936F6
    // -> if (*(a1+0x8) | 0xF) <u 0xFFF goto L_0x3936f6
    // -> if (*(a1+0x8) | 0xF) >=u 0xFFF goto L_0x3936cf
    {
        std::uint64_t rdx = static_cast<std::uint64_t>(len) | 0xF;
        r13 = 0x16;
        if (rdx >= 0x17) r13 = rdx;
        // Global allocator at 0x1233E1A8, vtable slot 1 = allocate
        void* allocator = native::gameData<void*>(0x1233E1A8);
        void* vtable = *reinterpret_cast<void**>(allocator);
        malloc_fn allocate = *reinterpret_cast<malloc_fn*>(reinterpret_cast<char*>(vtable) + 8);
        (void)allocate; // Not directly used; malloc thunk at 0xF99FFA0 is used instead
        if (rdx < 0xFFF) goto L_0x3936f6;

        // 0x3936cf..0x3936e5: basic block 3
        // 0x3936cf  lea r15,[r13+0x28]
        // 0x3936d3  mov rdx,r15
        // 0x3936d6  call qword ptr [0xF99FFA0]
        // 0x3936dc  test rax,rax
        // 0x3936df  je 0x39384C
        // -> if ret@3936d6 == 0 goto L_0x39384c
        // -> if ret@3936d6 != 0 goto L_0x3936e5
        // Lift.h contract: call qword ptr [0xF99FFA0] is CFG-guarded indirect call;
        // call the value in RAX (rax_fn), not the slot. Target is std::malloc.
        r15 = reinterpret_cast<void*>(r13 + 0x28);
        rax_fn = reinterpret_cast<std::uintptr_t>(&std::malloc);
        void* rax_ptr = reinterpret_cast<malloc_fn>(rax_fn)(reinterpret_cast<std::size_t>(r15));
        if (rax_ptr == nullptr) goto L_0x39384c;

        // 0x3936e5..0x3936f6: basic block 4
        // 0x3936e5  mov r15,rax
        // 0x3936e8  add r15,0x27
        // 0x3936ec  and r15,0xFFFFFFFFFFFFFFE0
        // 0x3936f0  mov [r15-8],rax
        // 0x3936f4  jmp short 0x39370F
        // -> if jmp goto L_0x39370f
        r15 = rax_ptr;
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0x27);
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) - 8) = rax_ptr;
        goto L_0x39370f;
    }

    L_0x3936f6:; // 0x3936f6..0x39370f: basic block 5
    // 0x3936f6  lea r12,[r13+1]
    // 0x3936fa  mov rdx,r12
    // 0x3936fd  call qword ptr [0xF99FFA0]
    // 0x393703  mov r15,rax
    // 0x393706  test rax,rax
    // 0x393709  je 0x39385F
    // -> if ret@3936fd == 0 goto L_0x39385f
    // -> if ret@3936fd != 0 goto L_0x39370f
    // Lift.h contract: call qword ptr [0xF99FFA0] is CFG-guarded indirect call;
    // call the value in RAX (rax_fn), not the slot. Target is std::malloc.
    {
        std::uint64_t r12 = r13 + 1;
        rax_fn = reinterpret_cast<std::uintptr_t>(&std::malloc);
        void* rax_ptr = reinterpret_cast<malloc_fn>(rax_fn)(static_cast<std::size_t>(r12));
        r15 = rax_ptr;
        if (rax_ptr == nullptr) goto L_0x39385f;
    }

    L_0x39370f:; // 0x39370f..0x393712: basic block 6
    // 0x39370f  mov [rdi],r15
    // -> if fallthrough goto L_0x393712
    *rdi = r15;

    L_0x393712:; // 0x393712..0x393734: basic block 7
    // 0x393712  mov [rsi+0x18],rbx
    // 0x393716  mov [rsi+0x20],r13
    // 0x39371a  mov rcx,r15
    // 0x39371d  mov rdx,r14
    // 0x393720  mov r8,rbx
    // 0x393723  call 0xEEC6EC0
    // 0x393728  mov byte ptr [r15+rbx],0
    // 0x39372d  cmp qword ptr [rsi+0x20],0x10
    // 0x393732  jb short 0x393738
    // -> if *(a0+0x20) <u 0x10 goto L_0x393738
    // -> if *(a0+0x20) >=u 0x10 goto L_0x393734
    rsi->f18 = static_cast<std::uint64_t>(len);
    rsi->f20 = r13;
    memcpy_func = reinterpret_cast<memcpy_fn>(native::imageBase() + 0xEEC6EC0);
    memcpy_func(r15, src_str, static_cast<std::size_t>(len));
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(r15) + static_cast<std::uint64_t>(len)) = 0;
    if (rsi->f20 < 0x10) goto L_0x393738;

    // 0x393734..0x393738: basic block 8
    // 0x393734  mov rdi,[rsi+8]
    // -> if fallthrough goto L_0x393738
    rdi = reinterpret_cast<void**>(&rsi->f8);

    L_0x393738:; // 0x393738..0x393751: basic block 9
    // 0x393738  mov r14,0xCBF29CE484222325
    // 0x393742  mov rbx,0x100000001B3
    // 0x39374c  test rdi,rdi
    // 0x39374f  je short 0x393784
    // -> if ? == 0 goto L_0x393784
    // -> if ? != 0 goto L_0x393751
    r14_hash = 0xCBF29CE484222325ULL; // FNV-1a 64-bit offset basis
    rbx_prime = 0x100000001B3ULL;     // FNV-1a 64-bit prime
    if (rdi == nullptr) goto L_0x393784;

    // 0x393751..0x393756: basic block 10
    // 0x393751  cmp byte ptr [rdi],0
    // 0x393754  je short 0x393784
    // -> if ? == 0x0 goto L_0x393784
    // -> if ? != 0x0 goto L_0x393756
    if (*reinterpret_cast<const std::uint8_t*>(*rdi) == 0) goto L_0x393784;

    // 0x393756..0x39376a: basic block 11
    // 0x393756  mov rcx,rdi
    // 0x393759  call 0xEEC7570
    // 0x39375e  mov rcx,r14
    // 0x393761  test rax,rax
    // 0x393764  je 0x393824
    // -> if ret@393759 == 0 goto L_0x393824
    // -> if ret@393759 != 0 goto L_0x39376a
    {
        strlen_func = reinterpret_cast<strlen_fn>(native::imageBase() + 0xEEC7570);
        rax_reg = strlen_func(reinterpret_cast<const char*>(*rdi));
        rcx_hash = r14_hash;
        if (rax_reg == 0) goto L_0x393824;

        // 0x39376a..0x393775: basic block 12
        // 0x39376a  mov edx,eax
        // 0x39376c  and edx,7
        // 0x39376f  cmp rax,8
        // 0x393773  jae short 0x39378B
        // -> if ret@393759 >=u 0x8 goto L_0x39378b
        // -> if ret@393759 <u 0x8 goto L_0x393775
        edx_rem = static_cast<std::uint32_t>(rax_reg) & 7;
        if (rax_reg >= 8) goto L_0x39378b;

        // 0x393775..0x393784: basic block 13
        // 0x393775  mov rcx,0xCBF29CE484222325
        // 0x39377f  jmp 0x39380E
        // -> if jmp goto L_0x39380e
        rcx_hash = 0xCBF29CE484222325ULL;
        goto L_0x39380e;
    }

    L_0x393784:; // 0x393784..0x39378b: basic block 14
    // 0x393784  xor ecx,ecx
    // 0x393786  jmp 0x393824
    // -> if jmp goto L_0x393824
    {
        rcx_hash = 0;
        goto L_0x393824;
    }

    L_0x39378b:; // 0x39378b..0x3937a0: basic block 15
    // 0x39378b  and rax,0xFFFFFFFFFFFFFFF8
    // 0x39378f  mov rcx,0xCBF29CE484222325
    // 0x393799  nop [rax]
    // -> if fallthrough goto L_0x3937a0
    {
        rax_reg = rax_reg & 0xFFFFFFFFFFFFFFF8ULL;
        rcx_hash = 0xCBF29CE484222325ULL;
        (void)rax_reg; // nop [rax] - memory reference for prefetch/hint, no effect in C++
        goto L_0x3937a0;
    }

    L_0x3937a0:; // 0x3937a0..0x393809: basic block 16 (loop)
    // 0x3937a0  movzx r8d,byte ptr [rdi]
    // 0x3937a4  imul rcx,rbx
    // 0x3937a8  xor rcx,r8
    // 0x3937ab  movzx r8d,byte ptr [rdi+1]
    // 0x3937b0  imul rcx,rbx
    // 0x3937b4  xor rcx,r8
    // 0x3937b7  movzx r8d,byte ptr [rdi+2]
    // 0x3937bc  imul rcx,rbx
    // 0x3937c0  xor rcx,r8
    // 0x3937c3  movzx r8d,byte ptr [rdi+3]
    // 0x3937c8  imul rcx,rbx
    // 0x3937cc  xor rcx,r8
    // 0x3937cf  movzx r8d,byte ptr [rdi+4]
    // 0x3937d4  imul rcx,rbx
    // 0x3937d8  xor rcx,r8
    // 0x3937db  movzx r8d,byte ptr [rdi+5]
    // 0x3937e0  imul rcx,rbx
    // 0x3937e4  xor rcx,r8
    // 0x3937e7  movzx r8d,byte ptr [rdi+6]
    // 0x3937ec  imul rcx,rbx
    // 0x3937f0  xor rcx,r8
    // 0x3937f3  movzx r8d,byte ptr [rdi+7]
    // 0x3937f8  imul rcx,rbx
    // 0x3937fc  xor rcx,r8
    // 0x3937ff  add rdi,8
    // 0x393803  add rax,0xFFFFFFFFFFFFFFF8
    // 0x393807  jne short 0x3937A0
    // -> if (Add ?, -0x8) != 0 goto L_0x3937a0
    // -> if (Add ?, -0x8) == 0 goto L_0x393809
    {
        const std::uint8_t* rdi_bytes = reinterpret_cast<const std::uint8_t*>(*rdi);
        while (rax_reg >= 8) {
            rcx_hash = (rcx_hash ^ rdi_bytes[0]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[1]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[2]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[3]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[4]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[5]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[6]) * rbx_prime;
            rcx_hash = (rcx_hash ^ rdi_bytes[7]) * rbx_prime;
            rdi_bytes += 8;
            rax_reg -= 8;
        }
        *rdi = const_cast<std::uint8_t*>(rdi_bytes);
        edx_rem = static_cast<std::uint32_t>(rax_reg) & 7;
        if (edx_rem == 0) goto L_0x393824;
        goto L_0x39380e;
    }

    L_0x393809:; // 0x393809..0x39380e: basic block 17
    // 0x393809  test rdx,rdx
    // 0x39380c  je short 0x393824
    // -> if ? == 0 goto L_0x393824
    // -> if ? != 0 goto L_0x39380e
    // This block is reached when rax < 8 initially (from L_0x393775 path)
    // edx_rem still holds len%8
    if (edx_rem == 0) goto L_0x393824;

    L_0x39380e:; // 0x39380e..0x393810: basic block 18
    // 0x39380e  xor eax,eax
    // -> if fallthrough goto L_0x393810
    // Fall through to L_0x393810 with rax = 0 (index)
    rax_reg = 0;

    L_0x393810:; // 0x393810..0x393824: basic block 19
    // 0x393810  movzx r8d,byte ptr [rdi+rax]
    // 0x393815  imul rcx,rbx
    // 0x393819  xor rcx,r8
    // 0x39381c  inc rax
    // 0x39381f  cmp rdx,rax
    // 0x393822  jne short 0x393810
    // -> if ? != ? goto L_0x393810
    // -> if ? == ? goto L_0x393824
    {
        const std::uint8_t* rdi_bytes = reinterpret_cast<const std::uint8_t*>(*rdi);
        while (rax_reg < edx_rem) {
            rcx_hash = (rcx_hash ^ rdi_bytes[rax_reg]) * rbx_prime;
            rax_reg++;
        }
        goto L_0x393824;
    }

    L_0x393824:; // 0x393824..0x39384c: basic block 20
    // 0x393824  mov [rsi+0x28],rcx
    // 0x393828  movzx eax,byte ptr [rsi]
    // 0x39382b  xor rax,r14
    // 0x39382e  imul rax,rbx
    // 0x393832  xor rax,rcx
    // 0x393835  mov [rsi+0x30],rax
    // 0x393839  mov rax,rsi
    // 0x39383c  add rsp,0x20
    // 0x393840  pop rbx
    // 0x393841  pop rdi
    // 0x393842  pop rsi
    // 0x393843  pop r12
    // 0x393845  pop r13
    // 0x393847  pop r14
    // 0x393849  pop r15
    // 0x39384b  ret
    // -> (fall-through / ret / end)
    {
        rsi->f28 = rcx_hash;
        std::uint8_t first_byte = static_cast<std::uint8_t>(rsi->f0);
        std::uint64_t rax_combined = (static_cast<std::uint64_t>(first_byte) ^ r14_hash) * rbx_prime ^ rcx_hash;
        rsi->f30 = rax_combined;
        return rsi;
    }

    L_0x39384c:; // 0x39384c..0x39385f: basic block 21
    // 0x39384c  mov rcx,r15
    // 0x39384f  mov r15,rax
    // 0x393852  call 0x9BC830
    // 0x393857  mov rax,r15
    // 0x39385a  jmp 0x3936E5
    // -> if jmp goto L_0x3936e5
    {
        free = reinterpret_cast<free_fn>(native::imageBase() + 0x9BC830);
        void* to_free = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) - 8);
        free(to_free);
        r15 = nullptr;
        goto L_0x3936e5_replay;
    }

    L_0x39385f:; // 0x39385f..0x39386f: basic block 22
    // 0x39385f  mov rcx,r12
    // 0x393862  call 0x9BC830
    // 0x393867  xor r15d,r15d
    // 0x39386a  jmp 0x39370F
    // -> if jmp goto L_0x39370f
    {
        free = reinterpret_cast<free_fn>(native::imageBase() + 0x9BC830);
        free(r15);
        r15 = nullptr;
        goto L_0x39370f;
    }

    L_0x39386f:; // 0x39386f..0x393875: basic block 23
    // 0x39386f  call 0x75720
    // 0x393874  int3
    // -> (fall-through / ret / end)
    {
        using invalid_param_fn = void(__cdecl*)();
        invalid_param_fn handler = reinterpret_cast<invalid_param_fn>(native::imageBase() + 0x75720);
        handler();
        __debugbreak();
        return nullptr;
    }

    L_0x3936e5_replay:; // Replay of 0x3936e5..0x3936f6 (block 4) after free in L_0x39384c
    // 0x3936e5  mov r15,rax (rax=0)
    // 0x3936e8  add r15,0x27
    // 0x3936ec  and r15,0xFFFFFFFFFFFFFFE0
    // 0x3936f0  mov [r15-8],rax
    // 0x3936f4  jmp short 0x39370F
    {
        void* rax_ptr = nullptr;
        r15 = rax_ptr;
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) + 0x27);
        r15 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15) - 8) = rax_ptr;
        goto L_0x39370f;
    }
}

} // namespace native::helpers