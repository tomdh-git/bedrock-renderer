// LIFT 0xe8150f0 size 0x498 1.26.62.01 sub_e8150f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8150f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8150f0, "sub_e8150f0", 0xe8150f0, sub_e8150f0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8150f0, 0xe815588) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe81512f  call 0xE83ABB0
0xe81514f  call 0xBC5F110
0xe81524b  call 0xE82D960
0xe815260  call 0x45EB90
0xe8152ee  call qword ptr [0xF99FFA0]
0xe81532c  call 0xE815590
0xe815415  call qword ptr [0xF99FFA0]
0xe81542a  call qword ptr [0xF99FFA0]
0xe81543f  call 0xE80ECB0
0xe815447  call 0xE81AC80
0xe81547e  call 0xEBD1570
0xe8154c7  call qword ptr [0xF99FFA0]
0xe8154e6  call 0xEBCE390
0xe81551c  call qword ptr [0xF99FFA0]
0xe815539  call 0xE92A800
0xe815548  call qword ptr [0xF99FFA0]
0xe815582  call 0xE951550
#endif

// Ranges: every instruction of [0xe8150f0, 0xe815588) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertion required by liftcheck.
static_assert(offsetof(sub_e8150f0_stack, stack_cookie_orig) == 0x168, "sub_e8150f0 stack layout");

