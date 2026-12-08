// LIFT 0x6e184f0 size 0x179 1.26.62.01 sub_6e184f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6e184f0.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

LIFT_FN(sub_6e184f0, "sub_6e184f0", 0x6e184f0, sub_6e184f0, nullptr);

// Layout assertions mirroring the struct layout in sub_6e184f0.h.
static_assert(offsetof(sub_6e184f0_rcx, _Myptr) == 0x0, "sub_6e184f0 rcx+0x0 field");
static_assert(offsetof(sub_6e184f0_rcx, _Mysize) == 0x10, "sub_6e184f0 rcx+0x10 field");
static_assert(offsetof(sub_6e184f0_rcx, _Myres) == 0x18, "sub_6e184f0 rcx+0x18 field");
static_assert(offsetof(sub_6e184f0_rcx, _flag) == 0x20, "sub_6e184f0 rcx+0x20 field");
static_assert(offsetof(sub_6e184f0_rcx, _init) == 0x28, "sub_6e184f0 rcx+0x28 field");
static_assert(offsetof(sub_6e184f0_rdx, _Myptr) == 0x0, "sub_6e184f0 rdx+0x0 field");
static_assert(offsetof(sub_6e184f0_rdx, _Mysize) == 0x10, "sub_6e184f0 rdx+0x10 field");
static_assert(offsetof(sub_6e184f0_rdx, _Myres) == 0x18, "sub_6e184f0 rdx+0x18 field");
static_assert(offsetof(sub_6e184f0_rdx, _flag) == 0x20, "sub_6e184f0 rdx+0x20 field");

// Boundary callees resolved in the game process (standard library / allocator).
extern "C" {
    void* sub_9d6d0(void* self, std::uint64_t count, std::uint64_t a2, std::uint64_t a3);
    [[noreturn]] void sub_75720();
    [[noreturn]] void sub_9bc830(std::uint64_t size);
}

