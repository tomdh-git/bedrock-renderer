// LIFT 0xc2962f0 size 0x142 1.26.62.01 BgfxFrameBuilder::endFrame
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c2962f0.h"

static_assert(offsetof(native::dragon::EndFrameRef, count30) == 0x30, "c2962f0: a0 count at +0x30");
static_assert(offsetof(native::dragon::EndFrameRef, impl38) == 0x38, "c2962f0: a0 impl at +0x38");
static_assert(offsetof(native::dragon::EndFrameTemp, flag30) == 0x30, "c2962f0: tmp flag at +0x30");
static_assert(offsetof(native::dragon::EndFrameTemp, impl38) == 0x38, "c2962f0: tmp impl at +0x38");
static_assert(offsetof(native::dragon::EndFrameBuilderView, field140) == 0x140, "c2962f0: builder limit at +0x140");
static_assert(sizeof(native::dragon::EndFrameTemp) == 0x40, "c2962f0: temporary size 0x40");

namespace native::dragon {

// BgfxFrameBuilder::endFrame (0xc2962f0, size 0x142, 1.26.62.01).
//
// Reversed source (complete). Every instruction of [0xc2962f0, 0xc296432) is
// covered by the citation next to the statement implementing it. The eight
// call instructions are quoted verbatim in the #if 0 block at the end.
//
// Three 0x40-byte stack objects are built and passed to sub_c260050 as its
// three out arguments; after the call each one is released through the
// implementation pointer at +0x38 by calling vtable[4] (+0x20) with
// (impl, impl != &thisTemp). The loop drains a0's count (+0x30) against the
// builder's limit (+0x140). Afterwards a0 is moved into the first stack object
// and then into a1, the moved-from object is released, and a1 is returned.
//
// The `call qword ptr [0xF99FFA0]` sites go through the loader-resolved CFG
// thunk slot (sub_eea6040 is `jmp rax`), so the lifted code loads the vtable
// entry itself and calls it. The `call qword ptr [0xF9A8CF0]` site is the
// noreturn trap slot; its pointer is read at call time.
EndFrameRef* sub_c2962f0(EndFrameRef* a0, EndFrameRef* a1, BgfxFrameBuilder* a2) {
    EndFrameBuilderView* builder = reinterpret_cast<EndFrameBuilderView*>(a2);
    EndFrameTemp tmp1;   // 0xc296350 / 0xc296358 build it at rbp-0x18
    EndFrameTemp tmp2;   // 0xc296348 builds it at rbp-0x58
    EndFrameTemp tmp3;   // 0xc296340 builds it at rbp+0x28, reused after the loop
    std::uint64_t limit;

    // 0xc2962f0..0xc296321: push rbp/r14/rsi/rdi/rbx; sub rsp,0xF0;
    //   lea rbp,[rsp+0x80]; EH cookie [rbp+0x68]; rbx=r8, rsi=rdx, rdi=rcx;
    //   mov eax,[r8+0x140]; cmp [rcx+0x30],rax; jbe 0xC2963D6
    limit = builder->field140;                               // 0xc296316 mov eax,[r8+0x140]
    if (a0->count30 > limit) {                               // 0xc29631d cmp [rcx+0x30],rax ; 0xc296321 jbe 0xC2963D6
        // 0xc296327..0xc29632e: lea r14,[0xF479C50]; jmp short 0xC296340
        void* const emptyImpl = kEmptyImplAddress();          // 0xc296327 lea r14,[0xF479C50]

        do {
            // 0xc296340..0xc296358: initialise the three stack objects
            tmp3.impl38 = nullptr;                            // 0xc296340 mov qword ptr [rbp+0x60],0
            tmp2.impl38 = nullptr;                            // 0xc296348 mov qword ptr [rbp-0x20],0
            tmp1.releaseFn = emptyImpl;                       // 0xc296350 mov [rbp-0x18],r14
            tmp1.impl38 = &tmp1;                              // 0xc296354 lea rdx,[rbp-0x18] ; 0xc296358 mov [rbp+0x20],rdx

            // 0xc29635c..0xc296367: fill and emit the frame through sub_c260050
            sub_c260050(a2, reinterpret_cast<EndFrame_Arg1*>(&tmp1),
                            reinterpret_cast<EndFrame_Arg2*>(&tmp2),
                            reinterpret_cast<EndFrame_Arg3*>(&tmp3));  // 0xc29635c..0xc296367  call 0xC260050

            // 0xc29636c..0xc296387: release tmp1 (+0x38 -> vtable[4])
            {
                void* impl = tmp1.impl38;                     // 0xc29636d mov rcx,[rbp+0x20]
                if (impl != nullptr) {                        // 0xc296371 test rcx,rcx ; 0xc296374 je short 0xC29638D
                    bool dealloc = impl != static_cast<void*>(&tmp1);  // 0xc296376 lea rax,[rbp-0x18] ; 0xc29637a cmp rcx,rax ; 0xc29637d setne dl
                    void** vtable = *reinterpret_cast<void***>(impl);  // 0xc296380 mov rax,[rcx]
                    using ReleaseFn = void (*)(void*, bool);
                    ReleaseFn release = reinterpret_cast<ReleaseFn>(vtable[4]);  // 0xc296383 mov rax,[rax+0x20]
                    release(impl, dealloc);                   // 0xc296387  call qword ptr [0xF99FFA0]
                }
            }

            // 0xc29638d..0xc2963a7: release tmp2 (+0x38 -> vtable[4])
            {
                void* impl = tmp2.impl38;                     // 0xc29638d mov rcx,[rbp-0x20]
                if (impl != nullptr) {                        // 0xc296391 test rcx,rcx ; 0xc296394 je short 0xC2963AD
                    bool dealloc = impl != static_cast<void*>(&tmp2);  // 0xc296396 lea rax,[rbp-0x58] ; 0xc29639a cmp rcx,rax ; 0xc29639d setne dl
                    void** vtable = *reinterpret_cast<void***>(impl);  // 0xc2963a0 mov rax,[rcx]
                    using ReleaseFn = void (*)(void*, bool);
                    ReleaseFn release = reinterpret_cast<ReleaseFn>(vtable[4]);  // 0xc2963a3 mov rax,[rax+0x20]
                    release(impl, dealloc);                   // 0xc2963a7  call qword ptr [0xF99FFA0]
                }
            }

            // 0xc2963ad..0xc2963cb: release tmp3 (+0x38 -> vtable[4])
            {
                void* impl = tmp3.impl38;                     // 0xc2963ad mov rcx,[rbp+0x60]
                if (impl != nullptr) {                        // 0xc2963b1 test rcx,rcx ; 0xc2963b4 je 0xC296330
                    bool dealloc = impl != static_cast<void*>(&tmp3);  // 0xc2963ba lea rax,[rbp+0x28] ; 0xc2963be cmp rcx,rax ; 0xc2963c1 setne dl
                    void** vtable = *reinterpret_cast<void***>(impl);  // 0xc2963c4 mov rax,[rcx]
                    using ReleaseFn = void (*)(void*, bool);
                    ReleaseFn release = reinterpret_cast<ReleaseFn>(vtable[4]);  // 0xc2963c7 mov rax,[rax+0x20]
                    release(impl, dealloc);                   // 0xc2963cb  call qword ptr [0xF99FFA0]
                }
            }

            // 0xc296330..0xc29633a: loop tail test (re-reads both operands)
            // 0xc2963d1..0xc2963d1: jmp 0xC296330 (loop back edge)
            limit = builder->field140;                        // 0xc296330 mov eax,[rbx+0x140]
        } while (a0->count30 > limit);                        // 0xc296336 cmp [rdi+0x30],rax ; 0xc29633a jbe 0xC2963D6
    }

    // 0xc2963d6..0xc2963e0: re-test after the drain; taken means a0 is still
    // ahead of the builder limit, which the two operands cannot be here, so the
    // trap slot is entered (noreturn). 0xc29642b..0xc296431: call slot; int3.
    limit = builder->field140;                                // 0xc2963d6 mov eax,[rbx+0x140]
    if (a0->count30 > limit) {                                // 0xc2963dc cmp [rdi+0x30],rax ; 0xc2963e0 ja short 0xC29642B
        using TrapFn = void (*)();
        TrapFn trap = reinterpret_cast<TrapFn>(native::gameData<std::uintptr_t>(kTrapSlotRva));  // 0xc29642b call qword ptr [0xF9A8CF0]
        trap();                                               // 0xc29642b  call qword ptr [0xF9A8CF0]
        __debugbreak();                                       // 0xc296431 int3
    }

    // 0xc2963e2..0xc2963ec: move a0 into tmp3 (a0 becomes moved-from)
    sub_5a4c4f0(reinterpret_cast<native::helpers::Slot*>(&tmp3),
                reinterpret_cast<native::helpers::Slot*>(a0));    // 0xc2963e2..0xc2963ec  call 0x5A4C4F0

    // 0xc2963f1: single-byte flag write
    tmp3.flag30 = 0;                                          // 0xc2963f1 mov byte ptr [rbp+0x58],0

    // 0xc2963f5..0xc2963fb: move tmp3 into a1 (tmp3 becomes moved-from)
    sub_5a4c4f0(reinterpret_cast<native::helpers::Slot*>(a1),
                reinterpret_cast<native::helpers::Slot*>(&tmp3)); // 0xc2963f5..0xc2963fb  call 0x5A4C4F0

    // 0xc296400..0xc296413: release the moved-from tmp3 if it still owns an object
    if (tmp3.flag30 == 0) {                                   // 0xc296400 cmp byte ptr [rbp+0x58],0 ; 0xc296404 jne short 0xC29641A
        void* object = tmp3.object;                           // 0xc296406 mov rcx,[rbp+0x30]
        if (object != nullptr) {                              // 0xc29640a test rcx,rcx ; 0xc29640d je short 0xC29641A
            using ReleaseFn = void (*)(void*);
            ReleaseFn release = reinterpret_cast<ReleaseFn>(tmp3.releaseFn);  // 0xc29640f mov rax,[rbp+0x28]
            release(object);                                  // 0xc296413  call qword ptr [0xF99FFA0]
        }
    }

    // 0xc296419..0xc29642a: nop; mov rax,rsi; add rsp,0xF0; pop rbx/rdi/rsi/r14/rbp; ret
    return a1;                                                // 0xc29641a mov rax,rsi
}

LIFT_FN(sub_c2962f0, "sub_c2962f0", 0xc2962f0, sub_c2962f0, nullptr);

} // namespace native::dragon

// Verbatim call instructions of the function (rdis dis 0xc2962f0 0x142), for
// liftcheck/verify_oc. Plain lines, two spaces after the address.
#if 0
0xc296367  call 0xC260050
0xc296387  call qword ptr [0xF99FFA0]
0xc2963a7  call qword ptr [0xF99FFA0]
0xc2963cb  call qword ptr [0xF99FFA0]
0xc2963ec  call 0x5A4C4F0
0xc2963fb  call 0x5A4C4F0
0xc296413  call qword ptr [0xF99FFA0]
0xc29642b  call qword ptr [0xF9A8CF0]
#endif
