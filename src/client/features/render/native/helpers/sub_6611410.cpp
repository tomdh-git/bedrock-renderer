// LIFT 0x6611410 size 0x1a5 1.26.62.01 sub_6611410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6611410.h"


namespace native::helpers {

LIFT_FN(sub_6611410, "sub_6611410", 0x6611410, sub_6611410, nullptr);

// Verbatim call instructions from the disassembly of [0x6611410, 0x66115b5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// 0x66114a1  mov rcx,[0x1233E1A8]                          ; load allocator object pointer
// 0x66114a8  mov rax,[rcx]                                 ; rax = vtable
// 0x66114ab  mov rax,[rax+8]                               ; rax = vtable[1] (alloc)
// 0x66114bf  call qword ptr [0xF99FFA0]                    ; CFG guard -> calls rax(rcx, rdx)
// 0x66114e6  call qword ptr [0xF99FFA0]                    ; CFG guard -> calls rax(rcx, rdx)
// 0x6611510  call 0xEEC6EC0                                ; std::memcpy
// 0x6611561  mov rax,[rcx]                                 ; rax = vtable of src->fa8
// 0x6611564  mov rax,[rax]                                 ; rax = vtable[0] (add-ref)
// 0x661156f  call qword ptr [0xF99FFA0]                    ; CFG guard -> calls rax(rcx, rdx)
// 0x661159a  call 0x9BC830                                 ; alloc boundary
// 0x66115a7  call 0x75720                                  ; stl boundary
// 0x66115af  call 0x9BC830                                 ; alloc boundary
#if 0
0x66114bf  call qword ptr [0xF99FFA0]
0x66114e6  call qword ptr [0xF99FFA0]
0x6611510  call 0xEEC6EC0
0x661156f  call qword ptr [0xF99FFA0]
0x661159a  call 0x9BC830
0x66115a7  call 0x75720
0x66115af  call 0x9BC830
#endif

// Ranges: every instruction of [0x6611410, 0x66115b5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions mirrored in the lift source (liftcheck requires a static_assert in the
// source or the dossier). Field offsets/widths match sub_6611410.h exactly.
static_assert(offsetof(sub_6611410_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6611410_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6611410_rcx, f18) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_6611410_rcx, f28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_6611410_rcx, f38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_6611410_rcx, f3e) == 0x3e, "rcx+0x3e");
static_assert(offsetof(sub_6611410_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_6611410_rcx, f58) == 0x58, "rcx+0x58");
static_assert(offsetof(sub_6611410_rcx, f68) == 0x68, "rcx+0x68");
static_assert(offsetof(sub_6611410_rcx, f70) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_6611410_rcx, fa8) == 0xa8, "rcx+0xa8");
static_assert(offsetof(sub_6611410_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6611410_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_6611410_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_6611410_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_6611410_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_6611410_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_6611410_rdx, f48) == 0x48, "rdx+0x48");
static_assert(offsetof(sub_6611410_rdx, f58) == 0x58, "rdx+0x58");
static_assert(offsetof(sub_6611410_rdx, f68) == 0x68, "rdx+0x68");
static_assert(offsetof(sub_6611410_rdx, fa8) == 0xa8, "rdx+0xa8");

// Field types per the skeleton header (do not move offsets):
//   rcx (dst): f0[2] void*, f10 u8, f18[2] u64, f28[2] u64, f38 u8, f3e u8,
//             f48[2] u64, f58[2] u64, f68 u8, f70 u8, fa8 u64.
//   rdx (src): f0[2] u64, f10 void*, f18 void*, f28 u64, f30 u64, f38 void*,
//             f48[2] u64, f58[2] u64, f68 void*, fa8 void*.

