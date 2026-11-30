// LIFT 0x56c9d50 size 0x1de 1.26.62.01 sub_56c9d50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9d50.h"


namespace native::helpers {

// Layout assertions repeated in the .cpp so liftcheck sees them in the source file.
static_assert(offsetof(sub_56c9d50_rcx, vtable) == 0x0, "sub_0x56c9d50 rcx+0x0 field");
static_assert(offsetof(sub_56c9d50_rcx, zero8) == 0x8, "sub_0x56c9d50 rcx+0x8 field");
static_assert(offsetof(sub_56c9d50_rcx, zero18) == 0x18, "sub_0x56c9d50 rcx+0x18 field");
static_assert(offsetof(sub_56c9d50_rcx, ssoCapacity) == 0x28, "sub_0x56c9d50 rcx+0x28 field");
static_assert(offsetof(sub_56c9d50_rcx, ssoSize) == 0x30, "sub_0x56c9d50 rcx+0x30 field");
static_assert(offsetof(sub_56c9d50_rcx, refObjAddr) == 0x38, "sub_0x56c9d50 rcx+0x38 field");
static_assert(offsetof(sub_56c9d50_rcx, refObjResult) == 0x70, "sub_0x56c9d50 rcx+0x70 field");
static_assert(offsetof(sub_56c9d50_rcx, resourceAddr) == 0x78, "sub_0x56c9d50 rcx+0x78 field");
static_assert(offsetof(sub_56c9d50_rcx, bufferPtr) == 0x340, "sub_0x56c9d50 rcx+0x340 field");
static_assert(offsetof(sub_56c9d50_rcx, strSizeCap) == 0x350, "sub_0x56c9d50 rcx+0x350 field");
static_assert(offsetof(sub_56c9d50_rcx, zero360) == 0x360, "sub_0x56c9d50 rcx+0x360 field");
static_assert(offsetof(sub_56c9d50_rcx, field370) == 0x370, "sub_0x56c9d50 rcx+0x370 field");
static_assert(sizeof(sub_56c9d50_rcx) >= 0x378, "sub_0x56c9d50 rcx sizeof lower bound");

static_assert(offsetof(sub_56c9d50_rdx, refObjPtr) == 0x38, "sub_0x56c9d50 rdx+0x38 field");
static_assert(sizeof(sub_56c9d50_rdx) >= 0x40, "sub_0x56c9d50 rdx sizeof lower bound");

static_assert(offsetof(sub_56c9d50_r8, srcPtr) == 0x0, "sub_0x56c9d50 r8+0x0 field");
static_assert(offsetof(sub_56c9d50_r8, srcSize) == 0x8, "sub_0x56c9d50 r8+0x8 field");
static_assert(sizeof(sub_56c9d50_r8) >= 0x10, "sub_0x56c9d50 r8 sizeof lower bound");

LIFT_FN(sub_56c9d50, "sub_56c9d50", 0x56c9d50, sub_56c9d50, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9d50, 0x56c9f2e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// [0xF99FFA0] = sub_eea6040 (jmp rax thunk); calls through it tail-call to whatever RAX holds.
//   0x56c9dc6 / 0x56c9de6: virtual calls on obj=[a1+0x38] (vtable[1] / vtable[4]) -> direct vtable calls
//   0x56c9e7e / 0x56c9ea6: allocator->vtable[1](allocator, size) -> std::malloc (spec section 5 library intrinsic)
// 0xEEC6EC0 = memcpy thunk -> std::memcpy (spec section 5 library intrinsic)
// 0x75720 / 0x9BC830 = noreturn boundary handlers (native_boundary.tsv: stl / alloc)
#if 0
0x56c9dc6  call qword ptr [0xF99FFA0]
0x56c9de6  call qword ptr [0xF99FFA0]
0x56c9e06  call 0x56C9FC0
0x56c9e7e  call qword ptr [0xF99FFA0]
0x56c9ea6  call qword ptr [0xF99FFA0]
0x56c9ed6  call 0xEEC6EC0
0x56c9f0a  call 0x9BC830
0x56c9f18  call 0x9BC830
0x56c9f27  call 0x75720
#endif

uintptr_t sub_56c9d50(void* a0, void* a1, void* a2, void* a3) {
    auto* self = static_cast<sub_56c9d50_rcx*>(a0);
    auto* a1obj = static_cast<sub_56c9d50_rdx*>(a1);
    auto* a2obj = static_cast<sub_56c9d50_r8*>(a2);

    // 0x56c9d50..0x56c9dae: basic block 0 — prologue + init self
    // 0x56c9d77  movups [rcx+0x18],xmm0   ; W self+0x18 = 0
    // 0x56c9d7b  movups [rcx+8],xmm0      ; W self+0x8 = 0
    // 0x56c9d7f  mov qword ptr [rcx+0x28],0xF   ; W self+0x28 = 0xF
    // 0x56c9d87  mov qword ptr [rcx+0x30],0     ; W self+0x30 = 0
    // 0x56c9d8f  lea rax,[0xF25C890]      ; [data_f25c890] = vtable address (RVA)
    // 0x56c9d96  mov [rcx],rax            ; W self+0x0 = imageBase()+0xF25C890
    // 0x56c9d99  lea r15,[rcx+0x38]       ; r15 = &self->refObjAddr
    // 0x56c9d9d  mov qword ptr [rcx+0x70],0   ; W self+0x70 = 0
    self->zero18[0] = 0;                       // 0x56c9d77 movups [rcx+0x18],xmm0
    self->zero18[1] = 0;
    self->zero8[0] = 0;                        // 0x56c9d7b movups [rcx+8],xmm0
    self->zero8[1] = 0;
    self->ssoCapacity = 0xFULL;                // 0x56c9d7f mov [rcx+0x28],0xF
    self->ssoSize = 0;                         // 0x56c9d87 mov [rcx+0x30],0
    self->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF25C890);  // 0x56c9d8f..0x56c9d96
    void* refObjAddr = &self->refObjAddr;      // 0x56c9d99 lea r15,[rcx+0x38]
    self->refObjResult = 0;                    // 0x56c9d9d mov [rcx+0x70],0

    // 0x56c9da5  mov rcx,[rdx+0x38]         ; obj = a1->refObjPtr
    void* obj = a1obj->refObjPtr;

    // 0x56c9da9  test rcx,rcx / 0x56c9dac  je short 0x56C9DF4
    if (obj != nullptr) {
        // 0x56c9dae  mov rdi,rdx            ; rdi = a1
        void* rdi = a1;

        // 0x56c9db1  cmp rcx,rdx / 0x56c9db4  je short 0x56C9DBC
        if (obj == a1) {
            // 0x56c9db6..0x56c9db5: block 3 (obj == a1) — virtual call vtable[1]
            // 0x56c9dbc  mov rax,[rcx]      ; rax = obj->vtable
            // 0x56c9dbf  mov rax,[rax+8]    ; rax = obj->vtable[1]
            // 0x56c9dc3  mov rdx,r15        ; rdx = &self->refObjAddr
            // 0x56c9dc6  call qword ptr [0xF99FFA0]   ; vtable[1](obj, &self->refObjAddr)
            // 0x56c9dcc  mov [r14+0x70],rax   ; W self+0x70 = result
            void** vt = *reinterpret_cast<void***>(obj);
            using VCall1 = uintptr_t(__fastcall*)(void*, void*);
            self->refObjResult = reinterpret_cast<VCall1>(vt[1])(obj, refObjAddr);  // 0x56c9dbc..0x56c9dcc

            // 0x56c9dd0  mov rcx,[rdi+0x38]   ; reload obj = a1->refObjPtr
            obj = a1obj->refObjPtr;
            // 0x56c9dd4  test rcx,rcx / 0x56c9dd7  je short 0x56C9DF4
            if (obj != nullptr) {
                // 0x56c9dd9  cmp rcx,rdi / 0x56c9ddc  setne dl   ; dl = (obj != a1)
                // obj != a1 is false here (we're in obj == a1 branch), so fall through to block 5
                // 0x56c9dec  mov [rdi+0x38],0   ; W a1+0x38 = 0 (handled below after block 4)
            }
        } else {
            // Block 2: obj != a1 — self->refObjResult = obj, jump to block 5
            // 0x56c9db6  mov [r14+0x70],rcx   ; W self+0x70 = obj
            self->refObjResult = reinterpret_cast<std::uint64_t>(obj);  // 0x56c9db6
            // 0x56c9dba  jmp short 0x56C9DEC  ; -> block 5 (a1+0x38 = 0)
        }

        // 0x56c9dd9..0x56c9dec: block 4 (obj != a1, reloaded) — virtual call vtable[4]
        if (obj != nullptr && obj != a1) {
            // 0x56c9dd9  cmp rcx,rdi          ; rcx = obj, rdi = a1
            // 0x56c9ddc  setne dl             ; dl = 1 (obj != a1)
            // 0x56c9ddf  mov rax,[rcx]        ; rax = obj->vtable
            // 0x56c9de2  mov rax,[rax+0x20]   ; rax = obj->vtable[4]
            // 0x56c9de6  call qword ptr [0xF99FFA0]   ; vtable[4](obj, modified rdx)
            void** vt = *reinterpret_cast<void***>(obj);
            uintptr_t rdx = reinterpret_cast<uintptr_t>(refObjAddr);
            rdx = (rdx & ~0xFFull) | 1u;       // setne dl: obj != a1 -> dl = 1
            using VCall4 = void(__fastcall*)(void*, uintptr_t);
            reinterpret_cast<VCall4>(vt[4])(obj, rdx);  // 0x56c9ddf..0x56c9de6
            // result discarded; fallthrough to block 5
        }

        // Block 5: 0x56c9dec  mov qword ptr [rdi+0x38],0   ; W a1+0x38 = 0
        a1obj->refObjPtr = nullptr;
    }

    // 0x56c9df4..0x56c9e30: basic block 6 — sub_56c9fc0, zero fields, read source size
    // 0x56c9df4  mov [rbp-0x20],r15         ; save &self->refObjAddr to stack
    // 0x56c9df8  lea r15,[r14+0x78]         ; r15 = &self->resourceAddr
    // 0x56c9dfc  mov rcx,r15                ; rcx = &self->resourceAddr (dst for sub_56c9fc0)
    // 0x56c9dff  mov rdx,rsi                ; rdx = a3 (R9, 4th arg)
    // 0x56c9e02  mov [rbp-0x10],r14         ; save self to stack
    // 0x56c9e06  call 0x56C9FC0             ; sub_56c9fc0(&self->resourceAddr, a3)
    sub_56c9fc0(reinterpret_cast<RenderResource*>(&self->resourceAddr),
                reinterpret_cast<RenderResource*>(a3));  // 0x56c9e06

    // 0x56c9e0f  mov r14,[rbp-0x10]         ; r14 = self (restored)
    // 0x56c9e13  movups [r14+0x350],xmm0    ; W self+0x350 = 0
    // 0x56c9e1b  movups [r14+0x340],xmm0    ; W self+0x340 = 0
    self->strSizeCap[0] = 0;                   // 0x56c9e13..0x56c9e1b
    self->strSizeCap[1] = 0;
    self->bufferPtr[0] = 0;
    self->bufferPtr[1] = 0;

    // 0x56c9e23  mov rsi,[rbx+8]            ; rsi = a2->srcSize (signed)
    // 0x56c9e27  test rsi,rsi
    // 0x56c9e2a  js 0x56C9F23               ; if size < 0: goto block 16 (noreturn)
    std::int64_t size = static_cast<std::int64_t>(a2obj->srcSize);  // 0x56c9e23
    if (size < 0) {                            // 0x56c9e27..0x56c9e2a
        // 0x56c9f23  mov [rbp-0x18],r15
        // 0x56c9f27  call 0x75720           ; sub_75720 (noreturn, stl boundary)
        // 0x56c9f2d  int3                   ; unreachable
        native::Boundary<void>("sub_75720")();  // 0x56c9f27 call 0x75720
        __assume(false);
    }

    // 0x56c9e30..0x56c9e46: basic block 7 — SSO vs heap decision
    // 0x56c9e30  lea rdi,[r14+0x340]        ; rdi = &self->bufferPtr (SSO dst)
    // 0x56c9e37  mov rbx,[rbx]              ; rbx = a2->srcPtr
    // 0x56c9e3a  mov r12d,0xF               ; r12 = 0xF (SSO capacity)
    // 0x56c9e40  cmp rsi,0x10
    // 0x56c9e44  jb short 0x56C9EBF         ; if (uint64)size < 0x10: SSO path
    void* rdi = &self->bufferPtr;              // 0x56c9e30
    void* rbx = reinterpret_cast<void*>(a2obj->srcPtr);  // 0x56c9e37
    std::uint64_t r12 = 0xFULL;                 // 0x56c9e3a

    if (static_cast<std::uint64_t>(size) >= 0x10ULL) {  // 0x56c9e40..0x56c9e44 (not taken -> heap)
        // 0x56c9e46..0x56c9e76: basic block 8 — compute allocation size
        // 0x56c9e46  mov [rbp-0x18],r15     ; save &self->resourceAddr to stack
        // 0x56c9e4a  mov rdx,rsi            ; rdx = size
        // 0x56c9e4d  or rdx,0xF             ; rdx = size | 0xF
        // 0x56c9e51  cmp rdx,0x17
        // 0x56c9e55  mov r12d,0x16          ; r12 = 0x16
        // 0x56c9e5b  cmovae r12,rdx         ; if rdx >= 0x17: r12 = rdx
        // 0x56c9e5f  mov rcx,[0x1233E1A8]   ; rcx = allocator object
        // 0x56c9e66  mov rax,[rcx]          ; rax = allocator->vtable
        // 0x56c9e69  mov rax,[rax+8]        ; rax = allocator->vtable[1] (allocate fn)
        // 0x56c9e6d  cmp rdx,0xFFF
        // 0x56c9e74  jb short 0x56C9E9E     ; if rdx < 0xFFF: block 11 (alloc +1)
        //                              fallthrough: block 9 (alloc +0x28)
        std::uint64_t rdx = static_cast<std::uint64_t>(size) | 0xFULL;  // 0x56c9e4a..0x56c9e4d
        if (rdx >= 0x17ULL) r12 = rdx;         // 0x56c9e51..0x56c9e5b cmovae
        else r12 = 0x16ULL;

        void* allocator = native::gameData<void*>(0x1233E1A8);  // 0x56c9e5f

        std::uint64_t allocSize;
        if (rdx < 0x1000ULL) {                 // 0x56c9e6d..0x56c9e74
            // 0x56c9e76..0x56c9e8d: block 9 — small alloc: allocSize = r12 + 0x28
            // 0x56c9e76  lea r15,[r12+0x28]
            // 0x56c9e7b  mov rdx,r15
            // 0x56c9e7e  call qword ptr [0xF99FFA0]  ; allocator->vtable[1](allocator, allocSize)
            // [0xF99FFA0] = sub_eea6040 = jmp rax; spec section 5: std::malloc(allocSize)
            allocSize = r12 + 0x28ULL;         // 0x56c9e76
        } else {
            // 0x56c9e9e..0x56c9eb5: block 11 — large alloc: allocSize = r12 + 1
            // 0x56c9e9e  lea r15,[r12+1]
            // 0x56c9ea3  mov rdx,r15
            // 0x56c9ea6  call qword ptr [0xF99FFA0]  ; allocator->vtable[1](allocator, allocSize)
            // spec section 5: std::malloc(allocSize)
            allocSize = r12 + 1ULL;            // 0x56c9e9e
        }

        void* result = std::malloc(allocSize);  // 0x56c9e7e / 0x56c9ea6 (via std::malloc replacement)

        if (result == nullptr) {
            // 0x56c9e88..0x56c9e8b: test rax,rax / je 0x56C9F07 (block 14)
            // 0x56c9e90..0x56c9eb3: test rax,rax / je 0x56C9F15 (block 15)
            // sub_9bc830(allocSize) — noreturn alloc boundary
            native::Boundary<void, std::uint64_t>("sub_9bc830")(allocSize);  // 0x56c9f0a / 0x56c9f18
            __assume(false);
        }

        if (rdx < 0x1000ULL) {
            // Block 11 path (large alloc, rdx >= 0xFFF): no alignment
            // 0x56c9eb5  mov [rdi],r14      ; *&self->bufferPtr = result
            // 0x56c9eb8  mov rdi,r14        ; rdi = result
            rdi = result;                    // 0x56c9eb5..0x56c9eb8
        } else {
            // Block 10 path (small alloc, rdx < 0xFFF): align to 32 bytes
            // 0x56c9e8d  mov rax,r14
            // 0x56c9e90  add r14,0x27
            // 0x56c9e94  and r14,0xFFFFFFFFFFFFFFE0
            // 0x56c9e98  mov [r14-8],rax    ; store original ptr at aligned-8
            uintptr_t ptr = reinterpret_cast<uintptr_t>(result);  // 0x56c9e8d
            uintptr_t aligned = (ptr + 0x27ULL) & ~0x1FULL;       // 0x56c9e90..0x56c9e94
            *reinterpret_cast<void**>(aligned - 8) = result;      // 0x56c9e98
            rdi = reinterpret_cast<void*>(aligned);               // 0x56c9e8d..0x56c9e9c -> rdi = aligned
        }
        // 0x56c9ebb  mov r14,[rbp-0x10]    ; r14 = self (restored) — handled below
    }

    // 0x56c9eb5..0x56c9ebf: basic block 12 — store buffer pointer, restore self
    // 0x56c9eb5  mov [rdi],r14              ; *&self->bufferPtr = rdi (buffer pointer)
    // 0x56c9eb8  mov rdi,r14                ; rdi = buffer pointer
    // 0x56c9ebb  mov r14,[rbp-0x10]         ; r14 = self
    *reinterpret_cast<std::uint64_t*>(&self->bufferPtr) = reinterpret_cast<std::uint64_t>(rdi);  // 0x56c9eb5

    // 0x56c9ebf..0x56c9f07: basic block 13 — set size/cap, memcpy, null-terminate, zero, return
    // 0x56c9ebf  mov [r14+0x350],rsi        ; W self+0x350 = size
    // 0x56c9ec6  mov [r14+0x358],r12        ; W self+0x358 = r12 (capacity)
    // 0x56c9ecd  mov rcx,rdi                ; rcx = buffer pointer (dst)
    // 0x56c9ed0  mov rdx,rbx                ; rdx = src pointer
    // 0x56c9ed3  mov r8,rsi                 ; r8 = size
    // 0x56c9ed6  call 0xEEC6EC0             ; memcpy(dst, src, size) = std::memcpy
    // 0x56c9edb  mov byte ptr [rdi+rsi],0   ; dst[size] = 0
    // 0x56c9ee2  movups [r14+0x360],xmm0    ; W self+0x360 = 0
    // 0x56c9eea  mov qword ptr [r14+0x370],0 ; W self+0x370 = 0
    // 0x56c9ef5  mov rax,r14                ; return self
    self->strSizeCap[0] = static_cast<std::uint64_t>(size);  // 0x56c9ebf
    self->strSizeCap[1] = r12;                 // 0x56c9ec6
    std::memcpy(rdi, rbx, static_cast<size_t>(size));          // 0x56c9ecd..0x56c9ed6 (sub_eec6ec0 -> std::memcpy)
    static_cast<char*>(rdi)[static_cast<size_t>(size)] = 0;    // 0x56c9edb
    self->zero360[0] = 0;                       // 0x56c9ee2
    self->zero360[1] = 0;
    self->field370 = 0;                         // 0x56c9eea

    return reinterpret_cast<uintptr_t>(self);   // 0x56c9ef5 mov rax,r14 -> return self
}

} // namespace native::helpers
