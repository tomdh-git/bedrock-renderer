// LIFT 0x67e90d0 size 0x719 1.26.62.01 Light tag 5 0xB00 record copy-construct into pass vector (+0x260)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e90d0.h"


namespace native::helpers {

LIFT_FN(sub_67e90d0, "sub_67e90d0", 0x67e90d0, sub_67e90d0, nullptr);

// Verbatim call instructions from the disassembly of [0x67e90d0, 0x67e97e9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e90f6  call 0x42CC40
0x67e910e  call 0x42CC40
0x67e912d  call 0x42CC40
0x67e914c  call 0x42CC40
0x67e916b  call 0x42CC40
0x67e918a  call 0x42CC40
0x67e91a9  call 0x42CC40
0x67e91c8  call 0x42CC40
0x67e91e7  call 0x42CC40
0x67e9206  call 0x42CC40
0x67e9225  call 0x42CC40
0x67e9244  call 0x42CC40
0x67e9263  call 0x42CC40
0x67e9282  call 0x42CC40
0x67e92a1  call 0x42CC40
0x67e92c0  call 0x42CC40
0x67e92df  call 0x42CC40
0x67e9315  call qword ptr [0xF99FFA0]
0x67e9381  call qword ptr [0xF99FFA0]
0x67e93d3  call 0xE935700
0x67e9517  call 0x42CC40
0x67e952f  call 0x42CC40
0x67e9547  call 0x42CC40
0x67e955f  call 0x234A980
0x67e9577  call 0x234A980
0x67e958f  call 0x234A980
0x67e95a7  call 0x234A980
0x67e95bf  call 0x234A980
0x67e95d7  call 0x234A980
0x67e95ef  call 0x234A980
0x67e9607  call 0x234A980
0x67e9622  call 0x234A980
0x67e963d  call 0x234A980
0x67e9658  call 0x234A980
0x67e9673  call 0x234A980
0x67e968e  call 0x234A980
0x67e96a9  call 0x234A980
0x67e96c4  call 0x234A980
0x67e96df  call 0x42CC40
0x67e96fa  call 0x42CC40
0x67e9715  call 0x42CC40
0x67e9730  call 0x234A980
0x67e974b  call 0x42CC40
0x67e9766  call 0x42CC40
0x67e9781  call 0x42CC40
0x67e9798  call 0x42CC40
0x67e97b4  call 0x9BC830
0x67e97c4  call 0x9BC830
0x67e97e2  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for callees not in lift set
extern "C" void sub_42cc40(void* dst, void* src);  // boundary=stl, copy/assign
extern "C" void* sub_9bc830(std::size_t size);     // boundary=alloc, fallback allocator
extern "C" void sub_234a980(void* dst, void* src); // boundary=stl, copy/assign
extern "C" void sub_e935700(std::uint64_t a1, std::uint64_t a2, void* a3, void* a4); // lifted elsewhere

LightRecord* sub_67e90d0(LightRecord* self, LightRecordSrc* src) {
    // Stack frame at rbp (rsp+0x80 after prologue)
    Frame frame{};
    frame.f108 = 0xFFFFFFFFFFFFFFFEULL;
    frame.f100 = self;

    // Pre-declare all variables to avoid goto initialization issues
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    void** allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    using AllocFn = void* (*)(void*, std::size_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(allocator_vtable[1]); // slot 1 (vtable[1])
    LightNode* node = nullptr;
    void* buffer = nullptr;
    std::uint64_t self_f468 = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rdx_val = 0;
    std::uint64_t diff = 0;
    std::uint64_t buffer_minus_80 = 0;
    std::uint64_t* self_f460 = nullptr;
    std::uint64_t* self_f450 = nullptr;
    std::uint64_t* src_f450 = nullptr;
    std::uint64_t* self_f458 = nullptr;
    std::uint64_t* src_f458 = nullptr;
    std::uint64_t* src_f460 = nullptr;
    std::uint64_t* self_f468_ptr = nullptr;
    std::uint64_t* src_f468 = nullptr;
    std::uint64_t* src_f470 = nullptr;
    std::uint64_t* self_f470 = nullptr;
    std::uint64_t* src_f478 = nullptr;
    std::uint64_t* self_f478 = nullptr;
    std::uint64_t tmp = 0;

    // 0x67e90f6  call 0x42CC40 (self, src) - copy whole record
    sub_42cc40(reinterpret_cast<void*>(self), reinterpret_cast<void*>(src));
    // 0x67e90d0..0x67e9328: basic block 0 - copy 0x40-byte chunks from src to self at offsets 0x40,0x80,...,0x400
    sub_42cc40(reinterpret_cast<void*>(&self->f40), reinterpret_cast<void*>(&src->f40));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x80), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x80));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xC0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0xC0));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x100), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x100));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x140), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x140));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x180), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x180));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x1C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x1C0));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x200), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x200));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x240), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x240));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x280), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x280));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x2C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x2C0));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x300), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x300));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x340), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x340));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x380), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x380));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x3C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x3C0));
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x400), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x400));

    // 0x67e92e5  mov eax,[rsi+0x440]
    // 0x67e92eb  mov rcx,[rbp+0x100]
    // 0x67e92f2  mov [rcx+0x440],eax
    self->f440 = src->f440;

    // 0x67e92f8  xorps xmm0,xmm0
    // 0x67e92fb  movups [rcx+0x448],xmm0
    self->f448 = 0;
    self->f450 = 0;

    // 0x67e9302  mov rcx,[0x1233E1A8]
    // 0x67e9309  mov rax,[rcx]
    // 0x67e930c  mov rax,[rax+8]
    // 0x67e9310  mov edx,0x18
    // 0x67e9315  call qword ptr [0xF99FFA0]  (vtable slot 1 allocator, size 0x18)
    // 0x67e931c  mov rdi,rax
    // 0x67e931f  test rax,rax
    // 0x67e9322  je 0x67E97AF
    node = reinterpret_cast<LightNode*>(alloc_fn(allocator_obj, 0x18));
    if (!node) {
        // 0x67e97af: allocation failed, call fallback allocator
        node = reinterpret_cast<LightNode*>(sub_9bc830(0x18));
    }

    // 0x67e9328..0x67e9394: basic block 1 - initialize node
    // 0x67e9328  mov rax,[rbp+0x100] (self)
    // 0x67e932f  lea rcx,[rax+0x448]
    // 0x67e9336  mov [rbp+0xF0],rcx
    frame.ff0 = &self->f448;
    // 0x67e933d  mov [rdi],rdi  (node->f0 = node)
    node->f0 = node;
    // 0x67e9340  mov [rdi+8],rdi (node->f8 = node)
    node->f8 = node;
    // 0x67e9344  mov [rax+0x448],rdi (self->f448 = node)
    self->f448 = reinterpret_cast<uintptr_t>(node);
    // 0x67e934b  lea rcx,[rax+0x458]
    // 0x67e9352  mov [rbp+0xF8],rcx
    frame.ff8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x458);
    // 0x67e9359  xorps xmm0,xmm0
    // 0x67e935c  movups [rax+0x458],xmm0 (zero self->f458[0..1] - overlaps f448[1])
    self->f450 = 0;
    // 0x67e9363  mov qword ptr [rax+0x468],0 (self->f468 = 0)
    self_f468 = 0;

    // 0x67e936e  mov rcx,[0x1233E1A8]
    // 0x67e9375  mov rax,[rcx]
    // 0x67e9378  mov rax,[rax+8]
    // 0x67e937c  mov edx,0x80
    // 0x67e9381  call qword ptr [0xF99FFA0] (vtable slot 1 allocator, size 0x80)
    // 0x67e9388  mov rbx,rax
    // 0x67e938b  test rax,rax
    // 0x67e938e  je 0x67E97BF
    buffer = alloc_fn(allocator_obj, 0x80);
    if (!buffer) {
        // 0x67e97bf: allocation failed, call fallback allocator
        buffer = sub_9bc830(0x80);
    }

    L_0x67e9394:
    // 0x67e9394..0x67e93ae: basic block 2
    // 0x67e9394  mov r14,[rbp+0x100] (r14 = self)
    // 0x67e939b  mov rcx,[r14+0x458] (rcx = self->f458[0] = self->f450)
    // 0x67e93a2  mov rdx,[r14+0x468] (rdx = self->f468)
    // 0x67e93a9  sub rdx,rcx
    // 0x67e93ac  je short 0x67E93D8
    rcx_val = self->f450;
    rdx_val = self_f468;
    diff = rdx_val - rcx_val;
    if (diff == 0) {
        goto L_0x67e93d8;
    }

    // 0x67e93ae..0x67e93b7: basic block 3
    // 0x67e93ae  cmp rdx,0x1000
    // 0x67e93b5  jb short 0x67E93D3
    if (diff < 0x1000) {
        goto L_0x67e93d3;
    }

    // 0x67e93b7..0x67e93cc: basic block 4
    // 0x67e93b7  mov rax,[rcx-8]
    // 0x67e93bb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e93bf  sub rcx,rax
    // 0x67e93c2  cmp rcx,0x20
    // 0x67e93c6  jae 0x67E97CF
    {
        std::uint64_t* ptr = reinterpret_cast<std::uint64_t*>(rcx_val - 8);
        std::uint64_t rax_val = *ptr;
        std::uint64_t new_rcx = (rcx_val - 8) - rax_val;
        if (new_rcx >= 0x20) {
            goto L_0x67e97cf;
        }
        // 0x67e93cc..0x67e93d3: basic block 5
        // 0x67e93cc  add rdx,0x27
        // 0x67e93d0  mov rcx,rax
        diff += 0x27;
        rcx_val = rax_val;
    }

    // 0x67e93d3..0x67e93d8: basic block 6
    // 0x67e93d3  call 0xE935700
    L_0x67e93d3:
    sub_e935700(rcx_val, diff, buffer, nullptr);

    // 0x67e93d8..0x67e97af: basic block 7
    L_0x67e93d8:
    // 0x67e93d8  lea rax,[r14+0x440]
    // 0x67e93df  mov [rbp+0xF0],rax
    frame.ff0 = &self->f440;
    // 0x67e93e6  mov [r14+0x458],rbx (self->f458[0] = buffer)
    self->f458 = reinterpret_cast<uintptr_t>(buffer);
    // 0x67e93ed  mov rax,rbx
    // 0x67e93f0  sub rax,0xFFFFFFFFFFFFFF80 (rax = buffer - 0x80)
    // 0x67e93ed  mov rax,rbx
    // 0x67e93f0  sub rax,0xFFFFFFFFFFFFFF80  (rax = rbx + 0x80)
    // 0x67e93f4  mov [r14+0x460],rax (self->f460 = buffer + 0x80)
    // 0x67e93fb  mov [r14+0x468],rax (self->f468 = buffer + 0x80)
    buffer_minus_80 = reinterpret_cast<uintptr_t>(buffer) + 0x80;
    self_f460 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x460);
    *self_f460 = buffer_minus_80;
    self->f468 = buffer_minus_80;

    // 0x67e9402-0x67e943d: initialize buffer as circular list pointing to node (rdi)
    // mov [rbx],rdi ... mov [rbx+0x78],rdi (16 qwords)
    for (int idx = 0; idx < 16; ++idx) {
        reinterpret_cast<void**>(buffer)[idx] = node;
    }

    // 0x67e9441  mov rax,[r14+0x448] (rax = self->f448 = node)
    // 0x67e9448  mov rcx,[rsi+0x448] (rcx = src->f448)
    // 0x67e944f  mov [r14+0x448],rcx (self->f448 = src->f448)
    // 0x67e9456  mov [rsi+0x448],rax (src->f448 = node)
    tmp = self->f448;
    self->f448 = src->f448;
    src->f448 = tmp;

    // 0x67e945d  mov rax,[r14+0x450] (rax = self->f450)
    // 0x67e9464  mov rcx,[rsi+0x450] (rcx = src->f450)
    // 0x67e946b  mov [r14+0x450],rcx (self->f450 = src->f450)
    // 0x67e9472  mov [rsi+0x450],rax (src->f450 = old self->f450)
    self_f450 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x450);
    src_f450 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x450);
    tmp = *self_f450;
    *self_f450 = *src_f450;
    *src_f450 = tmp;

    // 0x67e9479  mov rax,[r14+0x458] (rax = self->f458[0] = buffer)
    // 0x67e9480  mov rcx,[rsi+0x458] (rcx = src->f458)
    // 0x67e9487  mov [r14+0x458],rcx (self->f458[0] = src->f458)
    // 0x67e948e  mov [rsi+0x458],rax (src->f458 = buffer)
    self_f458 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x458);
    src_f458 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x458);
    tmp = *self_f458;
    *self_f458 = *src_f458;
    *src_f458 = tmp;

    // 0x67e9495  mov rax,[r14+0x460] (rax = self->f460)
    // 0x67e949c  mov rcx,[rsi+0x460] (rcx = src->f460)
    // 0x67e94a3  mov [r14+0x460],rcx (self->f460 = src->f460)
    // 0x67e94aa  mov [rsi+0x460],rax (src->f460 = old self->f460)
    src_f460 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x460);
    tmp = *self_f460;
    *self_f460 = *src_f460;
    *src_f460 = tmp;

    // 0x67e94b1  mov rax,[r14+0x468] (rax = self->f468)
    // 0x67e94b8  mov rcx,[rsi+0x468] (rcx = src->f468)
    // 0x67e94bf  mov [r14+0x468],rcx (self->f468 = src->f468)
    // 0x67e94c6  mov [rsi+0x468],rax (src->f468 = old self->f468)
    self_f468_ptr = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x468);
    src_f468 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x468);
    tmp = *self_f468_ptr;
    *self_f468_ptr = *src_f468;
    *src_f468 = tmp;

    // 0x67e94cd  mov rax,[rsi+0x470] (rax = src->f470)
    // 0x67e94d4  mov qword ptr [rsi+0x470],7 (src->f470 = 7)
    // 0x67e94df  mov [r14+0x470],rax (self->f470 = old src->f470)
    src_f470 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x470);
    self_f470 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x470);
    tmp = *src_f470;
    *src_f470 = 7;
    *self_f470 = tmp;

    // 0x67e94e6  mov rax,[rsi+0x478] (rax = src->f478)
    // 0x67e94ed  mov qword ptr [rsi+0x478],8 (src->f478 = 8)
    // 0x67e94f8  mov [r14+0x478],rax (self->f478 = old src->f478)
    src_f478 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(src) + 0x478);
    self_f478 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(self) + 0x478);
    tmp = *src_f478;
    *src_f478 = 8;
    *self_f478 = tmp;

    // 0x67e94ff  lea rcx,[r14+0x480]
    // 0x67e9506  lea rdx,[rsi+0x480]
    // 0x67e950d  mov [rbp+0xF8],rcx
    frame.ff8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x480);
    // 0x67e9514  mov rdi,r14 (rdi = self)
    // 0x67e9517  call 0x42CC40 (self+0x480, src+0x480)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x480), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x480));

    // 0x67e951d  lea rcx,[rdi+0x4C0]
    // 0x67e9524  lea rdx,[rsi+0x4C0]
    // 0x67e952b  mov [rbp+0x30],rcx
    // 0x67e952f  call 0x42CC40 (self+0x4C0, src+0x4C0)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x4C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x4C0));

    // 0x67e9535  lea rcx,[rdi+0x500]
    // 0x67e953c  lea rdx,[rsi+0x500]
    // 0x67e9543  mov [rbp+0x38],rcx
    // 0x67e9547  call 0x42CC40 (self+0x500, src+0x500)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x500), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x500));

    // 0x67e954d  lea rcx,[rdi+0x540]
    // 0x67e9554  lea rdx,[rsi+0x540]
    // 0x67e955b  mov [rbp+0x40],rcx
    // 0x67e955f  call 0x234A980 (self+0x540, src+0x540)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x540), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x540));

    // 0x67e9565  lea rcx,[rdi+0x580]
    // 0x67e956c  lea rdx,[rsi+0x580]
    // 0x67e9573  mov [rbp+0x48],rcx
    // 0x67e9577  call 0x234A980 (self+0x580, src+0x580)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x580), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x580));

    // 0x67e957d  lea rcx,[rdi+0x5C0]
    // 0x67e9584  lea rdx,[rsi+0x5C0]
    // 0x67e958b  mov [rbp+0x50],rcx
    // 0x67e958f  call 0x234A980 (self+0x5C0, src+0x5C0)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x5C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x5C0));

    // 0x67e9595  lea rcx,[rdi+0x600]
    // 0x67e959c  lea rdx,[rsi+0x600]
    // 0x67e95a3  mov [rbp+0x58],rcx
    // 0x67e95a7  call 0x234A980 (self+0x600, src+0x600)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x600), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x600));

    // 0x67e95ad  lea rcx,[rdi+0x640]
    // 0x67e95b4  lea rdx,[rsi+0x640]
    // 0x67e95bb  mov [rbp+0x60],rcx
    // 0x67e95bf  call 0x234A980 (self+0x640, src+0x640)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x640), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x640));

    // 0x67e95c5  lea rcx,[rdi+0x680]
    // 0x67e95cc  lea rdx,[rsi+0x680]
    // 0x67e95d3  mov [rbp+0x68],rcx
    // 0x67e95d7  call 0x234A980 (self+0x680, src+0x680)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x680), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x680));

    // 0x67e95dd  lea rcx,[rdi+0x6C0]
    // 0x67e95e4  lea rdx,[rsi+0x6C0]
    // 0x67e95eb  mov [rbp+0x70],rcx
    // 0x67e95ef  call 0x234A980 (self+0x6C0, src+0x6C0)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x6C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x6C0));

    // 0x67e95f5  lea rcx,[rdi+0x700]
    // 0x67e95fc  lea rdx,[rsi+0x700]
    // 0x67e9603  mov [rbp+0x78],rcx
    // 0x67e9607  call 0x234A980 (self+0x700, src+0x700)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x700), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x700));

    // 0x67e960d  lea rcx,[rdi+0x740]
    // 0x67e9614  lea rdx,[rsi+0x740]
    // 0x67e961b  mov [rbp+0x80],rcx
    // 0x67e9622  call 0x234A980 (self+0x740, src+0x740)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x740), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x740));

    // 0x67e9628  lea rcx,[rdi+0x780]
    // 0x67e962f  lea rdx,[rsi+0x780]
    // 0x67e9636  mov [rbp+0x88],rcx
    // 0x67e963d  call 0x234A980 (self+0x780, src+0x780)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x780), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x780));

    // 0x67e9643  lea rcx,[rdi+0x7C0]
    // 0x67e964a  lea rdx,[rsi+0x7C0]
    // 0x67e9651  mov [rbp+0x90],rcx
    // 0x67e9658  call 0x234A980 (self+0x7C0, src+0x7C0)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x7C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x7C0));

    // 0x67e965e  lea rcx,[rdi+0x800]
    // 0x67e9665  lea rdx,[rsi+0x800]
    // 0x67e966c  mov [rbp+0x98],rcx
    // 0x67e9673  call 0x234A980 (self+0x800, src+0x800)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x800), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x800));

    // 0x67e9679  lea rcx,[rdi+0x840]
    // 0x67e9680  lea rdx,[rsi+0x840]
    // 0x67e9687  mov [rbp+0xA0],rcx
    // 0x67e968e  call 0x234A980 (self+0x840, src+0x840)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x840), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x840));

    // 0x67e9694  lea rcx,[rdi+0x880]
    // 0x67e969b  lea rdx,[rsi+0x880]
    // 0x67e96a2  mov [rbp+0xA8],rcx
    // 0x67e96a9  call 0x234A980 (self+0x880, src+0x880)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x880), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x880));

    // 0x67e96af  lea rcx,[rdi+0x8C0]
    // 0x67e96b6  lea rdx,[rsi+0x8C0]
    // 0x67e96bd  mov [rbp+0xB0],rcx
    // 0x67e96c4  call 0x234A980 (self+0x8C0, src+0x8C0)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x8C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x8C0));

    // 0x67e96ca  lea rcx,[rdi+0x900]
    // 0x67e96d1  lea rdx,[rsi+0x900]
    // 0x67e96d8  mov [rbp+0xB8],rcx
    // 0x67e96df  call 0x42CC40 (self+0x900, src+0x900)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x900), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x900));

    // 0x67e96e5  lea rcx,[rdi+0x940]
    // 0x67e96ec  lea rdx,[rsi+0x940]
    // 0x67e96f3  mov [rbp+0xC0],rcx
    // 0x67e96fa  call 0x42CC40 (self+0x940, src+0x940)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x940), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x940));

    // 0x67e9700  lea rcx,[rdi+0x980]
    // 0x67e9707  lea rdx,[rsi+0x980]
    // 0x67e970e  mov [rbp+0xC8],rcx
    // 0x67e9715  call 0x42CC40 (self+0x980, src+0x980)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x980), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x980));

    // 0x67e971b  lea rcx,[rdi+0x9C0]
    // 0x67e9722  lea rdx,[rsi+0x9C0]
    // 0x67e9729  mov [rbp+0xD0],rcx
    // 0x67e9730  call 0x234A980 (self+0x9C0, src+0x9C0)
    sub_234a980(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x9C0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0x9C0));

    // 0x67e9736  lea rcx,[rdi+0xA00]
    // 0x67e973d  lea rdx,[rsi+0xA00]
    // 0x67e9744  mov [rbp+0xD8],rcx
    // 0x67e974b  call 0x42CC40 (self+0xA00, src+0xA00)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xA00), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0xA00));

    // 0x67e9751  lea rcx,[rdi+0xA40]
    // 0x67e9758  lea rdx,[rsi+0xA40]
    // 0x67e975f  mov [rbp+0xE0],rcx
    // 0x67e9766  call 0x42CC40 (self+0xA40, src+0xA40)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xA40), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0xA40));

    // 0x67e976c  lea rcx,[rdi+0xA80]
    // 0x67e9773  lea rdx,[rsi+0xA80]
    // 0x67e977a  mov [rbp+0xE8],rcx
    // 0x67e9781  call 0x42CC40 (self+0xA80, src+0xA80)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xA80), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0xA80));

    // 0x67e9787  lea rcx,[rdi+0xAC0]
    // 0x67e978e  add rsi,0xAC0
    // 0x67e9795  mov rdx,rsi
    // 0x67e9798  call 0x42CC40 (self+0xAC0, src+0xAC0)
    sub_42cc40(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0xAC0), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src) + 0xAC0));

    // 0x67e979e  mov rax,rdi (return self)
    return self;

    // 0x67e97af..0x67e97bf: basic block 8 - allocation failure for 0x18
    L_0x67e97af:
    node = reinterpret_cast<LightNode*>(sub_9bc830(0x18));
    // Retry initialization at L_0x67e9328
    node->f0 = node;
    node->f8 = node;
    self->f448 = reinterpret_cast<uintptr_t>(node);
    self->f450 = 0;
    self_f468 = 0;
    buffer = alloc_fn(allocator_obj, 0x80);
    if (!buffer) {
        goto L_0x67e97bf;
    }
    goto L_0x67e9394;

    // 0x67e97bf..0x67e97cf: basic block 9 - allocation failure for 0x80
    L_0x67e97bf:
    buffer = sub_9bc830(0x80);
    goto L_0x67e9394;

    // 0x67e97cf..0x67e97e9: basic block 10 - crash/abort path
    L_0x67e97cf:
    // 0x67e97cf  mov qword ptr [rsp+0x20],0
    // 0x67e97d8  xor ecx,ecx
    // 0x67e97da  xor edx,edx
    // 0x67e97dc  xor r8d,r8d
    // 0x67e97df  xor r9d,r9d
    // 0x67e97e2  call qword ptr [0xF9A8C78] (crash reporter / terminate)
    // 0x67e97e8  int3
    using CrashFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    auto crash_fn = native::gameData<CrashFn>(0xF9A8C78);
    crash_fn(0, 0, 0, 0);
    __debugbreak();
    return nullptr;
}

} // namespace native::helpers