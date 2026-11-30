// LIFT 0x568bdc0 size 0x3d4 1.26.62.01 sub_568bdc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568bdc0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/passes/sub_5669770.h"


namespace native::helpers {

// Layout assertions (mirror the header): the field offsets touched by this lift are fixed.
static_assert(offsetof(sub_568bdc0_rcx, f0) == 0x0, "sub_568bdc0 a0+0x0 vtable");
static_assert(offsetof(sub_568bdc0_rcx, f70) == 0x70, "sub_568bdc0 a0+0x70 owner");
static_assert(offsetof(sub_568bdc0_rcx, f2c0) == 0x2c0, "sub_568bdc0 a0+0x2c0 string buf");
static_assert(offsetof(sub_568bdc0_rcx, f2d0) == 0x2d0, "sub_568bdc0 a0+0x2d0 string size");
static_assert(offsetof(sub_568bdc0_rdx, f38) == 0x38, "sub_568bdc0 a1+0x38 owner slot");
static_assert(offsetof(sub_568bdc0_r9, f218) == 0x218, "sub_568bdc0 a3+0x218 name string");

LIFT_FN(sub_568bdc0, "sub_568bdc0", 0x568bdc0, sub_568bdc0, nullptr);

// Verbatim call instructions from the disassembly of [0x568bdc0, 0x568c194) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568be3a  call qword ptr [0xF99FFA0]
0x568be5a  call qword ptr [0xF99FFA0]
0x568bf0e  call 0x5669770
0x568c0f1  call qword ptr [0xF99FFA0]
0x568c119  call qword ptr [0xF99FFA0]
0x568c149  call 0xEEC6EC0
0x568c16b  call 0x9BC830
0x568c176  call 0x9BC830
0x568c18d  call 0x75720
#endif

// Ranges: every instruction of [0x568bdc0, 0x568c194) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// The guarded indirect calls (call qword ptr [0xF99FFA0]) read their target out of RAX, which
// the listing always loads from an object's vtable just before the call; the data slot 0xF99FFA0
// holds the CFG guard thunk sub_eea6040, so the real target is the value in RAX:
//   vslot(obj, off) = *(void**)((*(void**)obj) + off)   (obj->vtable[off/8])
//   FnRelease = vtable[1]:  (obj, &a0+0x38) -> new owner stored at a0+0x70
//   FnDelete  = vtable[4]:  (obj, obj!=a1)  (return ignored)
//   FnAlloc   = allocator vtable[1]: (allocator, bytes) -> raw block
using FnRelease = void* (*)(void*, void*);
using FnDelete  = void* (*)(void*, bool);
using FnAlloc   = void* (*)(void*, std::uint64_t);

void* sub_568bdc0(void* a0, void* a1, void* a2, void* a3) {
    std::uint8_t* const o = reinterpret_cast<std::uint8_t*>(a0);  // r14  output object
    std::uint8_t* const s = reinterpret_cast<std::uint8_t*>(a1);  // rbx  source object
    std::uint8_t* const v = reinterpret_cast<std::uint8_t*>(a2);  // rsi  string view {ptr,len}
    std::uint8_t* const d = reinterpret_cast<std::uint8_t*>(a3);  // rdi  descriptor data
    const std::uint64_t zero2[2] = {0, 0};

    void* obj1 = nullptr;
    std::uint64_t len = 0, r12 = 0, rdx = 0;
    void* alloc = nullptr;
    FnAlloc allocFn = nullptr;
    void* res = nullptr;
    std::uint8_t* buf = nullptr;
    std::uint8_t* dst = nullptr;
    const std::uint8_t* src = nullptr;
    std::uint8_t t40[16], t50[16], t220[16], t230[16];
    std::uint8_t t19c[16], t1ac[16], t1d4[16], t1e4[16], t1f4[16], t202[16];

    // 0x568bdc0..0x568be22: basic block 0
    // 0x568bdc0  push rbp
    // 0x568bdc1  push r15
    // 0x568bdc3  push r14
    // 0x568bdc5  push r12
    // 0x568bdc7  push rsi
    // 0x568bdc8  push rdi
    // 0x568bdc9  push rbx
    // 0x568bdca  sub rsp,0x50
    // 0x568bdce  lea rbp,[rsp+0x50]
    // 0x568bdd3  movaps [rbp-0x10],xmm6
    // 0x568bdd7  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x568bddf  mov rdi,r9
    // 0x568bde2  mov rsi,r8
    // 0x568bde5  mov r14,rcx
    // 0x568bde8  xorps xmm6,xmm6
    // 0x568bdeb  movups [rcx+0x18],xmm6
    // 0x568bdef  movups [rcx+8],xmm6
    // 0x568bdf3  mov qword ptr [rcx+0x28],0xF
    // 0x568bdfb  mov qword ptr [rcx+0x30],0
    // 0x568be03  lea rax,[0xF25C7B0]
    // 0x568be0a  mov [rcx],rax
    // 0x568be0d  lea r15,[rcx+0x38]
    // 0x568be11  mov qword ptr [rcx+0x70],0
    // 0x568be19  mov rcx,[rdx+0x38]
    // 0x568be1d  test rcx,rcx
    // 0x568be20  je short 0x568BE68
    std::memcpy(o + 0x18, zero2, 16);                                   // 0x568bdeb  movups [rcx+0x18],xmm6
    std::memcpy(o + 0x08, zero2, 16);                                   // 0x568bdef  movups [rcx+8],xmm6
    *reinterpret_cast<std::uint64_t*>(o + 0x28) = 0xF;                  // 0x568bdf3  mov qword ptr [rcx+0x28],0xF
    *reinterpret_cast<std::uint64_t*>(o + 0x30) = 0;                    // 0x568bdfb  mov qword ptr [rcx+0x30],0
    *reinterpret_cast<void**>(o + 0x00) = reinterpret_cast<void*>(native::imageBase() + 0xF25C7B0); // 0x568be03..0x568be0a  lea rax,[0xF25C7B0]; mov [rcx],rax
    // 0x568be0d  lea r15,[rcx+0x38]  -> r15 = &o[0x38] (used below as the release out-arg)
    *reinterpret_cast<std::uint64_t*>(o + 0x70) = 0;                    // 0x568be11  mov qword ptr [rcx+0x70],0
    obj1 = *reinterpret_cast<void**>(s + 0x38);                         // 0x568be19  mov rcx,[rdx+0x38]
    // 0x568be1d  test rcx,rcx ; 0x568be20  je 0x568BE68
    if (obj1 == nullptr) {
        goto L_0x568be68;
    }
    // 0x568be22  mov rbx,rdx ; 0x568be25  cmp rcx,rdx ; 0x568be28  je 0x568BE30
    if (obj1 == reinterpret_cast<void*>(s)) {
        // 0x568be30..0x568be4d: basic block 3
        // 0x568be30  mov rax,[rcx]
        // 0x568be33  mov rax,[rax+8]
        // 0x568be37  mov rdx,r15
        // 0x568be3a  call qword ptr [0xF99FFA0]
        // 0x568be40  mov [r14+0x70],rax
        // 0x568be44  mov rcx,[rbx+0x38]
        // 0x568be48  test rcx,rcx
        // 0x568be4b  je short 0x568BE68
        FnRelease fn1 = reinterpret_cast<FnRelease>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(obj1)) + 8)); // 0x568be30..0x568be33  vtable[1]
        *reinterpret_cast<void**>(o + 0x70) = fn1(obj1, o + 0x38);     // 0x568be3a..0x568be40  call; mov [r14+0x70],rax
        obj1 = *reinterpret_cast<void**>(s + 0x38);                     // 0x568be44  mov rcx,[rbx+0x38]
        if (obj1 == nullptr) {                                         // 0x568be48..0x568be4b
            goto L_0x568be68;
        }
        // 0x568be4d..0x568be60: basic block 4
        // 0x568be4d  cmp rcx,rbx
        // 0x568be50  setne dl
        // 0x568be53  mov rax,[rcx]
        // 0x568be56  mov rax,[rax+0x20]
        // 0x568be5a  call qword ptr [0xF99FFA0]
        const bool ne = (obj1 != reinterpret_cast<void*>(s));          // 0x568be4d..0x568be50  cmp/setne
        FnDelete fn4 = reinterpret_cast<FnDelete>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(obj1)) + 0x20)); // 0x568be53..0x568be56  vtable[4]
        fn4(obj1, ne);                                                 // 0x568be5a  call (return ignored)
        *reinterpret_cast<void**>(s + 0x38) = nullptr;                // 0x568be60  mov qword ptr [rbx+0x38],0
    } else {
        // 0x568be2a..0x568be30: basic block 2
        // 0x568be2a  mov [r14+0x70],rcx
        // 0x568be2e  jmp short 0x568BE60
        *reinterpret_cast<void**>(o + 0x70) = obj1;                    // 0x568be2a  mov [r14+0x70],rcx
        *reinterpret_cast<void**>(s + 0x38) = nullptr;                // 0x568be60  mov qword ptr [rbx+0x38],0
    }

    // 0x568be68..0x568bebd: basic block 6
    // 0x568be68  mov rax,[rdi]
    // 0x568be6b  mov [r14+0x78],rax
    // 0x568be6f  movups [r14+0x80],xmm6
    // 0x568be77  mov rax,[rdi+8]
    // 0x568be7b  mov [r14+0x80],rax
    // 0x568be82  mov rax,[rdi+0x10]
    // 0x568be86  mov [r14+0x88],rax
    // 0x568be8d  movups [rdi+8],xmm6
    // 0x568be91  movups [r14+0x90],xmm6
    // 0x568be99  mov qword ptr [r14+0xA0],0
    // 0x568bea4  movzx eax,byte ptr [rdi+0x30]
    // 0x568bea8  mov [r14+0xA8],al
    // 0x568beaf  mov byte ptr [r14+0xD8],0
    // 0x568beb7  cmp byte ptr [rdi+0x60],1
    // 0x568bebb  jne short 0x568BEF7
    L_0x568be68:
    *reinterpret_cast<std::uint64_t*>(o + 0x78) = *reinterpret_cast<std::uint64_t*>(d + 0x00); // 0x568be68..0x568be6b
    std::memcpy(o + 0x80, zero2, 16);                                  // 0x568be6f  movups [r14+0x80],xmm6
    *reinterpret_cast<std::uint64_t*>(o + 0x80) = *reinterpret_cast<std::uint64_t*>(d + 0x08); // 0x568be77..0x568be7b
    *reinterpret_cast<std::uint64_t*>(o + 0x88) = *reinterpret_cast<std::uint64_t*>(d + 0x10); // 0x568be82..0x568be86
    std::memcpy(d + 0x08, zero2, 16);                                  // 0x568be8d  movups [rdi+8],xmm6
    std::memcpy(o + 0x90, zero2, 16);                                  // 0x568be91  movups [r14+0x90],xmm6
    *reinterpret_cast<std::uint64_t*>(o + 0xA0) = 0;                   // 0x568be99  mov qword ptr [r14+0xA0],0
    *reinterpret_cast<std::uint8_t*>(o + 0xA8) = *reinterpret_cast<std::uint8_t*>(d + 0x30); // 0x568bea4..0x568bea8
    *reinterpret_cast<std::uint8_t*>(o + 0xD8) = 0;                    // 0x568beaf  mov byte ptr [r14+0xD8],0
    if (*reinterpret_cast<std::uint8_t*>(d + 0x60) != 1) {            // 0x568beb7..0x568bebb  cmp/jne
        goto L_0x568bef7;
    }

    // 0x568bebd..0x568bef7: basic block 7
    // 0x568bebd  mov rax,[rdi+0x38]
    // 0x568bec1  mov [r14+0xB0],rax
    // 0x568bec8  movups xmm0,[rdi+0x40]
    // 0x568becc  movups xmm1,[rdi+0x50]
    // 0x568bed0  mov qword ptr [rdi+0x48],0
    // 0x568bed8  xorps xmm2,xmm2
    // 0x568bedb  movups [rdi+0x50],xmm2
    // 0x568bedf  movups [r14+0xB8],xmm0
    // 0x568bee7  movups [r14+0xC8],xmm1
    // 0x568beef  mov byte ptr [r14+0xD8],1
    *reinterpret_cast<std::uint64_t*>(o + 0xB0) = *reinterpret_cast<std::uint64_t*>(d + 0x38); // 0x568bebd..0x568bec1
    std::memcpy(t40, d + 0x40, 16);                                    // 0x568bec8  movups xmm0,[rdi+0x40]
    std::memcpy(t50, d + 0x50, 16);                                    // 0x568becc  movups xmm1,[rdi+0x50]
    *reinterpret_cast<std::uint64_t*>(d + 0x48) = 0;                   // 0x568bed0  mov qword ptr [rdi+0x48],0
    std::memcpy(d + 0x50, zero2, 16);                                  // 0x568bed8..0x568bedb  zero [rdi+0x50]
    std::memcpy(o + 0xB8, t40, 16);                                    // 0x568bedf  movups [r14+0xB8],xmm0
    std::memcpy(o + 0xC8, t50, 16);                                    // 0x568bee7  movups [r14+0xC8],xmm1
    *reinterpret_cast<std::uint8_t*>(o + 0xD8) = 1;                    // 0x568beef  mov byte ptr [r14+0xD8],1

    // 0x568bef7..0x568bf28: basic block 8
    // 0x568bef7  movups xmm0,[rdi+0x68]
    // 0x568befb  movups [r14+0xE0],xmm0
    // 0x568bf03  lea rcx,[r14+0xF0]
    // 0x568bf0a  lea rdx,[rdi+0x78]
    // 0x568bf0e  call 0x5669770
    // 0x568bf13  mov byte ptr [r14+0x28C],0
    // 0x568bf1b  cmp byte ptr [rdi+0x214],1
    // 0x568bf22  jne 0x568BFF5
    L_0x568bef7:
    std::memcpy(o + 0xE0, d + 0x68, 16);                               // 0x568bef7..0x568befb
    native::sub_5669770(o + 0xF0, d + 0x78);                           // 0x568bf03..0x568bf0e  call 0x5669770
    *reinterpret_cast<std::uint8_t*>(o + 0x28C) = 0;                   // 0x568bf13  mov byte ptr [r14+0x28C],0
    if (*reinterpret_cast<std::uint8_t*>(d + 0x214) != 1) {           // 0x568bf1b..0x568bf22  cmp/jne
        goto L_0x568bff5;
    }

    // 0x568bf28..0x568bf57: basic block 9
    // 0x568bf28  movups xmm0,[rdi+0x19C]
    // 0x568bf2f  movups xmm1,[rdi+0x1AC]
    // 0x568bf36  movups [r14+0x224],xmm1
    // 0x568bf3e  movups [r14+0x214],xmm0
    // 0x568bf46  mov byte ptr [r14+0x248],0
    // 0x568bf4e  cmp byte ptr [rdi+0x1D0],1
    // 0x568bf55  jne short 0x568BFB1
    std::memcpy(t19c, d + 0x19C, 16);                                  // 0x568bf28  movups xmm0,[rdi+0x19C]
    std::memcpy(t1ac, d + 0x1AC, 16);                                  // 0x568bf2f  movups xmm1,[rdi+0x1AC]
    std::memcpy(o + 0x224, t1ac, 16);                                  // 0x568bf36  movups [r14+0x224],xmm1
    std::memcpy(o + 0x214, t19c, 16);                                  // 0x568bf3e  movups [r14+0x214],xmm0
    *reinterpret_cast<std::uint8_t*>(o + 0x248) = 0;                   // 0x568bf46  mov byte ptr [r14+0x248],0
    if (*reinterpret_cast<std::uint8_t*>(d + 0x1D0) != 1) {           // 0x568bf4e..0x568bf55  cmp/jne
        goto L_0x568bfb1;
    }

    // 0x568bf57..0x568bfb1: basic block 10
    // 0x568bf57  movzx eax,byte ptr [rdi+0x1BC]
    // 0x568bf5e  mov [r14+0x234],al
    // 0x568bf65  movss xmm0,[rdi+0x1C0]
    // 0x568bf6d  movss [r14+0x238],xmm0
    // 0x568bf76  movss xmm0,[rdi+0x1C4]
    // 0x568bf7e  movss [r14+0x23C],xmm0
    // 0x568bf87  movss xmm0,[rdi+0x1C8]
    // 0x568bf8f  movss [r14+0x240],xmm0
    // 0x568bf98  movss xmm0,[rdi+0x1CC]
    // 0x568bfa0  movss [r14+0x244],xmm0
    // 0x568bfa9  mov byte ptr [r14+0x248],1
    *reinterpret_cast<std::uint8_t*>(o + 0x234) = *reinterpret_cast<std::uint8_t*>(d + 0x1BC); // 0x568bf57..0x568bf5e
    *reinterpret_cast<float*>(o + 0x238) = *reinterpret_cast<float*>(d + 0x1C0); // 0x568bf65..0x568bf6d
    *reinterpret_cast<float*>(o + 0x23C) = *reinterpret_cast<float*>(d + 0x1C4); // 0x568bf76..0x568bf7e
    *reinterpret_cast<float*>(o + 0x240) = *reinterpret_cast<float*>(d + 0x1C8); // 0x568bf87..0x568bf8f
    *reinterpret_cast<float*>(o + 0x244) = *reinterpret_cast<float*>(d + 0x1CC); // 0x568bf98..0x568bfa0
    *reinterpret_cast<std::uint8_t*>(o + 0x248) = 1;                   // 0x568bfa9  mov byte ptr [r14+0x248],1

    // 0x568bfb1..0x568bff5: basic block 11
    // 0x568bfb1  movups xmm0,[rdi+0x1D4]
    // 0x568bfb8  movups xmm1,[rdi+0x1E4]
    // 0x568bfbf  movups xmm2,[rdi+0x1F4]
    // 0x568bfc6  movups xmm3,[rdi+0x202]
    // 0x568bfcd  movups [r14+0x27A],xmm3
    // 0x568bfd5  movups [r14+0x26C],xmm2
    // 0x568bfdd  movups [r14+0x25C],xmm1
    // 0x568bfe5  movups [r14+0x24C],xmm0
    // 0x568bfed  mov byte ptr [r14+0x28C],1
    L_0x568bfb1:
    std::memcpy(t1d4, d + 0x1D4, 16);                                  // 0x568bfb1  movups xmm0,[rdi+0x1D4]
    std::memcpy(t1e4, d + 0x1E4, 16);                                  // 0x568bfb8  movups xmm1,[rdi+0x1E4]
    std::memcpy(t1f4, d + 0x1F4, 16);                                  // 0x568bfbf  movups xmm2,[rdi+0x1F4]
    std::memcpy(t202, d + 0x202, 16);                                  // 0x568bfc6  movups xmm3,[rdi+0x202]
    std::memcpy(o + 0x27A, t202, 16);                                  // 0x568bfcd  movups [r14+0x27A],xmm3
    std::memcpy(o + 0x26C, t1f4, 16);                                  // 0x568bfd5  movups [r14+0x26C],xmm2
    std::memcpy(o + 0x25C, t1e4, 16);                                  // 0x568bfdd  movups [r14+0x25C],xmm1
    std::memcpy(o + 0x24C, t1d4, 16);                                  // 0x568bfe5  movups [r14+0x24C],xmm0
    *reinterpret_cast<std::uint8_t*>(o + 0x28C) = 1;                   // 0x568bfed  mov byte ptr [r14+0x28C],1

    // 0x568bff5..0x568c031: basic block 12
    // 0x568bff5  lea rcx,[r14+0x290]
    // 0x568bffc  lea rax,[rdi+0x218]
    // 0x568c003  xorps xmm0,xmm0
    // 0x568c006  movups [r14+0x2A0],xmm0
    // 0x568c00e  movups [r14+0x290],xmm0
    // 0x568c016  mov qword ptr [r14+0x2B0],0xF
    // 0x568c021  mov qword ptr [r14+0x2B8],0
    // 0x568c02c  cmp rcx,rax
    // 0x568c02f  je short 0x568C06C
    L_0x568bff5:
    std::memcpy(o + 0x2A0, zero2, 16);                                 // 0x568c006  movups [r14+0x2A0],xmm0
    std::memcpy(o + 0x290, zero2, 16);                                 // 0x568c00e  movups [r14+0x290],xmm0
    *reinterpret_cast<std::uint64_t*>(o + 0x2B0) = 0xF;                // 0x568c016  mov qword ptr [r14+0x2B0],0xF
    *reinterpret_cast<std::uint64_t*>(o + 0x2B8) = 0;                  // 0x568c021  mov qword ptr [r14+0x2B8],0
    // 0x568bff5  lea rcx,[r14+0x290] ; 0x568bffc  lea rax,[rdi+0x218] ; 0x568c02c  cmp ; 0x568c02f  je
    if (o + 0x290 == d + 0x218) {                                      // self-move of the name string
        goto L_0x568c06c;
    }

    // 0x568c031..0x568c06c: basic block 13
    // 0x568c031  movups xmm1,[rdi+0x220]
    // 0x568c038  movups xmm2,[rdi+0x230]
    // 0x568c03f  movups [r14+0x2A8],xmm2
    // 0x568c047  movups [r14+0x298],xmm1
    // 0x568c04f  mov qword ptr [rdi+0x230],0
    // 0x568c05a  mov qword ptr [rdi+0x238],0xF
    // 0x568c065  mov byte ptr [rdi+0x220],0
    std::memcpy(t220, d + 0x220, 16);                                  // 0x568c031  movups xmm1,[rdi+0x220]
    std::memcpy(t230, d + 0x230, 16);                                  // 0x568c038  movups xmm2,[rdi+0x230]
    std::memcpy(o + 0x2A8, t230, 16);                                  // 0x568c03f  movups [r14+0x2A8],xmm2
    std::memcpy(o + 0x298, t220, 16);                                  // 0x568c047  movups [r14+0x298],xmm1
    *reinterpret_cast<std::uint64_t*>(d + 0x230) = 0;                  // 0x568c04f  mov qword ptr [rdi+0x230],0
    *reinterpret_cast<std::uint64_t*>(d + 0x238) = 0xF;               // 0x568c05a  mov qword ptr [rdi+0x238],0xF
    *reinterpret_cast<std::uint8_t*>(d + 0x220) = 0;                   // 0x568c065  mov byte ptr [rdi+0x220],0

    // 0x568c06c..0x568c097: basic block 14
    // 0x568c06c  lea rcx,[r14+0x78]
    // 0x568c070  mov rax,[rax]
    // 0x568c073  mov [r14+0x290],rax
    // 0x568c07a  movups [r14+0x2C0],xmm0
    // 0x568c082  movups [r14+0x2D0],xmm0
    // 0x568c08a  mov rdi,[rsi+8]
    // 0x568c08e  test rdi,rdi
    // 0x568c091  js 0x568C181
    L_0x568c06c:
    *reinterpret_cast<std::uint64_t*>(o + 0x290) = *reinterpret_cast<std::uint64_t*>(d + 0x218); // 0x568c070..0x568c073
    std::memcpy(o + 0x2C0, zero2, 16);                                 // 0x568c07a  movups [r14+0x2C0],xmm0
    std::memcpy(o + 0x2D0, zero2, 16);                                 // 0x568c082  movups [r14+0x2D0],xmm0
    // 0x568c06c  lea rcx,[r14+0x78]  -> rcx = &o[0x78], spilled to [rbp-0x30] for the throw path
    const std::int64_t lenS = *reinterpret_cast<std::int64_t*>(v + 0x08); // 0x568c08a  mov rdi,[rsi+8]
    if (lenS < 0) {                                                    // 0x568c08e..0x568c091  test/js
        goto L_0x568c181;
    }
    len = static_cast<std::uint64_t>(lenS);

    // 0x568c097..0x568c0b1: basic block 15
    // 0x568c097  lea rbx,[r14+0x2C0]
    // 0x568c09e  mov rsi,[rsi]
    // 0x568c0a1  mov r12d,0xF
    // 0x568c0a7  cmp rdi,0x10
    // 0x568c0ab  jb 0x568C132
    dst = o + 0x2C0;                                                   // 0x568c097  lea rbx,[r14+0x2C0]
    src = *reinterpret_cast<const std::uint8_t* const*>(v);            // 0x568c09e  mov rsi,[rsi]
    r12 = 0xF;                                                         // 0x568c0a1  mov r12d,0xF
    if (len < 0x10) {                                                  // 0x568c0a7..0x568c0ab  cmp/jb
        goto L_0x568c132;
    }

    // 0x568c0b1..0x568c0e9: basic block 16
    // 0x568c0b1  mov [rbp-0x30],rcx
    // 0x568c0b5  mov [rbp-0x28],r15
    // 0x568c0b9  mov [rbp-0x20],r14
    // 0x568c0bd  mov rdx,rdi
    // 0x568c0c0  or rdx,0xF
    // 0x568c0c4  cmp rdx,0x17
    // 0x568c0c8  mov r12d,0x16
    // 0x568c0ce  cmovae r12,rdx
    // 0x568c0d2  mov rcx,[0x1233E1A8]
    // 0x568c0d9  mov rax,[rcx]
    // 0x568c0dc  mov rax,[rax+8]
    // 0x568c0e0  cmp rdx,0xFFF
    // 0x568c0e7  jb short 0x568C111
    rdx = len | 0xF;                                                   // 0x568c0bd..0x568c0c0  mov rdx,rdi; or rdx,0xF
    r12 = 0x16;                                                        // 0x568c0c8  mov r12d,0x16
    if (rdx >= 0x17) {                                                 // 0x568c0c4..0x568c0ce  cmp/cmovae
        r12 = rdx;
    }
    alloc = native::gameData<void*>(0x1233E1A8);                       // 0x568c0d2  mov rcx,[0x1233E1A8]
    allocFn = reinterpret_cast<FnAlloc>(
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(alloc)) + 8)); // 0x568c0d9..0x568c0dc  allocator vtable[1]
    if (rdx < 0xFFF) {                                                 // 0x568c0e0..0x568c0e7  cmp/jb
        goto L_0x568c111;
    }

    // 0x568c0e9..0x568c100: basic block 17
    // 0x568c0e9  lea r15,[r12+0x28]
    // 0x568c0ee  mov rdx,r15
    // 0x568c0f1  call qword ptr [0xF99FFA0]
    // 0x568c0f7  nop
    // 0x568c0f8  mov r14,rax
    // 0x568c0fb  test rax,rax
    // 0x568c0fe  je short 0x568C168
    res = allocFn(alloc, r12 + 0x28);                                 // 0x568c0e9..0x568c0f1  allocate(r12+0x28)
    if (res == nullptr) {                                             // 0x568c0fb..0x568c0fe
        goto L_0x568c168;
    }

    // 0x568c100..0x568c111: basic block 18
    // 0x568c100  mov rax,r14
    // 0x568c103  add r14,0x27
    // 0x568c107  and r14,0xFFFFFFFFFFFFFFE0
    // 0x568c10b  mov [r14-8],rax
    // 0x568c10f  jmp short 0x568C128
    buf = reinterpret_cast<std::uint8_t*>(
        (reinterpret_cast<std::uintptr_t>(res) + 0x27) & ~static_cast<std::uintptr_t>(0x1F)); // 0x568c100..0x568c107
    *reinterpret_cast<void**>(buf - 8) = res;                         // 0x568c10b  mov [r14-8],rax
    goto L_0x568c128;

    // 0x568c111..0x568c128: basic block 19
    // 0x568c111  lea r15,[r12+1]
    // 0x568c116  mov rdx,r15
    // 0x568c119  call qword ptr [0xF99FFA0]
    // 0x568c11f  nop
    // 0x568c120  mov r14,rax
    // 0x568c123  test rax,rax
    // 0x568c126  je short 0x568C173
    L_0x568c111:
    res = allocFn(alloc, r12 + 1);                                    // 0x568c111..0x568c119  allocate(r12+1)
    if (res == nullptr) {                                            // 0x568c120..0x568c126
        goto L_0x568c173;
    }
    buf = reinterpret_cast<std::uint8_t*>(res);                       // 0x568c120  mov r14,rax

    // 0x568c128..0x568c132: basic block 20
    // 0x568c128  mov [rbx],r14
    // 0x568c12b  mov rbx,r14
    // 0x568c12e  mov r14,[rbp-0x20]
    L_0x568c128:
    *reinterpret_cast<void**>(o + 0x2C0) = buf;                        // 0x568c128  mov [rbx],r14  (rbx = &o[0x2C0])
    dst = buf;                                                         // 0x568c12b  mov rbx,r14

    // 0x568c132..0x568c168: basic block 21
    // 0x568c132  mov [r14+0x2D0],rdi
    // 0x568c139  mov [r14+0x2D8],r12
    // 0x568c140  mov rcx,rbx
    // 0x568c143  mov rdx,rsi
    // 0x568c146  mov r8,rdi
    // 0x568c149  call 0xEEC6EC0
    // 0x568c14e  mov byte ptr [rbx+rdi],0
    // 0x568c152  mov rax,r14
    // 0x568c155  movaps xmm6,[rbp-0x10]
    // 0x568c159  add rsp,0x50
    // 0x568c15d  pop rbx
    // 0x568c15e  pop rdi
    // 0x568c15f  pop rsi
    // 0x568c160  pop r12
    // 0x568c162  pop r14
    // 0x568c164  pop r15
    // 0x568c166  pop rbp
    // 0x568c167  ret
    L_0x568c132:
    *reinterpret_cast<std::uint64_t*>(o + 0x2D0) = len;                // 0x568c132  mov [r14+0x2D0],rdi
    *reinterpret_cast<std::uint64_t*>(o + 0x2D8) = r12;               // 0x568c139  mov [r14+0x2D8],r12
    sub_eec6ec0(dst, src, len);                                        // 0x568c140..0x568c149  memcpy(dst,src,len)
    dst[len] = 0;                                                      // 0x568c14e  mov byte ptr [rbx+rdi],0
    return a0;                                                         // 0x568c152  mov rax,r14 ; ... ; ret

    // 0x568c168..0x568c173: basic block 22
    // 0x568c168  mov rcx,r15
    // 0x568c16b  call 0x9BC830
    // 0x568c170  nop
    // 0x568c171  jmp short 0x568C100
    L_0x568c168:
    {
        static native::Boundary<std::uint64_t, std::uint64_t> sub_9bc830("sub_9bc830");
        sub_9bc830(r12 + 0x28);                                        // 0x568c168..0x568c16b  alloc OOM (noreturn)
        __assume(false);                                               // 0x568c171  jmp (unreachable)
    }

    // 0x568c173..0x568c181: basic block 23
    // 0x568c173  mov rcx,r15
    // 0x568c176  call 0x9BC830
    // 0x568c17b  nop
    // 0x568c17c  xor r14d,r14d
    // 0x568c17f  jmp short 0x568C128
    L_0x568c173:
    {
        static native::Boundary<std::uint64_t, std::uint64_t> sub_9bc830("sub_9bc830");
        sub_9bc830(r12 + 1);                                           // 0x568c173..0x568c176  alloc OOM (noreturn)
        __assume(false);                                               // 0x568c17f  jmp (unreachable)
    }

    // 0x568c181..0x568c194: basic block 24
    // 0x568c181  mov [rbp-0x30],rcx
    // 0x568c185  mov [rbp-0x28],r15
    // 0x568c189  mov [rbp-0x20],r14
    // 0x568c18d  call 0x75720
    // 0x568c192  nop
    // 0x568c193  int3
    L_0x568c181:
    {
        static native::Boundary<std::uint64_t, std::uintptr_t> sub_75720("sub_75720");
        sub_75720(reinterpret_cast<std::uintptr_t>(o + 0x78));         // 0x568c18d  call 0x75720 (length_error, noreturn)
        __assume(false);                                               // 0x568c193  int3
    }
}

} // namespace native::helpers