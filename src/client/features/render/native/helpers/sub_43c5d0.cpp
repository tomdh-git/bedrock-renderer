// LIFT 0x43c5d0 size 0x16b 1.26.62.01 sub_43c5d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_43c5d0.h"
#include "client/features/render/native/helpers/sub_87440.h"


// Boundary (original) game functions called by this lift. They stay original at the
// boundary and are resolved by their sub_<rva> name at link time.
void sub_39dc40(void* obj, std::uint8_t flag);
void sub_3b1c00(void* dst, void* src);
void sub_43c7e0(void* self, void* out);
void sub_43c990(void* out, void* a, void* b, void* c);
void sub_45e5c0(void* self, void* mutex_out, std::uint8_t init_flag);
void sub_45e6d0(void* self, void* out);

// sub_eec5a10 (0xeec5a10): tail-forwarder to MSVCP140!_Mtx_unlock via IAT slot.
// Forward-declared here (lift set) to avoid pulling the heavy sub_eec5a10.h dependencies.
struct _Mtx;
namespace native { void sub_eec5a10(_Mtx* mtx); }

namespace native::helpers {

LIFT_FN(sub_43c5d0, "sub_43c5d0", 0x43c5d0, sub_43c5d0, nullptr);

// Verbatim call instructions from the disassembly of [0x43c5d0, 0x43c73b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x43c5fa  call 0x39DC40
0x43c606  call 0x39DC40
0x43c621  call 0x45E5C0
0x43c62e  call 0x45E6D0
0x43c644  call 0xEEC5A10
0x43c654  call 0x3B1C00
0x43c65c  call 0x87440
0x43c67b  call qword ptr [0xF99FFA0]
0x43c68e  call 0x43C7E0
0x43c69f  call 0x3B1C00
0x43c6a7  call 0x87440
0x43c6c8  call qword ptr [0xF99FFA0]
0x43c714  call 0x43C990
0x43c71e  call 0x87440
0x43c727  call 0x87440
#endif

// Ranges: every instruction of [0x43c5d0, 0x43c73b) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

// Stack frame overlay. rbp = rsp + 0x80; this buffer spans [rbp-0x60, rbp+0xB8).
// Offsets are (field address - (rbp - 0x60)).
struct Frame {
    std::uint8_t base[0x118];
};
// field offsets within Frame
constexpr std::size_t kTemp   = 0x008; // rbp-0x58 : node-tree temp (sub_45e6d0 / sub_43c7e0 out)
constexpr std::size_t kObj1   = 0x050; // rbp-0x10 : object 1 (sub_39dc40 ctor)
constexpr std::size_t kObj2   = 0x098; // rbp+0x38 : object 2 (sub_39dc40 ctor)
constexpr std::size_t kArg    = 0x0E0; // rbp+0x80 : argument struct passed to sub_43c990
constexpr std::size_t kMutex  = 0x100; // rbp+0xA0 : mutex slot (sub_45e5c0 out)
constexpr std::size_t kFlag   = 0x108; // rbp+0xA8 : mutex flag byte
constexpr std::size_t kCookie = 0x110; // rbp+0xB0 : stack cookie

struct ArgStruct {
    std::uint64_t magic;  // +0x00
    void* ptr;            // +0x08
    std::uint64_t one;    // +0x10
    std::uint32_t flags;  // +0x18
    std::uint32_t pad;    // +0x1c
};

// Guarded indirect call through data slot 0xF99FFA0: the original is
//   mov rax,[rcx]; mov rax,[rax]; mov edx,1; call qword ptr [0xF99FFA0]
// i.e. a virtual call to vtable[0] with (object, 1). Per the lift contract the
// target is the value held in RAX, never sub_eea6040 directly.
inline void guardedVirtualCall(void* object) {
    void* vtable = *reinterpret_cast<void**>(object);       // mov rax,[rcx]
    void* fn = *reinterpret_cast<void**>(vtable);           // mov rax,[rax]
    using Fn = void (*)(void*, int);
    reinterpret_cast<Fn>(fn)(object, 1);                    // call [0xF99FFA0]
}

} // namespace

