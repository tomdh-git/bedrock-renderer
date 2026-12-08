// LIFT 0xbc385e0 size 0x34b 1.26.62.01 sub_bc385e0
#include "client/features/render/native/bgfx/sub_bc385e0.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/passes/sub_5669770.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

#include <cstring>

namespace {

// Boundary wrappers for the classified callees (docs/data/native_boundary.tsv).
native::Boundary<void>           sub_75720("sub_75720");          // 0x75720: stl, noreturn on the size < 0 path
native::Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");  // 0x9bc830: alloc, noreturn on the alloc-failure path

} // namespace

namespace native::bgfx {

void* sub_bc385e0(Bc385e0State* a0, Bc385e0State* a1, Bc385e0SmallString* a2, Bc385e0State* a3) {
    // 0xbc385e0..0xbc38631: prologue and field init
    //   0xbc385e0  push rbp ; ... ; sub rsp,0x50 ; lea rbp,[rsp+0x50]
    //   0xbc385f3  movaps [rbp-0x10],xmm6 ; mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    //   0xbc385ff  mov rdi,r9 ; mov rsi,r8 ; mov r14,rcx ; xorps xmm6,xmm6
    //   0xbc3860b  movups [rcx+0x18],xmm6 ; movups [rcx+8],xmm6
    //   0xbc38613  mov qword ptr [rcx+0x28],0xF ; mov qword ptr [rcx+0x30],0
    //   0xbc38623  lea rax,[0xF440770] ; mov [rcx],rax
    //   0xbc3862d  lea r15,[rcx+0x38] ; mov qword ptr [rcx+0x70],0
    Bc385e0State* out = a0;
    std::memset(out, 0, sizeof(Bc385e0State)); // prologue zeroing of the whole object (movups [rcx+0x8], [rcx+0x18], vptr overwritten below)
    // re-init the fields the original sets after the memset-equivalent movups:
    out->f28 = 0xF;                         // 0xbc38613
    out->f30 = 0;                            // 0xbc3861b
    out->vptr = reinterpret_cast<void*>(native::imageBase() + 0xF440770); // 0xbc38623 lea rax,[0xF440770] ; mov [rcx],rax
    out->f70 = nullptr;                      // 0xbc38631

    // 0xbc38631..0xbc38688: [a1+0x38] handling + two virtual calls
    //   0xbc38639  mov rcx,[rdx+0x38] ; test rcx,rcx ; je short 0xBC38688
    //   0xbc38642  mov rbx,rdx ; cmp rcx,rdx ; je short 0xBC38650
    //   0xbc3864a  mov [r14+0x70],rcx ; jmp short 0xBC38680
    // loc_bc38650:
    //   0xbc38650  mov rax,[rcx] ; mov rax,[rax+8] ; mov rdx,r15 ; call qword ptr [0xF99FFA0]
    //   0xbc38660  mov [r14+0x70],rax
    //   0xbc38664  mov rcx,[rbx+0x38] ; test rcx,rcx ; je short 0xBC38688
    //   0xbc3866d  cmp rcx,rbx ; setne dl
    //   0xbc38673  mov rax,[rcx] ; mov rax,[rax+0x20] ; call qword ptr [0xF99FFA0]
    // loc_bc38680:
    //   0xbc38680  mov qword ptr [rbx+0x38],0
    {
        void* v = a1->f38;                              // 0xbc38639 mov rcx,[rdx+0x38]
        if (v != nullptr) {                             // 0xbc3863d test / 0xbc38640 je
            if (v == a1) {                               // 0xbc38645 cmp / 0xbc38648 je
                // 0xbc38650  mov rax,[rcx] ; mov rax,[rax+8] ; mov rdx,r15 (r15 = &out->f38)
                void** vt = reinterpret_cast<void**>(*reinterpret_cast<void**>(v));
                using Fn1 = void* (*)(void*, void**);
                // 0xbc3865a  call qword ptr [0xF99FFA0]  (target = rax = vtable slot 1)
                out->f70 = reinterpret_cast<Fn1>(vt[1])(v, &out->f38);  // 0xbc38660 mov [r14+0x70],rax
            } else {
                out->f70 = v;                           // 0xbc3864a mov [r14+0x70],rcx
            }
            v = a1->f38;                                // 0xbc38664 mov rcx,[rbx+0x38] (unchanged)
            if (v != nullptr) {                         // 0xbc38668 test / 0xbc3866b je (not taken)
                // 0xbc3866d cmp rcx,rbx ; setne dl  (dl = (v != a1))
                void** vt2 = reinterpret_cast<void**>(*reinterpret_cast<void**>(v));
                using Fn4 = void* (*)(void*, void*);
                // 0xbc3867a  call qword ptr [0xF99FFA0]  (target = rax = vtable slot 4)
                (void)reinterpret_cast<Fn4>(vt2[4])(v, reinterpret_cast<void*>(v != a1 ? 1 : 0));
            }
        }
        a1->f38 = nullptr;                              // 0xbc38680 mov qword ptr [rbx+0x38],0
    }

    // 0xbc38688..0xbc3871b: copy from a3 (part 1)
    //   0xbc38688  mov [rbp-0x30],r15
    //   0xbc3868c  mov rax,[rdi] ; mov [r14+0x78],rax
    //   0xbc38693  movups [r14+0x80],xmm6
    //   0xbc3869b  mov rax,[rdi+8] ; mov [r14+0x80],rax
    //   0xbc386a6  mov rax,[rdi+0x10] ; mov [r14+0x88],rax
    //   0xbc386b1  movups [rdi+8],xmm6
    //   0xbc386b5  movups [r14+0x90],xmm6
    //   0xbc386bd  mov qword ptr [r14+0xA0],0
    //   0xbc386c8  movzx eax,byte ptr [rdi+0x30] ; mov [r14+0xA8],al
    //   0xbc386d3  mov byte ptr [r14+0xD8],0
    //   0xbc386db  cmp byte ptr [rdi+0x60],1 ; jne short 0xBC3871B
    //   0xbc386e1  mov rax,[rdi+0x38] ; mov [r14+0xB0],rax
    //   0xbc386ec  movups xmm0,[rdi+0x40] ; movups xmm1,[rdi+0x50]
    //   0xbc386f4  mov qword ptr [rdi+0x48],0
    //   0xbc386fc  xorps xmm2,xmm2 ; movups [rdi+0x50],xmm2
    //   0xbc38703  movups [r14+0xB8],xmm0 ; movups [r14+0xC8],xmm1
    //   0xbc38713  mov byte ptr [r14+0xD8],1
    out->f78 = a3->vptr;                                 // 0xbc3868c mov rax,[rdi] ; mov [r14+0x78],rax  (a3->f00)
    out->f80 = a3->f08;                                  // 0xbc38693/69b mov rax,[rdi+8] ; mov [r14+0x80],rax
    out->f88 = a3->f10;                                  // 0xbc386a6 mov rax,[rdi+0x10] ; mov [r14+0x88],rax
    a3->f08 = 0;                                         // 0xbc386b1 movups [rdi+8],xmm6  (16-byte zero -> f08,f10)
    a3->f10 = 0;
    out->f90 = 0; out->f98 = 0;                          // 0xbc386b5 movups [r14+0x90],xmm6
    out->fA0 = 0;                                        // 0xbc386bd mov qword ptr [r14+0xA0],0
    out->fA8 = a3->f30;                                  // 0xbc386c8 movzx eax,byte ptr [rdi+0x30] ; mov [r14+0xA8],al
    out->fD8 = 0;                                        // 0xbc386d3 mov byte ptr [r14+0xD8],0
    if (a3->f60 == 1) {                                  // 0xbc386db cmp byte ptr [rdi+0x60],1 ; jne
        out->fB0 = a3->f38;                              // 0xbc386e1 mov rax,[rdi+0x38] ; mov [r14+0xB0],rax
        out->fB8 = a3->f40;                              // 0xbc386ec movups xmm0,[rdi+0x40]
        out->fC0 = a3->f48;
        a3->f48 = 0;                                     // 0xbc386f4 mov qword ptr [rdi+0x48],0
        out->fC8 = a3->f50;                              // 0xbc386f0 movups xmm1,[rdi+0x50]
        out->fD0 = a3->f58;
        a3->f50 = 0; a3->f58 = 0;                        // 0xbc386fc xorps ; movups [rdi+0x50],xmm2
        out->fD8 = 1;                                    // 0xbc38713 mov byte ptr [r14+0xD8],1
    }

    // 0xbc3871b..0xbc38748: memcpy setup + call + restore
    //   0xbc3871b  lea rax,[r14+0x78] ; mov [rbp-0x28],rax
    //   0xbc38723  movups xmm0,[rdi+0x68] ; movups [r14+0xE0],xmm0
    //   0xbc3872f  lea rcx,[r14+0xF0] ; lea rdx,[rdi+0x78] ; mov [rbp-0x20],r14
    //   0xbc3873e  call 0x5669770
    //   0xbc38743  nop ; mov r14,[rbp-0x20]
    out->fE0 = a3->f68;                                 // 0xbc38723 movups xmm0,[rdi+0x68] ; movups [r14+0xE0],xmm0
    out->fE8 = a3->f70;
    native::sub_5669770(&out->fF0, &a3->f78);          // 0xbc3873e call 0x5669770 (copies [0x00,0x124))

    // 0xbc38748..0xbc3882a: f28C + conditional copy from a3
    //   0xbc38748  mov byte ptr [r14+0x28C],0
    //   0xbc38750  cmp byte ptr [rdi+0x214],1 ; jne 0xBC3882A
    //   0xbc3875d  movups xmm0,[rdi+0x19C] ; movups xmm1,[rdi+0x1AC]
    //   0xbc3876b  movups [r14+0x224],xmm1 ; movups [r14+0x214],xmm0
    //   0xbc3877b  mov byte ptr [r14+0x248],0
    //   0xbc38783  cmp byte ptr [rdi+0x1D0],1 ; jne short 0xBC387E6
    //   0xbc3878c  movzx eax,byte ptr [rdi+0x1BC] ; mov [r14+0x234],al
    //   0xbc3879a  movss xmm0,[rdi+0x1C0] ; movss [r14+0x238],xmm0
    //   ... (f23C, f240, f244) ...
    //   0xbc387de  mov byte ptr [r14+0x248],1
    // loc_bc387e6:
    //   0xbc387e6  movups xmm0,[rdi+0x1D4] ; xmm1=[rdi+0x1E4] ; xmm2=[rdi+0x1F4] ; xmm3=[rdi+0x202]
    //   0xbc38802  movups [r14+0x27A],xmm3 ; [r14+0x26C],xmm2 ; [r14+0x25C],xmm1 ; [r14+0x24C],xmm0
    //   0xbc38822  mov byte ptr [r14+0x28C],1
    // loc_bc3882a:
    //   0xbc3882a  xorps xmm0,xmm0 ; movups [r14+0x2A0],xmm0 ; movups [r14+0x290],xmm0
    out->f28C = 0;                                       // 0xbc38748 mov byte ptr [r14+0x28C],0
    if (a3->f214 == 1) {                                // 0xbc38750 cmp byte ptr [rdi+0x214],1 ; jne
        out->f214 = reinterpret_cast<std::uint64_t>(a3->f19C); // 0xbc3875d
        out->f21C = reinterpret_cast<std::uint64_t>(a3->f1A4);
        out->f224 = reinterpret_cast<std::uint64_t>(a3->f1AC); // 0xbc38764
        out->f22C = reinterpret_cast<std::uint64_t>(a3->f1B4);
        out->f248 = 0;                                   // 0xbc3877b mov byte ptr [r14+0x248],0
        if (a3->f1D0 == 1) {                             // 0xbc38783 cmp byte ptr [rdi+0x1D0],1 ; jne
            out->f234 = a3->f1BC;                        // 0xbc3878c movzx eax,byte ptr [rdi+0x1BC] ; mov [r14+0x234],al
            out->f238 = a3->f1C0;                        // 0xbc3879a movss
            out->f23C = a3->f1C4;
            out->f240 = a3->f1C8;
            out->f244 = a3->f1CC;
            out->f248 = 1;                               // 0xbc387de mov byte ptr [r14+0x248],1
        }
        out->f24C = reinterpret_cast<std::uint64_t>(a3->f1D4); // 0xbc387e6
        out->f254 = reinterpret_cast<std::uint64_t>(a3->f1DC);
        out->f25C = reinterpret_cast<std::uint64_t>(a3->f1E4); // 0xbc387ed
        out->f264 = reinterpret_cast<std::uint64_t>(a3->f1EC);
        out->f26C = a3->f1F4;                           // 0xbc387f4
        out->f274 = *reinterpret_cast<void**>(a3->region200);       // 0x200
        out->f27A = *reinterpret_cast<void**>(a3->region200 + 2);   // 0x202
        out->f282 = *reinterpret_cast<void**>(a3->region200 + 10);  // 0x20A
        out->f28C = 1;                                   // 0xbc38822 mov byte ptr [r14+0x28C],1
    }
    out->f2A0 = 0; out->f2A8 = 0;                       // 0xbc3882d movups [r14+0x2A0],xmm0 (16 bytes)
    out->f290 = nullptr; out->f298 = 0;                 // 0xbc38835 movups [r14+0x290],xmm0 (16 bytes)

    // 0xbc3883d..0xbc388d5: get a2 size, validate, branch
    //   0xbc3883d  mov rdi,[rsi+8] ; test rdi,rdi ; js 0xBC38924
    //   0xbc3884a  lea rbx,[r14+0x290] ; mov rsi,[rsi] ; mov r12d,0xF ; cmp rdi,0x10 ; jb short 0xBC388D5
    //   0xbc38860  mov rdx,rdi ; or rdx,0xF ; cmp rdx,0x17 ; mov r12d,0x16 ; cmovae r12,rdx
    //   0xbc38875  mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; cmp rdx,0xFFF ; jb short 0xBC388B4
    //   0xbc3888c  lea r15,[r12+0x28] ; mov rdx,r15 ; call qword ptr [0xF99FFA0] ; ...
    //   0xbc388b4  lea r15,[r12+1] ; mov rdx,r15 ; call qword ptr [0xF99FFA0] ; ...
    //   0xbc388cb  mov [rbx],r14 ; mov rbx,r14 ; mov r14,[rbp-0x20]
    // loc_bc388d5:
    //   0xbc388d5  mov [r14+0x2A0],rdi ; mov [r14+0x2A8],r12
    std::uint64_t size = a2->size;                     // 0xbc3883d mov rdi,[rsi+8]
    if (static_cast<std::int64_t>(size) < 0) {          // 0xbc38841 test / 0xbc38844 js
        sub_75720();                                    // 0xbc38924 call 0x75720 (noreturn)
        __assume(0);
    }
    void* data = a2->data;                              // 0xbc38851 mov rsi,[rsi]
    void* buffer = nullptr;                             // rbx
    std::uint64_t capacity = 0xF;                       // 0xbc38854 mov r12d,0xF
    if (size < 0x10ULL) {                               // 0xbc3885a cmp rdi,0x10 / 0xbc3885e jb
        buffer = &out->f290;                            // 0xbc3884a lea rbx,[r14+0x290]
    } else {
        // 0xbc38860..0xbc388d1: heap alloc path
        std::uint64_t rdx = size | 0xFULL;             // 0xbc38860 mov rdx,rdi / 0xbc38863 or rdx,0xF
        std::uint64_t allocSize = 0x16ULL;              // 0xbc3886b mov r12d,0x16
        if (rdx >= 0x17ULL) allocSize = rdx;            // 0xbc38867 cmp rdx,0x17 / 0xbc38871 cmovae r12,rdx
        void* allocCtx = native::gameData<void*>(0x1233E1A8);  // 0xbc38875 mov rcx,[0x1233E1A8]
        void** vt = reinterpret_cast<void**>(*reinterpret_cast<void**>(allocCtx)); // 0xbc3887c mov rax,[rcx]
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn allocFn = reinterpret_cast<AllocFn>(vt[1]); // 0xbc3887f mov rax,[rax+8]
        std::uint64_t allocArg = 0;
        void* raw = nullptr;
        if (rdx < 0x1000ULL) {                         // 0xbc38883 cmp rdx,0xFFF / 0xbc3888a jb
            allocArg = allocSize + 1ULL;                 // 0xbc388b4 lea r15,[r12+1]
        } else {
            allocArg = allocSize + 0x28ULL;             // 0xbc3888c lea r15,[r12+0x28]
        }
        raw = allocFn(allocCtx, allocArg);               // 0xbc38894/8bc call qword ptr [0xF99FFA0] (target = rax)
        if (raw == nullptr) {                           // 0xbc3889e test rax,rax / 0xbc388a1 je
            sub_9bc830(allocArg);                       // 0xbc3890b/916 mov rcx,r15 ; call 0x9BC830 (noreturn)
            __assume(0);
        }
        if (rdx >= 0x1000ULL) {                        // big path: align
            buffer = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(raw) + 0x27ULL) & ~0x1FULL); // 0xbc388a6 add r14,0x27 ; and r14,~0x1F
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(buffer) - 8) = raw; // 0xbc388ae mov [r14-8],rax
        } else {
            buffer = raw;                               // small path
        }
        out->f290 = buffer;                             // 0xbc388cb mov [rbx],r14  (rbx = &out->f290)
    }
    out->f2A0 = size;                                   // 0xbc388d5 mov [r14+0x2A0],rdi
    out->f2A8 = capacity;                               // 0xbc388dc mov [r14+0x2A8],r12  (0xF SSO, allocSize heap)

    // 0xbc388e3..0xbc3890a: memcpy data + null terminator + epilogue
    //   0xbc388e3  mov rcx,rbx ; mov rdx,rsi ; mov r8,rdi ; call 0xEEC6EC0
    //   0xbc388f1  mov byte ptr [rbx+rdi],0
    //   0xbc388f5  mov rax,r14 ; movaps xmm6,[rbp-0x10] ; add rsp,0x50 ; pop ...
    //   0xbc3890a  ret
    native::helpers::sub_eec6ec0(buffer, data, size);   // 0xbc388ec call 0xEEC6EC0 (rcx=buffer, rdx=data, r8=size)
    reinterpret_cast<std::uint8_t*>(buffer)[size] = 0;  // 0xbc388f1 mov byte ptr [rbx+rdi],0
    return out;                                         // 0xbc388f5 mov rax,r14 ; ret
}

