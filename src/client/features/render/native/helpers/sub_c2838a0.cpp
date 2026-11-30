// LIFT 0xc2838a0 size 0x438 1.26.62.01 sub_c2838a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2838a0.h"
#include "client/features/render/native/helpers/sub_567acf0.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

// Layout assertions (mirror sub_c2838a0.h).
static_assert(offsetof(sub_c2838a0_rcx, first_child) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_c2838a0_rcx, child) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_c2838a0_rcx, flags) == 0x19, "rcx+0x19");
static_assert(offsetof(sub_c2838a0_rcx, obj38) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_c2838a0_rcx, tag48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_c2838a0_rcx, tag50) == 0x50, "rcx+0x50");
static_assert(offsetof(sub_c2838a0_rcx, flag250) == 0x250, "rcx+0x250");
static_assert(offsetof(sub_c2838a0_rcx, flag258) == 0x258, "rcx+0x258");
static_assert(offsetof(sub_c2838a0_rcx, bufA) == 0x260, "rcx+0x260");
static_assert(offsetof(sub_c2838a0_rcx, bufA_end) == 0x270, "rcx+0x270");
static_assert(offsetof(sub_c2838a0_rcx, listB_head) == 0x278, "rcx+0x278");
static_assert(offsetof(sub_c2838a0_rcx, listB_end) == 0x280, "rcx+0x280");
static_assert(offsetof(sub_c2838a0_rcx, listB_bufend) == 0x288, "rcx+0x288");
static_assert(offsetof(sub_c2838a0_rcx, listC_head) == 0x290, "rcx+0x290");
static_assert(offsetof(sub_c2838a0_rcx, listC_end) == 0x298, "rcx+0x298");
static_assert(offsetof(sub_c2838a0_rcx, listC_bufend) == 0x2a0, "rcx+0x2a0");
static_assert(offsetof(sub_c2838a0_rcx, listD_head) == 0x2a8, "rcx+0x2a8");
static_assert(offsetof(sub_c2838a0_rcx, listD_end) == 0x2b0, "rcx+0x2b0");
static_assert(offsetof(sub_c2838a0_rcx, listD_bufend) == 0x2b8, "rcx+0x2b8");
static_assert(offsetof(sub_c2838a0_r14, vfptr) == 0x0, "r14+0x0");
static_assert(offsetof(sub_c2838a0_r14, refcount) == 0x8, "r14+0x8");
static_assert(offsetof(sub_c2838a0_r14, count0xC) == 0xc, "r14+0xc");

// sub_c2838a0 (0xc2838a0, size 0x438, 1.26.62.01).
// Frame renderer lambda. Walks a node tree depth-first: for each node it first recurses
// into self->child (f10), then releases the node's four buffer/list regions (listD at
// f2a8..f2b8, listC at f290..f2a0, listB at f278..f288, bufA at f260..f270), then calls
// sub_e935700(self) and follows self->first_child (f0) until a node with flags set or the
// fail path. Each list element with type tag 1 or 2 releases a refcounted object
// (lock-decrement refcount at +8; at zero call vfptr[0] destructor, then lock-decrement
// count0xC at +0xC; at zero call vfptr[1] operator delete, both through the 0xF99FFA0 thunk).
// All reads, writes and calls in the same order as [0xc2838a0, 0xc283cd8).

static void release_refcounted_object(void* obj) {
    if (obj == nullptr) {
        return;
    }
    auto* const ro = reinterpret_cast<sub_c2838a0_r14*>(obj);
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(&ro->refcount)) == 0) {  // lock dec [obj+8]
        void** const vfptr = reinterpret_cast<void**>(ro->vfptr);     // [obj] vfptr
        reinterpret_cast<void(*)(void*)>(vfptr[0])(obj);              // call vfptr[0] (dtor)
        if (_InterlockedDecrement(
                reinterpret_cast<volatile long*>(&ro->count0xC)) == 0) {  // lock dec [obj+0xC]
            reinterpret_cast<void(*)(void*)>(vfptr[1])(obj);          // call vfptr[1] (delete)
        }
    }
}

// Fail path (block 79, 0xc283cbe): [rsp+0x20]=0, zero args, call [0xF9A8C78], int3 (noreturn).
[[noreturn]] static void fail_path() {
    auto& failFn = native::gameData<void (*)(void*, void*, void*, void*)>(0xF9A8C78);
    failFn(nullptr, nullptr, nullptr, nullptr);  // 0xc283cd1  call qword ptr [0xF9A8C78]
    __assume(false);                             // 0xc283cd7  int3  (noreturn)
}