void* sub_43c5d0(void* self, void* out) {
    // x64 Microsoft ABI: RCX = self (a0), RDX = out (a1, also return value).
    auto* self_s = reinterpret_cast<sub_43c5d0_rcx*>(self);
    Frame frame = {};
    std::uint8_t* temp   = frame.base + kTemp;
    std::uint8_t* obj1   = frame.base + kObj1;
    std::uint8_t* obj2   = frame.base + kObj2;
    ArgStruct* arg     = reinterpret_cast<ArgStruct*>(frame.base + kArg);
    void*& mutex       = *reinterpret_cast<void**>(frame.base + kMutex);
    std::uint8_t& flag = frame.base[kFlag];
    (void)frame.base[kCookie];

    // 0x43c5d0..0x43c614: basic block 0
    //   prologue; rbp=rsp+0x80; [rbp+0xB0]=-2; rsi=rdx(out); rdi=rcx(self)
    //   sub_39dc40(&obj1,1); sub_39dc40(&obj2,1); rbx=[rdi]; if rbx==0 goto block5
    *reinterpret_cast<std::uint64_t*>(frame.base + kCookie) = 0xFFFFFFFFFFFFFFFEull; // [rbp+0xB0]=-2
    sub_39dc40(obj1, 1);
    sub_39dc40(obj2, 1);
    void* rbx = self_s->f0;
    if (rbx == nullptr) {
        goto L_0x43c681;
    }

    // 0x43c614..0x43c63d: basic block 1
    //   sub_45e5c0(rbx,&mutex,1); sub_45e6d0(rbx,temp); if flag!=1 goto block3
    sub_45e5c0(rbx, frame.base + kMutex, 1);
    sub_45e6d0(rbx, temp);
    if (flag != 1) {
        goto L_0x43c649;
    }

    // 0x43c63d..0x43c649: basic block 2
    //   sub_eec5a10(mutex)
    ::native::sub_eec5a10(reinterpret_cast<_Mtx*>(mutex));

    // 0x43c649..0x43c670: basic block 3
    //   sub_3b1c00(obj1,temp); sub_87440(temp); rcx=[rdi]; [rdi]=0; if rcx==0 goto block5
L_0x43c649:
    sub_3b1c00(obj1, temp);
    ::native::sub_87440(temp);
    {
        void* rcx = self_s->f0;
        self_s->f0 = nullptr;
        if (rcx == nullptr) {
            goto L_0x43c681;
        }
        // 0x43c670..0x43c681: basic block 4
        //   rax=[rcx]; rax=[rax]; edx=1; call [0xF99FFA0]
        guardedVirtualCall(rcx);
    }

    // 0x43c681..0x43c68a: basic block 5
    //   rcx=[rdi+8]; if rcx==0 goto block8
L_0x43c681:
    {
        void* rcx = self_s->f8;
        if (rcx == nullptr) {
            goto L_0x43c6ce;
        }

        // 0x43c68a..0x43c6bd: basic block 6
        //   sub_43c7e0(rcx,temp); sub_3b1c00(obj2,temp); sub_87440(temp);
        //   rcx=[rdi+8]; [rdi+8]=0; if rcx==0 goto block8
        sub_43c7e0(rcx, temp);
        sub_3b1c00(obj2, temp);
        ::native::sub_87440(temp);
        void* rcx2 = self_s->f8;
        self_s->f8 = nullptr;
        if (rcx2 == nullptr) {
            goto L_0x43c6ce;
        }
        // 0x43c6bd..0x43c6ce: basic block 7
        //   rax=[rcx]; rax=[rax]; edx=1; call [0xF99FFA0]
        guardedVirtualCall(rcx2);
    }

    // 0x43c6ce..0x43c73b: basic block 8
    //   build arg struct; sub_43c990(out,obj1,obj2,arg); sub_87440(obj2); sub_87440(obj1);
    //   rax=out; epilogue; ret
L_0x43c6ce:
    arg->magic = 0xFC727DDC50055DC5ull;              // mov rax,0xFC727DDC50055DC5; [rbp+0x80]=rax
    arg->ptr   = reinterpret_cast<void*>(::native::imageBase() + 0xF81EDF7); // lea rax,[0xF81EDF7]; [rbp+0x88]=rax
    arg->one   = 1;                                  // [rbp+0x90]=1
    arg->flags = 0x21;                               // [rbp+0x98]=0x21
    sub_43c990(out, obj1, obj2, arg);
    ::native::sub_87440(obj2);
    ::native::sub_87440(obj1);
    return out;                                      // mov rax,rsi
}

} // namespace native::helpers