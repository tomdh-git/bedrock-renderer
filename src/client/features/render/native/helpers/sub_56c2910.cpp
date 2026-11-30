// LIFT 0x56c2910 size 0x20f 1.26.62.01 sub_56c2910
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c2910.h"


namespace native::helpers {

// The guard-dispatch call `call qword ptr [0xF99FFA0]` jumps to whatever is in RAX.
// Here RAX is loaded from the object's vtable: block 3/9 load **[rdi] (slot 0),
// block 4/10 load **[rdi+8] (slot 1). Lift it as a call through that vtable slot with RCX = object.
// Never read the 0xF99FFA0 slot itself (broken.py rejects a bare reference to it).
inline uintptr_t releaseVtableSlot(void* obj, size_t slot) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = uintptr_t(uintptr_t);
    Fn* fn = reinterpret_cast<Fn*>(reinterpret_cast<void*>(vtable[slot]));
    return (*fn)(reinterpret_cast<uintptr_t>(obj));
}

// sub_9bc830 is a boundary allocator (native_boundary.tsv). Called as (obj, size) and returns
// the new buffer in RAX; NULL return is handled by the caller paths.
inline void* boundary_alloc(void* obj, uintptr_t size) {
    using Fn = void*(uintptr_t, uintptr_t);
    Fn* fn = reinterpret_cast<Fn*>(reinterpret_cast<void*>(static_cast<uintptr_t>(native::boundaryAddress("sub_9bc830"))));
    return (*fn)(reinterpret_cast<uintptr_t>(obj), size);
}

// sub_75b60 is a boundary STL function called on the unusual path at 0x56c2b18.
inline uintptr_t boundary_stl(uintptr_t a) {
    using Fn = uintptr_t(uintptr_t);
    Fn* fn = reinterpret_cast<Fn*>(reinterpret_cast<void*>(static_cast<uintptr_t>(native::boundaryAddress("sub_75b60"))));
    return (*fn)(a);
}

// The rcx/rdx objects expose vtable/refcount slots at +0x08 and +0x18 that are not declared
// as separate fields in the packed structs (overlapping, subsumed). Access them through
// raw pointer casts at the exact observed offsets.
inline uintptr_t& slot8(void* obj)       { return *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(obj) + 8); }
inline uint32_t& slotC(void* obj)        { return *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(obj) + 0xC); }
inline void** slot0ptr(void* obj)        { return reinterpret_cast<void**>(obj); }
inline void** slot8ptr(void* obj)        { return reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 8); }
inline void** slot18ptr(void* obj)       { return reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0x18); }