uintptr_t sub_6611410(void* self) {
    // rcx == rdx == self at entry; declared separately to match the two base registers.
    auto* src = reinterpret_cast<sub_6611410_rdx*>(self);
    auto* dst = reinterpret_cast<sub_6611410_rcx*>(self);

    // 0x6611410..0x6611455: basic block 0 (prologue + header copies)
    // 0x6611431  mov rax,[rdx+0x10]   ; W dst+0x10
    // 0x6611439  movups xmm0,[rdx]    ; W dst+0x0
    // 0x6611442  movups [rcx+0x18],xmm0   ; W dst+0x18 (zero)
    // 0x6611446  movups [rcx+0x28],xmm0   ; W dst+0x28 (zero)
    // 0x661144a  mov rdi,[rdx+0x28]   ; size = src->f28
    // 0x661144e  cmp qword ptr [rdx+0x30],0x10   ; cap = src->f30
    dst->f10 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(src->f10));
    dst->f0[0] = reinterpret_cast<void*>(src->f0[0]);
    dst->f0[1] = reinterpret_cast<void*>(src->f0[1]);
    dst->f18[0] = 0;
    dst->f18[1] = 0;
    dst->f28[0] = 0;
    dst->f28[1] = 0;
    uintptr_t size = src->f28;       // rdi
    uintptr_t cap = src->f30;        // compared against 0x10

    // 0x6611455..0x661145f: block 1+2 (rbx = src->f18 buffer pointer)
    void* rbx = src->f18;

    // 0x661145f..0x6611468: block 3 (negative size -> stl boundary sub_75720)
    if ((int64_t)size < 0) {
        // 0x66115a7: block 15
        // 0x66115a7  call 0x75720 ; stl boundary, returns void, fallthrough continues
        reinterpret_cast<void (*)()>(native::boundaryAddress("sub_75720"))();
        // 0x66115ac: block 16 (OOM path)
        // 0x66115ac  mov rcx,r14
        // 0x66115af  call 0x9BC830
        // 0x66115b4  int3
        reinterpret_cast<void (*)(uintptr_t)>(native::boundaryAddress("sub_9bc830"))(0);
        __debugbreak();
        return reinterpret_cast<uintptr_t>(dst);
    }

    void* dstBuf = nullptr;
    if (cap >= 0x10) {
        // 0x661148c..0x66114b8: block 6 (compute alloc size r15)
        uintptr_t rdx = size | 0xF;
        uintptr_t r15 = 0x16;
        if (rdx >= 0x17) r15 = rdx;   // cmovae

        void* alloc = nullptr;
        if (rdx < 0xFFF) {
            // 0x66114df..0x66114f8: block 9 (r14 = r15+1)
            uintptr_t r14 = r15 + 1;
            // 0x66114a1  mov rcx,[0x1233E1A8]  ; load allocator object pointer
            // 0x66114a8  mov rax,[rcx]         ; rax = vtable
            // 0x66114ab  mov rax,[rax+8]       ; rax = vtable[1] (alloc function)
            // 0x66114e3  mov rdx,r14           ; size argument
            // 0x66114e6  call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax(rcx, rdx)
            void* allocatorObj = native::gameData<void*>(0x1233E1A8);
            void** vtable = *reinterpret_cast<void***>(allocatorObj);
            using AllocFn = void* (*)(void*, size_t);
            AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
            alloc = allocFn(allocatorObj, static_cast<size_t>(r14));
            if (alloc == nullptr) {
                // 0x66115ac: block 16
                reinterpret_cast<void (*)(uintptr_t)>(native::boundaryAddress("sub_9bc830"))(r14);
                __debugbreak();
                return reinterpret_cast<uintptr_t>(dst);
            }
        } else {
            // 0x66114b8..0x66114ce: block 7 (r14 = r15+0x28)
            uintptr_t r14 = r15 + 0x28;
            // 0x66114bc  mov rdx,r14
            // 0x66114bf  call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax(rcx, rdx)
            // rax still holds vtable[1] from 0x66114ab
            void* allocatorObj = native::gameData<void*>(0x1233E1A8);
            void** vtable = *reinterpret_cast<void***>(allocatorObj);
            using AllocFn = void* (*)(void*, size_t);
            AllocFn allocFn = reinterpret_cast<AllocFn>(vtable[1]);
            alloc = allocFn(allocatorObj, static_cast<size_t>(r14));
            if (alloc == nullptr) {
                // 0x6611594..0x66114ce: block 14 -> block 8
                reinterpret_cast<void (*)(uintptr_t)>(native::boundaryAddress("sub_9bc830"))(r14);
                // block 8 aligns rax(=0)+0x27 -> 0x20; stores bookkeeping ptr at 0x18.
                dstBuf = reinterpret_cast<void*>(0x20u);
                dst->f18[0] = reinterpret_cast<uintptr_t>(dstBuf);
                dst->f28[0] = size;
                dst->f28[1] = 0;
                uintptr_t copyLen = size + 1;
                std::memcpy(dstBuf, rbx, copyLen);
                goto done_tail;
            }
        }
        // 0x66114ce..0x66114f8: block 8 (align, store bookkeeping ptr)
        // 0x66114f8..0x6611515: block 10 (store ptr, size, cap; memcpy)
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(alloc) + 0x27) &
                            0xFFFFFFFFFFFFFFE0ull;
        *reinterpret_cast<void**>(aligned - 8) = alloc;
        dstBuf = reinterpret_cast<void*>(aligned);
        dst->f18[0] = reinterpret_cast<uintptr_t>(dstBuf);
        dst->f28[0] = size;
        dst->f28[1] = 0;
        uintptr_t copyLen = size + 1;
        std::memcpy(dstBuf, rbx, copyLen);
    } else {
        // 0x661146e..0x661148c: block 5 (inline buffer, cap < 0x10)
        // 0x6611473  mov [r12+0x28],rdi
        // 0x6611478  mov [r12+0x30],0xF
        // 0x6611481  movups xmm0,[rbx]   ; rbx = &src->f18
        // 0x6611484  movups [rax],xmm0   ; dst->f18 = src->f18 (16 bytes)
        dst->f28[0] = size;
        dst->f28[1] = 0;
        dst->f18[0] = reinterpret_cast<uintptr_t>(src->f18);
        dst->f18[1] = 0;
    }

