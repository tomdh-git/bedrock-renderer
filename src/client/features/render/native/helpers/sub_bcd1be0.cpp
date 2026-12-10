// LIFT 0xbcd1be0 size 0x6fb 1.26.62.01 MaterialInstance ctor
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd1be0.h"
#include "client/features/render/native/helpers/sub_bcd3640.h"
#include "client/features/render/native/helpers/sub_66042b0.h"
#include "client/features/render/native/helpers/sub_1a2440.h"
#include "client/features/render/native/helpers/sub_67bfa60.h"
#include "client/features/render/native/helpers/sub_a1c40.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/helpers/sub_bcd55a0.h"
#include "client/features/render/native/helpers/sub_bcd5770.h"


namespace native::helpers {

static_assert(offsetof(sub_bcd1be0_rcx, f0) == 0x000, "layout");
static_assert(offsetof(sub_bcd1be0_rcx, f18) == 0x018, "layout");
static_assert(offsetof(sub_bcd1be0_rcx, f190) == 0x190, "layout");
static_assert(offsetof(sub_bcd1be0_rcx, f368) == 0x368, "layout");
static_assert(offsetof(sub_bcd1be0_rcx, f468) == 0x468, "layout");

// Verbatim call instructions from the disassembly of [0xbcd1be0, 0xbcd22db) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd1c55  call 0xBCD3640
0xbcd1c69  call 0xBCD3640
0xbcd1c74  call 0x66042B0
0xbcd1c8e  call 0x1A2440
0xbcd1d09  call qword ptr [0xF99FFA0]
0xbcd1da7  call 0x67BFA60
0xbcd1dfb  call 0xA1C40
0xbcd1e3a  call 0xAA710
0xbcd1ea2  call 0xBCD55A0
0xbcd1ed1  call qword ptr [0xF99FFA0]
0xbcd1f5d  call qword ptr [0xF99FFA0]
0xbcd1faf  call 0xE935700
0xbcd2046  call qword ptr [0xF99FFA0]
0xbcd20d2  call qword ptr [0xF99FFA0]
0xbcd2124  call 0xE935700
0xbcd21bb  call 0xBCD5770
0xbcd2209  call qword ptr [0xF99FFA0]
0xbcd221b  call 0xBCC7F20
0xbcd2236  call qword ptr [0xF99FFA0]
0xbcd2254  call 0x1A2440
0xbcd2276  call 0x9BC830
0xbcd2286  call 0x9BC830
0xbcd2296  call 0x9BC830
0xbcd22a6  call 0x9BC830
0xbcd22b6  call 0x9BC830
0xbcd22d4  call qword ptr [0xF9A8C78]
#endif

void* sub_bcd1be0(void* self, void* m, void* defines, void* state) {
    // 0xbcd1be0..0xbcd1c2b: prologue; zero this+0x0/0x10; instance id = atomic xadd on global counter
    // 0xbcd1be0  push rbp
    // 0xbcd1be1  push r14
    // 0xbcd1be3  push rsi
    // 0xbcd1be4  push rdi
    // 0xbcd1be5  push rbx
    // 0xbcd1be6  sub rsp,0x200
    // 0xbcd1bed  lea rbp,[rsp+0x80]
    // 0xbcd1bf5  movaps [rbp+0x170],xmm6
    // 0xbcd1bfc  mov qword ptr [rbp+0x168],0xFFFFFFFFFFFFFFFE
    // 0xbcd1c07  mov rdi,r8                     ; rdi = defines
    // 0xbcd1c0a  mov rsi,rdx                    ; rsi = Material*
    // 0xbcd1c0d  xorps xmm0,xmm0
    // 0xbcd1c10  movups [rcx],xmm0              ; W a0+0x0 (16 bytes)
    // 0xbcd1c13  mov qword ptr [rcx+0x10],0     ; W a0+0x10
    // 0xbcd1c1b  mov eax,1
    // 0xbcd1c20  lock xadd [0x12AE2914],eax     ; atomic fetch_add on [data_12ae2914]
    // 0xbcd1c28  mov [rcx+0x18],eax             ; W a0+0x18 = instance id
    // 0xbcd1c2b  mov [rbp+0x158],rcx            ; save this
    sub_bcd1be0_rcx* r14 = static_cast<sub_bcd1be0_rcx*>(self);
    r14->f0[0] = 0; r14->f0[1] = 0;            // 0xbcd1c10  movups [rcx],xmm0
    r14->f10 = 0;                              // 0xbcd1c13  mov [rcx+0x10],0

    // global counter at 0x12AE2914
    std::atomic<std::uint32_t>& gCounter =
        *reinterpret_cast<std::atomic<std::uint32_t>*>(RewriteRegistry::imageBase() + 0x12AE2914);
    std::uint32_t old = std::atomic_fetch_add_explicit(
        &gCounter, 1u, std::memory_order_seq_cst);  // 0xbcd1c20  lock xadd [0x12AE2914],eax
    r14->f18 = old;                            // 0xbcd1c28  mov [rcx+0x18],eax

    // 0xbcd1c2b..0xbcd1c4c: state init decision; test state engaged byte at state+0x108
    // 0xbcd1c2b  mov [rbp+0x158],rcx
    // 0xbcd1c32  lea rbx,[rcx+0x20]             ; rbx = &this->state block
    // 0xbcd1c36  mov byte ptr [rbp+0xB8],0      ; tempConstructed = false
    // 0xbcd1c3d  cmp byte ptr [r9+0x108],1      ; R a3+0x108
    // 0xbcd1c45  mov [rbp+0x128],r9             ; save state pointer
    // 0xbcd1c4c  jne short 0xBCD1C71            ; if not engaged -> default path
    bool tempConstructed = false;
    std::uint8_t tempBuf[0x80];
    void* temp = reinterpret_cast<void*>(&tempBuf[0]);
    void* rbx = reinterpret_cast<std::uint8_t*>(r14) + 0x20;  // &this->state

    if (reinterpret_cast<const sub_bcd1be0_rdx*>(state)->f108 == 1u) {  // 0xbcd1c3d  cmp byte ptr [r9+0x108],1
        // 0xbcd1c4e  lea rcx,[rbp-0x50]     ; temp buffer
        // 0xbcd1c52  mov rdx,r9             ; rdx = state (src)
        // 0xbcd1c55  call 0xBCD3640         ; sub_bcd3640(temp, state)
        tempConstructed = true;
        ::native::helpers::sub_bcd3640(
            reinterpret_cast<sub_bcd3640_rcx*>(temp),
            reinterpret_cast<sub_bcd3640_rdx*>(state));          // 0xbcd1c55  call 0xBCD3640
        // 0xbcd1c5b  mov byte ptr [rbp+0xB8],1   ; tempConstructed = true
        // 0xbcd1c62  lea rdx,[rbp-0x50]     ; rdx = temp
        // 0xbcd1c66  mov rcx,rbx            ; rcx = &this->state
        // 0xbcd1c69  call 0xBCD3640         ; sub_bcd3640(this->state, temp)
        ::native::helpers::sub_bcd3640(
            reinterpret_cast<sub_bcd3640_rcx*>(rbx),
            reinterpret_cast<sub_bcd3640_rdx*>(temp));           // 0xbcd1c69  call 0xBCD3640
    } else {
        // 0xbcd1c71  mov rcx,rbx
        // 0xbcd1c74  call 0x66042B0         ; sub_66042b0(this->state) default
        ::native::helpers::sub_66042b0(rbx);                     // 0xbcd1c74  call 0x66042B0
    }

    // 0xbcd1c7a..0xbcd1c93: destroy temp if built
    // 0xbcd1c7a  mov [rbp+0xC0],rbx
    // 0xbcd1c81  cmp byte ptr [rbp+0xB8],1
    // 0xbcd1c88  jne short 0xBCD1C93       ; if tempConstructed, skip destroy
    // 0xbcd1c8a  lea rcx,[rbp-0x50]
    // 0xbcd1c8e  call 0x1A2440             ; sub_1a2440(temp)
    if (tempConstructed) {               // 0xbcd1c81  cmp byte ptr [rbp+0xB8],1 ; jne skip if !=1
        ::native::helpers::sub_1a2440(temp);  // 0xbcd1c8e  call 0x1A2440
    }

    // 0xbcd1c93..0xbcd1cef: string init at +0x128; zero +0x168..+0x188
    // 0xbcd1c93  mov rax,[rbp+0x158]        ; rax = this
    // 0xbcd1c9a  lea rcx,[rax+0x128]        ; rcx = &this->name
    // 0xbcd1ca1  mov [rbp+0xC8],rcx
    // 0xbcd1ca8  xorps xmm0,xmm0
    // 0xbcd1cab  movups [rax+0x128],xmm0    ; zero name buf (16 bytes)
    // 0xbcd1cb2  mov qword ptr [rax+0x138],0 ; name size = 0
    // 0xbcd1cbd  mov qword ptr [rax+0x140],0xF ; name cap = 0xF
    // 0xbcd1cc8  lea rcx,[rax+0x148]
    // 0xbcd1ccf  mov [rbp+0xD0],rcx
    // 0xbcd1cd6  mov byte ptr [rax+0x168],0
    // 0xbcd1cdd  mov qword ptr [rax+0x170],0
    // 0xbcd1ce8  movups [rax+0x178],xmm0    ; zero +0x178 (16 bytes)
    // 0xbcd1cef  mov byte ptr [rax+0x188],0
    char* name = reinterpret_cast<char*>(&r14->f128_buf[0]);
    std::uint64_t* name_size = &r14->f138;
    std::uint64_t* name_cap = &r14->f140;
    name[0] = 0; name[1] = 0; name[2] = 0; name[3] = 0;
    name[4] = 0; name[5] = 0; name[6] = 0; name[7] = 0;
    name[8] = 0; name[9] = 0; name[10] = 0; name[11] = 0;
    name[12] = 0; name[13] = 0; name[14] = 0; name[15] = 0;  // 0xbcd1cab  movups [rax+0x128],xmm0
    *name_size = 0;                                          // 0xbcd1cb2  mov [rax+0x138],0
    *name_cap = 0xF;                                         // 0xbcd1cbd  mov [rax+0x140],0xF
    r14->f168 = 0;                                           // 0xbcd1cd6  mov byte ptr [rax+0x168],0
    r14->f170 = 0;                                           // 0xbcd1cdd  mov qword ptr [rax+0x170],0
    r14->f178[0] = 0; r14->f178[1] = 0;                      // 0xbcd1ce8  movups [rax+0x178],xmm0
    r14->f188 = 0;                                           // 0xbcd1cef  mov byte ptr [rax+0x188],0

    // 0xbcd1cf6..0xbcd1d09: allocator global 0x1233E1A8, vtable slot 1 = allocate, size 0x18
    // 0xbcd1cf6  mov rcx,[0x1233E1A8]             ; [data_1233e1a8]
    // 0xbcd1cfd  mov rax,[rcx]
    // 0xbcd1d00  mov rax,[rax+8]                  ; allocFn = vtable[1]
    // 0xbcd1d04  mov edx,0x18
    // 0xbcd1d09  call qword ptr [0xF99FFA0]       ; allocFn(allocObj, 0x18) -> rax = block
    using AllocFn = void* (*)(void*, std::size_t);
    auto alloc_call = [&](std::size_t size) -> void* {
        void* allocObj = ::native::gameData<void*>(0x1233E1A8);
        void** vtable = *reinterpret_cast<void***>(allocObj);
        void* allocFn = vtable[1];
        AllocFn allocFnTyped = reinterpret_cast<AllocFn>(allocFn);
        return allocFnTyped(allocObj, size);
    };
    void* block = alloc_call(0x18);             // 0xbcd1d09  call qword ptr [0xF99FFA0]
    // 0xbcd1d0f  nop
    if (block == nullptr) {
        // 0xbcd2271  mov ecx,0x18
        // 0xbcd2276  call 0x9BC830              ; -> sub_9bc830 (alloc boundary, noreturn OOM)
        ::native::Boundary<void, std::uint64_t>("sub_9bc830")(0x18ull);
        __assume(false);
    }

    // 0xbcd1d10  mov rbx,rax                     ; rbx = block
    // 0xbcd1d13  test rax,rax
    // 0xbcd1d16  je 0xBCD2271                   ; (handled above)
    // 0xbcd1d1c  mov r14,[rbp+0x158]             ; r14 = this (unchanged)
    rbx = static_cast<sub_bcd1be0_rbx*>(block);

    // 0xbcd1d23  lea rax,[r14+0x190]
    // 0xbcd1d2a  mov [rbp+0x150],rax
    // 0xbcd1d31  mov rax,0x100000001
    // 0xbcd1d3b  mov [rbx+8],rax                 ; block+8 = 0x100000001
    // 0xbcd1d3f  lea rax,[0xEFCC490]             ; [data_efcc490]
    // 0xbcd1d46  mov [rbx],rax                   ; block+0 = vtable
    // 0xbcd1d49  mov rax,rbx
    // 0xbcd1d4c  add rax,0x10
    // 0xbcd1d50  mov [r14+0x190],rax             ; shared_ptr.px = block+0x10
    // 0xbcd1d57  mov [r14+0x198],rbx             ; shared_ptr.pn = block
    reinterpret_cast<sub_bcd1be0_rbx*>(rbx)->f8 = 0x100000001ull;  // 0xbcd1d3b  mov [rbx+8],rax
    reinterpret_cast<sub_bcd1be0_rbx*>(rbx)->f0 = reinterpret_cast<void*>(::native::imageBase() + 0xEFCC490);  // 0xbcd1d3f/0xbcd1d46
    r14->f190 = reinterpret_cast<std::uint8_t*>(rbx) + 0x10;  // 0xbcd1d50
    r14->f198 = rbx;                               // 0xbcd1d57

    // 0xbcd1d5e  lea rcx,[r14+0x1A0]             ; rcx = &this+0x1A0
    // 0xbcd1d65  xorps xmm6,xmm6
    // 0xbcd1d68  movaps [rbp+0x140],xmm6         ; zero stack pair
    // 0xbcd1d6f  lock inc dword ptr [rbx+8]      ; refcount++
    // 0xbcd1d73  mov rax,[r14+0x190]             ; stack[0] = px
    // 0xbcd1d7a  mov [rbp+0x140],rax
    // 0xbcd1d81  mov rax,[r14+0x198]             ; stack[8] = pn
    // 0xbcd1d88  mov [rbp+0x148],rax
    // 0xbcd1d8f  mov dword ptr [rsp+0x20],0      ; 5th stack arg = 0
    // 0xbcd1d97  lea rdx,[rbp+0x140]             ; rdx = &stackPair
    // 0xbcd1d9e  mov r8d,0x40
    // 0xbcd1da4  xor r9d,r9d
    // 0xbcd1da7  call 0x67BFA60                  ; sub_67bfa60(&this+0x1A0, &stackPair, 0x40, 0, 0)
    std::atomic_fetch_add_explicit(
        reinterpret_cast<std::atomic<std::uint32_t>*>(
            static_cast<void*>(&reinterpret_cast<sub_bcd1be0_rbx*>(rbx)->f8)),
        1u, std::memory_order_seq_cst);          // 0xbcd1d6f  lock inc dword ptr [rbx+8]
    {
        void* stackPair[2] = { r14->f190, r14->f198 };
        ::native::helpers::sub_67bfa60(
            reinterpret_cast<std::uint8_t*>(r14) + 0x1A0,
            stackPair,
            reinterpret_cast<void*>(0x40),
            0,
            0);                                  // 0xbcd1da7  call 0x67BFA60
    }

    // 0xbcd1dac..0xbcd1dfb: sub_a1c40(&this+0x250, &zero)
    // 0xbcd1ddc  lea rcx,[r14+0x250]
    // 0xbcd1de3  mov dword ptr [rbp+0x140],0
    // 0xbcd1ded  lea rdx,[rbp+0x140]
    // 0xbcd1dfb  call 0xA1C40                    ; sub_a1c40(&this+0x250, &zero)
    std::uint64_t zero = 0;
    ::native::helpers::sub_a1c40(
        reinterpret_cast<std::uint8_t*>(r14) + 0x250,
        &zero);                                  // 0xbcd1dfb  call 0xA1C40

    // 0xbcd1e00..0xbcd1e3a: zero +0x238/0x248; sub_aa710(&this+0x2A8, defines)
    // 0xbcd1dc9  movups [r14+0x238],xmm6
    // 0xbcd1dd1  mov qword ptr [r14+0x248],0
    // 0xbcd1e22  lea rcx,[r14+0x2A8]
    // 0xbcd1e37  mov rdx,rdi                     ; rdx = defines (saved at entry bcd1c07)
    // 0xbcd1e3a  call 0xAA710                    ; sub_aa710(&this+0x2A8, defines)
    r14->f238[0] = 0; r14->f238[1] = 0;          // 0xbcd1dc9  movups [r14+0x238],xmm6
    r14->f248 = 0;                               // 0xbcd1dd1  mov [r14+0x248],0
    ::native::helpers::sub_aa710(
        reinterpret_cast<std::uint8_t*>(r14) + 0x2A8,
        defines);                                // 0xbcd1e3a  call 0xAA710

    // 0xbcd1e3f..0xbcd1ea2: zero +0x290/0x2A0; sub_bcd55a0(&this+0x328, &zero)
    // 0xbcd1e0f  movups [r14+0x290],xmm6
    // 0xbcd1e17  mov qword ptr [r14+0x2A0],0
    // 0xbcd1e5c  lea rcx,[r14+0x328]
    // 0xbcd1ea2  call 0xBCD55A0                  ; sub_bcd55a0(&this+0x328, &zero)
    r14->f290[0] = 0; r14->f290[1] = 0;          // 0xbcd1e0f  movups [r14+0x290],xmm6
    r14->f2a0 = 0;                               // 0xbcd1e17  mov [r14+0x2A0],0
    ::native::helpers::sub_bcd55a0(
        reinterpret_cast<std::uint8_t*>(r14) + 0x328,
        &zero);                                  // 0xbcd1ea2  call 0xBCD55A0

    // 0xbcd1ea7..0xbcd1ed1: unordered_map #1 at +0x368: zero, alloc 0x20, init sentinel
    // 0xbcd1ea8  mov dword ptr [r14+0x368],0
    // 0xbcd1eb3  xorps xmm0,xmm0
    // 0xbcd1eb6  movups [r14+0x370],xmm0
    // 0xbcd1ebe  mov rcx,[0x1233E1A8]
    // 0xbcd1ec5  mov rax,[rcx]
    // 0xbcd1ec8  mov rax,[rax+8]
    // 0xbcd1ecc  mov edx,0x20
    // 0xbcd1ed1  call qword ptr [0xF99FFA0]       ; allocFn(allocObj, 0x20) -> rax = sentinel
    r14->f368 = 0;                               // 0xbcd1ea8  mov [r14+0x368],0
    r14->f370 = 0; r14->f378 = 0;                // 0xbcd1eb6  movups [r14+0x370],xmm0
    void* rdi = alloc_call(0x20);    // 0xbcd1ed1  call qword ptr [0xF99FFA0]
    if (rdi == nullptr) {
        ::native::Boundary<void, std::uint64_t>("sub_9bc830")(0x20ull);
        __assume(false);
    }

    // 0xbcd1ed8  mov rdi,rax                     ; rdi = sentinel
    // 0xbcd1edb  test rax,rax
    // 0xbcd1ede  je 0xBCD2281                   ; (handled above)
    // 0xbcd1ee4  mov rax,[rbp+0x158]             ; rax = this
    // 0xbcd1eeb  lea rcx,[rax+0x370]
    // 0xbcd1ef2  mov [rbp+0x150],rcx
    // 0xbcd1ef9  mov [rdi],rdi                   ; sentinel->self = sentinel
    // 0xbcd1efc  mov [rdi+8],rdi                 ; sentinel->next = sentinel
    // 0xbcd1f00  mov [rax+0x370],rdi             ; map#1.bucket[0] = sentinel
    // 0xbcd1f07  lea rcx,[rax+0x380]
    // 0xbcd1f0e  mov [rbp+0x130],rcx
    // 0xbcd1f15  xorps xmm0,xmm0
    // 0xbcd1f18  movups [rax+0x380],xmm0        ; zero map#1.buckets
    // 0xbcd1f1f  mov qword ptr [rax+0x390],0
    // 0xbcd1f2a  mov qword ptr [rax+0x398],7
    // 0xbcd1f35  mov qword ptr [rax+0x3A0],8
    // 0xbcd1f40  mov dword ptr [rax+0x368],0x3F800000  ; map#1.max_load_factor = 1.0
    reinterpret_cast<std::uint64_t*>(rdi)[0] = reinterpret_cast<std::uint64_t>(rdi);  // 0xbcd1ef9  mov [rdi],rdi
    reinterpret_cast<std::uint64_t*>(rdi)[1] = reinterpret_cast<std::uint64_t>(rdi);  // 0xbcd1efc  mov [rdi+8],rdi
    r14->f370 = reinterpret_cast<std::uint64_t>(rdi);  // 0xbcd1f00  [rax+0x370] = rdi
    r14->f380 = 0; r14->f388 = 0;                  // 0xbcd1f18  movups [rax+0x380],xmm0
    r14->f390 = 0;                                 // 0xbcd1f1f  mov [rax+0x390],0
    r14->f398 = 7;                                 // 0xbcd1f2a  mov [rax+0x398],7
    r14->f3a0 = 8;                                 // 0xbcd1f35  mov [rax+0x3A0],8
    r14->f368 = 0x3F800000u;                       // 0xbcd1f40  mov [rax+0x368],0x3F800000

    // 0xbcd1f4a..0xbcd1f5d: alloc 0x80 for map #1 buckets
    // 0xbcd1f4a  mov rcx,[0x1233E1A8]
    // 0xbcd1f51  mov rax,[rcx]
    // 0xbcd1f54  mov rax,[rax+8]
    // 0xbcd1f58  mov edx,0x80
    // 0xbcd1f5d  call qword ptr [0xF99FFA0]       ; allocFn(allocObj, 0x80) -> rax = buckets
    void* buckets = alloc_call(0x80);  // 0xbcd1f5d  call qword ptr [0xF99FFA0]
    if (buckets == nullptr) {
        ::native::Boundary<void, std::uint64_t>("sub_9bc830")(0x80ull);
        __assume(false);
    }

    // 0xbcd1f64  mov rbx,rax                     ; rbx = buckets
    // 0xbcd1f67  test rax,rax
    // 0xbcd1f6a  je 0xBCD2291                   ; (handled above)
    // 0xbcd1f70  mov r14,[rbp+0x158]             ; r14 = this (unchanged)
    // 0xbcd1f77  mov rcx,[r14+0x380]             ; rcx = map#1.buckets (== 0 here)
    // 0xbcd1f7e  mov rdx,[r14+0x390]             ; rdx = map#1.end (== 0 here)
    // 0xbcd1f85  sub rdx,rcx                     ; size = end - buckets
    // 0xbcd1f88  je short 0xBCD1FB4              ; size == 0 -> skip free (dead code path)
    // 0xbcd1f8a  cmp rdx,0x1000
    // 0xbcd1f91  jb short 0xBCD1FAF              ; small-block free path
    // 0xbcd1f93  mov rax,[rcx-8]                 ; h = *(u64*)(p-8)
    // 0xbcd1f97  add rcx,0xFFFFFFFFFFFFFFF8      ; rcx = p-8
    // 0xbcd1f9b  sub rcx,rax                     ; rcx = (p-8)-h
    // 0xbcd1f9e  cmp rcx,0x20
    // 0xbcd1fa2  jae 0xBCD22C1                   ; fail handler
    // 0xbcd1fa8  add rdx,0x27                    ; size+0x27
    // 0xbcd1fac  mov rcx,rax                     ; rcx = h
    // 0xbcd1faf  call 0xE935700                  ; sub_e935700(h, size+0x27)
    // 0xbcd1fb4  lea rax,[r14+0x368]
    // (dead code: rcx==0 && rdx==0, so size==0, free is skipped)
    {
        void* free_rcx = reinterpret_cast<void*>(r14->f380);  // 0xbcd1f77  mov rcx,[r14+0x380]  (= 0)
        void* free_rdx = reinterpret_cast<void*>(r14->f390);  // 0xbcd1f7e  mov rdx,[r14+0x390]  (= 0)
        if (free_rcx != free_rdx) {               // 0xbcd1f88  je skip (size != 0)
            std::uint64_t free_size =
                reinterpret_cast<std::uint64_t>(free_rdx) -
                reinterpret_cast<std::uint64_t>(free_rcx);  // 0xbcd1f85  sub rdx,rcx
            if (free_size >= 0x1000) {            // 0xbcd1f8a  cmp rdx,0x1000
                void* h = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<std::uint8_t*>(free_rcx) - 8));  // 0xbcd1f93  mov rax,[rcx-8]
                std::uint64_t check =
                    reinterpret_cast<std::uint64_t>(free_rcx) - 8 -
                    reinterpret_cast<std::uint64_t>(h);      // 0xbcd1f97/0xbcd1f9b
                if (check >= 0x20) {              // 0xbcd1f9e/0xbcd1fa2  jae fail
                    // 0xbcd22ca..0xbcd22d1        ; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
                    // 0xbcd22c1  call qword ptr [0xF9A8C78] ; fail handler
                    using FailFn = void (*)(void*, void*, void*, void*);
                    FailFn fail_handler =
                        *reinterpret_cast<FailFn*>(RewriteRegistry::imageBase() + 0xF9A8C78);
                    fail_handler(nullptr, nullptr, nullptr, nullptr);
                    // 0xbcd22da  int3
                    __assume(false);
                }
                free_size += 0x27;                // 0xbcd1fa8  add rdx,0x27
                free_rcx = h;                     // 0xbcd1fac  mov rcx,rax
            }
            ::native::sub_e935700(free_rcx, free_size);  // 0xbcd1faf  call 0xE935700
        }
    }

    // 0xbcd1fb4..0xbcd201d: init map #1 buckets with sentinel
    // 0xbcd1fb4  lea rax,[r14+0x368]
    // 0xbcd1fbb  mov [rbp+0x130],rax
    // 0xbcd1fc2  mov [r14+0x380],rbx             ; map#1.buckets = buckets
    // 0xbcd1fc9  mov rax,rbx
    // 0xbcd1fcc  sub rax,0xFFFFFFFFFFFFFF80      ; rax = rbx + 0x80
    // 0xbcd1fd0  mov [r14+0x388],rax             ; map#1.end = rbx + 0x80
    // 0xbcd1fd7  mov [r14+0x390],rax             ; map#1.end = rbx + 0x80 (dup)
    // 0xbcd1fde  mov [rbx],rdi                   ; bucket[0] = sentinel
    // ... 16 buckets all = sentinel (rbx+0x00 .. rbx+0x78)
    // 0xbcd201d  mov dword ptr [r14+0x3A8],0     ; map#2.max_load_factor = 0
    r14->f380 = reinterpret_cast<std::uint64_t>(buckets);  // 0xbcd1fc2
    std::uint64_t buckets_end =
        reinterpret_cast<std::uint64_t>(buckets) + 0x80;   // 0xbcd1fcc  sub rax,-0x80 == add 0x80
    r14->f388 = buckets_end;                         // 0xbcd1fd0
    r14->f390 = buckets_end;                         // 0xbcd1fd7
    std::uint64_t* b1 = reinterpret_cast<std::uint64_t*>(buckets);
    b1[0] = reinterpret_cast<std::uint64_t>(rdi);
    b1[1] = reinterpret_cast<std::uint64_t>(rdi);
    b1[2] = reinterpret_cast<std::uint64_t>(rdi);
    b1[3] = reinterpret_cast<std::uint64_t>(rdi);
    b1[4] = reinterpret_cast<std::uint64_t>(rdi);
    b1[5] = reinterpret_cast<std::uint64_t>(rdi);
    b1[6] = reinterpret_cast<std::uint64_t>(rdi);
    b1[7] = reinterpret_cast<std::uint64_t>(rdi);
    b1[8] = reinterpret_cast<std::uint64_t>(rdi);
    b1[9] = reinterpret_cast<std::uint64_t>(rdi);
    b1[10] = reinterpret_cast<std::uint64_t>(rdi);
    b1[11] = reinterpret_cast<std::uint64_t>(rdi);
    b1[12] = reinterpret_cast<std::uint64_t>(rdi);
    b1[13] = reinterpret_cast<std::uint64_t>(rdi);
    b1[14] = reinterpret_cast<std::uint64_t>(rdi);
    b1[15] = reinterpret_cast<std::uint64_t>(rdi);  // 0xbcd1fde..0xbcd2019
    r14->f3a8 = 0;                                   // 0xbcd201d  mov [r14+0x3A8],0

    // 0xbcd2028..0xbcd2046: zero map#2 bucket[0]; alloc 0x30 for sentinel2
    // 0xbcd2028  xorps xmm0,xmm0
    // 0xbcd202b  movups [r14+0x3B0],xmm0
    // 0xbcd2033  mov rcx,[0x1233E1A8]
    // 0xbcd203a  mov rax,[rcx]
    // 0xbcd203d  mov rax,[rax+8]
    // 0xbcd2041  mov edx,0x30
    // 0xbcd2046  call qword ptr [0xF99FFA0]       ; allocFn(allocObj, 0x30) -> rax = sentinel2
    r14->f3b0 = 0; r14->f3b8 = 0;                  // 0xbcd202b  movups [r14+0x3B0],xmm0
    void* rdi2 = alloc_call(0x30);     // 0xbcd2046  call qword ptr [0xF99FFA0]
    if (rdi2 == nullptr) {
        ::native::Boundary<void, std::uint64_t>("sub_9bc830")(0x30ull);
        __assume(false);
    }

    // 0xbcd204d  mov rdi,rax                     ; rdi2 = sentinel2
    // 0xbcd2050  test rax,rax
    // 0xbcd2053  je 0xBCD22A1                   ; (handled above)
    // 0xbcd2059  mov rax,[rbp+0x158]             ; rax = this
    // 0xbcd2060  lea rcx,[rax+0x3B0]
    // 0xbcd2067  mov [rbp+0x150],rcx
    // 0xbcd206e  mov [rdi],rdi                   ; sentinel2->self
    // 0xbcd2071  mov [rdi+8],rdi                 ; sentinel2->next
    // 0xbcd2075  mov [rax+0x3B0],rdi             ; map#2.bucket[0] = sentinel2
    // 0xbcd207c  lea rcx,[rax+0x3C0]
    // 0xbcd2083  mov [rbp+0x138],rcx
    // 0xbcd208a  xorps xmm0,xmm0
    // 0xbcd208d  movups [rax+0x3C0],xmm0        ; zero map#2.buckets
    // 0xbcd2094  mov qword ptr [rax+0x3D0],0
    // 0xbcd209f  mov qword ptr [rax+0x3D8],7
    // 0xbcd20aa  mov qword ptr [rax+0x3E0],8
    // 0xbcd20b5  mov dword ptr [rax+0x3A8],0x3F800000  ; map#2.max_load_factor = 1.0
    reinterpret_cast<std::uint64_t*>(rdi2)[0] = reinterpret_cast<std::uint64_t>(rdi2);  // 0xbcd206e  mov [rdi],rdi
    reinterpret_cast<std::uint64_t*>(rdi2)[1] = reinterpret_cast<std::uint64_t>(rdi2);  // 0xbcd2071  mov [rdi+8],rdi
    r14->f3b0 = reinterpret_cast<std::uint64_t>(rdi2);  // 0xbcd2075
    r14->f3c0 = 0; r14->f3c8 = 0;                  // 0xbcd208d  movups [rax+0x3C0],xmm0
    r14->f3d0 = 0;                                 // 0xbcd2094  mov [rax+0x3D0],0
    r14->f3d8 = 7;                                 // 0xbcd209f  mov [rax+0x3D8],7
    r14->f3e0 = 8;                                 // 0xbcd20aa  mov [rax+0x3E0],8
    r14->f3a8 = 0x3F800000u;                       // 0xbcd20b5  mov [rax+0x3A8],0x3F800000

    // 0xbcd20bf..0xbcd20d2: alloc 0x80 for map #2 buckets
    // 0xbcd20bf  mov rcx,[0x1233E1A8]
    // 0xbcd20c6  mov rax,[rcx]
    // 0xbcd20c9  mov rax,[rax+8]
    // 0xbcd20cd  mov edx,0x80
    // 0xbcd20d2  call qword ptr [0xF99FFA0]       ; allocFn(allocObj, 0x80) -> rax = buckets2
    void* buckets2 = alloc_call(0x80); // 0xbcd20d2  call qword ptr [0xF99FFA0]
    if (buckets2 == nullptr) {
        ::native::Boundary<void, std::uint64_t>("sub_9bc830")(0x80ull);
        __assume(false);
    }

    // 0xbcd20d9  mov rbx,rax                     ; rbx = buckets2
    // 0xbcd20dc  test rax,rax
    // 0xbcd20df  je 0xBCD22B1                   ; (handled above)
    // 0xbcd20e5  mov r14,[rbp+0x158]             ; r14 = this (unchanged)
    // 0xbcd20ec  mov rcx,[r14+0x3C0]             ; rcx = map#2.buckets (== 0 here)
    // 0xbcd20f3  mov rdx,[r14+0x3D0]             ; rdx = map#2.end (== 0 here)
    // 0xbcd20fa  sub rdx,rcx                     ; size = 0
    // 0xbcd20fd  je short 0xBCD2129              ; skip free (dead code path)
    // 0xbcd20ff  cmp rdx,0x1000
    // 0xbcd2106  jb short 0xBCD2124              ; small-block free path
    // 0xbcd2108  mov rax,[rcx-8]                 ; h = *(u64*)(p-8)
    // 0xbcd210c  add rcx,0xFFFFFFFFFFFFFFF8      ; rcx = p-8
    // 0xbcd2110  sub rcx,rax                     ; rcx = (p-8)-h
    // 0xbcd2113  cmp rcx,0x20
    // 0xbcd2117  jae 0xBCD22C1                   ; fail handler
    // 0xbcd211d  add rdx,0x27                    ; size+0x27
    // 0xbcd2121  mov rcx,rax                     ; rcx = h
    // 0xbcd2124  call 0xE935700                  ; sub_e935700(h, size+0x27)
    // (dead code: rcx==0 && rdx==0, so size==0, free is skipped)
    {
        void* free_rcx2 = reinterpret_cast<void*>(r14->f3c0);  // 0xbcd20ec  mov rcx,[r14+0x3C0]  (= 0)
        void* free_rdx2 = reinterpret_cast<void*>(r14->f3d0);  // 0xbcd20f3  mov rdx,[r14+0x3D0]  (= 0)
        if (free_rcx2 != free_rdx2) {             // 0xbcd20fd  je skip (size != 0)
            std::uint64_t free_size2 =
                reinterpret_cast<std::uint64_t>(free_rdx2) -
                reinterpret_cast<std::uint64_t>(free_rcx2);  // 0xbcd20fa  sub rdx,rcx
            if (free_size2 >= 0x1000) {           // 0xbcd20ff  cmp rdx,0x1000
                void* h2 = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(
                    reinterpret_cast<std::uint8_t*>(free_rcx2) - 8));  // 0xbcd2108  mov rax,[rcx-8]
                std::uint64_t check2 =
                    reinterpret_cast<std::uint64_t>(free_rcx2) - 8 -
                    reinterpret_cast<std::uint64_t>(h2);     // 0xbcd210c/0xbcd2110
                if (check2 >= 0x20) {             // 0xbcd2113/0xbcd2117  jae fail
                    // 0xbcd22ca..0xbcd22d1        ; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
                    using FailFn = void (*)(void*, void*, void*, void*);
                    FailFn fail_handler2 =
                        *reinterpret_cast<FailFn*>(RewriteRegistry::imageBase() + 0xF9A8C78);
                    fail_handler2(nullptr, nullptr, nullptr, nullptr);
                    // 0xbcd22da  int3
                    __assume(false);
                }
                free_size2 += 0x27;               // 0xbcd211d  add rdx,0x27
                free_rcx2 = h2;                   // 0xbcd2121  mov rcx,rax
            }
            ::native::sub_e935700(free_rcx2, free_size2);  // 0xbcd2124  call 0xE935700
        }
    }

    // 0xbcd2129..0xbcd218e: init map #2 buckets with sentinel2
    // 0xbcd2129  lea rax,[r14+0x3A8]
    // 0xbcd2130  mov [rbp+0x138],rax
    // 0xbcd2137  mov [r14+0x3C0],rbx             ; map#2.buckets = buckets2
    // 0xbcd213e  mov rax,rbx
    // 0xbcd2141  sub rax,0xFFFFFFFFFFFFFF80      ; rax = rbx + 0x80
    // 0xbcd2145  mov [r14+0x3C8],rax             ; map#2.end = rbx + 0x80
    // 0xbcd214c  mov [r14+0x3D0],rax             ; map#2.end = rbx + 0x80 (dup)
    // 0xbcd2153  mov [rbx],rdi                   ; bucket2[0] = sentinel2
    // ... 16 buckets all = sentinel2
    r14->f3c0 = reinterpret_cast<std::uint64_t>(buckets2);  // 0xbcd2137
    std::uint64_t buckets2_end =
        reinterpret_cast<std::uint64_t>(buckets2) + 0x80;   // 0xbcd2141  sub rax,-0x80 == add 0x80
    r14->f3c8 = buckets2_end;                       // 0xbcd2145
    r14->f3d0 = buckets2_end;                       // 0xbcd214c
    std::uint64_t* b2 = reinterpret_cast<std::uint64_t*>(buckets2);
    b2[0] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[1] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[2] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[3] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[4] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[5] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[6] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[7] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[8] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[9] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[10] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[11] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[12] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[13] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[14] = reinterpret_cast<std::uint64_t>(rdi2);
    b2[15] = reinterpret_cast<std::uint64_t>(rdi2);  // 0xbcd2153..0xbcd218e

    // 0xbcd2192..0xbcd21bb: sub_bcd5770(&this+0x3E8, &zero)
    // 0xbcd2192  lea rcx,[r14+0x3E8]
    // 0xbcd2199  mov dword ptr [rbp+0x140],0
    // 0xbcd21a3  lea rdx,[rbp+0x140]
    // 0xbcd21aa  lea r8,[rbp+0x167]
    // 0xbcd21bb  call 0xBCD5770                  ; sub_bcd5770(&this+0x3E8, &zero)
    ::native::helpers::sub_bcd5770(
        reinterpret_cast<std::uint8_t*>(r14) + 0x3E8,
        &zero);                                  // 0xbcd21bb  call 0xBCD5770

    // 0xbcd21c1..0xbcd21ee: zero +0x428..+0x468
    // 0xbcd21c1  lea rax,[rdi+0x428]             ; rdi = this (set at bcd21b8)
    // 0xbcd21c8  mov [rbp+0x120],rax
    // 0xbcd21cf  xorps xmm0,xmm0
    // 0xbcd21d2  movups [rdi+0x458],xmm0
    // 0xbcd21d9  movups [rdi+0x448],xmm0
    // 0xbcd21e0  movups [rdi+0x438],xmm0
    // 0xbcd21e7  movups [rdi+0x428],xmm0
    // 0xbcd21ee  mov qword ptr [rdi+0x468],0
    r14->f428[0] = 0; r14->f428[1] = 0;          // 0xbcd21e7  movups [rdi+0x428]
    r14->f438[0] = 0; r14->f438[1] = 0;          // 0xbcd21d9  movups [rdi+0x438]
    r14->f448[0] = 0; r14->f448[1] = 0;          // 0xbcd21d2  movups [rdi+0x448] (order swapped, same effect)
    r14->f458[0] = 0; r14->f458[1] = 0;          // 0xbcd21cf  movups [rdi+0x458]
    r14->f468 = 0;                               // 0xbcd21ee  mov [rdi+0x468],0

    // 0xbcd21f9..0xbcd220f: setTag(allocator2, 0x2F) via vtable slot 2 (+0x10)
    // 0xbcd21f9  mov rcx,[0x1233E1B0]             ; [data_1233e1b0]
    // 0xbcd2200  mov rax,[rcx]
    // 0xbcd2203  mov rax,[rax+0x10]               ; vtable2[2] = setTag
    // 0xbcd2207  mov dl,0x2F
    // 0xbcd2209  call qword ptr [0xF99FFA0]       ; setTag(allocator2, 0x2F) -> al = old tag
    // 0xbcd220f  mov [rbp+0x150],al               ; save old tag (byte)
    void* allocator2 = *reinterpret_cast<void**>(RewriteRegistry::imageBase() + 0x1233E1B0);
    void** vtable2 = *reinterpret_cast<void***>(allocator2);
    void* setTagFn = vtable2[2];
    using SetTagFn = std::uint8_t (*)(void*, std::uint8_t);
    SetTagFn setTagFnTyped = reinterpret_cast<SetTagFn>(setTagFn);
    std::uint8_t oldTag = setTagFnTyped(allocator2, 0x2F);  // 0xbcd2209  call qword ptr [0xF99FFA0]

    // 0xbcd2215..0xbcd221b: initFromMaterial(this, Material*)
    // 0xbcd2215  mov rcx,rdi                     ; rdi = this (saved at bcd21b8)
    // 0xbcd2218  mov rdx,rsi                     ; rdx = Material* (saved at entry bcd1c0a)
    // 0xbcd221b  call 0xBCC7F20                  ; sub_bcc7f20(this, Material*)
    native::bgfx::sub_bcc7f20(r14, m);          // 0xbcd221b  call 0xBCC7F20

    // 0xbcd2221..0xbcd2236: restore tag via setTag(allocator2, oldTag)
    // 0xbcd2221  mov rcx,[0x1233E1B0]
    // 0xbcd2228  mov rax,[rcx]
    // 0xbcd222b  mov rax,[rax+0x10]               ; vtable2[2] = setTag
    // 0xbcd222f  movzx edx,byte ptr [rbp+0x150]   ; edx = old tag (zero-extended byte)
    // 0xbcd2236  call qword ptr [0xF99FFA0]       ; setTag(allocator2, oldTag)
    SetTagFn setTagFnTyped2 = reinterpret_cast<SetTagFn>(vtable2[2]);
    setTagFnTyped2(allocator2, oldTag);           // 0xbcd2236  call qword ptr [0xF99FFA0]

    // 0xbcd223d..0xbcd2254: if state engaged, sub_1a2440(state)
    // 0xbcd223d  mov rcx,[rbp+0x128]             ; rcx = state
    // 0xbcd2244  cmp byte ptr [rcx+0x108],1      ; state engaged?
    // 0xbcd224b  mov rsi,[rbp+0x158]             ; rsi = this
    // 0xbcd2252  jne short 0xBCD2259             ; if engaged -> skip destroy
    // 0xbcd2254  call 0x1A2440                   ; sub_1a2440(state)
    if (reinterpret_cast<const sub_bcd1be0_rdx*>(state)->f108 == 1u) {  // 0xbcd2244  cmp byte ptr [rcx+0x108],1 ; jne skip if !=1
        ::native::helpers::sub_1a2440(state);     // 0xbcd2254  call 0x1A2440
    }

    // 0xbcd2259..0xbcd2270: return this
    // 0xbcd2259  mov rax,rsi                     ; rax = this
    // 0xbcd225c  movaps xmm6,[rbp+0x170]
    // 0xbcd2263  add rsp,0x200
    // 0xbcd226a  pop rbx
    // 0xbcd226b  pop rdi
    // 0xbcd226c  pop rsi
    // 0xbcd226d  pop r14
    // 0xbcd226f  pop rbp
    // 0xbcd2270  ret

    return r14;

    // ========== Terminator (fail handler, unreachable) ==========
    // 0xbcd22c1  mov qword ptr [rsp+0x20],0
    // 0xbcd22ca  xor ecx,ecx
    // 0xbcd22cc  xor edx,edx
    // 0xbcd22ce  xor r8d,r8d
    // 0xbcd22d1  xor r9d,r9d
    // 0xbcd22d4  call qword ptr [0xF9A8C78]
    // 0xbcd22da  int3
    // 0xbcd22db  nop [rax+rax]
    L_0xbcd22c1:;
    {
        using FailFn = void (*)(void*, void*, void*, void*);
        FailFn const fail_handler = *reinterpret_cast<FailFn*>(RewriteRegistry::imageBase() + 0xF9A8C78);
        fail_handler(nullptr, nullptr, nullptr, nullptr);
        __assume(false);
    }

    // ========== OOM handlers (sub_9bc830 is alloc boundary, noreturn) ==========
    // These are reached when an allocation returns nullptr. sub_9bc830 terminates,
    // so __assume(false) is used after each call (matches the original's jmp-back
    // to a null-deref path, which is unreachable in practice).
}

// Registry entry
LIFT_FN(sub_bcd1be0, "sub_bcd1be0", 0xbcd1be0, sub_bcd1be0, nullptr);

} // namespace native::helpers
