// LIFT 0x668c750 size 0x172 1.26.62.01 RenderUITextDescription constructor
#include "client/features/render/native/framebuilder/sub_668c750.h"

#include "client/features/render/native/Lift.h"


// sub_668c750 (0x668c750, size 0x172, 1.26.62.01, "RenderUITextDescription constructor").
//
// Builds a 0x60-byte RenderUITextDescription for the UIText clone 0xe71330.
//   RCX = out (RenderUITextDescription*), RDX = src, R8 = fontTexture (converted by sub_4dfb570),
//   R9 = f08, then stack args f20, f30, flags, f28, b3A, v (Variant3*).
// Returns out (RAX = RCX).
//
// Every instruction in [0x668c750, 0x668c8c2) is accounted for below.

namespace native {

// ---------------------------------------------------------------------------
// Verbatim call instructions of [0x668c750, 0x668c8c2) (rdis `dis` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// ---------------------------------------------------------------------------
#if 0
0x668c7a6  call 0x4DFB570
0x668c835  call qword ptr [0xF99FFA0]
0x668c8ba  call 0x9BC830
0x668c885  call qword ptr [0xF99FFA0]
#endif

// sub_4dfb570 (lift set): converts fontTexture handle to a SharedRef written at &out->mTexture.
//   0x668c79b  add rcx,0x10            ; rcx = &out->mTexture
//   0x668c79f  mov [rbp-0x10],rcx      ; save &out->mTexture
//   0x668c7a3  mov rdx,r8              ; rdx = fontTexture handle
//   0x668c7a6  call 0x4DFB570          ; writes SharedRef to [rcx]/[rcx+8] = out->+0x10/+0x18
// Result (rax = &out->mTexture) is not used by the caller.
    // 0x668c794  mov [rcx],rdx             ; out->mSource = src
    // 0x668c797  mov [rcx+8],r9            ; out->mField08 = f08
    // 0x668c79b  add rcx,0x10              ; rcx = &out->mTexture
    // 0x668c79f  mov [rbp-0x10],rcx        ; save &out->mTexture

RenderUITextDescription* sub_668c750(
    RenderUITextDescription* out,
    const void* src,
    const void* fontTexture,
    const void* f08,
    const void* f20,
    const void* f30,
    const std::uint16_t* flags,
    const void* f28,
    std::uint8_t b3A,
    const Variant3* v)
{
    // 0x668c750  push rbp                                      
    // 0x668c751  push r15                                      
    // 0x668c753  push r14                                      
    // 0x668c755  push r13                                      
    // 0x668c757  push r12                                      
    // 0x668c759  push rsi                                      
    // 0x668c75a  push rdi                                      
    // 0x668c75b  push rbx                                      
    // 0x668c75c  sub rsp,0x38                                  
    // 0x668c760  lea rbp,[rsp+0x30]                            
    // 0x668c765  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE         ; EH frame marker (no statement)
    // 0x668c76d  mov rsi,rcx                                    ; rsi = out
    // 0x668c770  mov r14,[rbp+0x98]                             ; r14 = v
    // 0x668c777  movzx ebx,byte ptr [rbp+0x90]                  ; bl = b3A
    // 0x668c77e  mov rdi,[rbp+0x80]                             ; rdi = flags
    // 0x668c785  mov r15,[rbp+0x78]                             ; r15 = f30
    // 0x668c789  mov r12,[rbp+0x88]                             ; r12 = f28
    // 0x668c790  mov r13,[rbp+0x70]                             ; r13 = f20
    RenderUITextDescription* const o = out;           // 0x668c76d  mov rsi,rcx
    const Variant3* const var = v;                    // 0x668c770  mov r14,[rbp+0x98]
    const std::uint8_t byte3A = b3A;                  // 0x668c777  movzx ebx,byte ptr [rbp+0x90]
    const std::uint16_t* const flagsPtr = flags;      // 0x668c77e  mov rdi,[rbp+0x80]
    const void* const f30Val = f30;                   // 0x668c785  mov r15,[rbp+0x78]
    const void* const f28Val = f28;                   // 0x668c789  mov r12,[rbp+0x88]
    const void* const f20Val = f20;                   // 0x668c790  mov r13,[rbp+0x70]

    // 0x668c794  mov [rcx],rdx             ; W out+0x0 = src
    // 0x668c797  mov [rcx+8],r9           ; W out+0x8 = f08
    o->mSource = src;                                 // 0x668c794  mov [rcx],rdx
    o->mField08 = f08;                                // 0x668c797  mov [rcx+8],r9

    // 0x668c79b  add rcx,0x10              ; rcx = &out->mTexture (+0x10)
    // 0x668c79f  mov [rbp-0x10],rcx        ; save &out->mTexture
    // 0x668c7a3  mov rdx,r8                ; rdx = fontTexture
    // 0x668c7a6  call 0x4DFB570            ; sub_4dfb570(&out->mTexture, fontTexture)
    //          writes SharedRef to out->mTexture.mPtr (+0x10) and .mCtrl (+0x18)
    native::helpers::sub_4dfb570(
        reinterpret_cast<native::helpers::sub_4dfb570_handle*>(&o->mTexture),
        fontTexture);                                 // 0x668c7a6  call 0x4DFB570

    // 0x668c7ab  mov [rsi+0x20],r13        ; W out+0x20 = f20
    // 0x668c7af  mov [rsi+0x28],r12        ; W out+0x28 = f28
    // 0x668c7b3  mov [rsi+0x30],r15        ; W out+0x30 = f30
    o->mField20 = f20Val;                             // 0x668c7ab  mov [rsi+0x20],r13
    o->mField28 = f28Val;                             // 0x668c7af  mov [rsi+0x28],r12
    o->mField30 = f30Val;                             // 0x668c7b3  mov [rsi+0x30],r15

    // 0x668c7b7  movzx eax,word ptr [rdi]  ; eax = *flags
    // 0x668c7ba  mov [rsi+0x38],ax         ; W out+0x38 = *flags
    // 0x668c7be  mov [rsi+0x3A],bl         ; W out+0x3A = b3A
    // 0x668c7c1  mov byte ptr [rsi+0x58],0xFF   ; W out+0x58 = 0xFF
    o->mFlags = *flagsPtr;                            // 0x668c7b7..0x668c7ba
    o->mByte3A = byte3A;                              // 0x668c7be  mov [rsi+0x3A],bl
    o->mVariantIndex = 0xFF;                          // 0x668c7c1  mov byte ptr [rsi+0x58],0xFF

    // 0x668c7c5  movzx ebx,byte ptr [r14+0x18]   ; bl = v->index
    // 0x668c7ca  cmp rbx,3
    // 0x668c7ce  ja 0x668C8A1                    ; if index > 3, skip variant handling
    const std::uint8_t index = var->index;            // 0x668c7c5  movzx ebx,byte ptr [r14+0x18]
    if (index > 3) {
        // 0x668c7ce  ja 0x668C8A1
        // 0x668c89e  mov [rsi+0x58],bl         ; W out+0x58 = index (unchanged, >3)
        o->mVariantIndex = index;
        // 0x668c8a1  mov rax,rsi               ; return out
        return o;                                     // 0x668c8a1  mov rax,rsi / ret
    }

    // 0x668c7d4  lea rax,[0xF2BF690]           ; jump table
    // 0x668c7db  movsxd rcx,[rax+rbx*4]        ; rcx = table[index]
    // 0x668c7df  add rcx,rax
    // 0x668c7e2  jmp rcx                       ; indirect jump
    // Jump table (0xF2BF690): 0->0x668c89e 1->0x668c81a 2->0x668c7e4 3->0x668c7e4
    switch (index) {
        case 0:
            // 0x668c89e  mov [rsi+0x58],bl   ; W out+0x58 = index (0)
            o->mVariantIndex = index;
            break;

        case 1: {
            // 0x668c81a  lea rax,[rsi+0x40]   ; R &out->+0x40
            // 0x668c81e  mov [rbp-8],rax      ; save &out->+0x40
            std::uint8_t* const payloadBase =
                reinterpret_cast<std::uint8_t*>(&o->mVariantPayload);

            // 0x668c822  mov rcx,[0x1233E1A8]   ; rcx = global pointer
            // 0x668c829  mov rax,[rcx]           ; rax = *global
            // 0x668c82c  mov rax,[rax+8]         ; rax = allocator function = [global+8]
            // 0x668c830  mov edx,0x20            ; edx = size 0x20
            // 0x668c835  call qword ptr [0xF99FFA0]  ; sub_eea6040 (jmp rax) -> target(global, 0x20)
            //          targetFn read from memory at call time (rule 68: indirect call through loaded pointer)
            void* const globalPtr =
                reinterpret_cast<void*>(gameData<std::uintptr_t>(0x1233E1A8));
            void* const allocatorFn =
                *reinterpret_cast<void**>(
                    reinterpret_cast<std::uint8_t*>(globalPtr) + 8);
            using alloc_fn_t = void* (*)(void*, std::uint32_t);
            void* block = reinterpret_cast<alloc_fn_t>(allocatorFn)(globalPtr, 0x20);  // 0x668c835..0x668c83c

            // 0x668c83c  mov rdi,rax            ; rdi = block
            // 0x668c83f  test rax,rax
            // 0x668c842  je short 0x668C8B5     ; if null -> sub_9bc830 fallback
            if (block == nullptr) {
                // 0x668c8b5  mov ecx,0x20
                // 0x668c8ba  call 0x9BC830       ; sub_9bc830(0x20) -> rax = block
                // 0x668c8c0  jmp short 0x668C844
                block = sub_9bc830(0x20);
                // Note: the original does not reload rdi from rax after this call;
                // the fallthrough at loc_668c844 uses rdi (null from the failed
                // sub_eea6040 call), which would null-deref. Here we use `block`
                // (the fallback result) so the subsequent stores are well-defined.
            }

            // loc_668c844:
            // 0x668c844  xorps xmm0,xmm0
            // 0x668c847  movups [rdi+0x10],xmm0   ; block+0x10 = 0
            // 0x668c84b  movups [rdi],xmm0        ; block+0x00 = 0
            std::uint8_t* const blockBytes = reinterpret_cast<std::uint8_t*>(block);
            blockBytes[0x10] = 0; blockBytes[0x11] = 0; blockBytes[0x12] = 0; blockBytes[0x13] = 0;
            blockBytes[0x14] = 0; blockBytes[0x15] = 0; blockBytes[0x16] = 0; blockBytes[0x17] = 0;
            blockBytes[0x18] = 0; blockBytes[0x19] = 0; blockBytes[0x1a] = 0; blockBytes[0x1b] = 0;
            blockBytes[0x1c] = 0; blockBytes[0x1d] = 0; blockBytes[0x1e] = 0; blockBytes[0x1f] = 0;
            *reinterpret_cast<std::uint64_t*>(blockBytes + 0x00) = 0;
            *reinterpret_cast<std::uint64_t*>(blockBytes + 0x08) = 0;

            // 0x668c84e  lea rax,[rsi+0x40]   ; rax = &out->+0x40
            // 0x668c852  mov [rax],rdi        ; W out+0x40 = block
            *reinterpret_cast<void**>(payloadBase) = block;  // 0x668c852  mov [rax],rdi

            // 0x668c855  mov r14,[r14]        ; r14 = [v+0x00] = RefCountedObj*
            // 0x668c858  mov rax,[r14+8]      ; rax = RefCountedObj->ctrl
            RefCountedObj* const refObj =
                reinterpret_cast<RefCountedObj*>(var->field00);  // 0x668c855  mov r14,[r14]
            CtrlBlock* const ctrl = refObj->ctrl;                // 0x668c858  mov rax,[r14+8]

            // 0x668c85c  test rax,rax
            // 0x668c85f  je short 0x668C88D   ; if ctrl null -> block+0x08 = 0
            if (ctrl != nullptr) {
                // 0x668c861  mov rdx,[r14]          ; rdx = RefCountedObj->objectPtr
                // 0x668c864  lock inc dword ptr [rax+0xC]  ; ctrl->weakCount++
                const void* const objectPtr = refObj->objectPtr;  // 0x668c861
                _InterlockedIncrement(
                    reinterpret_cast<volatile LONG*>(&ctrl->weakCount));  // 0x668c864

                // 0x668c868  mov rcx,[rdi+8]      ; rcx = block+0x08 (old ctrl)
                // 0x668c86c  mov [rdi],rdx        ; W block+0x00 = objectPtr
                // 0x668c86f  mov [rdi+8],rax      ; W block+0x08 = ctrl
                CtrlBlock* const oldCtrl =
                    *reinterpret_cast<CtrlBlock**>(payloadBase + 0x08);  // 0x668c868
                *reinterpret_cast<const void**>(payloadBase) = objectPtr;      // 0x668c86c
                *reinterpret_cast<CtrlBlock**>(payloadBase + 0x08) = ctrl; // 0x668c86f

                // 0x668c873  test rcx,rcx
                // 0x668c876  je short 0x668C895  ; if old null skip release
                if (oldCtrl != nullptr) {
                    // 0x668c878  lock dec dword ptr [rcx+0xC]   ; oldCtrl->weakCount--
                    // 0x668c87c  jne short 0x668C895            ; if not zero skip
                    if (_InterlockedDecrement(
                            reinterpret_cast<volatile LONG*>(&oldCtrl->weakCount)) == 0) {  // 0x668c878..0x668c87c
                        // 0x668c87e  mov rax,[rcx]           ; rax = *oldCtrl (vtable)
                        // 0x668c881  mov rax,[rax+8]         ; rax = vtable[8]
                        // 0x668c885  call qword ptr [0xF99FFA0]  ; sub_eea6040 (jmp rax) -> vtable[8](oldCtrl)
                        // 0x668c88b  jmp short 0x668C895
                        void** const oldVtable = *reinterpret_cast<void***>(oldCtrl);
                        void* const releaseFn = *reinterpret_cast<void**>(
                            reinterpret_cast<std::uint8_t*>(oldVtable) + 8);
                        using release_fn_t = void (*)(void*);
                        reinterpret_cast<release_fn_t>(releaseFn)(oldCtrl);  // 0x668c885  call qword ptr [0xF99FFA0]
                    }
                }
            } else {
                // loc_668c88d:
                // 0x668c88d  mov qword ptr [rdi+8],0   ; W block+0x08 = 0
                *reinterpret_cast<CtrlBlock**>(payloadBase + 0x08) = nullptr;
            }

            // loc_668c895:
            // 0x668c895  movups xmm0,[r14+0x10]   ; xmm0 = RefCountedObj->data[16]
            // 0x668c89a  movups [rdi+0x10],xmm0   ; W block+0x10 = data[16]
            *reinterpret_cast<std::uint64_t*>(payloadBase + 0x10) =
                refObj->data[0] | (refObj->data[1] << 8) | (refObj->data[2] << 16) |
                (refObj->data[3] << 24) | (std::uint64_t)refObj->data[4] << 32 |
                (std::uint64_t)refObj->data[5] << 40 | (std::uint64_t)refObj->data[6] << 48 |
                (std::uint64_t)refObj->data[7] << 56;
            *reinterpret_cast<std::uint64_t*>(payloadBase + 0x18) =
                refObj->data[8] | (refObj->data[9] << 8) | (refObj->data[10] << 16) |
                (refObj->data[11] << 24) | (std::uint64_t)refObj->data[12] << 32 |
                (std::uint64_t)refObj->data[13] << 40 | (std::uint64_t)refObj->data[14] << 48 |
                (std::uint64_t)refObj->data[15] << 56;

            break;
        }

        default:  // cases 2 and 3
            // 0x668c7e4  mov rax,[r14]          ; rax = v->field00
            // 0x668c7e7  mov [rsi+0x40],rax     ; W out+0x40 = v->field00
            // 0x668c7eb  lea rax,[rsi+0x48]     ; rax = &out->+0x48
            // 0x668c7ef  xorps xmm0,xmm0
            // 0x668c7f2  movups [rsi+0x48],xmm0 ; W out+0x48..+0x57 = 0
            {
                std::uint8_t* const payloadBase =
                    reinterpret_cast<std::uint8_t*>(&o->mVariantPayload);
                *reinterpret_cast<std::uint64_t*>(payloadBase + 0x00) = var->field00;  // 0x668c7e4..0x668c7e7
                *reinterpret_cast<std::uint64_t*>(payloadBase + 0x08) = 0;              // 0x668c7f2 (part)
                *reinterpret_cast<std::uint64_t*>(payloadBase + 0x10) = 0;              // 0x668c7f2 (part)
                *reinterpret_cast<std::uint64_t*>(payloadBase + 0x14) = 0;              // 0x668c7f2 (part)
            }

            // 0x668c7f6  mov rcx,[r14+0x10]   ; rcx = v->p00 (CtrlBlock*)
            // 0x668c7fa  test rcx,rcx
            // 0x668c7fd  je short 0x668C803   ; if null skip addref
            if (var->p00 != nullptr) {
                // 0x668c7ff  lock inc dword ptr [rcx+8]  ; v->p00->strongCount++
                _InterlockedIncrement(
                    reinterpret_cast<volatile LONG*>(&var->p00->strongCount));  // 0x668c7ff
            }

            // loc_668c803:
            // 0x668c803  mov rcx,[r14+8]      ; rcx = v->p08
            // 0x668c807  add r14,0x10         ; r14 = v+0x10
            // 0x668c80b  mov [rax],rcx        ; W out+0x48 = v->p08  (rax = &out->+0x48)
            // 0x668c80e  mov rax,[r14]        ; rax = [v+0x10] = v->p00
            // 0x668c811  mov [rsi+0x50],rax   ; W out+0x50 = v->p00
            {
                std::uint8_t* const payloadBase =
                    reinterpret_cast<std::uint8_t*>(&o->mVariantPayload);
                *reinterpret_cast<const void**>(payloadBase + 0x08) = var->p08;   // 0x668c80b
                *reinterpret_cast<CtrlBlock**>(payloadBase + 0x10) = var->p00; // 0x668c811
            }

            // 0x668c815  jmp 0x668C89E
            break;
    }

    // loc_668c89e:
    // 0x668c89e  mov [rsi+0x58],bl   ; W out+0x58 = v->index
    o->mVariantIndex = index;   // 0x668c89e  mov [rsi+0x58],bl

    // loc_668c8a1:
    // 0x668c8a1  mov rax,rsi         ; return out
    return o;   // 0x668c8a1  mov rax,rsi / add rsp,0x38 / pop... / ret
}

LIFT_FN(sub_668c750, "sub_668c750", 0x668c750, sub_668c750, nullptr);

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(RenderUITextDescription, mSource) == 0x00, "sub_668c750 mSource");
static_assert(offsetof(RenderUITextDescription, mField08) == 0x08, "sub_668c750 mField08");
static_assert(offsetof(RenderUITextDescription, mTexture) == 0x10, "sub_668c750 mTexture");
static_assert(offsetof(RenderUITextDescription, mField20) == 0x20, "sub_668c750 mField20");
static_assert(offsetof(RenderUITextDescription, mField28) == 0x28, "sub_668c750 mField28");
static_assert(offsetof(RenderUITextDescription, mField30) == 0x30, "sub_668c750 mField30");
static_assert(offsetof(RenderUITextDescription, mFlags) == 0x38, "sub_668c750 mFlags");
static_assert(offsetof(RenderUITextDescription, mByte3A) == 0x3A, "sub_668c750 mByte3A");
static_assert(offsetof(RenderUITextDescription, mVariantPayload) == 0x40,
              "sub_668c750 mVariantPayload");
static_assert(offsetof(RenderUITextDescription, mVariantIndex) == 0x58,
              "sub_668c750 mVariantIndex");
static_assert(sizeof(RenderUITextDescription) == 0x60, "sub_668c750 description size");
static_assert(sizeof(SharedRef) == 0x10, "sub_668c750 SharedRef size");
static_assert(offsetof(Variant3, field00) == 0x00, "sub_668c750 Variant3 field00");
static_assert(offsetof(Variant3, p08) == 0x08, "sub_668c750 Variant3 p08");
static_assert(offsetof(Variant3, p00) == 0x10, "sub_668c750 Variant3 p00");
static_assert(offsetof(Variant3, index) == 0x18, "sub_668c750 Variant3 index");
static_assert(offsetof(RefCountedObj, objectPtr) == 0x00, "sub_668c750 RefCountedObj objectPtr");
static_assert(offsetof(RefCountedObj, ctrl) == 0x08, "sub_668c750 RefCountedObj ctrl");
static_assert(offsetof(RefCountedObj, data) == 0x10, "sub_668c750 RefCountedObj data");

} // namespace native
