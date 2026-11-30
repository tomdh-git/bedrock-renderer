// LIFT 0x67cf1d0 size 0x1ab 1.26.62.01 sub_67cf1d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cf1d0.h"


namespace native::helpers {

LIFT_FN(sub_67cf1d0, "sub_67cf1d0", 0x67cf1d0, sub_67cf1d0, nullptr);

static_assert(offsetof(sub_67cf1d0_obj, f0) == 0x0, "sub_0x67cf1d0 f0 @0x0");
static_assert(offsetof(sub_67cf1d0_obj, f8) == 0x8, "sub_0x67cf1d0 f8 @0x8");
static_assert(offsetof(sub_67cf1d0_obj, f10) == 0x10, "sub_0x67cf1d0 f10 @0x10");
static_assert(offsetof(sub_67cf1d0_obj, f18) == 0x18, "sub_0x67cf1d0 f18 @0x18");
static_assert(offsetof(sub_67cf1d0_obj, f20) == 0x20, "sub_0x67cf1d0 f20 @0x20");
static_assert(offsetof(sub_67cf1d0_obj, f24) == 0x24, "sub_0x67cf1d0 f24 @0x24");
static_assert(offsetof(sub_67cf1d0_obj, f228) == 0x228, "sub_0x67cf1d0 f228 @0x228");
static_assert(offsetof(sub_67cf1d0_obj, f238) == 0x238, "sub_0x67cf1d0 f238 @0x238");
static_assert(offsetof(sub_67cf1d0_obj, f240) == 0x240, "sub_0x67cf1d0 f240 @0x240");
static_assert(sizeof(sub_67cf1d0_obj) >= 0x248, "sub_0x67cf1d0 sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x67cf1d0, 0x67cf37b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// [0xF99FFA0] = allocator allocate (IAT thunk -> sub_eea6040): std::malloc (spec section 5).
// 0xEEC6EC0 = memcpy thunk: std::memcpy (spec section 5).
// 0x75720 (native_boundary.tsv: stl) and 0x9BC830 (native_boundary.tsv: alloc) are boundary
// callees reached through native::Boundary wrappers with their native symbols.
// 0x675CAD0 (sub_675cad0) copy-constructs the 0x204-byte sub-object at +0x24.
#if 0
0x67cf248  call 0x675CAD0
0x67cf2ec  call qword ptr [0xF99FFA0]
0x67cf313  call qword ptr [0xF99FFA0]
0x67cf347  call 0xEEC6EC0
0x67cf35f  call 0x9BC830
0x67cf36a  call 0x9BC830
0x67cf374  call 0x75720
#endif

// Ranges: every instruction of [0x67cf1d0, 0x67cf37b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67cf1d0(void* dst, const void* src) {
    // Boundary callees (docs/data/native_boundary.tsv) resolved by native symbol.
    static native::Boundary<void, void*>       sub_75720("sub_75720");    // 0x75720: stl, reached when size < 0 (noreturn)
    static native::Boundary<void, uint64_t>    sub_9bc830("sub_9bc830");  // 0x9bc830: alloc, reached when malloc returns NULL (noreturn)
    // sub_675cad0 copy-constructs the 0x204-byte member at +0x24 (dst+0x24, src+0x24).
    static native::Boundary<void, void*, void*> sub_675cad0("sub_675cad0");

    auto* d = reinterpret_cast<sub_67cf1d0_obj*>(dst);
    const auto* s = reinterpret_cast<const sub_67cf1d0_obj*>(src);

    // 0x67cf1d0..0x67cf1fb: prologue; zero dst+0x00 (16B); if src+0x08 != 0, lock inc [src+0x08]+8.
    d->f0 = nullptr;                                                                 // 0x67cf1ef  movups [rcx],xmm0
    d->f8 = nullptr;                                                                 // 0x67cf1ef  movups [rcx],xmm0
    if (s->f8 != nullptr) {                                                          // 0x67cf1f2  mov rax,[rdx+8] / 0x67cf1f6  test rax,rax / 0x67cf1f9  je
        _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(s->f8) + 8)); // 0x67cf1fb  lock inc dword ptr [rax+8]
    }

    // 0x67cf1ff..0x67cf21a: copy src+0x00/+0x08 to dst; zero dst+0x10 (16B); if src+0x18 != 0, lock inc [src+0x18]+8.
    d->f0 = s->f0;                                                                   // 0x67cf1ff  mov rax,[rsi] / 0x67cf202  mov [rcx],rax
    d->f8 = s->f8;                                                                   // 0x67cf205  mov rax,[rsi+8] / 0x67cf209  mov [rcx+8],rax
    d->f10 = nullptr;                                                                // 0x67cf20d  movups [rcx+0x10],xmm0
    d->f18 = nullptr;                                                                // 0x67cf20d  movups [rcx+0x10],xmm0
    if (s->f18 != nullptr) {                                                         // 0x67cf211  mov rax,[rsi+0x18] / 0x67cf215  test rax,rax / 0x67cf218  je
        _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(s->f18) + 8)); // 0x67cf21a  lock inc dword ptr [rax+8]
    }

    // 0x67cf21e..0x67cf276: copy +0x10/+0x18/+0x20; sub_675cad0(dst+0x24, src+0x24); zero the
    // std::string at +0x228 (32B); rdi = src size; pick src data (inline vs heap).
    d->f10 = s->f10;                                                                 // 0x67cf226  mov rax,[rsi+0x10] / 0x67cf22a  mov [rcx+0x10],rax
    d->f18 = s->f18;                                                                 // 0x67cf22e  mov rax,[rsi+0x18] / 0x67cf232  mov [rcx+0x18],rax
    d->f20 = s->f20;                                                                 // 0x67cf236  mov eax,[rsi+0x20] / 0x67cf239  mov [rcx+0x20],eax
    sub_675cad0(d->f24, const_cast<void*>(static_cast<const void*>(s->f24)));       // 0x67cf240  add rcx,0x24 / 0x67cf244  lea rdx,[rsi+0x24] / 0x67cf248  call 0x675CAD0
    std::memset(d->f228, 0, 0x20);                                                   // 0x67cf255  movups [r14+0x238],xmm0 / 0x67cf25d  movups [r14+0x228],xmm0
    uint64_t size = s->f238;                                                         // 0x67cf265  mov rdi,[rsi+0x238]
    const void* srcData;                                                             // 0x67cf26c  cmp qword ptr [rsi+0x240],0x10 / 0x67cf274  jb
    if (s->f240 < 0x10ULL) {
        srcData = s->f228;                                                           // 0x67cf27f  add rsi,0x228
    } else {
        srcData = *reinterpret_cast<void* const*>(s->f228);                          // 0x67cf276  mov rsi,[rsi+0x228]
    }

    // 0x67cf286..0x67cf295: reject a negative size (noreturn); heap destination when size > 0xF.
    if (static_cast<int64_t>(size) < 0) {                                            // 0x67cf286  test rdi,rdi / 0x67cf289  js
        sub_75720(dst);                                                              // 0x67cf374  call 0x75720  (noreturn)
    }

    if (size > 0xFULL) {                                                             // 0x67cf28f  cmp rdi,0xF / 0x67cf293  ja
        // 0x67cf2b9..0x67cf347: size class, allocator call, alignment/cookie, store, copy size+1.
        uint64_t rdx = size | 0xFULL;                                                // 0x67cf2b9  mov rdx,rdi / 0x67cf2bc  or rdx,0xF
        uint64_t capacity = 0x16ULL;                                                 // 0x67cf2c4  mov r15d,0x16
        if (rdx >= 0x17ULL) capacity = rdx;                                          // 0x67cf2c0  cmp rdx,0x17 / 0x67cf2ca  cmovae r15,rdx
        // 0x67cf2ce  mov rcx,[0x1233E1A8] / 0x67cf2d5  mov rax,[rcx] / 0x67cf2d8  mov rax,[rax+8]
        //                  allocator object load is dead before the std::malloc call
        uint8_t* dataPtr;
        if (rdx < 0xFFFULL) {                                                        // 0x67cf2dc  cmp rdx,0xFFF / 0x67cf2e3  jb
            uint64_t allocSize = capacity + 1ULL;                                    // 0x67cf30c  lea r14,[r15+1]
            void* result = std::malloc(allocSize);                                   // 0x67cf313  call qword ptr [0xF99FFA0]  (std::malloc)
            if (result == nullptr) {                                                 // 0x67cf31d  test rax,rax / 0x67cf320  je
                sub_9bc830(allocSize);                                               // 0x67cf367  mov rcx,r14 / 0x67cf36a  call 0x9BC830  (noreturn)
            }
            dataPtr = reinterpret_cast<uint8_t*>(result);                            // 0x67cf31a  mov rbx,rax  (raw pointer, no cookie)
        } else {
            uint64_t allocSize = capacity + 0x28ULL;                                 // 0x67cf2e5  lea r14,[r15+0x28]
            void* result = std::malloc(allocSize);                                   // 0x67cf2ec  call qword ptr [0xF99FFA0]  (std::malloc)
            if (result == nullptr) {                                                 // 0x67cf2f6  test rax,rax / 0x67cf2f9  je
                sub_9bc830(allocSize);                                               // 0x67cf35c  mov rcx,r14 / 0x67cf35f  call 0x9BC830  (noreturn)
            }
            uint8_t* aligned = reinterpret_cast<uint8_t*>(
                (reinterpret_cast<uintptr_t>(result) + 0x27ULL) & ~0x1FULL);         // 0x67cf2fb  mov rax,rbx / 0x67cf2fe  add rbx,0x27 / 0x67cf302  and rbx,~0x1F
            *reinterpret_cast<void**>(aligned - 8) = result;                         // 0x67cf306  mov [rbx-8],rax
            dataPtr = aligned;                                                       // 0x67cf2fb  mov rax,rbx
        }
        // 0x67cf322..0x67cf347: store data/size/capacity; memcpy(dst_data, src, size+1).
        *reinterpret_cast<void**>(d->f228) = dataPtr;                                // 0x67cf326  mov [r14+0x228],rbx
        d->f238 = size;                                                              // 0x67cf32d  mov [r14+0x238],rdi
        d->f240 = capacity;                                                          // 0x67cf334  mov [r14+0x240],r15
        std::memcpy(dataPtr, srcData, size + 1);                                     // 0x67cf33b  inc rdi / 0x67cf347  call 0xEEC6EC0  (count = size + 1)
    } else {
        // 0x67cf295..0x67cf2b4: SSO destination: size, capacity 0xF, copy 16 inline bytes.
        d->f238 = size;                                                              // 0x67cf29c  mov [r14+0x238],rdi
        d->f240 = 0xFULL;                                                            // 0x67cf2a3  mov qword ptr [r14+0x240],0xF
        std::memcpy(d->f228, srcData, 16);                                           // 0x67cf2ae  movups xmm0,[rsi] / 0x67cf2b1  movups [rax],xmm0
    }

    // 0x67cf34c..0x67cf35b: return dst.
    return dst;                                                                      // 0x67cf34c  mov rax,r14 / ... / 0x67cf35b  ret
}

} // namespace native::helpers