uintptr_t sub_c2838a0(void* self) {
    auto* s = reinterpret_cast<sub_c2838a0_rcx*>(self);   // rdi = rcx = self

    // 0xc2838a0..0xc2838bb: block 0 (prologue + entry flag check)
    //   cmp byte ptr [rcx+0x19],0 ; je short 0xC2838D1   (flags==0 -> work, else return)
    if (s->flags != 0) {
        // 0xc2838bb: block 1 (epilogue / ret)
        return 0;   // RAX undefined on entry path; original returns entry RAX
    }

    // 0xc2838d1: block 2 (setup rdi=self, jump tables, xmm6=0) -> per-node loop
    for (;;) {
        // 0xc283908: block 5 (per-node entry)
        //   recurse on self->child (f10)
        if (s->child != nullptr) {   // 0xc28390c call 0xC2838A0 on child if non-null
            sub_c2838a0(s->child);
        }

        void* const saved_first_child = s->first_child;  // 0xc283911 / 0xc283914  [rsp+0x28] = self->f0

        // ---- listD: head=f2a8, end=f2b0, bufend=f2b8, stride 0x30, tag@+0x28, obj@+0x18 ----
        {
            std::uintptr_t rd = reinterpret_cast<std::uintptr_t>(s->listD_head);
            const std::uintptr_t re = reinterpret_cast<std::uintptr_t>(s->listD_end);
            while (rd != re) {                                         // 0xc283937 cmp rbx,rsi
                const std::uint8_t tag =
                    *reinterpret_cast<const std::uint8_t*>(   // 0xc283949 movzx eax,byte ptr [rbx+0x28]
                        rd + 0x28);
                if (tag <= 4u) {                                         // 0xc28394d cmp rax,4 ; 0xc283951 ja
                    // switch table C (0xF478E78): tags 1,2 -> release; tags 0,3,4 -> skip
                    if (tag == 1u || tag == 2u) {
                        void* const obj =
                            *reinterpret_cast<void**>(  // 0xc28395d mov r14,[rbx+0x18]
                                rd + 0x18);
                        release_refcounted_object(obj);        // blocks 13-15
                    }
                }
                rd += 0x30u;                                           // 0xc283940 add rbx,0x30
                if (rd == re) { break; }   // 0xc283944 je short 0xC2839A0
            }
            // 0xc2839a0: rbx = [r12]  (reload head)
            rd = reinterpret_cast<std::uintptr_t>(s->listD_head);
            // 0xc2839a4: rdx = self->listD_bufend - rbx
            std::uintptr_t rdx =
                static_cast<std::uintptr_t>(s->listD_bufend) - rd;  // 0xc2839ab sub rdx,rbx
            if (rdx < 0x1000u) {            // 0xc2839ae cmp rdx,0x1000 ; 0xc2839b5 jb
                native::sub_e935700(reinterpret_cast<void*>(rd));   // 0xc2839d6 call 0xE935700
            } else {                        // 0xc2839b7..0xc2839d0
                const std::uintptr_t rax =
                    *reinterpret_cast<const std::uintptr_t*>(  // 0xc2839b7 mov rax,[rbx-8]
                        rd - 8);
                const std::uintptr_t adj =
                    rd - 8 - rax;  // 0xc2839bb/0xc2839bf
                if (adj >= 0x20u) {       // 0xc2839c2 cmp rbx,0x20 ; 0xc2839c6 jae
                    fail_path();          // 0xc283cbe
                }
                rdx += 0x27u;             // 0xc2839cc add rdx,0x27
                native::sub_e935700(reinterpret_cast<void*>(rax));  // 0xc2839d0 mov rbx,rax ; 0xc2839d6
            }
            // 0xc2839db: movups [r12],xmm6  -> head=0, end=0
            s->listD_head = nullptr;
            s->listD_end = nullptr;
            // 0xc2839e0: mov qword [r12+0x10],0  -> bufend=0
            s->listD_bufend = 0;
        }

        // ---- listC: head=f290, end=f298, bufend=f2a0, stride 0x20, tag@+0x18==2, obj@+0x10 ----
        {
            std::uintptr_t rd = static_cast<std::uintptr_t>(s->listC_head);
            const std::uintptr_t re = reinterpret_cast<std::uintptr_t>(s->listC_end);
            while (rd != re) {                                         // 0xc283a07 cmp rbx,rsi
                // 0xc283a19 cmp byte ptr [rbx+0x18],2 ; jne advance
                if (*reinterpret_cast<const std::uint8_t*>(
                        rd + 0x18) == 2u) {
                    void* const obj =
                        *reinterpret_cast<void**>(  // 0xc283a1f mov r14,[rbx+0x10]
                            rd + 0x10);
                    release_refcounted_object(obj);  // blocks 29-31
                }
                rd += 0x20u;                       // 0xc283a10 add rbx,0x20
                if (rd == re) { break; }           // 0xc283a14 je
            }
            // 0xc283a60: rbx = [r12] (reload head)
            rd = static_cast<std::uintptr_t>(s->listC_head);
            // 0xc283a64: rdx = self->listC_bufend - rbx
            std::uintptr_t rdx =
                static_cast<std::uintptr_t>(s->listC_bufend) - rd;  // 0xc283a6b sub rdx,rbx
            if (rdx < 0x1000u) {            // 0xc283a6e cmp ; 0xc283a75 jb
                native::sub_e935700(reinterpret_cast<void*>(rd));  // 0xc283a96 call 0xE935700
            } else {                        // 0xc283a77..0xc283a90
                const std::uintptr_t rax =
                    *reinterpret_cast<const std::uintptr_t*>(  // 0xc283a77 mov rax,[rbx-8]
                        rd - 8);
                const std::uintptr_t adj =
                    rd - 8 - rax;  // 0xc283a7b/0xc283a7f
                if (adj >= 0x20u) {       // 0xc283a82 jae
                    fail_path();          // 0xc283cbe
                }
                rdx += 0x27u;             // 0xc283a8c add rdx,0x27
                native::sub_e935700(reinterpret_cast<void*>(rax));  // 0xc283a90 mov rbx,rax ; 0xc283a96
            }
            // 0xc283a9b: movups [r12],xmm6 -> head=0, end=0
            s->listC_head = 0;
            s->listC_end = nullptr;
            // 0xc283aa0: mov qword [r12+0x10],0 -> bufend=0
            s->listC_bufend = 0;
        }

        // ---- listB: head=f278, end=f280, bufend=f288, stride 0x38, tag@+0x30, obj@+0x20 ----
        {
            std::uintptr_t rd = static_cast<std::uintptr_t>(s->listB_head);
            const std::uintptr_t re = reinterpret_cast<std::uintptr_t>(s->listB_end);
            while (rd != re) {                                         // 0xc283ac7 cmp rbx,rsi
                const std::uint8_t tag =
                    *reinterpret_cast<const std::uint8_t*>(   // 0xc283ad9 movzx eax,byte ptr [rbx+0x30]
                        rd + 0x30);
                if (tag <= 4u) {                                         // 0xc283add cmp ; 0xc283ae1 ja
                    // switch table B (0xF478E8C): tags 1,2 -> release; tags 0,3,4 -> skip
                    if (tag == 1u || tag == 2u) {
                        void* const obj =
                            *reinterpret_cast<void**>(  // 0xc283aed mov r14,[rbx+0x20]
                                rd + 0x20);
                        release_refcounted_object(obj);  // blocks 46-48
                    }
                }
                rd += 0x38u;               // 0xc283ad0 add rbx,0x38
                if (rd == re) { break; }   // 0xc283ad4 je
            }
            // 0xc283b30: rbx = [r12] (reload head)
            rd = static_cast<std::uintptr_t>(s->listB_head);
            // 0xc283b34: rdx = self->listB_bufend - rbx
            std::uintptr_t rdx =
                static_cast<std::uintptr_t>(s->listB_bufend) - rd;  // 0xc283b3b sub rdx,rbx
            if (rdx < 0x1000u) {            // 0xc283b3e cmp ; 0xc283b45 jb
                native::sub_e935700(reinterpret_cast<void*>(rd));  // 0xc283b66 call 0xE935700
            } else {                        // 0xc283b47..0xc283b60
                const std::uintptr_t rax =
                    *reinterpret_cast<const std::uintptr_t*>(  // 0xc283b47 mov rax,[rbx-8]
                        rd - 8);
                const std::uintptr_t adj =
                    rd - 8 - rax;  // 0xc283b4b/0xc283b4f
                if (adj >= 0x20u) {       // 0xc283b52 jae
                    fail_path();          // 0xc283cbe
                }
                rdx += 0x27u;             // 0xc283b5c add rdx,0x27
                native::sub_e935700(reinterpret_cast<void*>(rax));  // 0xc283b60 mov rbx,rax ; 0xc283b66
            }
            // 0xc283b6b: movups [r12],xmm6 -> head=0, end=0
            s->listB_head = 0;
            s->listB_end = nullptr;
            // 0xc283b70: mov qword [r12+0x10],0 -> bufend=0
            s->listB_bufend = 0;
        }

        // ---- bufA: ptr=f260, end=f270 ----
        {
            const std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(s->bufA);  // 0xc283b79 mov rcx,[rdi+0x260]
            if (rcx != 0) {                               // 0xc283b80 test ; 0xc283b83 je skip
                std::uintptr_t rdx =
                    static_cast<std::uintptr_t>(s->bufA_end) - rcx;  // 0xc283b85/0xc283b8c sub
                if (rdx < 0x1000u) {            // 0xc283b8f cmp ; 0xc283b96 jb
                    native::sub_e935700(reinterpret_cast<void*>(rcx));   // 0xc283bbb call 0xE935700
                } else {                      // 0xc283b98..0xc283bb1
                    const std::uintptr_t rax =
                        *reinterpret_cast<const std::uintptr_t*>(  // 0xc283b98 mov rax,[rcx-8]
                            rcx - 8);
                    const std::uintptr_t adj =
                        rcx - 8 - rax;  // 0xc283b9c/0xc283ba0
                    if (adj >= 0x20u) {       // 0xc283ba3 cmp ; 0xc283ba7 jae
                        fail_path();          // 0xc283cbe
                    }
                    rdx += 0x27u;             // 0xc283bad add rdx,0x27
                    native::sub_e935700(reinterpret_cast<void*>(rax));  // 0xc283bb1 mov rcx,rax ; 0xc283bbb
                }
                // 0xc283bb4: rsi = &self->f260 ; movups [rsi],xmm6 ; [rsi+0x10]=0
                s->bufA = nullptr;     // 0xc283bc0 movups [rsi],xmm6 (low qword = f260)
                s->bufA_end = 0;       // 0xc283bc0 (high qword = f270) ; 0xc283bc3 f270=0 again
            }
        }

        // 0xc283bcb: block 60 - flag258 / flag250 / tag50 -> sub_567acf0(&self->f50)
        if (s->flag258 == 1u) {                            // 0xc283bcb cmp byte [rdi+0x258],1 ; 0xc283bd2 jne
            const std::uint8_t t = s->flag250;            // 0xc283bd4 movzx eax,byte ptr [rdi+0x250]
            if (t != 0xFFu) {                             // 0xc283bdb cmp eax,0xFF ; 0xc283be0 je
                if (t == 1u) {                            // 0xc283be2 cmp eax,1 ; 0xc283be5 jne
                    // 0xc283be7 lea rcx,[rdi+0x50] ; 0xc283beb call 0x567ACF0
                    (void)sub_567acf0(reinterpret_cast<sub_567acf0_state*>(
                        reinterpret_cast<std::uint8_t*>(s) + 0x50));
                }
            }
        }

        // 0xc283bf0: block 64 - tag48 switch / block 4 - sub_e935700(self) then follow first_child
        //   switch table A (0xF478EA0): tags 0,3,4 -> block4 ; tags 1,2 -> release obj38
        if (s->tag48 > 4u) {                               // 0xc283bf4 cmp rax,4 ; 0xc283bf8 ja block4
            // block4
            (void)native::sub_e935700(s);                  // 0xc2838f8 call 0xE935700 (edx=0x2C0 dead)
        } else {
            // switch table A: tags 1,2 -> release obj38 ; tags 0,3,4 -> nothing
            if (s->tag48 == 1u || s->tag48 == 2u) {
                release_refcounted_object(s->obj38);       // block 66 (0xc283c0e..0xc283c3d)
            }
            // block4
            (void)native::sub_e935700(s);                  // 0xc2838f8 call 0xE935700
        }
        // 0xc2838fd: rdi = [rsp+0x28] = saved_first_child ; 0xc283902 cmp [rdi+0x19],0
        s = reinterpret_cast<sub_c2838a0_rcx*>(saved_first_child);
        if (s != nullptr && s->flags != 0u) {              // 0xc283902 jne short 0xC2838BB (return)
            return 0;                                      // block 1 epilogue
        }
        // 0xc28390c: fall into block 5 -> recurse on s->child, process s's lists, ...
        // (loop continues with s == saved_first_child)
    }
    // Unreachable: the loop only exits via return or fail_path (noreturn).
}

} // namespace native::helpers

LIFT_FN(sub_c2838a0, "sub_c2838a0", 0xc2838a0, native::helpers::sub_c2838a0, nullptr);

// Verbatim instruction quotes from the disassembly of [0xc2838a0, 0xc283cd8) (rdis `dis` output).
// Machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0xc2838f8  call 0xE935700
0xc28390c  call 0xC2838A0
0xc283976  call qword ptr [0xF99FFA0]
0xc28398d  call qword ptr [0xF99FFA0]
0xc2839d6  call 0xE935700
0xc283a38  call qword ptr [0xF99FFA0]
0xc283a4f  call qword ptr [0xF99FFA0]
0xc283a96  call 0xE935700
0xc283b06  call qword ptr [0xF99FFA0]
0xc283b1d  call qword ptr [0xF99FFA0]
0xc283b66  call 0xE935700
0xc283bbb  call 0xE935700
0xc283beb  call 0x567ACF0
0xc283c2e  call qword ptr [0xF99FFA0]
0xc283c48  call qword ptr [0xF99FFA0]
0xc283ca0  call qword ptr [0xF99FFA0]
0xc283cb6  call qword ptr [0xF99FFA0]
0xc283cd1  call qword ptr [0xF9A8C78]
#endif