uintptr_t sub_56c2910(uintptr_t self, uintptr_t other) {
    sub_56c2910_rcx* a0 = reinterpret_cast<sub_56c2910_rcx*>(self);
    sub_56c2910_rdx* a1 = reinterpret_cast<sub_56c2910_rdx*>(other);
    void* rdi_obj = nullptr;
    __m128i xmm0 = _mm_setzero_si128();
    uintptr_t rbx = 0;
    void* alloc0 = nullptr;
    void* alloc1 = nullptr;
    uintptr_t r14_alloc = 0;
    uintptr_t rcx_end = 0;

    // 0x56c2910..0x56c293c: basic block 0
    a0->f0[0] = 0;
    a0->f0[1] = 0;

    uintptr_t rax = slot8(a1);         // mov rax,[rdx+8]
    if (rax == 0) goto L_0x56c297d;    // je

    // 0x56c293c..0x56c2950: basic block 1
    slot8(reinterpret_cast<void*>(rax)) += 1;   // lock inc dword ptr [rax+8]

    rdi_obj = reinterpret_cast<void*>(slot8(a0));   // mov rdi,[r14+8]
    xmm0 = *reinterpret_cast<__m128i*>(a1->f0);   // movups xmm0,[rsi]
    a0->f0[0] = reinterpret_cast<uintptr_t>(a1->f0[0]);
    a0->f0[1] = reinterpret_cast<uintptr_t>(a1->f0[1]);
    if (rdi_obj == nullptr) goto L_0x56c298b;   // je

    // 0x56c2950..0x56c2956: basic block 2
    if (slot8(rdi_obj) - 1 != 0) goto L_0x56c298b;   // lock dec + jne

    // 0x56c2956..0x56c296b: basic block 3
    (void)*slot0ptr(rdi_obj);            // mov rax,[rdi]
    (void)*reinterpret_cast<void**>(*slot0ptr(rdi_obj));// mov rax,[rax]
    releaseVtableSlot(rdi_obj, 0);                 // call qword ptr [0xF99FFA0] (slot 0)
    // lock dec dword ptr [rdi+0xC]
    if (slotC(rdi_obj) - 1 != 0) goto L_0x56c298b;

    // 0x56c296b..0x56c297d: basic block 4
    (void)*slot0ptr(rdi_obj);            // mov rax,[rdi]
    (void)*reinterpret_cast<void**>(*slot8ptr(*slot0ptr(rdi_obj)));// mov rax,[rax+8]
    releaseVtableSlot(rdi_obj, 1);       // call qword ptr [0xF99FFA0] (slot 1)
    goto L_0x56c298b;

    L_0x56c297d:;
    // 0x56c297d..0x56c298b: basic block 5
    a0->f0[0] = reinterpret_cast<uintptr_t>(a1->f0[0]);
    a0->f0[1] = reinterpret_cast<uintptr_t>(a1->f0[1]);
    slot8(a0) = 0;                       // mov qword ptr [r14+8],0
    L_0x56c298b:;
    // 0x56c298b..0x56c299c: basic block 6
    a0->f10[0] = 0;
    a0->f10[1] = 0;

    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(a1) + 0x18);   // mov rax,[rsi+0x18]
    if (rax == 0) goto L_0x56c29df;    // je

    // 0x56c299c..0x56c29b2: basic block 7
    slot8(reinterpret_cast<void*>(rax)) += 1;   // lock inc dword ptr [rax+8]

    rdi_obj = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(a0) + 0x18));   // mov rdi,[r14+0x18]
    xmm0 = *reinterpret_cast<__m128i*>(a1->f10);            // movups xmm0,[rsi+0x10]
    a0->f10[0] = static_cast<uintptr_t>(a1->f10[0]);
    a0->f10[1] = static_cast<uintptr_t>(a1->f10[1]);

    if (rdi_obj == nullptr) goto L_0x56c29ef;   // je

    // 0x56c29b2..0x56c29b8: basic block 8
    if (slot8(rdi_obj) - 1 != 0) goto L_0x56c29ef;

    // 0x56c29b8..0x56c29cd: basic block 9
    (void)*slot0ptr(rdi_obj);            // mov rax,[rdi]
    (void)*reinterpret_cast<void**>(*slot0ptr(rdi_obj));// mov rax,[rax]
    releaseVtableSlot(rdi_obj, 0);                 // call qword ptr [0xF99FFA0] (slot 0)
    // lock dec dword ptr [rdi+0xC]
    if (slotC(rdi_obj) - 1 != 0) goto L_0x56c29ef;

    // 0x56c29cd..0x56c29df: basic block 10
    (void)*slot0ptr(rdi_obj);            // mov rax,[rdi]
    (void)*reinterpret_cast<void**>(*slot8ptr(*slot0ptr(rdi_obj)));// mov rax,[rax+8]
    releaseVtableSlot(rdi_obj, 1);       // call qword ptr [0xF99FFA0] (slot 1)
    goto L_0x56c29ef;

    L_0x56c29df:;
    // 0x56c29df..0x56c29ef: basic block 11
    a0->f10[0] = static_cast<uintptr_t>(a1->f10[0]);
    a0->f10[1] = static_cast<uintptr_t>(a1->f10[1]);    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(a0) + 0x18) = 0;   // mov qword ptr [r14+0x18],0

    L_0x56c29ef:;
    // 0x56c29ef..0x56c2a1e: basic block 12
    a0->f20 = a1->f20;                 // mov rax,[rsi+0x20]; mov [r14+0x20],rax
    a0->f28[0] = 0;                    // movups [r14+0x28],xmm0
    a0->f28[1] = 0;
    a0->f38 = 0;                       // mov qword ptr [r14+0x38],0

    rdi_obj = reinterpret_cast<void*>(a1->f30);   // mov rdi,[rsi+0x30]
    rax = a1->f28;                       // mov rcx,[rsi+0x28]
    uintptr_t diff = reinterpret_cast<uintptr_t>(rdi_obj) - rax;   // sub rax,rcx / sub rdi,rcx
    if (diff == 0) goto L_0x56c2aef;     // je

    // 0x56c2a1e..0x56c2a3b: basic block 13
    // lea rcx,[r14+0x10]; mov [rbp-0x18],rcx  (stack spill, value not used later)
    diff >>= 3;                          // sar rax,3
    if ((diff >> 61) != 0) goto L_0x56c2b18;   // shr rcx,0x3D ; jne

    // 0x56c2a3b..0x56c2a43: basic block 14
    if (diff < 0x200) goto L_0x56c2a7c;   // jb

    // 0x56c2a43..0x56c2a6b: basic block 15
    r14_alloc = diff + 0x27;   // lea r14,[rdi+0x27]
    alloc0 = boundary_alloc(reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8)), r14_alloc);
    if (alloc0 == nullptr) goto L_0x56c2afd;   // je

    // 0x56c2a6b..0x56c2a7c: basic block 16
    L_0x56c2a6b:;
    rbx = reinterpret_cast<uintptr_t>(alloc0);
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(rbx - 8) = reinterpret_cast<uintptr_t>(alloc0);   // mov [rbx-8],rax
    goto L_0x56c2a9c;

    L_0x56c2a7c:;
    // 0x56c2a7c..0x56c2a9c: basic block 17
    alloc1 = boundary_alloc(reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8)), diff);
    if (alloc1 == nullptr) goto L_0x56c2b0b;   // je short
    rbx = reinterpret_cast<uintptr_t>(alloc1);

    L_0x56c2a9c:;
    // 0x56c2a9c..0x56c2abc: basic block 18
    a0 = reinterpret_cast<sub_56c2910_rcx*>(self);   // mov r14,[rbp-0x10]
    a0->f28[0] = rbx;                // mov [r14+0x28],rbx
    a0->f28[1] = rbx;                // mov [r14+0x30],rbx  (same 8-byte slot, subsumed field)
    diff += rbx;                     // add rdi,rbx
    a0->f38 = diff;                  // mov [r14+0x38],rdi

    rax = a1->f28;                   // mov rax,[rsi+0x28]
    rcx_end = reinterpret_cast<uintptr_t>(a1->f30);     // mov rcx,[rsi+0x30]
    if (rax == rcx_end) goto L_0x56c2aeb;   // je short

    // 0x56c2abc..0x56c2ac0: basic block 19 (nop [rax])
    // fallthrough

    L_0x56c2ac0:;
    // 0x56c2ac0..0x56c2aeb: basic block 20
    // copy 8 bytes per iteration as u16 pairs matching movzx u16 loads/stores
    {
        uintptr_t src = rax;
        uintptr_t dst = rbx;
        for (;;) {
            uint16_t v0 = *reinterpret_cast<const uint16_t*>(src);
            uint16_t v1 = *reinterpret_cast<const uint16_t*>(src + 2);
            *reinterpret_cast<uint16_t*>(dst) = v0;
            *reinterpret_cast<uint16_t*>(dst + 2) = v1;
            src += 4;
            dst += 4;

            uint16_t v2 = *reinterpret_cast<const uint16_t*>(src);
            uint16_t v3 = *reinterpret_cast<const uint16_t*>(src + 2);
            *reinterpret_cast<uint16_t*>(dst) = v2;
            *reinterpret_cast<uint16_t*>(dst + 2) = v3;
            src += 4;
            dst += 4;

            if (src == rcx_end) break;
        }
        rbx = dst;
    }

    L_0x56c2aeb:;
    // 0x56c2aeb..0x56c2aef: basic block 21
    // mov [r14+0x30],rbx -- subsumed: f28[1] already = rbx (same 8-byte slot)

    L_0x56c2aef:;
    // 0x56c2aef..0x56c2afd: basic block 22
    return self;                     // mov rax,r14 ; ret

    L_0x56c2afd:;
    // 0x56c2afd..0x56c2b0b: basic block 23
    boundary_alloc(reinterpret_cast<void*>(self), 0);   // call 0x9BC830 (rcx=r14=self)
    goto L_0x56c2a6b;

    L_0x56c2b0b:;
    // 0x56c2b0b..0x56c2b18: basic block 24
    boundary_alloc(reinterpret_cast<void*>(rdi_obj), 0);   // call 0x9BC830 (rcx=rdi)
    rbx = 0;                         // xor ebx,ebx
    goto L_0x56c2a9c;

    L_0x56c2b18:;
    // 0x56c2b18..0x56c2b1f: basic block 25
    boundary_stl(self);              // call 0x75B60
    __debugbreak();                  // int3
    return self;                     // unreachable end of this block
}