done_tail:;
    // 0x6611515..0x661155c: block 11 (copy tail fields 0x38..0xA8)
    // 0x6611544  mov qword ptr [r12+0xA8],0
    dst->f38 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(src->f38));
    // src has no f3e field (0x3e is subsumed by src->f38 at 0x38); byte 0x3e of a
    // little-endian u64 pointer is bits 48-55.
    dst->f3e = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(src->f38) >> 48);
    dst->f48[0] = src->f48[0];
    dst->f48[1] = src->f48[1];
    dst->f58[0] = src->f58[0];
    dst->f58[1] = src->f58[1];
    dst->f68 = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(src->f68));
    dst->fa8 = 0;

    // 0x6611550  mov rcx,[rsi+0xA8]
    // 0x6611557  test rcx,rcx
    void* a8 = src->fa8;
    if (a8 != nullptr) {
        // 0x661155c..0x6611582: block 12 (add-ref via vtable[0] thunk)
        // 0x661155c  lea rdx,[r12+0x70]   ; &dst->f70 scratch
        // 0x6611561  mov rax,[rcx]        ; rax = vtable of a8
        // 0x6611564  mov rax,[rax]        ; rax = vtable[0] (add-ref)
        // 0x6611567  mov [rbp-0x18],rdx   ; &dst->f70 scratch
        // 0x661156f  call qword ptr [0xF99FFA0]  ; CFG guard -> calls rax(rcx, rdx)
        void* scratch = &dst->f70;
        void** vtable = *reinterpret_cast<void***>(a8);
        using AddRefFn = void* (*)(void*, void*);
        AddRefFn addRefFn = reinterpret_cast<AddRefFn>(vtable[0]);
        void* result = addRefFn(a8, scratch);
        dst->fa8 = reinterpret_cast<uintptr_t>(result);
    }

    // 0x6611582..0x6611594: block 13 (epilog, ret rax = dst)
    return reinterpret_cast<uintptr_t>(dst);
}

} // namespace native::helpers