// LIFT 0xbcd55a0 size 0x181 1.26.62.01 sub_bcd55a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd55a0.h"


namespace native::helpers {

// sub_9bc830 (0x9bc830): boundary allocator OOM handler, noreturn.
// Called with RCX = allocation size.
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");

LIFT_FN(sub_bcd55a0, "sub_bcd55a0", 0xbcd55a0, sub_bcd55a0, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd55a0, 0xbcd5721) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd55da  call qword ptr [0xF99FFA0]
0xbcd563c  call qword ptr [0xF99FFA0]
0xbcd5681  call 0xE935700
0xbcd56ed  call 0x9BC830
0xbcd56fc  call 0x9BC830
0xbcd571a  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd55a0, 0xbcd5721) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_bcd55a0_rcx, f0) == 0x0, "sub_bcd55a0 rcx f0");
static_assert(offsetof(sub_bcd55a0_rcx, f8) == 0x8, "sub_bcd55a0 rcx f8");
static_assert(offsetof(sub_bcd55a0_rcx, f18) == 0x18, "sub_bcd55a0 rcx f18");
static_assert(offsetof(sub_bcd55a0_rcx, f20) == 0x20, "sub_bcd55a0 rcx f20");
static_assert(offsetof(sub_bcd55a0_rcx, f28) == 0x28, "sub_bcd55a0 rcx f28");
static_assert(offsetof(sub_bcd55a0_rcx, f30) == 0x30, "sub_bcd55a0 rcx f30");
static_assert(offsetof(sub_bcd55a0_rcx, f38) == 0x38, "sub_bcd55a0 rcx f38");
static_assert(offsetof(sub_bcd55a0_rdx, f0) == 0x0, "sub_bcd55a0 rdx f0");
static_assert(sizeof(sub_bcd55a0_rax) == 0x80, "sub_bcd55a0 rax size");