LIFT_FN(sub_56c2910, "sub_56c2910", 0x56c2910, sub_56c2910, nullptr);

// Layout assertions (offsetof lower bounds for every field read or written):
static_assert(offsetof(sub_56c2910_rcx, f0) == 0x0, "sub_56c2910 rcx+0x0");
static_assert(offsetof(sub_56c2910_rcx, f10) == 0x10, "sub_56c2910 rcx+0x10");
static_assert(offsetof(sub_56c2910_rcx, f20) == 0x20, "sub_56c2910 rcx+0x20");
static_assert(offsetof(sub_56c2910_rcx, f28) == 0x28, "sub_56c2910 rcx+0x28");
static_assert(offsetof(sub_56c2910_rcx, f38) == 0x38, "sub_56c2910 rcx+0x38");
static_assert(sizeof(sub_56c2910_rcx) >= 0x40, "sub_56c2910 rcx sizeof");

static_assert(offsetof(sub_56c2910_rdx, f0) == 0x0, "sub_56c2910 rdx+0x0");
static_assert(offsetof(sub_56c2910_rdx, f10) == 0x10, "sub_56c2910 rdx+0x10");
static_assert(offsetof(sub_56c2910_rdx, f20) == 0x20, "sub_56c2910 rdx+0x20");
static_assert(offsetof(sub_56c2910_rdx, f28) == 0x28, "sub_56c2910 rdx+0x28");
static_assert(offsetof(sub_56c2910_rdx, f30) == 0x30, "sub_56c2910 rdx+0x30");
static_assert(sizeof(sub_56c2910_rdx) >= 0x38, "sub_56c2910 rdx sizeof");

static_assert(offsetof(sub_56c2910_rdi, f0) == 0x0, "sub_56c2910 rdi+0x0");
static_assert(offsetof(sub_56c2910_rdi, f8) == 0x8, "sub_56c2910 rdi+0x8");
static_assert(offsetof(sub_56c2910_rdi, f27) == 0x27, "sub_56c2910 rdi+0x27");
static_assert(sizeof(sub_56c2910_rdi) >= 0x28, "sub_56c2910 rdi sizeof");

} // namespace native::helpers
