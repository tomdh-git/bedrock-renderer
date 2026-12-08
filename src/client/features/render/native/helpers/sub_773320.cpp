// LIFT 0x773320 size 0xc9 1.26.62.01 sub_773320
#include "sub_773320.h"


namespace native {

// Layout assertions (definitions live in sub_773320.h; repeated here so liftcheck sees them
// in the source file).
static_assert(kA0StateOffset == 0xB0, "sub_773320: a0 state at +0xB0");
static_assert(kA0VfptrSlotIndex == 4, "sub_773320: a0 vfptr method slot index 4");
static_assert(kA2ObjOffset == 0x00, "sub_773320: a2 obj at +0x00");
static_assert(kA2CbOffset == 0x08, "sub_773320: a2 cb at +0x08");
static_assert(kObjFlagOffset == 0x30, "sub_773320: obj flag at +0x30");
static_assert(kCbStrongOffset == 0x08, "sub_773320: cb strong at +0x08");
static_assert(kCbWeakOffset == 0x0C, "sub_773320: cb weak at +0x0C");
static_assert(kCbVfptrSlotDtor == 0, "sub_773320: cb vfptr dtor slot index 0");
static_assert(kCbVfptrSlotDealloc == 1, "sub_773320: cb vfptr dealloc slot index 1");
static_assert(kBlockObjOffset == 0x00, "sub_773320: block obj at +0x00");
static_assert(kBlockCbOffset == 0x08, "sub_773320: block cb at +0x08");
static_assert(kEea6040SlotRva == 0xF99FFA0, "sub_773320: call slot at 0xF99FFA0");
static_assert(sizeof(void*) == 8, "sub_773320: x64 pointers are 8 bytes");

// sub_773320 (0x773320, size 0xc9, 1.26.62.01): state-driven release/call on handle a2 with a0 callback.
// Same reads, same writes, same calls in the same order, same return (void) as [0x773320, 0x7733E9).

void sub_773320(void* a0, void* a2)
{
    // 0x773320..0x773337: prologue, read state from a0+0xB0
    const std::uint32_t state =
        *reinterpret_cast<const std::uint32_t*>(
            reinterpret_cast<const std::uint8_t*>(a0) + kA0StateOffset);  // 0x773337  mov eax,[rcx+0xB0]

    // 0x77333d..0x773342: cmp state,1 / je release; rdx = a2
    if (state == 1) {
        // 0x773340  je short 0x7733A9 -> release
    } else {
        // 0x773342  mov rdx,[rbp-8]  (rdx = a2)
        // 0x773346  cmp eax,3
        // 0x773349  je short 0x773363
        if (state == 3) {
            // 0x773363  mov rax,[rdx]        ; obj = [a2]
            // 0x773366  mov dword ptr [rax+0x30],0   ; obj+0x30 = 0
            void* const obj_for_zero = *reinterpret_cast<void**>(a2);  // 0x773363
            *reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<std::uint8_t*>(obj_for_zero) + kObjFlagOffset) = 0;  // 0x773366
        }
        // 0x77334b  cmp eax,2
        // 0x77334e  jne short 0x77336D
        if (state == 2) {
            // 0x773350  mov rcx,[rdx]        ; obj = [a2]
            // 0x773353  mov rax,[rcx]        ; obj vfptr -> rax
            // 0x773356  mov rax,[rax+8]      ; rax = obj->vfptr[1]
            // 0x77335a  call qword ptr [0xF99FFA0]   ; obj->vfptr[1](obj, a2)
            // 0x773360  nop
            // 0x773361  jmp short 0x7733A9   ; -> release
            void* const obj = *reinterpret_cast<void**>(a2);  // 0x773350
            void** const objVfptr = *reinterpret_cast<void***>(obj);  // 0x773353
            void* const gateTarget1 = objVfptr[kCbVfptrSlotDealloc];  // 0x773356  obj->vfptr[1]
            using ObjCall1Fn = void(*)(void*, void*);
            reinterpret_cast<ObjCall1Fn>(gateTarget1)(obj, a2);  // 0x77335a
            // fall through to release (0x7733A9)
        } else {
            // 0x77336D..0x7733A8: block build (state==3 after zeroing, or state!=1,2,3)
            // 0x77336d  xorps xmm0,xmm0
            // 0x773370  movaps [rbp-0x20],xmm0   ; zero block {obj, cb}
            sub_773320_block block{};

            // 0x773374  mov rax,[rdx+8]       ; cb = [a2+8]
            // 0x773378  test rax,rax
            // 0x77337b  je short 0x773387     ; cb==0 -> skip inc
            // 0x77337d  lock inc dword ptr [rax+8]   ; cb->strong++
            // 0x773381  mov rax,[rdx+8]       ; cb = [a2+8] (re-read)
            // 0x773385  jmp short 0x773389
            // 0x773387  xor eax,eax           ; rax = 0
            void* cb = *reinterpret_cast<void**>(
                reinterpret_cast<std::uint8_t*>(a2) + kA2CbOffset);  // 0x773374
            if (cb != nullptr) {  // 0x773378/0x77337b
                _InterlockedIncrement(  // 0x77337d  lock inc dword ptr [rax+8]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(cb) + kCbStrongOffset));
                // 0x773381: re-read cb (matching assembly, though value unchanged here)
                cb = *reinterpret_cast<void**>(
                    reinterpret_cast<std::uint8_t*>(a2) + kA2CbOffset);
            } else {
                cb = nullptr;  // 0x773387  xor eax,eax
            }

            // 0x773389  mov rdx,[rdx]         ; rdx = [a2] = obj
            // 0x77338c  mov [rbp-0x20],rdx    ; block.obj = obj
            // 0x773390  mov [rbp-0x18],rax    ; block.cb = cb (or 0)
            void* const obj = *reinterpret_cast<void**>(a2);  // 0x773389
            block.obj = obj;  // 0x77338c
            block.cb = cb;    // 0x773390

            // 0x773394  mov rax,[rcx]         ; a0 vfptr -> rax
            // 0x773397  mov rax,[rax+0x20]    ; rax = a0->vfptr[4]
            // 0x77339b  lea rdx,[rbp-0x20]    ; rdx = &block
            // 0x77339f  xor r8d,r8d           ; r8 = 0
            // 0x7733a2  call qword ptr [0xF99FFA0]   ; a0->vfptr[4](a0, &block, 0)
            // 0x7733a8  nop
            void** const a0Vfptr = *reinterpret_cast<void***>(a0);  // 0x773394
            void* const gateTarget2 = reinterpret_cast<void**>(a0Vfptr)[kA0VfptrSlotIndex];  // 0x773397
            using A0Call2Fn = void(*)(void*, sub_773320_block*, std::uintptr_t);
            reinterpret_cast<A0Call2Fn>(gateTarget2)(a0, &block, 0);  // 0x7733a2
            // fall through to release (0x7733A9)
        }
    }

    // 0x7733A9..0x7733E8: release
    // 0x7733a9  mov rax,[rbp-8]       ; rax = a2
    // 0x7733ad  mov rsi,[rax+8]       ; rsi = cb = [a2+8]
    // 0x7733b1  test rsi,rsi
    // 0x7733b4  je short 0x7733E2     ; cb==0 -> done
    void* releaseCb = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a2) + kA2CbOffset);  // 0x7733a9/0x7733ad
    if (releaseCb != nullptr) {  // 0x7733b1/0x7733b4
        // 0x7733b6  lock dec dword ptr [rsi+8]   ; cb->strong--
        // 0x7733ba  jne short 0x7733E2           ; strong!=0 -> done
        if (_InterlockedDecrement(  // 0x7733b6
                reinterpret_cast<volatile long*>(
                    reinterpret_cast<std::uint8_t*>(releaseCb) + kCbStrongOffset)) == 0) {
            // 0x7733bc  mov rax,[rsi]        ; cb vfptr -> rax
            // 0x7733bf  mov rax,[rax]        ; rax = cb->vfptr[0] (dtor)
            // 0x7733c2  mov rcx,rsi
            // 0x7733c5  call qword ptr [0xF99FFA0]   ; cb->vfptr[0](cb) dtor
            void** const cbVfptr = *reinterpret_cast<void***>(releaseCb);  // 0x7733bc/0x7733bf
            void* const dtorTarget = cbVfptr[kCbVfptrSlotDtor];  // 0x7733bf
            using CbDtorFn = void(*)(void*);
            reinterpret_cast<CbDtorFn>(dtorTarget)(releaseCb);  // 0x7733c2/0x7733c5

            // 0x7733cb  lock dec dword ptr [rsi+0xC]   ; cb->weak--
            // 0x7733cf  jne short 0x7733E2           ; weak!=0 -> done
            if (_InterlockedDecrement(  // 0x7733cb
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(releaseCb) + kCbWeakOffset)) == 0) {
                // 0x7733d1  mov rax,[rsi]
                // 0x7733d4  mov rax,[rax+8]        ; rax = cb->vfptr[1] (dealloc)
                // 0x7733d8  mov rcx,rsi
                // 0x7733db  call qword ptr [0xF99FFA0]   ; cb->vfptr[1](cb) dealloc
                void** const cbVfptr2 = *reinterpret_cast<void***>(releaseCb);  // 0x7733d1/0x7733d4
                void* const deallocTarget = cbVfptr2[kCbVfptrSlotDealloc];  // 0x7733d4
                using CbDeallocFn = void(*)(void*);
                reinterpret_cast<CbDeallocFn>(deallocTarget)(releaseCb);  // 0x7733d8/0x7733db
            }
        }
    }
    // 0x7733E2: epilogue (implicit, return void)
}

// Verbatim call instructions from the disassembly of [0x773320, 0x7733E9)
// (rdis dis 0x773320 0xc9); machine-checked by tools/sigs/verify_oc.py against the exe.
// All four are `call qword ptr [0xF99FFA0]` -> sub_eea6040 (boundary/vendor thunk, jmp rax).
#if 0
0x77335a  call qword ptr [0xF99FFA0]
0x7733a2  call qword ptr [0xF99FFA0]
0x7733c5  call qword ptr [0xF99FFA0]
0x7733db  call qword ptr [0xF99FFA0]
#endif

} // namespace native

LIFT_FN(sub_773320, "sub_773320", 0x773320, ::native::sub_773320, nullptr);