void* sub_bcd55a0(void* a0, void* a1) {
    sub_bcd55a0_rcx* const state = reinterpret_cast<sub_bcd55a0_rcx*>(a0);
    sub_bcd55a0_rdx* const arg = reinterpret_cast<sub_bcd55a0_rdx*>(a1);

    // 0xbcd55a0..0xbcd55ec: basic block 0
    // 0xbcd55a0  push rbp
    // 0xbcd55a1  push rsi
    // 0xbcd55a2  push rdi
    // 0xbcd55a3  push rbx
    // 0xbcd55a4  sub rsp,0x58
    // 0xbcd55a8  lea rbp,[rsp+0x50]
    // 0xbcd55ad  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xbcd55b9  mov rsi,rcx
    // 0xbcd55bc  mov eax,[rdx]                                 ; R a1+0x0
    // 0xbcd55be  mov [rcx],eax                                 ; W a0+0x0
    state->f0 = arg->f0;
    // 0xbcd55c0  xorps xmm6,xmm6
    // 0xbcd55c3  movups [rcx+8],xmm6                           ; W a0+0x8 (16 bytes)
    state->f8 = 0;
    state->f10 = 0;
    // 0xbcd55c7  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    void* const allocator_iface = native::gameData<void*>(0x1233E1A8);
    // 0xbcd55ce  mov rax,[rcx]
    // 0xbcd55d1  mov rax,[rax+8]
    void* const allocator_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);
    void* const alloc_fn = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
    // 0xbcd55d5  mov edx,0x80
    // 0xbcd55da  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (jmp rax thunk -> allocator vtable[1])
    // 0xbcd55e0  mov rdi,rax
    void* rdi = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(alloc_fn)(allocator_iface, 0x80);
    // 0xbcd55e3  test rax,rax
    // 0xbcd55e6  je 0xBCD56E8                                  ; -> loc_bcd56e8
    if (rdi == nullptr) {
        // 0xbcd56e8  mov ecx,0x80
        // 0xbcd56ed  call 0x9BC830                                 ; -> sub_9bc830 (noreturn)
        sub_9bc830(0x80);
        __assume(false);
        // 0xbcd56f2  jmp 0xBCD55EC                                 ; dead
    }

    // 0xbcd55ec..0xbcd564f: basic block 1
    // 0xbcd55ec  lea rax,[rsi+8]
    // 0xbcd55f0  mov [rbp-0x28],rax
    // 0xbcd55f4  mov [rdi],rdi
    // 0xbcd55f7  mov [rdi+8],rdi
    reinterpret_cast<sub_bcd55a0_rax*>(rdi)->f0 = rdi;
    reinterpret_cast<sub_bcd55a0_rax*>(rdi)->f8 = rdi;
    // 0xbcd55fb  mov [rsi+8],rdi                               ; W a0+0x8
    state->f8 = reinterpret_cast<std::uint64_t>(rdi);
    // 0xbcd55ff  lea rax,[rsi+0x18]
    // 0xbcd5603  mov [rbp-0x20],rax
    // 0xbcd5607  movups [rsi+0x18],xmm6                        ; W a0+0x18 (16 bytes)
    state->f18 = nullptr;
    state->f20 = nullptr;
    // 0xbcd560b  mov qword ptr [rsi+0x28],0                    ; W a0+0x28
    state->f28 = 0;
    // 0xbcd5613  mov qword ptr [rsi+0x30],7                    ; W a0+0x30
    state->f30 = 7;
    // 0xbcd561b  mov qword ptr [rsi+0x38],8                    ; W a0+0x38
    state->f38 = 8;
    // 0xbcd5623  mov dword ptr [rsi],0x3F800000                ; W a0+0x0
    state->f0 = 0x3F800000u;
    // 0xbcd5629  mov rcx,[0x1233E1A8]
    // 0xbcd5630  mov rax,[rcx]
    // 0xbcd5633  mov rax,[rax+8]
    // 0xbcd5637  mov edx,0x80
    // 0xbcd563c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (jmp rax thunk -> allocator vtable[1])
    // 0xbcd5642  nop
    // 0xbcd5643  mov rbx,rax
    void* rbx = reinterpret_cast<void* (*)(void*, std::uintptr_t)>(alloc_fn)(allocator_iface, 0x80);
    // 0xbcd5646  test rax,rax
    // 0xbcd5649  je 0xBCD56F7                                  ; -> loc_bcd56f7
    if (rbx == nullptr) {
        // 0xbcd56f7  mov ecx,0x80
        // 0xbcd56fc  call 0x9BC830                                 ; -> sub_9bc830 (noreturn)
        sub_9bc830(0x80);
        __assume(false);
        // 0xbcd5701  nop
        // 0xbcd5702  jmp 0xBCD564F                                 ; dead
    }

    // 0xbcd564f..0xbcd565c: basic block 2
    // 0xbcd564f  mov rcx,[rsi+0x18]                            ; R a0+0x18
    std::uint64_t rcx = reinterpret_cast<std::uint64_t>(state->f18);
    // 0xbcd5653  mov rdx,[rsi+0x28]                            ; R a0+0x28
    std::uint64_t rdx = state->f28;
    // 0xbcd5657  sub rdx,rcx
    rdx -= rcx;
    // 0xbcd565a  je short 0xBCD5686                            ; -> loc_bcd5686
    if (rdx != 0ULL) {
        // 0xbcd565c..0xbcd5665: basic block 3
        // 0xbcd565c  cmp rdx,0x1000
        // 0xbcd5663  jb short 0xBCD5681                        ; -> loc_bcd5681
        if (rdx >= 0x1000ULL) {
            // 0xbcd5665..0xbcd567a: basic block 4
            // 0xbcd5665  mov rax,[rcx-8]                       ; R *(a0+0x18)-0x8
            void* const saved_rax = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
            // 0xbcd5669  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbcd566d  sub rcx,rax
            std::uint64_t delta = rcx - 8 - reinterpret_cast<std::uint64_t>(saved_rax);
            // 0xbcd5670  cmp rcx,0x20
            // 0xbcd5674  jae 0xBCD5707                         ; -> loc_bcd5707
            if (delta >= 0x20ULL) {
                // 0xbcd5707..0xbcd5721: basic block 10 (dead; header corrupt / fail handler)
                L_0xbcd5707:;
                // 0xbcd5707  mov qword ptr [rsp+0x20],0
                // 0xbcd5710  xor ecx,ecx
                // 0xbcd5712  xor edx,edx
                // 0xbcd5714  xor r8d,r8d
                // 0xbcd5717  xor r9d,r9d
                // 0xbcd571a  call qword ptr [0xF9A8C78]        ; [data_f9a8c78] fail handler (noreturn)
                using FailFn = void (*)(void*, void*, void*, void*);
                FailFn const fail_handler = native::gameData<FailFn>(0xF9A8C78);
                fail_handler(nullptr, nullptr, nullptr, nullptr);
                // 0xbcd5720  int3                               ; dead
                __assume(false);
            }
            // 0xbcd567a..0xbcd5681: basic block 5
            // 0xbcd567a  add rdx,0x27
            // 0xbcd567e  mov rcx,rax
            rdx += 0x27;
            rcx = reinterpret_cast<std::uint64_t>(saved_rax);
        }
        // 0xbcd5681..0xbcd5686: basic block 6
        L_0xbcd5681:;
        // 0xbcd5681  call 0xE935700                            ; -> sub_e935700
        ::native::sub_e935700(reinterpret_cast<void*>(rcx));
        // fall through to block 7
    }

    // 0xbcd5686..0xbcd56e8: basic block 7
    L_0xbcd5686:;
    // 0xbcd5686  mov [rsi+0x18],rbx                            ; W a0+0x18
    state->f18 = rbx;
    // 0xbcd568a  mov rax,rbx
    // 0xbcd568d  sub rax,0xFFFFFFFFFFFFFF80
    void* rax = rbx;
    rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 0x80);
    // 0xbcd5691  mov [rsi+0x20],rax                            ; W a0+0x20
    state->f20 = rax;
    // 0xbcd5695  mov [rsi+0x28],rax                            ; W a0+0x28
    state->f28 = reinterpret_cast<std::uint64_t>(rax);
    // 0xbcd5699  mov [rbx],rdi
    // 0xbcd569c  mov [rbx+8],rdi
    // 0xbcd56a0  mov [rbx+0x10],rdi
    // 0xbcd56a4  mov [rbx+0x18],rdi
    // 0xbcd56a8  mov [rbx+0x20],rdi
    // 0xbcd56ac  mov [rbx+0x28],rdi
    // 0xbcd56b0  mov [rbx+0x30],rdi
    // 0xbcd56b4  mov [rbx+0x38],rdi
    // 0xbcd56b8  mov [rbx+0x40],rdi
    // 0xbcd56bc  mov [rbx+0x48],rdi
    // 0xbcd56c0  mov [rbx+0x50],rdi
    // 0xbcd56c4  mov [rbx+0x58],rdi
    // 0xbcd56c8  mov [rbx+0x60],rdi
    // 0xbcd56cc  mov [rbx+0x68],rdi
    // 0xbcd56d0  mov [rbx+0x70],rdi
    // 0xbcd56d4  mov [rbx+0x78],rdi
    sub_bcd55a0_rax* const buf = reinterpret_cast<sub_bcd55a0_rax*>(rbx);
    buf->f0 = rdi;   buf->f8 = rdi;   buf->f10 = rdi;   buf->f18 = rdi;
    buf->f20 = rdi;  buf->f28 = rdi;  buf->f30 = rdi;  buf->f38 = rdi;
    buf->f40 = rdi;  buf->f48 = rdi;  buf->f50 = rdi;  buf->f58 = rdi;
    buf->f60 = rdi;  buf->f68 = rdi;  buf->f70 = rdi;  buf->f78 = rdi;
    // 0xbcd56d8  mov rax,rsi
    // 0xbcd56db  movaps xmm6,[rbp-0x10]
    // 0xbcd56df  add rsp,0x58
    // 0xbcd56e3  pop rbx
    // 0xbcd56e4  pop rdi
    // 0xbcd56e5  pop rsi
    // 0xbcd56e6  pop rbp
    // 0xbcd56e7  ret
    return a0;   // RAX = RSI = a0
}

} // namespace native::helpers