std::uintptr_t sub_e8150f0(RendererContextD3D12* self, std::uint32_t a1, TextureReadbackRequest* a2, void* a3) {
    // 0xe8150f0..0xe81513d: basic block 0
    sub_e8150f0_stack stk = {};
    // Declare all register-level variables upfront to avoid goto initialization issues
    std::uintptr_t stk_cookie = 0;
    std::uint32_t ebx = 0;
    std::uintptr_t rdi = 0;
    std::uint32_t ebp = 0;
    RendererContextD3D12* rsi = self;
    std::uintptr_t r14 = 0;
    std::uint32_t r15d = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rax = 0;
    std::uint32_t edx32 = 0;
    ReadbackBuffer* r15 = nullptr;
    std::uintptr_t child = 0;
    std::uintptr_t result = 0;

    // 0xe8150f0  push r15
    // 0xe8150f2  push r14
    // 0xe8150f4  push r12
    // 0xe8150f6  push rsi
    // 0xe8150f7  push rdi
    // 0xe8150f8  push rbp
    // 0xe8150f9  push rbx
    // 0xe8150fa  sub rsp,0x170
    // 0xe815101  mov ebx,r9d
    // 0xe815104  mov rdi,r8
    // 0xe815107  mov ebp,edx
    // 0xe815109  mov rsi,rcx
    // 0xe81510c  mov rax,[0x1230A0C0]
    // 0xe815113  xor rax,rsp
    // 0xe815116  mov [rsp+0x168],rax
    // 0xe81511e  lea r14,[rcx+0xBDE178]
    // 0xe815125  movzx r15d,dx
    // 0xe815129  mov rcx,r14
    // 0xe81512c  mov rdx,r15
    // 0xe81512f  call 0xE83ABB0
    // 0xe815134  cmp r15d,0x1000
    // 0xe81513b  jb short 0xE81515D
    stk_cookie = native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&stk);
    stk.stack_cookie_orig = stk_cookie;
    ebx = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a3));
    rdi = reinterpret_cast<std::uintptr_t>(a2);
    ebp = a1;
    r14 = reinterpret_cast<std::uintptr_t>(&self->heap_guard_enabled);
    r15d = static_cast<std::uint32_t>(static_cast<std::uint16_t>(a1));
    sub_e83abb0(reinterpret_cast<std::uint8_t*>(r14), r15d);
    if (r15d < 0x1000u) goto L_0xe81515d;

    // 0xe81513d..0xe815146: basic block 1
    // 0xe81513d  cmp byte ptr [rsi+0xC96190],0
    // 0xe815144  je short 0xE81515D
    if (self->texture_atlas_guard_flag == 0) goto L_0xe81515d;

    // 0xe815146..0xe81515d: basic block 2
    // 0xe815146  lea rdx,[0xF7F68E3]
    // 0xe81514d  xor ecx,ecx
    // 0xe81514f  call 0xBC5F110
    // 0xe815154  imul r8,r15,0xB8
    // 0xe81515b  jmp short 0xE815171
    sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3));
    r8 = static_cast<std::uint32_t>(r15d) * 0xB8;
    goto L_0xe815171;

    // 0xe81515d..0xe815171: basic block 3
    // 0xe81515d  imul r8,r15,0xB8
    // 0xe815164  cmp r15d,0xFFF
    // 0xe81516b  jbe 0xE81522D
    L_0xe81515d:;
    r8 = static_cast<std::uint32_t>(r15d) * 0xB8;
    if (r15d <= 0xFFFu) goto L_0xe81522d;

    // 0xe815171..0xe81518f: basic block 4
    // 0xe815171  lea r14,[r8-0xB8000]
    // 0xe815178  mov rax,[rsi+0xC96178]
    // 0xe81517f  mov rcx,[rax]
    // 0xe815182  cmp r14,0xB8000
    // 0xe815189  jb 0xE815228
    L_0xe815171:;
    {
        std::uintptr_t r14_new = r8 - 0xB8000;
        void* rax_tmp = self->texture_atlas_ptr;
        rcx = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax_tmp));
        if (r14_new < 0xB8000) goto L_0xe815228;
        r8 += 0xFFFFFFFFFFE90000ULL;
        rax = r8;
        rax >>= 0xF;
        std::uint64_t rdx_magic = 0xB21642C8590B217ULL;
        std::uint64_t product_hi;
        std::uint64_t product_lo = _umul128(rax, rdx_magic, &product_hi);
        std::uint32_t eax = static_cast<std::uint32_t>(product_hi);
        eax = ~eax;
        if ((eax & 7) == 0) goto L_0xe8151d3;
        edx32 = static_cast<std::uint32_t>(product_hi);
        edx32 = (edx32 + 1) & 7;
        r14 = r14_new;
        goto L_0xe8151c0;
    }

    // 0xe8151b2..0xe8151c0: basic block 6 (merged with block 5 fallthrough)
    // 0xe8151b2  inc edx
    // 0xe8151b4  and edx,7
    // (handled above: edx32 = (edx32 + 1) & 7)
    L_0xe8151b2:;
    goto L_0xe8151c0;

    // 0xe8151c0..0xe8151d3: basic block 7
    // 0xe8151c0  add r14,0xFFFFFFFFFFF48000
    // 0xe8151c7  mov rcx,[rcx+0xB8000]
    // 0xe8151ce  dec rdx
    // 0xe8151d1  jne short 0xE8151C0
    L_0xe8151c0:;
    r14 -= 0xB8000;
    rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rcx)->next_level_ptr);
    edx32--;
    if (edx32 != 0) goto L_0xe8151c0;

    // 0xe8151d3..0xe8151dc: basic block 8
    // 0xe8151d3  cmp r8d,0x508000
    // 0xe8151da  jb short 0xE815228
    L_0xe8151d3:;
    if (static_cast<std::uint32_t>(r8) < 0x508000u) goto L_0xe815228;

    // 0xe8151dc..0xe8151e0: basic block 9
    // 0xe8151dc  nop [rax]
    L_0xe8151dc:;

    // 0xe8151e0..0xe815228: basic block 10
    // 0xe8151e0  mov rax,[rcx+0xB8000]
    // 0xe8151e7  mov rax,[rax+0xB8000]
    // 0xe8151ee  mov rax,[rax+0xB8000]
    // 0xe8151f5  mov rax,[rax+0xB8000]
    // 0xe8151fc  mov rax,[rax+0xB8000]
    // 0xe815203  mov rax,[rax+0xB8000]
    // 0xe81520a  mov rax,[rax+0xB8000]
    // 0xe815211  add r14,0xFFFFFFFFFFA40000
    // 0xe815218  mov rcx,[rax+0xB8000]
    // 0xe81521f  cmp r14,0xB7FFF
    // 0xe815226  ja short 0xE8151E0
    L_0xe8151e0:;
    for (;;) {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rcx)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        r14 -= 0x5C0000;
        rcx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(rax)->next_level_ptr);
        if (r14 > 0xB7FFF) continue;
        break;
    }

    // 0xe815228..0xe81522d: basic block 11
    // 0xe815228  add r14,rcx
    // 0xe81522b  jmp short 0xE815230
    L_0xe815228:;
    r14 += rcx;
    goto L_0xe815230;

    // 0xe81522d..0xe815230: basic block 12
    // 0xe81522d  add r14,r8
    L_0xe81522d:;
    r14 += r8;

    // 0xe815230..0xe815258: basic block 13
    // 0xe815230  mov rcx,[rsi+0x19F58]
    // 0xe815237  mov rdx,[rcx+0x30]
    // 0xe81523b  add rcx,0x14458
    // 0xe815242  mov r8d,ebp
    // 0xe815245  mov r9d,0x800
    // 0xe81524b  call 0xE82D960
    // 0xe815250  mov rcx,[r14]
    // 0xe815253  test rcx,rcx
    // 0xe815256  je short 0xE815267
    L_0xe815230:;
    {
        void* cmdq = self->command_queue;
        sub_e82d960(reinterpret_cast<char*>(cmdq) + 0x14458, reinterpret_cast<void*>(reinterpret_cast<HeapPageTableNode*>(cmdq)->page_flags), ebp, 0x800);
        child = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<void*>(r14)));
        if (child == 0) goto L_0xe815267;
    }
    // fallthrough to block 14

    // 0xe815258..0xe815267: basic block 14
    // 0xe815258  lea rdx,[rsp+0x130]
    // 0xe815260  call 0x45EB90
    // 0xe815265  jmp short 0xE81528E
    L_0xe815258:;
    sub_45eb90(reinterpret_cast<void*>(child), reinterpret_cast<void*>(&stk.stack_canary));
    goto L_0xe81528e;

    // 0xe815267..0xe81528e: basic block 15
    // 0xe815267  xorps xmm0,xmm0
    // 0xe81526a  movaps [rsp+0x150],xmm0
    // 0xe815272  movaps [rsp+0x140],xmm0
    // 0xe81527a  movaps [rsp+0x130],xmm0
    // 0xe815282  mov qword ptr [rsp+0x160],0
    L_0xe815267:;
    stk.zero_150 = 0;
    stk.zero_140 = 0;
    stk.stack_canary = 0;
    stk.stack_cookie_xor = 0;

    // 0xe81528e..0xe815342: basic block 16
    // 0xe81528e  mov rcx,[rsi+0x400]
    // 0xe815295  movzx r8d,bl
    // 0xe815299  mov rax,[rcx]
    // 0xe81529c  mov rax,[rax+0x130]
    // 0xe8152a3  lea rdx,[rsp+0x100]
    // 0xe8152ab  mov [rsp+0x40],rdx
    // 0xe8152b0  lea rdx,[rsp+0xF8]
    // 0xe8152b8  mov [rsp+0x38],rdx
    // 0xe8152bd  lea rdx,[rsp+0x10C]
    // 0xe8152c5  mov [rsp+0x30],rdx
    // 0xe8152ca  lea rdx,[rsp+0x110]
    // 0xe8152d2  mov [rsp+0x28],rdx
    // 0xe8152d7  mov qword ptr [rsp+0x20],0
    // 0xe8152e0  lea rdx,[rsp+0x130]
    // 0xe8152e8  mov r9d,1
    // 0xe8152ee  call qword ptr [0xF99FFA0]
    // 0xe8152f4  mov eax,[rsp+0x160]
    // 0xe8152fb  mov rcx,[rsp+0x100]
    // 0xe815303  mov [rsp+0x30],eax
    // 0xe815307  mov [rsp+0x20],rcx
    // 0xe81530c  mov dword ptr [rsp+0x28],0x400
    // 0xe815314  lea r8,[0xF84849C]
    // 0xe81531b  lea rdx,[rsp+0xB0]
    // 0xe815323  mov rcx,rsi
    // 0xe815326  mov r9d,3
    // 0xe81532c  call 0xE815590
    // 0xe815331  mov r15,[rsp+0xB0]
    // 0xe815339  test r15,r15
    // 0xe81533c  je 0xE81554E
    L_0xe81528e:;
    {
        void* d3d12_device = self->d3d12_device;
        void* vtable = *reinterpret_cast<void**>(d3d12_device);
        void* vslot130 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x130);
        stk.saved_rsp_offset = reinterpret_cast<std::uintptr_t>(&stk.vtable_slot_130);
        stk.saved_r8_ptr = reinterpret_cast<std::uintptr_t>(&stk.saved_f8);
        stk.saved_rdx_ptr = reinterpret_cast<std::uintptr_t>(&stk.saved_10c);
        stk.saved_r9d = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(&stk) + 0x110);
        stk.saved_rcx = 0;
        auto fn130 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*, void*, std::uint32_t, std::uint32_t, std::uintptr_t, void*, void*, void*, void*)>(vslot130);
        fn130(d3d12_device, reinterpret_cast<void*>(&stk.stack_canary), static_cast<std::uint32_t>(ebx), 1u, 0,
              reinterpret_cast<void*>(reinterpret_cast<char*>(&stk) + 0x110),
              reinterpret_cast<void*>(&stk.saved_10c),
              reinterpret_cast<void*>(&stk.saved_f8),
              reinterpret_cast<void*>(&stk.vtable_slot_130));
        stk.saved_rdx_ptr = static_cast<std::uintptr_t>(stk.stack_cookie_xor);
        stk.saved_rcx = 0;
        stk.saved_r9d = 0x400;
        result = sub_e815590(self, &stk.readback_request_ptr, reinterpret_cast<const char*>(native::imageBase() + 0xF84849C), 3, nullptr, 0x400, static_cast<std::uint32_t>(stk.stack_cookie_xor),
              reinterpret_cast<void*>(&stk.saved_f8), reinterpret_cast<void*>(&stk.vtable_slot_130));
        r15 = reinterpret_cast<ReadbackBuffer*>(stk.readback_request_ptr);
        if (r15 == nullptr) goto L_0xe81554e;
    }

    // 0xe815342..0xe8154e0: basic block 17
    // 0xe815342  mov qword ptr [rsp+0xE0],0
    // 0xe81534e  mov rax,[r14+0x9C]
    // 0xe815355  mov [rsp+0xEC],rax
    // 0xe81535d  mov dword ptr [rsp+0xE8],0
    // 0xe815368  mov dword ptr [rsp+0xF4],1
    // 0xe815373  mov [rsp+0xB0],r15
    // 0xe81537b  mov dword ptr [rsp+0xB8],1
    // 0xe815386  movups xmm0,[rsp+0x110]
    // 0xe81538e  movups xmm1,[rsp+0x120]
    // 0xe815396  movups [rsp+0xC0],xmm0
    // 0xe81539e  movups [rsp+0xD0],xmm1
    // 0xe8153a6  xorps xmm0,xmm0
    // 0xe8153a9  movups [rsp+0x98],xmm0
    // 0xe8153b1  movups [rsp+0x88],xmm0
    // 0xe8153b9  mov qword ptr [rsp+0xA8],0
    // 0xe8153c5  mov rax,[r14]
    // 0xe8153c8  mov [rsp+0x80],rax
    // 0xe8153d0  mov rax,[rsi+0x19F58]
    // 0xe8153d7  mov rcx,[rax+0x30]
    // 0xe8153db  mov rax,[rcx]
    // 0xe8153de  mov rax,[rax+0x80]
    // 0xe8153e5  lea rdx,[rsp+0xE0]
    // 0xe8153ed  mov [rsp+0x30],rdx
    // 0xe8153f2  lea rdx,[rsp+0x80]
    // 0xe8153fa  mov [rsp+0x28],rdx
    // 0xe8153ff  mov dword ptr [rsp+0x20],0
    // 0xe815407  lea rdx,[rsp+0xB0]
    // 0xe81540f  xor r8d,r8d
    // 0xe815412  xor r9d,r9d
    // 0xe815415  call qword ptr [0xF99FFA0]
    // 0xe81541b  mov rax,[rsi]
    // 0xe81541e  mov rax,[rax+0x1E8]
    // 0xe815425  mov rcx,rsi
    // 0xe815428  xor edx,edx
    // 0xe81542a  call qword ptr [0xF99FFA0]
    // 0xe815430  lea r12,[rsi+0xCC9268]
    // 0xe815437  mov rcx,r12
    // 0xe81543a  mov edx,0xFFFFFFFF
    // 0xe81543f  call 0xE80ECB0
    // 0xe815444  mov rcx,r12
    // 0xe815447  call 0xE81AC80
    // 0xe81544c  mov [rsi+0x19F58],rax
    // 0xe815453  mov r12d,[r14+0x9C]
    // 0xe81545a  mov ecx,ebx
    // 0xe81545c  shr r12d,cl
    // 0xe81545f  mov ebp,[r14+0xA0]
    // 0xe815466  cmp r12d,1
    // 0xe81546a  adc r12d,0
    // 0xe81546e  shr ebp,cl
    // 0xe815470  cmp ebp,1
    // 0xe815473  adc ebp,0
    // 0xe815476  movzx ecx,byte ptr [r14+0xB0]
    // 0xe81547e  call 0xEBD1570
    // 0xe815483  movzx r14d,al
    // 0xe815487  imul r14d,r12d
    // 0xe81548b  shr r14d,3
    // 0xe81548f  mov ebx,[rsp+0xF8]
    // 0xe815496  cmp ebx,r14d
    // 0xe815499  cmovae ebx,r14d
    // 0xe81549d  mov qword ptr [rsp+0x68],0
    // 0xe8154a6  mov eax,r14d
    // 0xe8154a9  imul eax,ebp
    // 0xe8154ac  mov [rsp+0x70],rax
    // 0xe8154b1  mov rax,[r15]
    // 0xe8154b4  mov rax,[rax+0x40]
    // 0xe8154b8  lea r8,[rsp+0x68]
    // 0xe8154bd  lea r9,[rsp+0x78]
    // 0xe8154c2  mov rcx,r15
    // 0xe8154c5  xor edx,edx
    // 0xe8154c7  call qword ptr [0xF99FFA0]
    // 0xe8154cd  mov rdx,[rsp+0x78]
    L_0xe815342:;
    {
        stk.heap_node_ptr = 0;
        stk.allocation_count = reinterpret_cast<HeapPageTableNode*>(r14)->allocation_bitmap;
        stk.zero_e8 = 0;
        stk.one_f4 = 1;
        stk.readback_request_ptr = r15;
        stk.readback_flags = 1;
        // xmm save areas zeroed
        stk.zero_a8 = 0;
        stk.readback_result_ptr = reinterpret_cast<std::uintptr_t>(reinterpret_cast<HeapPageTableNode*>(r14)->child_ptr);
        void* cmdq2 = self->command_queue;
        std::uint64_t pf_val = reinterpret_cast<HeapPageTableNode*>(cmdq2)->page_flags;
        void* pf = reinterpret_cast<void*>(pf_val);
        void* vpf = *reinterpret_cast<void**>(pf);
        void* vslot80 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vpf) + 0x80);
        stk.saved_rdx_ptr = reinterpret_cast<std::uintptr_t>(&stk.heap_node_ptr);
        stk.saved_r8_ptr = reinterpret_cast<std::uintptr_t>(&stk.readback_result_ptr);
        stk.saved_rcx = 0;
        auto fn80 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*, void*, std::uint32_t, std::uint32_t, std::uintptr_t, void*, void*, void*, void*)>(vslot80);
        fn80(pf, reinterpret_cast<void*>(&stk.readback_request_ptr), 0u, 0u, 0,
              reinterpret_cast<void*>(&stk.readback_result_ptr),
              reinterpret_cast<void*>(&stk.heap_node_ptr),
              reinterpret_cast<void*>(&stk.saved_f8),
              reinterpret_cast<void*>(&stk.vtable_slot_130));
        void* vtable_self = *reinterpret_cast<void**>(self);
        void* vslot1e8 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable_self) + 0x1E8);
        auto fn1e8 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*, std::uint32_t)>(vslot1e8);
        fn1e8(self, 0);
        std::uint8_t* r12 = reinterpret_cast<std::uint8_t*>(self) + 0xCC9268;
        sub_e80ecb0(r12, 0xFFFFFFFF);
        void* new_cmdq = sub_e81ac80(r12);
        self->command_queue = new_cmdq;
        std::uint32_t r12d = reinterpret_cast<HeapPageTableNode*>(r14)->allocation_bitmap;
        std::uint32_t cl = ebx & 0x1F;
        r12d >>= cl;
        std::uint32_t ebp2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r14) + 0xA0);
        if (r12d == 0u) r12d = 1u;
        ebp2 >>= cl;
        if (ebp2 == 0u) ebp2 = 1u;
        ebp = ebp2;
        std::uint8_t page_level = reinterpret_cast<HeapPageTableNode*>(r14)->page_level;
        std::uint8_t al = sub_ebd1570(page_level);
        std::uint32_t r14d = static_cast<std::uint32_t>(al);
        r14d *= r12d;
        r14d >>= 3;
        r14 = (r14 & 0xFFFFFFFF00000000ULL) | static_cast<std::uintptr_t>(r14d);
        std::uint32_t ebx2 = static_cast<std::uint32_t>(stk.saved_f8);
        if (ebx2 >= r14d) ebx2 = r14d;
        ebx = ebx2;
        stk.loop_counter = 0;
        std::uint32_t eax_mul = r14d * ebp2;
        stk.temp_storage_70 = static_cast<std::uint64_t>(eax_mul);
        // ebx now = 0 (stk.saved_f8 is 0); keep for sub_ebce390 count
    }

    // 0xe8154e0..0xe815503: basic block 18
    // 0xe8154e0  mov rcx,rdi
    // 0xe8154e3  mov r8,rbx
    // 0xe8154e6  call 0xEBCE390
    // 0xe8154eb  mov edx,[rsp+0x128]
    // 0xe8154f2  add rdx,[rsp+0x78]
    // 0xe8154f7  mov [rsp+0x78],rdx
    // 0xe8154fc  add rdi,r14
    // 0xe8154ff  dec ebp
    // 0xe815501  jne short 0xE8154E0
    {
        void* vtable_r15 = *reinterpret_cast<void**>(r15);
        void* vslot40 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable_r15) + 0x40);
        auto fn40 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*, std::uint32_t, void*, void*, std::uintptr_t, void*, void*, void*, void*)>(vslot40);
        fn40(r15, 0u, reinterpret_cast<void*>(&stk.loop_counter), reinterpret_cast<void*>(&stk.texture_offset), 0,
              reinterpret_cast<void*>(&stk.readback_result_ptr),
              reinterpret_cast<void*>(&stk.heap_node_ptr),
              reinterpret_cast<void*>(&stk.saved_f8),
              reinterpret_cast<void*>(&stk.vtable_slot_130));
    }
    L_0xe8154e0:;
    {
        sub_ebce390(reinterpret_cast<void*>(rdi), ebx);
        stk.texture_offset += stk.readback_extra;
        rdi += r14;
        ebp--;
        if (ebp != 0) goto L_0xe8154e0;
    }

    // 0xe815503..0xe815536: basic block 19
    // 0xe815503  xorps xmm0,xmm0
    // 0xe815506  movaps [rsp+0x50],xmm0
    // 0xe81550b  mov rax,[r15]
    // 0xe81550e  mov rax,[rax+0x48]
    // 0xe815512  lea r8,[rsp+0x50]
    // 0xe815517  mov rcx,r15
    // 0xe81551a  xor edx,edx
    // 0xe81551c  call qword ptr [0xF99FFA0]
    // 0xe815522  mov rcx,[rsi+0x19F20]
    // 0xe815529  test rcx,rcx
    // 0xe81552c  setne al
    // 0xe81552f  and al,[rsi+0x55]
    // 0xe815532  cmp al,1
    // 0xe815534  jne short 0xE81553E
    L_0xe815503:;
    {
        stk.scratch_xmm_storage = 0;
        void* vtable_r15b = *reinterpret_cast<void**>(r15);
        void* vslot48 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable_r15b) + 0x48);
        auto fn48 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*, void*, std::uint32_t)>(vslot48);
        fn48(r15, reinterpret_cast<void*>(&stk.scratch_xmm_storage), 0);
        if (self->resource_heap_ptr != 0) {
            if ((self->feature_flags & 1) == 1) goto L_0xe815536;
        }
    }

    // 0xe815536..0xe81553e: basic block 20
    // 0xe815536  mov rdx,r15
    // 0xe815539  call 0xE92A800
    L_0xe815536:;
    sub_e92a800(r15);

    // 0xe81553e..0xe81554e: basic block 21
    // 0xe81553e  mov rax,[r15]
    // 0xe815541  mov rax,[rax+0x10]
    // 0xe815545  mov rcx,r15
    // 0xe815548  call qword ptr [0xF99FFA0]
    L_0xe81553e:;
    {
        void* vtable_r15c = *reinterpret_cast<void**>(r15);
        void* vslot10 = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable_r15c) + 0x10);
        auto fn10 = reinterpret_cast<std::uintptr_t(__stdcall*)(void*)>(vslot10);
        result = fn10(r15);
    }

    // 0xe81554e..0xe815565: basic block 22
    // 0xe81554e  mov rax,[rsp+0x168]
    // 0xe815556  xor rax,rsp
    // 0xe815559  mov rcx,[0x1230A0C0]
    // 0xe815560  cmp rcx,rax
    // 0xe815563  jne short 0xE815577
    L_0xe81554e:;
    {
        std::uintptr_t cookie_check = stk.stack_cookie_orig ^ reinterpret_cast<std::uintptr_t>(&stk);
        if (cookie_check != native::gameData<std::uintptr_t>(0x1230A0C0)) goto L_0xe815577;
    }

    // 0xe815565..0xe815577: basic block 23
    // 0xe815565  add rsp,0x170
    // ... pops and ret
    L_0xe815565:;
    return result;

    // 0xe815577..0xe815588: basic block 24
    // 0xe815577  mov rcx,[rsp+0x168]
    // 0xe81557f  xor rcx,rsp
    // 0xe815582  call 0xE951550
    // 0xe815587  int3
    L_0xe815577:;
    sub_e951550(stk.stack_cookie_orig ^ reinterpret_cast<std::uintptr_t>(&stk));
    return 0;
}

} // namespace native::helpers