void sub_6e184f0(sub_6e184f0_rcx* self, const sub_6e184f0_rdx* other, std::uint64_t caller_r8, std::uint64_t caller_r9) {
    (void)caller_r9; // r9 at entry is overwritten before the call to sub_9d6d0

    sub_6e184f0_rcx* a0 = self;                    // RCX: destination string
    const sub_6e184f0_rdx* a1 = other;             // RDX: source string

    std::uint64_t rbx = 0;                         // size / count
    std::uint64_t rax = 0;                         // capacity / size (unsigned)
    std::uint64_t r12 = 0;                         // new capacity
    std::uint64_t r15 = 0;                         // allocation size
    const void* r9 = nullptr;                      // source pointer
    void* r14 = nullptr;                           // destination or source pointer (path-dependent)
    void* pMalloc = nullptr;                       // allocator result
    void* rcx = nullptr;                           // buffer pointer (aligned if large alloc)
    void* alloc_obj = nullptr;                     // allocator object from [0x1233E1A8]
    void* (*alloc_fn)(void*, std::uint64_t) = nullptr; // allocator vtable+8 function

    // 0x6e184f0..0x6e18509  block 0
    // 0x6e184fd  mov rdi,rdx
    // 0x6e18500  mov rsi,rcx
    // 0x6e18503  cmp byte ptr [rcx+0x28],1
    // 0x6e18507  jne short 0x6E18540   -> if a0->_init != 1 goto L_0x6e18540
    L_0x6e184f0:;
    if (a0->_init != std::uint8_t{1}) goto L_0x6e18540;

    // 0x6e18509..0x6e18512  block 1
    // 0x6e18509  cmp rsi,rdi
    // 0x6e1850c  je 0x6E185F9          -> if a0 == a1 goto L_0x6e185f9
    L_0x6e18509:;
    if (reinterpret_cast<const void*>(a0) == reinterpret_cast<const void*>(a1)) goto L_0x6e185f9;

    // 0x6e18512..0x6e18523  block 2 + block 3 fallthrough
    // 0x6e18512  mov rbx,[rdi+0x10]
    // 0x6e18516  cmp qword ptr [rdi+0x18],0x10
    // 0x6e1851b  mov r9,rdi
    // 0x6e1851e  jb short 0x6E18523     -> if a1->_Myres <u 0x10 r9 stays a1 (SSO), else r9 = a1->_Myptr
    L_0x6e18512:;
    rbx = a1->_Mysize;
    r9 = reinterpret_cast<const void*>(a1);
    if (!(a1->_Myres < std::uint64_t{0x10})) r9 = a1->_Myptr;

    // 0x6e18523..0x6e18530  block 4
    // 0x6e18523  mov rax,[rsi+0x18]
    // 0x6e18527  cmp rbx,rax
    // 0x6e1852a  jbe 0x6E185D6          -> if a1->_Mysize <=u a0->_Myres goto L_0x6e185d6
    L_0x6e18523:;
    rax = a0->_Myres;
    if (rbx <= rax) goto L_0x6e185d6;

    // 0x6e18530..0x6e18540  block 5
    // 0x6e18530  mov rcx,rsi
    // 0x6e18533  mov rdx,rbx
    // 0x6e18536  call 0x9D6D0
    // 0x6e1853b  jmp 0x6E185F9
    L_0x6e18530:;
    (void)sub_9d6d0(reinterpret_cast<void*>(a0), rbx, caller_r8, reinterpret_cast<std::uintptr_t>(r9));
    goto L_0x6e185f9;

    // 0x6e18540..0x6e18558  block 6 + block 7 fallthrough
    // 0x6e18540  xorps xmm0,xmm0
    // 0x6e18543  movups [rsi+0x10],xmm0
    // 0x6e18547  movups [rsi],xmm0
    // 0x6e1854a  mov rbx,[rdi+0x10]
    // 0x6e1854e  cmp qword ptr [rdi+0x18],0x10
    // 0x6e18553  mov r14,rdi
    // 0x6e18556  jb short 0x6E1855B     -> if a1->_Myres <u 0x10 r14 stays a1 (SSO), else r14 = a1->_Myptr
    L_0x6e18540:;
    a0->_Mysize = std::uint64_t{0};
    a0->_Myres = std::uint64_t{0};
    a0->_Myptr = nullptr;
    rbx = a1->_Mysize;
    r14 = const_cast<void*>(reinterpret_cast<const void*>(a1));
    if (!(a1->_Myres < std::uint64_t{0x10})) r14 = const_cast<void*>(reinterpret_cast<const void*>(a1->_Myptr));

    // 0x6e1855b..0x6e18564  block 8
    // 0x6e1855b  test rbx,rbx
    // 0x6e1855e  js 0x6E1865B           -> if (int64)rbx < 0 goto L_0x6e1865b
    // 0x6e18564  cmp rbx,0xF
    // 0x6e18568  ja short 0x6E18582     -> if a1->_Mysize >u 0xF goto L_0x6e18582
    L_0x6e1855b:;
    if (static_cast<std::int64_t>(rbx) < 0) goto L_0x6e1865b;
    if (rbx > std::uint64_t{0xF}) goto L_0x6e18582;

    // 0x6e1856a..0x6e18582  block 10
    // 0x6e1856a  mov [rsi+0x10],rbx
    // 0x6e1856e  mov qword ptr [rsi+0x18],0xF
    // 0x6e18576  movups xmm0,[r14]
    // 0x6e1857a  movups [rsi],xmm0
    // 0x6e1857d  jmp 0x6E18630
    L_0x6e1856a:;
    a0->_Mysize = rbx;
    a0->_Myres = std::uint64_t{0xF};
    std::memcpy(&a0->_Myptr, r14, 16);
    goto L_0x6e18630;

    // 0x6e18582..0x6e185ae  block 11
    // 0x6e18582  mov rdx,rbx
    // 0x6e18585  or rdx,0xF
    // 0x6e18589  cmp rdx,0x17
    // 0x6e1858d  mov r12d,0x16
    // 0x6e18593  cmovae r12,rdx         -> r12 = (rdx >=u 0x17) ? rdx : 0x16
    // 0x6e18597  mov rcx,[0x1233E1A8]
    // 0x6e1859e  mov rax,[rcx]
    // 0x6e185a1  mov rax,[rax+8]
    // 0x6e185a5  cmp rdx,0xFFF
    // 0x6e185ac  jb short 0x6E18601     -> if rdx <u 0xFFF goto L_0x6e18601
    L_0x6e18582:; {
        std::uint64_t rdx = rbx | std::uint64_t{0xF};
        r12 = std::uint64_t{0x16};
        if (rdx >= std::uint64_t{0x17}) r12 = rdx;
        alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(alloc_obj);
        alloc_fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vtable[1]);
        if (rdx < std::uint64_t{0xFFF}) goto L_0x6e18601;
    }

    // 0x6e185ae..0x6e185c5  block 12 (large allocation)
    // 0x6e185ae  lea r15,[r12+0x28]
    // 0x6e185b3  mov rdx,r15
    // 0x6e185b6  call qword ptr [0xF99FFA0]   -> pMalloc = alloc_fn(alloc_obj, r15)
    // 0x6e185bc  test pMalloc,pMalloc
    // 0x6e185bf  je 0x6E18648             -> if pMalloc == 0 goto L_0x6e18648
    L_0x6e185ae:;
    r15 = r12 + std::uint64_t{0x28};
    pMalloc = alloc_fn(alloc_obj, r15);
    if (pMalloc == nullptr) goto L_0x6e18648;

    // 0x6e185c5..0x6e185d6  block 13 (large allocation alignment)
    // 0x6e185c5  mov rcx,rax
    // 0x6e185c8  add rcx,0x27
    // 0x6e185cc  and rcx,0xFFFFFFFFFFFFFFE0
    // 0x6e185d0  mov [rcx-8],rax
    // 0x6e185d4  jmp short 0x6E18617
    L_0x6e185c5:;
    rcx = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(pMalloc) + std::uintptr_t{0x27}) & ~std::uintptr_t{0x1F});
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 8) = pMalloc;
    goto L_0x6e18617;

    // 0x6e185d6..0x6e185e2  block 14 + block 15 fallthrough
    // 0x6e185d6  mov r14,rsi
    // 0x6e185d9  cmp rax,0x10
    // 0x6e185dd  jb short 0x6E185E2       -> if a0->_Myres <u 0x10 r14 stays a0 (SSO), else r14 = a0->_Myptr
    L_0x6e185d6:;
    r14 = reinterpret_cast<void*>(a0);
    if (!(rax < std::uint64_t{0x10})) r14 = reinterpret_cast<void*>(a0->_Myptr);

    // 0x6e185e2..0x6e185f9  block 16
    // 0x6e185e2  mov [rsi+0x10],rbx
    // 0x6e185e6  mov rcx,r14
    // 0x6e185e9  mov rdx,r9
    // 0x6e185ec  mov r8,rbx
    // 0x6e185ef  call 0xEEC6DE0           -> sub_eec6de0(dst=r14, src=r9, size=rbx)
    // 0x6e185f4  mov byte ptr [r14+rbx],0
    L_0x6e185e2:;
    a0->_Mysize = rbx; {
        char* dst = reinterpret_cast<char*>(r14);
        native::sub_eec6de0(dst, r9, rbx);
        dst[rbx] = '\0';
    }
    goto L_0x6e185f9;

    // 0x6e185f9..0x6e18601  block 17
    // 0x6e185f9  mov eax,[rdi+0x20]
    // 0x6e185fc  mov [rsi+0x20],eax
    // 0x6e185ff  jmp short 0x6E1863A
    L_0x6e185f9:;
    a0->_flag = a1->_flag;
    goto L_0x6e1863a;

    // 0x6e18601..0x6e18617  block 18 (small allocation)
    // 0x6e18601  lea r15,[r12+1]
    // 0x6e18606  mov rdx,r15
    // 0x6e18609  call qword ptr [0xF99FFA0]   -> pMalloc = alloc_fn(alloc_obj, r15)
    // 0x6e1860f  mov rcx,pMalloc
    // 0x6e18612  test pMalloc,pMalloc
    // 0x6e18615  je short 0x6E18660         -> if pMalloc == 0 goto L_0x6e18660
    L_0x6e18601:;
    r15 = r12 + std::uint64_t{1};
    pMalloc = alloc_fn(alloc_obj, r15);
    rcx = pMalloc;
    if (pMalloc == nullptr) goto L_0x6e18660;
    goto L_0x6e18617;

    // 0x6e18617..0x6e18630  block 19
    // 0x6e18617  mov [rsi],rcx
    // 0x6e1861a  mov [rsi+0x10],rbx
    // 0x6e1861e  mov [rsi+0x18],r12
    // 0x6e18622  inc rbx
    // 0x6e18625  mov rdx,r14
    // 0x6e18628  mov r8,rbx
    // 0x6e1862b  call 0xEEC6EC0           -> sub_eec6ec0(dst=rcx, src=r14, n=rbx)
    L_0x6e18617:;
    a0->_Myptr = reinterpret_cast<char*>(rcx);
    a0->_Mysize = rbx;
    a0->_Myres = r12;
    rbx = rbx + std::uint64_t{1};
    sub_eec6ec0(rcx, reinterpret_cast<const void*>(r14), rbx);
    goto L_0x6e18630;

    // 0x6e18630..0x6e1863a  block 20
    // 0x6e18630  mov eax,[rdi+0x20]
    // 0x6e18633  mov [rsi+0x20],eax
    // 0x6e18636  mov byte ptr [rsi+0x28],1
    L_0x6e18630:;
    a0->_flag = a1->_flag;
    a0->_init = std::uint8_t{1};
    goto L_0x6e1863a;

    // 0x6e1863a..0x6e18648  block 21 (epilogue)
    // 0x6e1863a  add rsp,0x28 ... ret
    L_0x6e1863a:;
    return;

    // 0x6e18648..0x6e1865b  block 22 (large malloc failure)
    // 0x6e18648  mov rcx,r15
    // 0x6e1864b  mov r15,rax
    // 0x6e1864e  call 0x9BC830           -> sub_9bc830(size)  [[noreturn]]
    L_0x6e18648:;
    sub_9bc830(r15);

    // 0x6e1865b..0x6e18660  block 23 (negative size)
    // 0x6e1865b  call 0x75720            -> sub_75720()  [[noreturn]]
    L_0x6e1865b:;
    sub_75720();

    // 0x6e18660..0x6e18669  block 24 (small malloc failure)
    // 0x6e18660  mov rcx,r15
    // 0x6e18663  call 0x9BC830           -> sub_9bc830(size)  [[noreturn]]
    L_0x6e18660:;
    sub_9bc830(r15);
}

} // namespace native::helpers
