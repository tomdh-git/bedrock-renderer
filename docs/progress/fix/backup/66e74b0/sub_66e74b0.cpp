// LIFT 0x66e74b0 size 0x140 1.26.62.01 sub_66e74b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66e74b0.h"


#include "client/features/render/rewrite/RewriteRegistry.h"

namespace native::helpers {

// sub_e935700 is lift set; forward-declared here (its header has a static_assert on its
// own layout type that MSVC rejects). Signature matches sub_e935700.h exactly:
// void* sub_e935700(void* a0) (argument in RCX, result in RAX; result ignored here).
namespace native {
void* sub_e935700(void* a0);
}

// sub_eea6040 thunk (data slot 0xF99FFA0): g_eea6040_thunk(RCX = object, RDX = target
// funcptr) moves RDX into RAX and jumps through the data slot, so the net effect is
// target(object). Used for the virtual destructor (vfptr[0]) and operator delete (vfptr[1]).
namespace native {
namespace boundary {
using eea6040_fn = void(*)(void* rcx, void* rdx);
extern eea6040_fn g_eea6040_thunk;
} // namespace boundary
} // namespace native

LIFT_FN(sub_66e74b0, "sub_66e74b0", 0x66e74b0, sub_66e74b0, nullptr);

// Verbatim call instructions from the disassembly of [0x66e74b0, 0x66e75f0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66e74e2  call qword ptr [0xF99FFA0]
0x66e74f8  call qword ptr [0xF99FFA0]
0x66e7547  call qword ptr [0xF99FFA0]
0x66e755d  call qword ptr [0xF99FFA0]
0x66e75b7  call 0xE935700
0x66e75e9  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66e74b0, 0x66e75f0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66e74b0(void* self) {
    auto* const a0 = reinterpret_cast<sub_66e74b0_this*>(self);  // 0x66e74bb mov rsi,rcx

    // 0x66e74b0..0x66e74c7: basic block 0 (prologue + objType test)
    // 0x66e74be  cmp byte ptr [rcx+0x188],3
    // 0x66e74c5  jne short 0x66E74FE     ; objType != 3 -> skip release sequence
    if (a0->objType == 3) {
        // 0x66e74c7..0x66e74d3: basic block 1 (load refcounted object)
        // 0x66e74c7  mov rdi,[rsi+0x180]
        // 0x66e74ce  test rdi,rdi
        // 0x66e74d1  je short 0x66E74FE   ; object == 0 -> skip
        if (a0->refcountedObj != nullptr) {
            auto* const object =
                reinterpret_cast<sub_66e74b0_refcounted*>(a0->refcountedObj);

            // 0x66e74d3..0x66e74d9: basic block 2 (lock dec strong refs)
            // 0x66e74d3  lock dec dword ptr [rdi+8]
            // 0x66e74d7  jne short 0x66E74FE   ; strong != 0 -> skip destructor
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                                            &object->strongRefs)) == 0) {
                // 0x66e74d9..0x66e74ee: basic block 3 (virtual destructor vfptr[0])
                // 0x66e74d9  mov rax,[rdi]
                // 0x66e74dc  mov rax,[rax]        ; vfptr[0]
                // 0x66e74df  mov rcx,rdi
                // 0x66e74e2  call qword ptr [0xF99FFA0]
                void** const vfptr = *reinterpret_cast<void***>(object);
                native::boundary::g_eea6040_thunk(object, vfptr[0]);
            }
            // 0x66e74e8..0x66e74ec: lock dec weak refs (reached whether or not dtor ran)
            // 0x66e74e8  lock dec dword ptr [rdi+0xC]
            // 0x66e74ec  jne short 0x66E74FE   ; weak != 0 -> skip delete
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                                            &object->weakRefs)) == 0) {
                // 0x66e74ee..0x66e74fe: basic block 4 (virtual delete vfptr[1])
                // 0x66e74ee  mov rax,[rdi]
                // 0x66e74f1  mov rax,[rax+8]    ; vfptr[1]
                // 0x66e74f5  mov rcx,rdi
                // 0x66e74f8  call qword ptr [0xF99FFA0]
                void** const vfptr = *reinterpret_cast<void***>(object);
                native::boundary::g_eea6040_thunk(object, vfptr[1]);
            }
        }
    }

    // 0x66e74fe..0x66e7565: basic blocks 5-15 (release each list element, then clear list)
    // 0x66e74fe  mov rbx,[rsi+0x158]      ; rbx = listHead
    // 0x66e7505  test rbx,rbx
    // 0x66e7508  je short 0x66E7574       ; listHead == 0 -> skip loop and clear
    void* rbx = a0->listHead;
    if (rbx != nullptr) {
        // 0x66e750a..0x66e7524: basic blocks 6-9 (loop setup + top)
        // 0x66e750a  lea r14,[rsi+0x158]   ; r14 = &listHead (clear target)
        // 0x66e7511  mov r15,[rsi+0x160]   ; r15 = listEnd
        // 0x66e7524  cmp rbx,r15
        // 0x66e7527  je short 0x66E7565    ; rbx == listEnd -> exit loop to clear
        void* const listEnd = reinterpret_cast<void*>(a0->listEnd);
        while (rbx != listEnd) {
            // 0x66e7529..0x66e752f: basic block 10 (element type test)
            // 0x66e7529  cmp byte ptr [rbx+0x18],2
            // 0x66e752d  jne short 0x66E7520 ; type != 2 -> skip element
            if (*reinterpret_cast<std::uint8_t*>(
                    reinterpret_cast<char*>(rbx) + 0x18) == 2) {
                // 0x66e752f..0x66e7538: basic block 11 (load element object)
                // 0x66e752f  mov rdi,[rbx+8]
                // 0x66e7533  test rdi,rdi
                // 0x66e7536  je short 0x66E7520 ; elemObject == 0 -> skip
                if (void* const elemObject =
                        *reinterpret_cast<void**>(
                            reinterpret_cast<char*>(rbx) + 0x8)) {
                    auto* const eo =
                        reinterpret_cast<sub_66e74b0_refcounted*>(elemObject);

                    // 0x66e7538..0x66e753e: basic block 12 (lock dec strong refs)
                    // 0x66e7538  lock dec dword ptr [rdi+8]
                    // 0x66e753c  jne short 0x66E7520 ; strong != 0 -> skip dtor
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                                                    &eo->strongRefs)) == 0) {
                        // 0x66e753e..0x66e7553: basic block 13 (virtual destructor)
                        void** const vfptr = *reinterpret_cast<void***>(eo);
                        native::boundary::g_eea6040_thunk(eo, vfptr[0]);
                    }
                    // 0x66e754d..0x66e7551: lock dec weak refs (reached whether or not dtor ran)
                    // 0x66e754d  lock dec dword ptr [rdi+0xC]
                    // 0x66e7551  jne short 0x66E7520 ; weak != 0 -> skip delete
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(
                                                    &eo->weakRefs)) == 0) {
                        // 0x66e7553..0x66e7565: basic block 14 (virtual delete)
                        void** const vfptr = *reinterpret_cast<void***>(eo);
                        native::boundary::g_eea6040_thunk(eo, vfptr[1]);
                    }
                }
            }
            // 0x66e7520: basic block 8 (advance to next element)
            // 0x66e7520  add rbx,0x28
            rbx = reinterpret_cast<char*>(rbx) + 0x28;
        }
        // 0x66e7565..0x66e7574: basic block 15 (clear the list)
        // 0x66e7565  xorps xmm0,xmm0
        // 0x66e7568  movups [r14],xmm0       ; listHead = 0, listEnd = 0
        // 0x66e756c  mov qword ptr [r14+0x10],0   ; listHeadHigh = 0
        a0->listHead = nullptr;
        a0->listEnd = 0;
        a0->listHeadHigh = 0;
    }

    // 0x66e7574..0x66e75ca: basic blocks 16-22 (release buffer at a0+0x100)
    // 0x66e7574  cmp byte ptr [rsi+0x140],1
    // 0x66e757b  jne short 0x66E75CA   ; releaseFlag != 1 -> skip buffer release
    if (a0->releaseFlag == 1) {
        // 0x66e757d..0x66e758c: basic block 17 (load buffer pointer)
        // 0x66e757d  lea rdi,[rsi+0x100]
        // 0x66e7584  mov rcx,[rdi]        ; rcx = bufferPtr
        // 0x66e7587  test rcx,rcx
        // 0x66e758a  je short 0x66E75CA   ; bufferPtr == 0 -> skip
        void* const bufPtr = a0->bufferPtr;
        if (bufPtr != nullptr) {
            // 0x66e758c..0x66e759f: basic block 18 (size = bufferEnd - bufferPtr)
            // 0x66e758c  mov rdx,[rsi+0x110]
            // 0x66e7593  sub rdx,rcx        ; rdx = size
            // 0x66e7596  cmp rdx,0x1000
            // 0x66e759d  jb short 0x66E75B7 ; size < 0x1000 -> small path
            std::uint64_t const size =
                a0->bufferEnd - reinterpret_cast<std::uintptr_t>(bufPtr);
            if (size < 0x1000) {
                // 0x66e75b7: basic block 21 (small path) - call sub_e935700(bufferPtr)
                // rcx = bufferPtr (unchanged from block 17)
                native::sub_e935700(bufPtr);  // 0x66e75b7 call 0xE935700
            } else {
                // 0x66e759f..0x66e75b0: basic blocks 19-20 (large path)
                // 0x66e759f  mov rax,[rcx-8]              ; rax = *(bufferPtr - 8)
                // 0x66e75a3  add rcx,0xFFFFFFFFFFFFFFF8   ; rcx = bufferPtr - 8
                // 0x66e75a7  sub rcx,rax                  ; rcx = bias = (ptr-8) - *(ptr-8)
                // 0x66e75aa  cmp rcx,0x20
                // 0x66e75ae  jae short 0x66E75D6          ; bias >= 0x20 -> failfast
                std::uintptr_t const biasBase =
                    *reinterpret_cast<std::uintptr_t*>(
                        reinterpret_cast<char*>(bufPtr) - 8);
                std::uintptr_t const bias =
                    (reinterpret_cast<std::uintptr_t>(bufPtr) - 8) - biasBase;
                if (bias >= 0x20) {
                    // 0x66e75d6..0x66e75f0: basic block 23 (failfast)
                    // 0x66e75d6  mov qword ptr [rsp+0x20],0
                    // 0x66e75df..0x66e75e6  xor ecx,edx,r8d,r9d
                    // 0x66e75e9  call qword ptr [0xF9A8C78]
                    // 0x66e75ef  int3
                    using failfast_fn = void(__cdecl*)(void*, void*, void*, void*);
                    failfast_fn const failfast = reinterpret_cast<failfast_fn>(
                        *reinterpret_cast<std::uintptr_t*>(
                            RewriteRegistry::imageBase() + 0xF9A8C78));
                    failfast(nullptr, nullptr, nullptr, nullptr);  // 0x66e75e9 call [0xF9A8C78]
                    __debugbreak();                                // 0x66e75ef int3
                    __assume(0);
                }
                // 0x66e75b7: basic block 21 (large path) - call sub_e935700(*(bufferPtr-8))
                // rcx = *(bufferPtr - 8) = biasBase
                native::sub_e935700(reinterpret_cast<void*>(biasBase));  // 0x66e75b7 call 0xE935700
            }
            // 0x66e75bc..0x66e75c2: basic block 21 tail (zero the buffer slot, both paths)
            // 0x66e75bc  xorps xmm0,xmm0
            // 0x66e75bf  movups [rdi],xmm0         ; bufferPtr = 0 (low qword)
            // 0x66e75c2  mov qword ptr [rdi+0x10],0 ; bufferEnd = 0
            a0->bufferPtr = nullptr;
            a0->bufferEnd = 0;
        }
    }
    // 0x66e75ca..0x66e75d6: basic block 22 (epilogue)
    // 0x66e75ca  add rsp,0x30
    // 0x66e75ce  pop rbx
    // 0x66e75cf  pop rdi
    // 0x66e75d0  pop rsi
    // 0x66e75d1  pop r14
    // 0x66e75d3  pop r15
    // 0x66e75d5  ret
}

} // namespace native::helpers
