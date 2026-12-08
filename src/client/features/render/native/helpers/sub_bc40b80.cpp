// LIFT 0xbc40b80 size 0x1b2 1.26.62.01 sub_bc40b80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc40b80.h"
#include "client/features/render/native/helpers/sub_16cf670.h"


namespace native::helpers {

LIFT_FN(sub_bc40b80, "sub_bc40b80", 0xbc40b80, sub_bc40b80, nullptr);

// Layout assertions mirroring the struct layout in sub_bc40b80.h
static_assert(offsetof(sub_bc40b80_rcx, f0) == 0x0, "sub_0xbc40b80 rcx+0x0 field");
static_assert(offsetof(sub_bc40b80_rcx, f10) == 0x10, "sub_0xbc40b80 rcx+0x10 field");
static_assert(offsetof(sub_bc40b80_rcx, f18) == 0x18, "sub_0xbc40b80 rcx+0x18 field");
static_assert(offsetof(sub_bc40b80_rcx, size) == 0x28, "sub_0xbc40b80 rcx+0x28 field");
static_assert(offsetof(sub_bc40b80_rcx, capacity) == 0x30, "sub_0xbc40b80 rcx+0x30 field");
static_assert(offsetof(sub_bc40b80_rcx, f38) == 0x38, "sub_0xbc40b80 rcx+0x38 field");
static_assert(offsetof(sub_bc40b80_rcx, f3c) == 0x3c, "sub_0xbc40b80 rcx+0x3c field");
static_assert(offsetof(sub_bc40b80_rcx, vec_data) == 0x40, "sub_0xbc40b80 rcx+0x40 field");
static_assert(offsetof(sub_bc40b80_rcx, vec_end) == 0x48, "sub_0xbc40b80 rcx+0x48 field");
static_assert(offsetof(sub_bc40b80_rcx, vec_cap) == 0x50, "sub_0xbc40b80 rcx+0x50 field");
static_assert(offsetof(sub_bc40b80_rcx, f78) == 0x78, "sub_0xbc40b80 rcx+0x78 field");
static_assert(offsetof(sub_bc40b80_rcx, f80) == 0x80, "sub_0xbc40b80 rcx+0x80 field");
static_assert(sizeof(sub_bc40b80_rcx) >= 0x81, "sub_0xbc40b80 rcx sizeof lower bound");

static_assert(offsetof(sub_bc40b80_rdx, f0) == 0x0, "sub_0xbc40b80 rdx+0x0 field");
static_assert(offsetof(sub_bc40b80_rdx, f10) == 0x10, "sub_0xbc40b80 rdx+0x10 field");
static_assert(offsetof(sub_bc40b80_rdx, f18) == 0x18, "sub_0xbc40b80 rdx+0x18 field");
static_assert(offsetof(sub_bc40b80_rdx, f28) == 0x28, "sub_0xbc40b80 rdx+0x28 field");
static_assert(offsetof(sub_bc40b80_rdx, f30) == 0x30, "sub_0xbc40b80 rdx+0x30 field");
static_assert(offsetof(sub_bc40b80_rdx, f38) == 0x38, "sub_0xbc40b80 rdx+0x38 field");
static_assert(offsetof(sub_bc40b80_rdx, f3c) == 0x3c, "sub_0xbc40b80 rdx+0x3c field");
static_assert(sizeof(sub_bc40b80_rdx) >= 0x80, "sub_0xbc40b80 rdx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xbc40b80, 0xbc40d32) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// [0xF99FFA0] = allocator entry via vtable[1] / dtor via object vtable (indirect thunk -> sub_eea6040).
// 0xEEC6EC0 = memcpy thunk (std::memcpy).
// 0x16CF670 = sub_16cf670 (lifted, vector insert).
// 0x9BC830 = sub_9bc830 (boundary, alloc OOM handler).
// 0x75720 = sub_75720 (boundary, stl noreturn).
#if 0
0xbc40c33  call qword ptr [0xF99FFA0]
0xbc40c5f  call qword ptr [0xF99FFA0]
0xbc40c8a  call 0xEEC6EC0
0xbc40cd0  call 0x16CF670
0xbc40cf1  call qword ptr [0xF99FFA0]
0xbc40d0f  call 0x9BC830
0xbc40d1d  call 0x9BC830
0xbc40d2b  call 0x75720
#endif

uintptr_t sub_bc40b80(void* self, void* source, void* val) {
    sub_bc40b80_rcx* dst = reinterpret_cast<sub_bc40b80_rcx*>(self);
    const sub_bc40b80_rdx* src = reinterpret_cast<const sub_bc40b80_rdx*>(source);
    void* saved_val = val;                      // [rbp-8] spill slot

    uint64_t rdi = 0;                           // source->size
    void* rbx = nullptr;                        // source data pointer (heap) or &source->f18 (SSO)
    void* r14 = nullptr;                        // allocation result
    uint64_t r12 = 0;                           // allocation size / capacity

    // 0xbc40b80..0xbc40bc7: basic block 0 (prologue + header copy + size/cap init)
    L_0xbc40b80:;
    dst->f0[0] = reinterpret_cast<void*>(src->f0[0]);   // movups [rcx], [rdx]  (16 bytes at +0x00)
    dst->f0[1] = reinterpret_cast<void*>(src->f0[1]);
    dst->f10 = src->f10;                        // mov [rcx+0x10], rax
    std::memset(dst->f18, 0, 16);               // movups [rcx+0x18], xmm0  (zero 16 bytes)
    std::memset(reinterpret_cast<char*>(dst) + 0x28, 0, 16); // movups [rcx+0x28], xmm0  (zero size+capacity)
    rdi = src->f28;                             // mov rdi, [rdx+0x28]  (size)
    if (src->f30 < 0x10ULL) goto L_0xbc40bcd;   // jb -> SSO source
    goto L_0xbc40bc7;                           // fallthrough -> heap source

    // 0xbc40bc7..0xbc40bcd: basic block 1 (heap source data pointer)
    L_0xbc40bc7:;
    rbx = *reinterpret_cast<void**>(const_cast<std::uint8_t*>(src->f18));  // mov rbx, [rsi+0x18]  (heap data pointer)
    goto L_0xbc40bd1;

    // 0xbc40bcd..0xbc40bd1: basic block 2 (SSO source buffer address)
    L_0xbc40bcd:;
    rbx = const_cast<std::uint8_t*>(src->f18);  // lea rbx, [rsi+0x18]  (address of SSO buffer)

    // 0xbc40bd1..0xbc40bde: basic block 3 (size sign test + r8 spill)
    L_0xbc40bd1:;
    // [rbp-8] = saved_val  (already stored above)
    if (static_cast<int64_t>(rdi) < 0) goto L_0xbc40d2b;  // js -> size negative

    // 0xbc40bde..0xbc40be4: basic block 4 (size threshold)
    L_0xbc40bde:;
    if (rdi > 0xFULL) goto L_0xbc40bff;         // ja -> large/heap path
    goto L_0xbc40be4;                           // fallthrough -> SSO dest path

    // 0xbc40be4..0xbc40bff: basic block 5 (SSO dest path)
    L_0xbc40be4:;
    dst->size = rdi;                             // mov [r13+0x28], rdi
    dst->capacity = 0xFULL;                      // mov [r13+0x30], 0xF
    std::memcpy(dst->f18, rbx, 16);              // movups [&dst->f18], [rbx]  (copy 16-byte SSO buffer)
    goto L_0xbc40c93;

    // 0xbc40bff..0xbc40c2b: basic block 6 (allocation size computation)
    L_0xbc40bff:; {
        uint64_t rdx_val = rdi | 0xFULL;
        r12 = (rdx_val >= 0x17ULL) ? rdx_val : 0x16ULL;  // cmovae
        if (rdx_val < 0xFFFULL) goto L_0xbc40c57;        // jb -> small alloc
    }
    // fallthrough -> large alloc (block 7)

    // 0xbc40c2b..0xbc40c46: basic block 7 (large allocation > 0xFFF)
    L_0xbc40c2b:; {
        void* global_mgr = native::gameData<void*>(0x1233E1A8);   // mov rcx, [0x1233E1A8]
        void** gvtable = *reinterpret_cast<void***>(global_mgr);  // mov rax, [rcx]
        void* alloc_fn = gvtable[1];                              // mov rax, [rax+8]  (vtable[1])
        uint64_t r15 = r12 + 0x28ULL;                             // lea r15, [r12+0x28]
        auto alloc = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_fn);
        r14 = alloc(global_mgr, r15);                             // call [0xF99FFA0] -> alloc_fn(global_mgr, r15)
        if (r14 == nullptr) goto L_0xbc40d0c;                     // je -> OOM
    }
    goto L_0xbc40c46;   // fallthrough -> block 8

    // 0xbc40c46..0xbc40c57: basic block 8 (large alloc alignment)
    L_0xbc40c46:; {
        void* rax_val = r14;                                                // mov rax, r14
        r14 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r14) + 0x27ULL) & ~0x1FULL);  // align down to 32
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) - 8) = rax_val; // mov [r14-8], rax  (store original ptr)
    }
    goto L_0xbc40c72;

    // 0xbc40c57..0xbc40c72: basic block 9 (small allocation <= 0xFFF)
    L_0xbc40c57:; {
        void* global_mgr = native::gameData<void*>(0x1233E1A8);   // mov rcx, [0x1233E1A8]
        void** gvtable = *reinterpret_cast<void***>(global_mgr);  // mov rax, [rcx]
        void* alloc_fn = gvtable[1];                              // mov rax, [rax+8]  (vtable[1])
        uint64_t r15 = r12 + 1ULL;                                // lea r15, [r12+1]
        auto alloc = reinterpret_cast<void* (*)(void*, uint64_t)>(alloc_fn);
        r14 = alloc(global_mgr, r15);                             // call [0xF99FFA0] -> alloc_fn(global_mgr, r12+1)
        if (r14 == nullptr) goto L_0xbc40d1a;                     // je -> OOM
    }
    // fallthrough -> block 10

    // 0xbc40c72..0xbc40c93: basic block 10 (store heap pointer + memcpy)
    L_0xbc40c72:;
    *reinterpret_cast<void**>(dst->f18) = r14;          // mov [r13+0x18], r14  (heap data pointer)
    dst->size = rdi;                                     // mov [r13+0x28], rdi  (size, before increment)
    dst->capacity = r12;                                 // mov [r13+0x30], r12  (capacity)
    std::memcpy(r14, rbx, rdi + 1ULL);                   // call 0xEEC6EC0  memcpy(dst=r14, src=rbx, n=rdi+1)

    // 0xbc40c93..0xbc40cee: basic block 11 (copy f38/f3c, zero vector, call sub_16cf670)
    L_0xbc40c93:;
    dst->f3c = src->f3c;                                // movzx eax, word [rsi+0x3C] / mov [r13+0x3C], ax
    dst->f38 = src->f38;                                // mov eax, [rsi+0x38] / mov [r13+0x38], eax
    std::memset(reinterpret_cast<char*>(dst) + 0x40, 0, 0x30); // movups [r13+0x40/0x50/0x60] xmm0  (zero +0x40..+0x6f: data/end/cap_end + bytes)
    dst->f78 = 0;                                       // mov byte [r13+0x78], 0
    dst->f80 = 0;                                       // mov byte [r13+0x80], 0
    sub_16cf670(&dst->vec_data, nullptr, saved_val);    // call 0x16CF670  (self=&dst->vec_data, pos=0, val=saved_val)
    dst->f80 = 0;                                       // mov byte [rsi+0x80], 0  (rsi = self = r13)

    // 0xbc40cee..0xbc40cf8: basic block 12 (destructor call)
    L_0xbc40cee:;
    {
        const sub_16cf670_slot* slot = reinterpret_cast<const sub_16cf670_slot*>(saved_val);
        if (slot->object != nullptr) {                  // test [val+8] / je skip
            using dtor_fn = void (*)(void*);
            dtor_fn dtor = reinterpret_cast<dtor_fn>(slot->dtor);
            dtor(slot->object);                         // call [[val]](rcx=[val+8]) = dtor(object)
        }
    }

    // 0xbc40cf8..0xbc40d0c: basic block 13 (return self)
    L_0xbc40cf8:;
    return reinterpret_cast<uintptr_t>(self);           // mov rax, rsi  (rsi = self = r13)

    // 0xbc40d0c..0xbc40d1a: basic block 14 (OOM handler, large alloc path)
    L_0xbc40d0c:;
    native::Boundary<void, uint64_t>("sub_9bc830")(r12 + 0x28ULL);
    __assume(false);                                    // sub_9bc830 is noreturn

    // 0xbc40d1a..0xbc40d2b: basic block 15 (OOM handler, small alloc path)
    L_0xbc40d1a:;
    native::Boundary<void, uint64_t>("sub_9bc830")(r12 + 1ULL);
    __assume(false);                                    // sub_9bc830 is noreturn

    // 0xbc40d2b..0xbc40d32: basic block 16 (size < 0, stl error)
    L_0xbc40d2b:;
    native::Boundary<void, void*>("sub_75720")(self);
    __assume(false);                                    // sub_75720 is noreturn
}

} // namespace native::helpers
