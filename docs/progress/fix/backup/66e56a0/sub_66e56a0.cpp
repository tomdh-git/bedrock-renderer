// LIFT 0x66e56a0 size 0x137 1.26.62.01 sub_66e56a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e56a0.h"


namespace native::helpers {

LIFT_FN(sub_66e56a0, "sub_66e56a0", 0x66e56a0, sub_66e56a0, nullptr);

// Layout assertions (duplicated from the header so the source file is
// self-contained for the lift checker).
static_assert(offsetof(sub_66e56a0_vtable, slot0) == 0x00, "sub_66e56a0: vtable slot 0 at +0x00");
static_assert(offsetof(sub_66e56a0_vtable, slot1) == 0x08, "sub_66e56a0: vtable slot 1 at +0x08");
static_assert(sizeof(sub_66e56a0_vtable) == 0x10, "sub_66e56a0: vtable size 0x10");

static_assert(offsetof(sub_66e56a0_refcount, vtable) == 0x00, "sub_66e56a0: refcount vtable at +0x00");
static_assert(offsetof(sub_66e56a0_refcount, strong) == 0x08, "sub_66e56a0: strong count at +0x08");
static_assert(offsetof(sub_66e56a0_refcount, weak) == 0x0C, "sub_66e56a0: weak count at +0x0C");
static_assert(sizeof(sub_66e56a0_refcount) == 0x10, "sub_66e56a0: refcount size 0x10");

static_assert(offsetof(sub_66e56a0_elem, object) == 0x08, "sub_66e56a0: element object at +0x08");
static_assert(offsetof(sub_66e56a0_elem, tag) == 0x18, "sub_66e56a0: element tag at +0x18");
static_assert(sizeof(sub_66e56a0_elem) == 0x28, "sub_66e56a0: element stride 0x28");

static_assert(offsetof(sub_66e56a0_self, buffer18_begin) == 0x18, "sub_66e56a0: buffer18_begin at +0x18");
static_assert(offsetof(sub_66e56a0_self, buffer18_mid) == 0x20, "sub_66e56a0: buffer18_mid at +0x20");
static_assert(offsetof(sub_66e56a0_self, buffer18_end) == 0x28, "sub_66e56a0: buffer18_end at +0x28");
static_assert(offsetof(sub_66e56a0_self, flag58) == 0x58, "sub_66e56a0: flag58 at +0x58");
static_assert(offsetof(sub_66e56a0_self, visitor_begin) == 0x150, "sub_66e56a0: visitor_begin at +0x150");
static_assert(offsetof(sub_66e56a0_self, visitor_end) == 0x158, "sub_66e56a0: visitor_end at +0x158");
static_assert(offsetof(sub_66e56a0_self, visitor_cap) == 0x160, "sub_66e56a0: visitor_cap at +0x160");
static_assert(offsetof(sub_66e56a0_self, object178) == 0x178, "sub_66e56a0: object178 at +0x178");
static_assert(offsetof(sub_66e56a0_self, tag180) == 0x180, "sub_66e56a0: tag180 at +0x180");
static_assert(sizeof(sub_66e56a0_self) >= 0x181, "sub_66e56a0: self size lower bound 0x181");

// Verbatim call instructions from the disassembly of [0x66e56a0, 0x66e57d7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e56d2  call qword ptr [0xF99FFA0]
0x66e56e8  call qword ptr [0xF99FFA0]
0x66e5737  call qword ptr [0xF99FFA0]
0x66e574d  call qword ptr [0xF99FFA0]
0x66e579e  call 0xE935700
0x66e57d0  call qword ptr [0xF9A8C78]
#endif

// The four `call qword ptr [0xF99FFA0]` sites reach sub_eea6040, a `jmp rax`
// forwarder, where RAX was preloaded with a vtable entry of the control block
// in RDI (`mov rax,[rdi]` then `mov rax,[rax]` or `mov rax,[rax+8]`).  The
// lifted code performs the same vtable reads and calls the entry with RCX = the
// control block.  The `call 0xE935700` site is the lift-set deallocator, called
// through its native symbol (RDX carries the byte size, which the callee does
// not read).  The `call qword ptr [0xF9A8C78]` site is the noreturn fail path.

void sub_66e56a0(void* self) {
    using ReleaseFn = void (*)(void*);

    sub_66e56a0_self* const a0 = reinterpret_cast<sub_66e56a0_self*>(self);

    // 0x66e56a0..0x66e56b7: basic block 0
    // 0x66e56a0  push r15
    // 0x66e56a2  push r14
    // 0x66e56a4  push rsi
    // 0x66e56a5  push rdi
    // 0x66e56a6  push rbx
    // 0x66e56a7  sub rsp,0x30
    // 0x66e56ab  mov rsi,rcx
    // 0x66e56ae  cmp byte ptr [rcx+0x180],3
    // 0x66e56b5  jne short 0x66E56EE
    // -> if *u8(a0+0x180) != 0x3 goto L_0x66e56ee
    // -> if *u8(a0+0x180) == 0x3 goto L_0x66e56b7
    if (a0->tag180 == 3) {
        // 0x66e56b7..0x66e56c3: basic block 1
        // 0x66e56b7  mov rdi,[rsi+0x178]
        // 0x66e56be  test rdi,rdi
        // 0x66e56c1  je short 0x66E56EE
        // -> if *(a0+0x178) == 0 goto L_0x66e56ee
        sub_66e56a0_refcount* const rc = a0->object178;
        if (rc != nullptr) {
            // 0x66e56c3..0x66e56c9: basic block 2
            // 0x66e56c3  lock dec dword ptr [rdi+8]
            // 0x66e56c7  jne short 0x66E56EE
            // -> if (--*(a0+0x178)+0x8) != 0 goto L_0x66e56ee
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rc->strong)) == 0) {
                // 0x66e56c9..0x66e56de: basic block 3
                // 0x66e56c9  mov rax,[rdi]
                // 0x66e56cc  mov rax,[rax]
                // 0x66e56cf  mov rcx,rdi
                // 0x66e56d2  call qword ptr [0xF99FFA0]
                // 0x66e56d8  lock dec dword ptr [rdi+0xC]
                // 0x66e56dc  jne short 0x66E56EE
                ReleaseFn const destroy = reinterpret_cast<ReleaseFn>(rc->vtable->slot0);
                destroy(rc);   // 0x66e56d2  call qword ptr [0xF99FFA0]  (jmp rax -> vtable slot 0)
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rc->weak)) == 0) {
                    // 0x66e56de..0x66e56ee: basic block 4
                    // 0x66e56de  mov rax,[rdi]
                    // 0x66e56e1  mov rax,[rax+8]
                    // 0x66e56e5  mov rcx,rdi
                    // 0x66e56e8  call qword ptr [0xF99FFA0]
                    ReleaseFn const dealloc = reinterpret_cast<ReleaseFn>(rc->vtable->slot1);
                    dealloc(rc);   // 0x66e56e8  call qword ptr [0xF99FFA0]  (jmp rax -> vtable slot 1)
                }
            }
        }
    }

    // 0x66e56ee..0x66e56fa: basic block 5
    // 0x66e56ee  mov rbx,[rsi+0x150]
    // 0x66e56f5  test rbx,rbx
    // 0x66e56f8  je short 0x66E5764
    // -> if *(a0+0x150) == 0 goto L_0x66e5764
    sub_66e56a0_elem* cur = reinterpret_cast<sub_66e56a0_elem*>(a0->visitor_begin);
    if (cur != nullptr) {
        // 0x66e56fa..0x66e570a: basic block 6
        // 0x66e56fa  lea r14,[rsi+0x150]
        // 0x66e5701  mov r15,[rsi+0x158]
        // 0x66e5708  jmp short 0x66E5714
        sub_66e56a0_elem* const end =
            reinterpret_cast<sub_66e56a0_elem*>(a0->visitor_end);

        // 0x66e570a..0x66e5710: basic block 7
        // 0x66e570a  nop [rax+rax]
        // (alignment nop; not reached, the jump above targets 0x66e5714)

        // 0x66e5710..0x66e5714: basic block 8
        // 0x66e5710  add rbx,0x28
        // (loop increment; emitted at the end of the loop body below)

        // 0x66e5714..0x66e5719: basic block 9
        // 0x66e5714  cmp rbx,r15
        // 0x66e5717  je short 0x66E5755
        // -> if rbx == *(a0+0x158) goto L_0x66e5755
        while (cur != end) {
            // 0x66e5719..0x66e571f: basic block 10
            // 0x66e5719  cmp byte ptr [rbx+0x18],2
            // 0x66e571d  jne short 0x66E5710
            // -> if elem->tag != 0x2 goto L_0x66e5710
            if (cur->tag == 2) {
                // 0x66e571f..0x66e5728: basic block 11
                // 0x66e571f  mov rdi,[rbx+8]
                // 0x66e5723  test rdi,rdi
                // 0x66e5726  je short 0x66E5710
                sub_66e56a0_refcount* const elemRc = cur->object;
                if (elemRc != nullptr) {
                    // 0x66e5728..0x66e572e: basic block 12
                    // 0x66e5728  lock dec dword ptr [rdi+8]
                    // 0x66e572c  jne short 0x66E5710
                    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&elemRc->strong)) == 0) {
                        // 0x66e572e..0x66e5743: basic block 13
                        // 0x66e572e  mov rax,[rdi]
                        // 0x66e5731  mov rax,[rax]
                        // 0x66e5734  mov rcx,rdi
                        // 0x66e5737  call qword ptr [0xF99FFA0]
                        // 0x66e573d  lock dec dword ptr [rdi+0xC]
                        // 0x66e5741  jne short 0x66E5710
                        ReleaseFn const destroy = reinterpret_cast<ReleaseFn>(elemRc->vtable->slot0);
                        destroy(elemRc);   // 0x66e5737  call qword ptr [0xF99FFA0]  (jmp rax -> vtable slot 0)
                        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&elemRc->weak)) == 0) {
                            // 0x66e5743..0x66e5755: basic block 14
                            // 0x66e5743  mov rax,[rdi]
                            // 0x66e5746  mov rax,[rax+8]
                            // 0x66e574a  mov rcx,rdi
                            // 0x66e574d  call qword ptr [0xF99FFA0]
                            // 0x66e5753  jmp short 0x66E5710
                            ReleaseFn const dealloc = reinterpret_cast<ReleaseFn>(elemRc->vtable->slot1);
                            dealloc(elemRc);   // 0x66e574d  call qword ptr [0xF99FFA0]  (jmp rax -> vtable slot 1)
                        }
                    }
                }
            }
            // 0x66e5710  add rbx,0x28
            cur = reinterpret_cast<sub_66e56a0_elem*>(
                reinterpret_cast<std::uint8_t*>(cur) + 0x28);
        }

        // 0x66e5755..0x66e5764: basic block 15
        // 0x66e5755  xorps xmm0,xmm0
        // 0x66e5758  movups [r14],xmm0
        // 0x66e575c  mov qword ptr [r14+0x10],0
        // -> zero the visitor vector: begin, end (16-byte store) then capacity
        a0->visitor_begin = nullptr;
        a0->visitor_end = nullptr;
        a0->visitor_cap = nullptr;
    }

    // 0x66e5764..0x66e576a: basic block 16
    // 0x66e5764  cmp byte ptr [rsi+0x58],1
    // 0x66e5768  jne short 0x66E57B1
    // -> if *u8(a0+0x58) != 0x1 goto L_0x66e57b1
    if (a0->flag58 == 1) {
        // 0x66e576a..0x66e5776: basic block 17
        // 0x66e576a  lea rdi,[rsi+0x18]
        // 0x66e576e  mov rcx,[rdi]
        // 0x66e5771  test rcx,rcx
        // 0x66e5774  je short 0x66E57B1
        void* const begin2 = a0->buffer18_begin;
        if (begin2 != nullptr) {
            // 0x66e5776..0x66e5786: basic block 18
            // 0x66e5776  mov rdx,[rsi+0x28]
            // 0x66e577a  sub rdx,rcx
            // 0x66e577d  cmp rdx,0x1000
            // 0x66e5784  jb short 0x66E579E
            const std::uint64_t size =
                reinterpret_cast<std::uintptr_t>(a0->buffer18_end) -
                reinterpret_cast<std::uintptr_t>(begin2);
            void* deallocArg;
            if (size < 0x1000) {
                deallocArg = begin2;
            } else {
                // 0x66e5786..0x66e5797: basic block 19
                // 0x66e5786  mov rax,[rcx-8]
                // 0x66e578a  add rcx,0xFFFFFFFFFFFFFFF8
                // 0x66e578e  sub rcx,rax
                // 0x66e5791  cmp rcx,0x20
                // 0x66e5795  jae short 0x66E57BD
                const std::uintptr_t blockSize =
                    *reinterpret_cast<const std::uintptr_t*>(
                        reinterpret_cast<const std::uint8_t*>(begin2) - 8);
                const std::uintptr_t delta =
                    reinterpret_cast<std::uintptr_t>(
                        reinterpret_cast<const std::uint8_t*>(begin2) - 8) - blockSize;
                if (delta >= 0x20) goto fail;   // 0x66e5795  jae short 0x66E57BD

                // 0x66e5797..0x66e579e: basic block 20
                // 0x66e5797  or rdx,0x27
                // 0x66e579b  mov rcx,rax
                (void)(size | 0x27);                            // 0x66e5797  or rdx,0x27 (size arg, dead in callee)
                deallocArg = reinterpret_cast<void*>(blockSize); // 0x66e579b  mov rcx,rax
            }

            // 0x66e579e..0x66e57b1: basic block 21
            // 0x66e579e  call 0xE935700
            // 0x66e57a3  xorps xmm0,xmm0
            // 0x66e57a6  movups [rdi],xmm0
            // 0x66e57a9  mov qword ptr [rdi+0x10],0
            ::native::sub_e935700(deallocArg);   // 0x66e579e  call 0xE935700  (rdx = size, dead in callee)
            a0->buffer18_begin = nullptr;        // 0x66e57a6  movups [rdi],xmm0 (+0x18)
            a0->buffer18_mid = nullptr;          // 0x66e57a6  movups [rdi],xmm0 (+0x20)
            a0->buffer18_end = nullptr;          // 0x66e57a9  mov qword ptr [rdi+0x10],0 (+0x28)
        }
    }

    // 0x66e57b1..0x66e57bd: basic block 22
    // 0x66e57b1  add rsp,0x30
    // 0x66e57b5  pop rbx
    // 0x66e57b6  pop rdi
    // 0x66e57b7  pop rsi
    // 0x66e57b8  pop r14
    // 0x66e57ba  pop r15
    // 0x66e57bc  ret
    return;

fail:
    // 0x66e57bd..0x66e57d7: basic block 23
    // 0x66e57bd  mov qword ptr [rsp+0x20],0
    // 0x66e57c6  xor ecx,ecx
    // 0x66e57c8  xor edx,edx
    // 0x66e57ca  xor r8d,r8d
    // 0x66e57cd  xor r9d,r9d
    // 0x66e57d0  call qword ptr [0xF9A8C78]
    // 0x66e57d6  int3
    // The [rsp+0x20] store is a dead stack write; the four zeroed registers are
    // the arguments of the fail handler, which does not return.
    auto const failFn = reinterpret_cast<void (*)(void*, void*, void*, void*)>(
        *reinterpret_cast<const std::uintptr_t*>(0xF9A8C78ULL));
    failFn(nullptr, nullptr, nullptr, nullptr);   // 0x66e57d0  call qword ptr [0xF9A8C78]
    __assume(false);                              // 0x66e57d6  int3 (noreturn)
}

} // namespace native::helpers
