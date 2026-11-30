// LIFT 0x568b4f0 size 0x3ed 1.26.62.01 sub_568b4f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568b4f0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/passes/sub_5669770.h"


namespace native::helpers {

static_assert(offsetof(sub_568b4f0_rcx, f0) == 0x0, "rcx+0x0");

LIFT_FN(sub_568b4f0, "sub_568b4f0", 0x568b4f0, sub_568b4f0, nullptr);

// Verbatim call instructions from the disassembly of [0x568b4f0, 0x568b8dd) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0x568b56a  call qword ptr [0xF99FFA0]   -> std::malloc via data slot (reinterpret_cast<Fn>(rax))
// 0x568b58a  call qword ptr [0xF99FFA0]   -> std::malloc via data slot
// 0x568b63e  call 0x5669770               -> native::sub_5669770 (lifted)
// 0x568b821  call qword ptr [0xF99FFA0]   -> std::malloc via data slot
// 0x568b849  call qword ptr [0xF99FFA0]   -> std::malloc via data slot
// 0x568b879  call 0xEEC6EC0               -> native::helpers::sub_eec6ec0 (lifted, = memcpy)
// 0x568b8b1  call 0x9BC830               -> boundary allocator (sub_9bc830)
// 0x568b8bf  call 0x9BC830               -> boundary allocator (sub_9bc830)
// 0x568b8d6  call 0x75720               -> boundary (sub_75720)
// The indirect calls through data slot 0xF99FFA0 resolve to std::malloc; they are made
// through the live slot value (reinterpret_cast<Fn>(rax)(...)), matching the guard call
// semantics: never call sub_eea6040, never hard-code an absolute game address.

namespace {

// Boundary allocator sub_9bc830 (native_boundary.tsv, class alloc). Takes size in rcx.
void* boundaryAlloc(std::size_t size) {
    using Fn = void* (*)(std::size_t);
    static Fn fn = reinterpret_cast<Fn>(boundaryAddress("sub_9bc830"));
    return fn(size);
}

// Boundary sub_75720 (native_boundary.tsv, class stl).
uintptr_t boundary75720() {
    using Fn = uintptr_t (*)();
    static Fn fn = reinterpret_cast<Fn>(boundaryAddress("sub_75720"));
    return fn();
}

} // namespace

sub_568b4f0_rcx* sub_568b4f0(sub_568b4f0_rcx* self, sub_568b4f0_rdx* listHead,
                             sub_568b4f0_r8* bufObj, sub_568b4f0_r9* src) {
    // All locals declared up front so gotos stay in one scope.
    sub_568b4f0_rcx* r14 = self;
    sub_568b4f0_r9* rdi = src;
    sub_568b4f0_r8* rsi = bufObj;
    void* rbx = nullptr;
    sub_568b4f0_rcx* r15 = nullptr;
    void* tmp = nullptr;
    uint8_t* rcxPtr = nullptr;
    const uint8_t* raxPtr = nullptr;
    void* g = nullptr;
    void* allocate = nullptr;
    void* rsiBuf = nullptr;
    void* allocResult = nullptr;
    uint8_t* aligned = nullptr;
    uintptr_t stored = 0;
    std::uint64_t r12 = 0;
    int64_t rdiSize = 0;
    uint64_t size = 0;
    uint64_t allocSize = 0;

    // 0x568b50f  mov rdi,r9              -> rdi = src (a3)
    // 0x568b512  mov rsi,r8              -> rsi = bufObj (a2)
    // 0x568b515  mov r14,rcx             -> r14 = self (out state, a0)
    // 0x568b518  xorps xmm6,xmm6   -> zero
    // 0x568b51b  movups [rcx+0x18],xmm6   -> self->f18 = {0,0}
    // 0x568b51f  movups [rcx+8],xmm6      -> self->f8 = {0,0}
    r14->f18[0] = 0;
    r14->f18[1] = 0;
    r14->f8[0] = 0;
    r14->f8[1] = 0;
    // 0x568b523  mov qword ptr [rcx+0x28],0xF   -> self->f28 = 0xF
    // 0x568b52b  mov qword ptr [rcx+0x30],0     -> self->f30 = 0
    r14->f28 = 0xF;
    r14->f30 = 0;
    // 0x568b533  lea rax,[0xF25C790]   -> vtable pointer from game data
    // 0x568b53a  mov [rcx],rax         -> self->f0 = *(uintptr_t*)(imageBase()+0xF25C790)
    r14->f0 = reinterpret_cast<void*>(gameData<uintptr_t>(0xF25C790));
    // 0x568b53d  lea r15,[rcx+0x38]    -> r15 = &self->f78 alias self+0x38
    r15 = reinterpret_cast<sub_568b4f0_rcx*>(
        reinterpret_cast<uint8_t*>(r14) + 0x38);
    // 0x568b541  mov qword ptr [rcx+0x70],0   -> self->f70 = 0
    r14->f70 = 0;
    // 0x568b549  mov rcx,[rdx+0x38]   -> rcx = listHead->f38 (next pointer)
    // 0x568b54d  test rcx,rcx
    // 0x568b550  je short 0x568B598   -> if listHead->f38 == 0 goto L_0x568b598
    if (listHead->f38 == nullptr) {
        goto L_0x568b598;
    }

    // 0x568b552..0x568b55a: basic block 1
    // 0x568b552  mov rbx,rdx        -> rbx = listHead (a1)
    // 0x568b555  cmp rcx,rdx        -> cmp next, listHead
    // 0x568b558  je short 0x568B560   -> if next == listHead goto L_0x568b560
    rbx = listHead;
    if (listHead->f38 != listHead) {
        // 0x568b55a..0x568b560: basic block 2
        // 0x568b55a  mov [r14+0x70],rcx   -> self->f70 = next
        // 0x568b55e  jmp short 0x568B590   -> goto L_0x568b590
        r14->f70 = reinterpret_cast<uintptr_t>(listHead->f38);
        goto L_0x568b590;
    }

    // 0x568b560..0x568b57d: basic block 3
    L_0x568b560:
    // 0x568b560  mov rax,[rcx]           -> rax = next->f0 (vtable)
    // 0x568b563  mov rax,[rax+8]         -> rax = vtable[1] (destructor slot)
    // 0x568b567  mov rdx,r15             -> rdx = &self->f78 (alias self+0x38)
    // 0x568b56a  call qword ptr [0xF99FFA0]   -> std::malloc(rdx)  [indirect via slot]
    // 0x568b570  mov [r14+0x70],rax      -> self->f70 = malloc result
    {
        auto next = listHead->f38;
        auto rax = reinterpret_cast<void**>(next)[1];   // vtable[1] = dtor slot
        using Fn = void* (*)(void*, void*);
        r14->f70 = reinterpret_cast<uintptr_t>(reinterpret_cast<Fn>(rax)(next, r15));
    }
    // 0x568b574  mov rcx,[rbx+0x38]   -> rcx = listHead->f38 (= next again)
    // 0x568b578  test rcx,rcx
    // 0x568b57b  je short 0x568B598   -> if listHead->f38 == 0 goto L_0x568b598
    if (listHead->f38 == nullptr) {
        goto L_0x568b598;
    }
    // fallthrough to block 4

    // 0x568b57d..0x568b590: basic block 4
    L_0x568b57d:
    // 0x568b57d  cmp rcx,rbx          -> cmp next, listHead
    // 0x568b580  setne dl             -> dl = (next != listHead)
    // 0x568b583  mov rax,[rcx]        -> rax = next->f0 (vtable)
    // 0x568b586  mov rax,[rax+0x20]   -> rax = vtable[4] (release slot)
    // 0x568b58a  call qword ptr [0xF99FFA0]   -> std::malloc(rax)  [indirect via slot]
    {
        auto next = listHead->f38;
        auto rax = reinterpret_cast<void**>(next)[4];   // vtable[4] = release slot
        using Fn = void (*)(void*, bool);
        reinterpret_cast<Fn>(rax)(next, next != listHead);   // release-style call; result discarded
    }

    // 0x568b590..0x568b598: basic block 5
    L_0x568b590:
    // 0x568b590  mov qword ptr [rbx+0x38],0   -> listHead->f38 = 0
    listHead->f38 = nullptr;

    // 0x568b598..0x568b5ed: basic block 6
    L_0x568b598:
    // 0x568b598  mov rax,[rdi]        -> rax = src->f0 (vtable)
    // 0x568b59b  mov [r14+0x78],rax   -> self->f78 = src->f0
    // 0x568b59f  movups [r14+0x80],xmm6   -> self->f80 = {0,0}
    // 0x568b5a7  mov rax,[rdi+8]      -> rax = src->f8[0]
    // 0x568b5ab  mov [r14+0x80],rax   -> self->f80[0] = src->f8[0]
    // 0x568b5b2  mov rax,[rdi+0x10]   -> rax = src->f8[1] (overlaps f8)
    // 0x568b5b6  mov [r14+0x88],rax   -> self->f80[1] = src->f8[1]
    // 0x568b5bd  movups [rdi+8],xmm6  -> src->f8 = {0,0}
    // 0x568b5c1  movups [r14+0x90],xmm6 -> self->f90 = {0,0}
    // 0x568b5c9  mov qword ptr [r14+0xA0],0   -> self->fa0 = 0
    // 0x568b5d4  movzx eax,byte ptr [rdi+0x30]   -> eax = src->f30
    // 0x568b5d8  mov [r14+0xA8],al     -> self->fa8 = src->f30
    // 0x568b5df  mov byte ptr [r14+0xD8],0   -> self->fd8 = 0
    // 0x568b5e7  cmp byte ptr [rdi+0x60],1
    // 0x568b5eb  jne short 0x568B627   -> if src->f60 != 1 goto L_0x568b627
    r14->f78 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdi->f0));
    r14->f80[0] = 0;
    r14->f80[1] = 0;
    r14->f80[0] = reinterpret_cast<uintptr_t>(rdi->f8[0]);
    r14->f80[1] = reinterpret_cast<uintptr_t>(rdi->f8[1]);
    rdi->f8[0] = nullptr;
    rdi->f8[1] = nullptr;
    r14->f90[0] = 0;
    r14->f90[1] = 0;
    r14->fa0 = 0;
    r14->fa8 = rdi->f30;
    r14->fd8 = 0;
    if (rdi->f60 != 1) {
        goto L_0x568b627;
    }

    // 0x568b5ed..0x568b627: basic block 7
    L_0x568b5ed:
    // 0x568b5ed  mov rax,[rdi+0x38]   -> rax = src->f38
    // 0x568b5f1  mov [r14+0xB0],rax   -> self->fb0 = src->f38
    // 0x568b5f8  movups xmm0,[rdi+0x40]   -> xmm0 = src->f40
    // 0x568b5fc  movups xmm1,[rdi+0x50]   -> xmm1 = src->f50
    // 0x568b600  mov qword ptr [rdi+0x48],0   -> src->f50[1] = 0
    // 0x568b608  xorps xmm2,xmm2
    // 0x568b60b  movups [rdi+0x50],xmm2   -> src->f50 = {0,0}
    // 0x568b60f  movups [r14+0xB8],xmm0   -> self->fb8 = src->f40
    // 0x568b617  movups [r14+0xC8],xmm1   -> self->fc8 = src->f50
    // 0x568b61f  mov byte ptr [r14+0xD8],1   -> self->fd8 = 1
    r14->fb0 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdi->f38));
    r14->fb8[0] = static_cast<uintptr_t>(rdi->f40[0]);
    r14->fb8[1] = static_cast<uintptr_t>(rdi->f40[1]);
    r14->fc8[0] = static_cast<uintptr_t>(rdi->f50[0]);
    r14->fc8[1] = static_cast<uintptr_t>(rdi->f50[1]);
    rdi->f50[1] = 0;
    rdi->f50[0] = 0;
    rdi->f50[1] = 0;
    r14->fd8 = 1;

    // 0x568b627..0x568b658: basic block 8
    L_0x568b627:
    // 0x568b627  movups xmm0,[rdi+0x68]   -> xmm0 = src->f68
    // 0x568b62b  movups [r14+0xE0],xmm0   -> self->fe0 = src->f68
    // 0x568b633  lea rcx,[r14+0xF0]   -> rcx = &self->f28c?? no: r14+0xF0 is dst of sub_5669770
    // 0x568b63a  lea rdx,[rdi+0x78]   -> rdx = &src->f78 (src+0x78)
    // 0x568b63e  call 0x5669770       -> sub_5669770(dst=&self+0xF0, src=&src->f78)
    // 0x568b643  mov byte ptr [r14+0x28C],0   -> self->f28c = 0
    // 0x568b64b  cmp byte ptr [rdi+0x214],1
    // 0x568b652  jne 0x568B725   -> if src->f214 != 1 goto L_0x568b725
    native::sub_5669770(reinterpret_cast<uint8_t*>(r14) + 0xF0,
                reinterpret_cast<uint8_t*>(rdi) + 0x78);
    r14->f28c = 0;
    if (rdi->f214 != 1) {
        goto L_0x568b725;
    }

    // 0x568b658..0x568b687: basic block 9
    L_0x568b658:
    // 0x568b658  movups xmm0,[rdi+0x19C]   -> xmm0 = src->f19c
    // 0x568b65f  movups xmm1,[rdi+0x1AC]   -> xmm1 = src->f1ac
    // 0x568b666  movups [r14+0x224],xmm1   -> self->f224 = src->f1ac
    // 0x568b66e  movups [r14+0x214],xmm0   -> self->f214 = src->f19c
    // 0x568b676  mov byte ptr [r14+0x248],0   -> self->f248 = 0
    // 0x568b67e  cmp byte ptr [rdi+0x1D0],1
    // 0x568b685  jne short 0x568B6E1   -> if src->f1d0 != 1 goto L_0x568b6e1
    r14->f224[0] = rdi->f1ac[0];
    r14->f224[1] = rdi->f1ac[1];
    r14->f214[0] = rdi->f19c[0];
    r14->f214[1] = rdi->f19c[1];
    r14->f248 = 0;
    if (rdi->f1d0 != 1) {
        goto L_0x568b6e1;
    }

    // 0x568b687..0x568b6e1: basic block 10
    L_0x568b687:
    // 0x568b687  movzx eax,byte ptr [rdi+0x1BC]   -> eax = src->f1bc
    // 0x568b68e  mov [r14+0x234],al     -> self->f234 = src->f1bc
    // 0x568b695  movss xmm0,[rdi+0x1C0]   -> xmm0 = src->f1c0
    // 0x568b69d  movss [r14+0x238],xmm0 -> self->f238 = src->f1c0
    // 0x568b6a6  movss xmm0,[rdi+0x1C4]   -> xmm0 = src->f1c4
    // 0x568b6ae  movss [r14+0x23C],xmm0 -> self->f23c = src->f1c4
    // 0x568b6b7  movss xmm0,[rdi+0x1C8]   -> xmm0 = src->f1c8
    // 0x568b6bf  movss [r14+0x240],xmm0 -> self->f240 = src->f1c8
    // 0x568b6c8  movss xmm0,[rdi+0x1CC]   -> xmm0 = src->f1cc
    // 0x568b6d0  movss [r14+0x244],xmm0 -> self->f244 = src->f1cc
    // 0x568b6d9  mov byte ptr [r14+0x248],1   -> self->f248 = 1
    r14->f234 = rdi->f1bc;
    r14->f238 = rdi->f1c0;
    r14->f23c = rdi->f1c4;
    r14->f240 = rdi->f1c8;
    r14->f244 = rdi->f1cc;
    r14->f248 = 1;

    // 0x568b6e1..0x568b725: basic block 11
    L_0x568b6e1:
    // 0x568b6e1  movups xmm0,[rdi+0x1D4]   -> xmm0 = src->f1d4
    // 0x568b6e8  movups xmm1,[rdi+0x1E4]   -> xmm1 = src->f1e4
    // 0x568b6ef  movups xmm2,[rdi+0x1F4]   -> xmm2 = src->f1f4
    // 0x568b6f6  movups xmm3,[rdi+0x202]   -> xmm3 = src->f202 (subsumed by f1f4)
    // 0x568b6fd  movups [r14+0x27A],xmm3   -> self->f26c[1]?? overlaps f26c
    // 0x568b705  movups [r14+0x26C],xmm2   -> self->f26c = src->f1f4
    // 0x568b70d  movups [r14+0x25C],xmm1   -> self->f25c = src->f1e4
    // 0x568b715  movups [r14+0x24C],xmm0   -> self->f24c = src->f1d4
    // 0x568b71d  mov byte ptr [r14+0x28C],1   -> self->f28c = 1
    r14->f24c[0] = rdi->f1d4[0];
    r14->f24c[1] = rdi->f1d4[1];
    r14->f25c[0] = rdi->f1e4[0];
    r14->f25c[1] = rdi->f1e4[1];
    r14->f26c[0] = rdi->f1f4[0];
    r14->f26c[1] = rdi->f1f4[1];
    r14->f28c = 1;

    // 0x568b725..0x568b761: basic block 12
    L_0x568b725:
    // 0x568b725  lea rcx,[r14+0x290]   -> rcx = &self->f290
    // 0x568b72c  lea rax,[rdi+0x218]   -> rax = &src->f218
    // 0x568b733  xorps xmm0,xmm0
    // 0x568b736  movups [r14+0x2A0],xmm0   -> self->f2a0 = {0,0}
    // 0x568b73e  movups [r14+0x290],xmm0   -> self->f290 = {0,0}
    // 0x568b746  mov qword ptr [r14+0x2B0],0xF   -> self->f2b0 = 0xF
    // 0x568b751  mov qword ptr [r14+0x2B8],0   -> self->f2b8 = 0
    // 0x568b75c  cmp rcx,rax          -> cmp &self->f290, &src->f218
    // 0x568b75f  je short 0x568B79C   -> if equal goto L_0x568b79c
    rcxPtr = reinterpret_cast<uint8_t*>(r14) + 0x290;
    raxPtr = reinterpret_cast<const uint8_t*>(rdi) + 0x218;
    r14->f2a0[0] = 0;
    r14->f2a0[1] = 0;
    r14->f290[0] = 0;
    r14->f290[1] = 0;
    r14->f2b0 = 0xF;
    r14->f2b8 = 0;
    if (rcxPtr == raxPtr) {
        goto L_0x568b79c;
    }

    // 0x568b761..0x568b79c: basic block 13
    L_0x568b761:
    // 0x568b761  movups xmm1,[rdi+0x220]   -> xmm1 = src->f220
    // 0x568b768  movups xmm2,[rdi+0x230]   -> xmm2 = src->f230
    // 0x568b76f  movups [r14+0x2A8],xmm2   -> self->f298?? subsumed by f290[1]
    // 0x568b777  movups [r14+0x298],xmm1   -> self->f290[1] = src->f220  (overlap)
    // 0x568b77f  mov qword ptr [rdi+0x230],0   -> src->f230[0] = 0
    // 0x568b78a  mov qword ptr [rdi+0x238],0xF   -> src->f230[1] = 0xF
    // 0x568b795  mov byte ptr [rdi+0x220],0   -> src->f220[0] = 0
    r14->f290[1] = rdi->f220[0];
    rdi->f230[0] = 0;
    rdi->f230[1] = 0xF;
    rdi->f220[0] = 0;

    // 0x568b79c..0x568b7c7: basic block 14
    L_0x568b79c:
    // 0x568b79c  lea rcx,[r14+0x78]   -> rcx = &self->f78
    // 0x568b7a0  mov rax,[rax]        -> rax = *rax where rax=&src->f218 -> src->f218[0] (vtable slot 0)
    // 0x568b7a3  mov [r14+0x290],rax   -> self->f290[0] = src->f218[0]
    // 0x568b7aa  movups [r14+0x2C0],xmm0   -> self->f2c0 = {0,0}  (xmm0 zeroed at 0x568b733)
    // 0x568b7b2  movups [r14+0x2D0],xmm0   -> self->f2d0 = {0,0}
    // 0x568b7ba  mov rdi,[rsi+8]      -> rdi = bufObj->f8 (size; sign tested)
    // 0x568b7be  test rdi,rdi
    // 0x568b7c1  js 0x568B8CA   -> if bufObj->f8 < 0 goto L_0x568b8ca
    r14->f290[0] = *reinterpret_cast<uintptr_t*>(
        reinterpret_cast<uint8_t*>(rdi) + 0x218);
    r14->f2c0[0] = 0;
    r14->f2c0[1] = 0;
    r14->f2d0[0] = 0;
    r14->f2d0[1] = 0;
    rdiSize = static_cast<int64_t>(static_cast<uintptr_t>(rsi->f8));
    if (rdiSize < 0) {
        goto L_0x568b8ca;
    }

    // 0x568b7c7..0x568b7e1: basic block 15
    L_0x568b7c7:
    // 0x568b7c7  lea rbx,[r14+0x2C0]   -> rbx = &self->f2c0 (dest buffer)
    // 0x568b7ce  mov rsi,[rsi]        -> rsi = bufObj->f0 (buffer pointer)
    // 0x568b7d1  mov r12d,0xF         -> r12 = 0xF (small size)
    // 0x568b7d7  cmp rdi,0x10         -> cmp size, 0x10
    // 0x568b7db  jb 0x568B862         -> if size <u 0x10 goto L_0x568b862
    rbx = reinterpret_cast<uint8_t*>(r14) + 0x2C0;
    rsiBuf = rsi->f0;
    r12 = 0xF;
    size = static_cast<uint64_t>(rdiSize);

    if (size >= 0x10) {
        // 0x568b7e1..0x568b819: basic block 16
        allocSize = size | 0xF;
        r12 = 0x16;
        if (allocSize >= 0x17) {
            r12 = allocSize;
        }
        // 0x568b802  mov rcx,[0x1233E1A8]   -> g = gameData<void*>(0x1233E1A8)
        // 0x568b809  mov rax,[rcx]          -> rax = g->f0 (vtable)
        // 0x568b80c  mov rax,[rax+8]        -> rax = vtable[1] = allocate
        g = gameData<void*>(0x1233E1A8);
        allocate = reinterpret_cast<void**>(g)[1];
        if (allocSize >= 0xFFF) {
            // 0x568b819..0x568b830: basic block 17
            // 0x568b819  lea r15,[r12+0x28]   -> r15 = r12 + 0x28
            // 0x568b81e  mov rdx,r15         -> rdx = alloc size + 0x28
            // 0x568b821  call qword ptr [0xF99FFA0]   -> std::malloc(rdx)  [indirect via slot]
            // 0x568b828  mov r14,rax        -> r14 = alloc result (clobbers self!)
            // 0x568b82b  test rax,rax
            // 0x568b82e  je short 0x568B8AE   -> if result == 0 goto L_0x568b8ae
            using Fn = void* (*)(void*, uint64_t);
            allocResult = reinterpret_cast<Fn>(allocate)(g, r12 + 0x28);
            if (allocResult == nullptr) {
                goto L_0x568b8ae;
            }
            // 0x568b830..0x568b841: basic block 18
            L_0x568b830:
            // 0x568b830  mov rax,r14   -> rax = alloc result
            // 0x568b833  add r14,0x27   -> r14 += 0x27
            // 0x568b837  and r14,0xFFFFFFFFFFFFFFE0   -> r14 = align up(r14+0x27, 0x20)
            // 0x568b83b  mov [r14-8],rax   -> *(aligned-8) = original alloc result (back-pointer)
            // 0x568b83f  jmp short 0x568B858   -> goto L_0x568b858
            stored = reinterpret_cast<uintptr_t>(allocResult);
            aligned = reinterpret_cast<uint8_t*>(
                (reinterpret_cast<uintptr_t>(allocResult) + 0x27) & ~0x1FULL);
            *reinterpret_cast<uintptr_t*>(aligned - 8) = stored;
            r14 = reinterpret_cast<sub_568b4f0_rcx*>(aligned);
            goto L_0x568b858_join;
        }
        // 0x568b841..0x568b858: basic block 19
        L_0x568b841:
        // 0x568b841  lea r15,[r12+1]   -> r15 = r12 + 1
        // 0x568b846  mov rdx,r15        -> rdx = r12 + 1
        // 0x568b849  call qword ptr [0xF99FFA0]   -> std::malloc(rdx)  [indirect via slot]
        // 0x568b850  mov r14,rax      -> r14 = alloc result
        // 0x568b853  test rax,rax
        // 0x568b856  je short 0x568B8BC   -> if result == 0 goto L_0x568b8bc
        {
            using Fn = void* (*)(void*, uint64_t);
            allocResult = reinterpret_cast<Fn>(allocate)(g, r12 + 1);
        }
        if (allocResult == nullptr) {
            goto L_0x568b8bc;
        }
        r14 = reinterpret_cast<sub_568b4f0_rcx*>(allocResult);
        goto L_0x568b858_join;
    }

    // 0x568b858..0x568b862: basic block 20 (join from block 15 fallthrough too)
    L_0x568b858_join:
    // 0x568b858  mov [rbx],r14        -> *dest = alloc result
    // 0x568b85b  mov rbx,r14          -> rbx = alloc result (chain)
    // 0x568b85e  mov r14,[rbp-0x20]   -> r14 = self (restore)
    *reinterpret_cast<void**>(rbx) = r14;
    rbx = r14;
    r14 = self;

    // 0x568b862..0x568b8ae: basic block 21
    L_0x568b862:
    // 0x568b862  mov [r14+0x2D0],rdi   -> self->f2d0[0] = size (rdi)
    // 0x568b869  mov [r14+0x2D8],r12   -> self->f2d8?? overlaps f2d0[1] = r12
    // 0x568b870  mov rcx,rbx           -> rcx = dest (memcpy dst)
    // 0x568b873  mov rdx,rsi           -> rdx = src buffer (memcpy src)
    // 0x568b876  mov r8,rdi           -> r8 = size (memcpy n)
    // 0x568b879  call 0xEEC6EC0       -> sub_eec6ec0 = memcpy(dst, src, size)
    // 0x568b87e  mov byte ptr [rbx+rdi],0   -> *(dest + size) = 0  (null terminator)
    // 0x568b882  xorps xmm0,xmm0
    // 0x568b885  movups [r14+0x2E0],xmm0   -> self->f2e0 = {0,0}
    // 0x568b88d  mov qword ptr [r14+0x2F0],0   -> self->f2f0 = 0
    // 0x568b898  mov rax,r14   -> rax = self (return value)
    self->f2d0[0] = size;
    self->f2d0[1] = r12;
    sub_eec6ec0(rbx, rsiBuf, static_cast<size_t>(size));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rbx) + size) = 0;
    self->f2e0[0] = 0;
    self->f2e0[1] = 0;
    self->f2f0 = 0;
    return self;

    // 0x568b8ae..0x568b8bc: basic block 22 (alloc failure from block 17)
    L_0x568b8ae:
    // 0x568b8ae  mov rcx,r15   -> rcx = r15 (= r12 + 0x28 from block 17)
    // 0x568b8b1  call 0x9BC830   -> boundary allocator sub_9bc830(rcx)
    // 0x568b8b6  nop
    // 0x568b8b7  jmp 0x568B830   -> goto L_0x568b830 (reuse block 18 path)
    {
        void* ba = boundaryAlloc(static_cast<std::size_t>(r12 + 0x28));
        stored = reinterpret_cast<uintptr_t>(ba);
        aligned = reinterpret_cast<uint8_t*>(
            (reinterpret_cast<uintptr_t>(ba) + 0x27) & ~0x1FULL);
        *reinterpret_cast<uintptr_t*>(aligned - 8) = stored;
        r14 = reinterpret_cast<sub_568b4f0_rcx*>(aligned);
        goto L_0x568b858_join;
    }
    // 0x568b8bc: basic block 23 (alloc failure from block 19)
    L_0x568b8bc:
    // 0x568b8bc  mov rcx,r15   -> rcx = r15 (= r12 + 1)
    // 0x568b8bf  call 0x9BC830   -> boundary allocator sub_9bc830(rcx)
    // 0x568b8c4  nop
    // 0x568b8c5  xor r14d,r14d   -> r14 = 0
    // 0x568b8c8  jmp short 0x568B858   -> goto L_0x568b858
    {
        void* ba = boundaryAlloc(static_cast<std::size_t>(r12 + 1));
        r14 = reinterpret_cast<sub_568b4f0_rcx*>(ba);
        goto L_0x568b858_join;
    }

    // 0x568b8ca..0x568b8dd: basic block 24 (negative size path)
    L_0x568b8ca:
    // 0x568b8ca  mov [rbp-0x30],rcx   -> spill &self->f78
    // 0x568b8ce  mov [rbp-0x28],r15   -> spill r15
    // 0x568b8d2  mov [rbp-0x20],r14   -> spill self
    // 0x568b8d6  call 0x75720         -> boundary sub_75720()
    // 0x568b8db  nop
    // 0x568b8dc  int3                 -> debugbreak (trap; the original crashes here)
    boundary75720();
    __debugbreak();
    return self;   // unreachable
}

} // namespace native::helpers