// Layout assertions for game structs accessed by this function
static_assert(sizeof(Bc385e0SmallString) == 0x10, "Bc385e0SmallString size");
static_assert(sizeof(Bc385e0State) >= 0x2B0, "Bc385e0State size");

LIFT_FN(sub_bc385e0, "sub_bc385e0", 0xBC385E0, sub_bc385e0, nullptr);

// Verbatim instruction log of [0xbc385e0, 0xbc3892b) (rdis dis 0xbc385e0 0x34b);
// machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0xbc385e0  push rbp
0xbc385e1  push r15
0xbc385e3  push r14
0xbc385e5  push r12
0xbc385e7  push rsi
0xbc385e8  push rdi
0xbc385e9  push rbx
0xbc385ea  sub rsp,0x50
0xbc385ee  lea rbp,[rsp+0x50]
0xbc385f3  movaps [rbp-0x10],xmm6
0xbc385f7  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
0xbc385ff  mov rdi,r9
0xbc38602  mov rsi,r8
0xbc38605  mov r14,rcx
0xbc38608  xorps xmm6,xmm6
0xbc3860b  movups [rcx+0x18],xmm6
0xbc3860f  movups [rcx+8],xmm6
0xbc38613  mov qword ptr [rcx+0x28],0xF
0xbc3861b  mov qword ptr [rcx+0x30],0
0xbc38623  lea rax,[0xF440770]
0xbc3862a  mov [rcx],rax
0xbc3862d  lea r15,[rcx+0x38]
0xbc38631  mov qword ptr [rcx+0x70],0
0xbc38639  mov rcx,[rdx+0x38]
0xbc3863d  test rcx,rcx
0xbc38640  je short 0xBC38688
0xbc38642  mov rbx,rdx
0xbc38645  cmp rcx,rdx
0xbc38648  je short 0xBC38650
0xbc3864a  mov [r14+0x70],rcx
0xbc3864e  jmp short 0xBC38680
0xbc38650  mov rax,[rcx]
0xbc38653  mov rax,[rax+8]
0xbc38657  mov rdx,r15
0xbc3865a  call qword ptr [0xF99FFA0]
0xbc38660  mov [r14+0x70],rax
0xbc38664  mov rcx,[rbx+0x38]
0xbc38668  test rcx,rcx
0xbc3866b  je short 0xBC38688
0xbc3866d  cmp rcx,rbx
0xbc38670  setne dl
0xbc38673  mov rax,[rcx]
0xbc38676  mov rax,[rax+0x20]
0xbc3867a  call qword ptr [0xF99FFA0]
0xbc38680  mov qword ptr [rbx+0x38],0
0xbc38688  mov [rbp-0x30],r15
0xbc3868c  mov rax,[rdi]
0xbc3868f  mov [r14+0x78],rax
0xbc38693  movups [r14+0x80],xmm6
0xbc3869b  mov rax,[rdi+8]
0xbc3869f  mov [r14+0x80],rax
0xbc386a6  mov rax,[rdi+0x10]
0xbc386aa  mov [r14+0x88],rax
0xbc386b1  movups [rdi+8],xmm6
0xbc386b5  movups [r14+0x90],xmm6
0xbc386bd  mov qword ptr [r14+0xA0],0
0xbc386c8  movzx eax,byte ptr [rdi+0x30]
0xbc386cc  mov [r14+0xA8],al
0xbc386d3  mov byte ptr [r14+0xD8],0
0xbc386db  cmp byte ptr [rdi+0x60],1
0xbc386df  jne short 0xBC3871B
0xbc386e1  mov rax,[rdi+0x38]
0xbc386e5  mov [r14+0xB0],rax
0xbc386ec  movups xmm0,[rdi+0x40]
0xbc386f0  movups xmm1,[rdi+0x50]
0xbc386f4  mov qword ptr [rdi+0x48],0
0xbc386fc  xorps xmm2,xmm2
0xbc386ff  movups [rdi+0x50],xmm2
0xbc38703  movups [r14+0xB8],xmm0
0xbc3870b  movups [r14+0xC8],xmm1
0xbc38713  mov byte ptr [r14+0xD8],1
0xbc3871b  lea rax,[r14+0x78]
0xbc3871f  mov [rbp-0x28],rax
0xbc38723  movups xmm0,[rdi+0x68]
0xbc38727  movups [r14+0xE0],xmm0
0xbc3872f  lea rcx,[r14+0xF0]
0xbc38736  lea rdx,[rdi+0x78]
0xbc3873a  mov [rbp-0x20],r14
0xbc3873e  call 0x5669770
0xbc38743  nop
0xbc38744  mov r14,[rbp-0x20]
0xbc38748  mov byte ptr [r14+0x28C],0
0xbc38750  cmp byte ptr [rdi+0x214],1
0xbc38757  jne 0xBC3882A
0xbc3875d  movups xmm0,[rdi+0x19C]
0xbc38764  movups xmm1,[rdi+0x1AC]
0xbc3876b  movups [r14+0x224],xmm1
0xbc38773  movups [r14+0x214],xmm0
0xbc3877b  mov byte ptr [r14+0x248],0
0xbc38783  cmp byte ptr [rdi+0x1D0],1
0xbc3878a  jne short 0xBC387E6
0xbc3878c  movzx eax,byte ptr [rdi+0x1BC]
0xbc38793  mov [r14+0x234],al
0xbc3879a  movss xmm0,[rdi+0x1C0]
0xbc387a2  movss [r14+0x238],xmm0
0xbc387ab  movss xmm0,[rdi+0x1C4]
0xbc387b3  movss [r14+0x23C],xmm0
0xbc387bc  movss xmm0,[rdi+0x1C8]
0xbc387c4  movss [r14+0x240],xmm0
0xbc387cd  movss xmm0,[rdi+0x1CC]
0xbc387d5  movss [r14+0x244],xmm0
0xbc387de  mov byte ptr [r14+0x248],1
0xbc387e6  movups xmm0,[rdi+0x1D4]
0xbc387ed  movups xmm1,[rdi+0x1E4]
0xbc387f4  movups xmm2,[rdi+0x1F4]
0xbc387fb  movups xmm3,[rdi+0x202]
0xbc38802  movups [r14+0x27A],xmm3
0xbc3880a  movups [r14+0x26C],xmm2
0xbc38812  movups [r14+0x25C],xmm1
0xbc3881a  movups [r14+0x24C],xmm0
0xbc38822  mov byte ptr [r14+0x28C],1
0xbc3882a  xorps xmm0,xmm0
0xbc3882d  movups [r14+0x2A0],xmm0
0xbc38835  movups [r14+0x290],xmm0
0xbc3883d  mov rdi,[rsi+8]
0xbc38841  test rdi,rdi
0xbc38844  js 0xBC38924
0xbc3884a  lea rbx,[r14+0x290]
0xbc38851  mov rsi,[rsi]
0xbc38854  mov r12d,0xF
0xbc3885a  cmp rdi,0x10
0xbc3885e  jb short 0xBC388D5
0xbc38860  mov rdx,rdi
0xbc38863  or rdx,0xF
0xbc38867  cmp rdx,0x17
0xbc3886b  mov r12d,0x16
0xbc38871  cmovae r12,rdx
0xbc38875  mov rcx,[0x1233E1A8]
0xbc3887c  mov rax,[rcx]
0xbc3887f  mov rax,[rax+8]
0xbc38883  cmp rdx,0xFFF
0xbc3888a  jb short 0xBC388B4
0xbc3888c  lea r15,[r12+0x28]
0xbc38891  mov rdx,r15
0xbc38894  call qword ptr [0xF99FFA0]
0xbc3889a  nop
0xbc3889b  mov r14,rax
0xbc3889e  test rax,rax
0xbc388a1  je short 0xBC3890B
0xbc388a3  mov rax,r14
0xbc388a6  add r14,0x27
0xbc388aa  and r14,0xFFFFFFFFFFFFFFE0
0xbc388ae  mov [r14-8],rax
0xbc388b2  jmp short 0xBC388CB
0xbc388b4  lea r15,[r12+1]
0xbc388b9  mov rdx,r15
0xbc388bc  call qword ptr [0xF99FFA0]
0xbc388c2  nop
0xbc388c3  mov r14,rax
0xbc388c6  test rax,rax
0xbc388c9  je short 0xBC38916
0xbc388cb  mov [rbx],r14
0xbc388ce  mov rbx,r14
0xbc388d1  mov r14,[rbp-0x20]
0xbc388d5  mov [r14+0x2A0],rdi
0xbc388dc  mov [r14+0x2A8],r12
0xbc388e3  mov rcx,rbx
0xbc388e6  mov rdx,rsi
0xbc388e9  mov r8,rdi
0xbc388ec  call 0xEEC6EC0
0xbc388f1  mov byte ptr [rbx+rdi],0
0xbc388f5  mov rax,r14
0xbc388f8  movaps xmm6,[rbp-0x10]
0xbc388fc  add rsp,0x50
0xbc38900  pop rbx
0xbc38901  pop rdi
0xbc38902  pop rsi
0xbc38903  pop r12
0xbc38905  pop r14
0xbc38907  pop r15
0xbc38909  pop rbp
0xbc3890a  ret
0xbc3890b  mov rcx,r15
0xbc3890e  call 0x9BC830
0xbc38913  nop
0xbc38914  jmp short 0xBC388A3
0xbc38916  mov rcx,r15
0xbc38919  call 0x9BC830
0xbc3891e  xor r14d,r14d
0xbc38922  jmp short 0xBC388CB
0xbc38924  call 0x75720
0xbc38929  nop
0xbc3892a  int3
#endif

} // namespace native::bgfx