// LIFT 0x6618810 size 0x1328 1.26.62.01 BgfxFrameBuilder::endFrame
#include "sub_6618810.h"

#include "client/features/render/native/Lift.h"


namespace native {

static_assert(kOff0xA10 == 0xa10, "sub_6618810: outer list sentinel offset");
static_assert(kOff0x510 == 0x510, "sub_6618810: rdi field offset");
static_assert(kOff0x518 == 0x518, "sub_6618810: rdi field offset");

using helpers::sub_6694560;
using helpers::sub_66ad730;
using helpers::sub_673cef0;
using helpers::sub_566d350;
using helpers::sub_6638a50;
using helpers::sub_c2ae6c0;
using helpers::sub_9bd3c0;
using helpers::sub_56d5810;
using helpers::sub_67c04a0;
using helpers::sub_67c05e0;

// Release a refcounted object: strong-- at obj+0x8; if it reaches 0, call
// vfptr[0] (destroy); then weak-- at obj+0x0C; if it reaches 0, call vfptr[8]
// (dealloc). The jne after the first lock dec skips the second one too, so the
// second decrement is inside the first if. Both virtual calls go through the
// [0xF99FFA0] thunk which does `jmp rax`.
//   0x66189ec  lock dec dword ptr [rdi+8]
//   0x66189f0  jne short 0x6618a20
//   0x6618a01  lock dec dword ptr [rdi+0xc]
//   0x6618a05  jne short 0x6618a30
static void releaseRef(void* obj)
{
    if (obj == nullptr)
        return;
    std::uint32_t* const strong =
        reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj) + 0x08);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(strong)) == 0) {
        // 0x66189f2  mov rax,[rdi]   ; 0x66189f5  mov rax,[rax]
        void** const vfptr = *reinterpret_cast<void***>(obj);
        void (*const destroy)(void*) = reinterpret_cast<void (*)(void*)>(vfptr[0]);
        destroy(obj);  // call qword ptr [0xF99FFA0] (destroy)
        // 0x6618a01  lock dec dword ptr [rdi+0xc]
        // 0x6618a05  jne short 0x6618a20
        std::uint32_t* const weak =
            reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj) + 0x0C);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(weak)) == 0) {
            // 0x6618a07  mov rax,[rdi]   ; 0x6618a0a  mov rax,[rax+8]
            void** const vfptr2 = *reinterpret_cast<void***>(obj);
            void (*const dealloc)(void*) =
                reinterpret_cast<void (*)(void*)>(vfptr2[1]);
            dealloc(obj);  // call qword ptr [0xF99FFA0] (dealloc)
        }
    }
}

// Read the validation-failure handler pointer from data slot 0xF9A8C78 at call time.
//   0x6619b31  call qword ptr [rip + 0x938f141]   -> [0xF9A8C78]
static void validationFailure();

// Large-block free (size >= 0x1000): h = *(u64*)(p-8), check (p-8)-h < 0x20,
// call sub_e935700(h, size|0x27). Small block: call sub_e935700(p, size).
//   0x6618c70  call 0xe935700
//   0x6618ca7  mov rax,[rcx-8]
//   0x6618cb2  cmp rcx,0x20
//   0x6618cb6  jae 0x6619b1e
//   0x6618cbc  or rdx,0x27
static void freeBlock(void* p, std::uintptr_t size)
{
    if (size < 0x1000) {
        sub_e935700(p, size);  // call 0xe935700
        return;
    }
    void* const h =
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(p) - 8);
    std::uintptr_t const p8 = reinterpret_cast<std::uintptr_t>(p) - 8;
    std::uintptr_t const hVal = reinterpret_cast<std::uintptr_t>(h);
    if (p8 - hVal >= 0x20) {  // 0x6618cb2  cmp rcx,0x20 ; 0x6618cb6  jae 0x6619b1e
        validationFailure();
    }
    std::uintptr_t const bigSize = size | 0x27;  // 0x6618cbc  or rdx,0x27
    sub_e935700(h, bigSize);  // 0x6618cc0  mov rcx,rax ; jmp 0x6618c70
}

// Read the validation-failure handler pointer from data slot 0xF9A8C78 at call time.
//   0x6619b31  call qword ptr [rip + 0x938f141]   -> [0xF9A8C78]
static void validationFailure()
{
    validation_failure_t const fn =
        reinterpret_cast<validation_failure_t>(native::imageBase() + kValidationSlotRva);
    fn(0, 0, 0, 0, 0);
}

void sub_6618810(void* a0)
{
    void* const thisObj = a0;  // 0x6618831  mov rsi,rcx  (RCX = this)
    std::uint8_t* const thisBase = reinterpret_cast<std::uint8_t*>(thisObj);

    // 0x6618810..0x661884e  prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx;
    // sub rsp,0x68; lea rbp,[rsp+0x60]; movaps [rbp-0x10],xmm6;
    // mov [rbp-0x18],0xfffffffffffffffe; mov rsi,rcx

    // Outer loop: walk element list at [this+0xa10], next ptr at elem+0,
    // sentinel = this+0xa10.
    //   0x6618834  lea rax,[rcx+0xa10]
    //   0x661883b  mov r14,[rcx+0xa10]
    //   0x6618842  cmp r14,rax ; 0x6618845  je 0x6619833
    std::uint8_t* const outerEnd = thisBase + kOff0xA10;
    std::uint8_t* r14 =
        *reinterpret_cast<std::uint8_t**>(thisBase + kOff0xA10);

    // xmm6 = 0  [0x661884b  xorps xmm6,xmm6]
    const __m128i zero = _mm_setzero_si128();

    // [rbp-0x28] stack local, set by the post-loop sub_67c04a0/67c05e0 output.
    void* postLocal = nullptr;

    if (r14 == outerEnd)
        goto outer_done;

    do {
        // ==================================================================
        // Per-element phase 1: reset end=start for 10 vector pairs
        // [0x6618863..0x6618949]  offsets 0x8b0/0x8b8 ... 0x7d8/0x7e0
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x8B8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x8B0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x8A0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x898);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x888) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x880);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x870) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x868);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x858) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x850);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x840) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x838);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x828) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x820);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x810) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x808);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7F8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7F0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7E0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7D8);

        // ==================================================================
        // Per-element phase 2: list [r14+0x7c0, r14+0x7c8) step 0xc8:
        // sub_66ad570   [0x6618949..0x6618982]
        //   0x6618960  mov rcx,rdi
        //   0x6618963  call 0x66ad570
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7C0);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7C8);
            while (rdi != rbx) {  // 0x6618957  cmp rdi,rbx ; 0x661895a  je 0x6618982
                sub_66ad570(rdi);  // 0x6618963  call 0x66ad570
                rdi += kStride0xc8;  // 0x6618968  add rdi,0xc8
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7C8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7C0);  // 0x6618974..0x661897b

        // ==================================================================
        // Per-element phase 3: [r14+0x7b0] = [r14+0x7a8]   [0x6618982..0x6618999]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7B0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x7A8);

        // ==================================================================
        // Per-element phase 4: list [r14+0x790, r14+0x798) step 0x58
        //   byte [e+0x38]==3: zero 16B at [e+8], [e+0x10]=0
        //   else: inner list [e+8, e+0x10) step 0x28: if [e2+0x18]==2 release [e2+8]
        //   [0x6618999..0x6618a8e]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x790);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x798);
            if (r15 != r12) {  // 0x66189a7  cmp r15,r12 ; 0x66189aa  jne 0x66189dc
                do {
                    if (*reinterpret_cast<std::uint8_t*>(r15 + 0x38) == 3) {  // 0x66189dc
                        // byte == 3 path: 0x66189c0..0x66189d3
                        _mm_storeu_si128(
                            reinterpret_cast<__m128i*>(r15 + 8), zero);  // 0x66189c0  lea rax,[r15+8] ; 0x66189c4  movups [rax],xmm6
                        *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;  // 0x66189c7  mov [rax+0x10],0
                    } else {  // jne 0x6618a20
                        // inner list [r15+8, r15+0x10) step 0x28
                        // [0x6618a20..0x6618a37]
                        std::uint8_t* r13 =
                            *reinterpret_cast<std::uint8_t**>(r15 + 8);
                        std::uint8_t* const rbx2 =
                            *reinterpret_cast<std::uint8_t**>(r15 + 0x10);
                        if (r13 != rbx2) {  // 0x6618a24  test r13,r13 ; 0x6618a27  je 0x66189cf
                            do {
                                if (*reinterpret_cast<std::uint8_t*>(r13 + 0x18) == 2) {  // 0x6618a39
                                    releaseRef(
                                        *reinterpret_cast<void**>(r13 + 8));
                                    // 0x6618a40..0x6618a74: release [r13+8]
                                }
                                r13 += kStride0x28;  // 0x6618a30  add r13,0x28
                            } while (r13 != rbx2);  // 0x6618a34  cmp r13,rbx ; 0x6618a37  je 0x66189c0
                        }
                    }
                    // 0x66189c0 (shared by both paths): zero + advance
                    _mm_storeu_si128(
                        reinterpret_cast<__m128i*>(r15 + 8), zero);  // 0x66189c0
                    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;  // 0x66189c7
                    r15 += kStride0x58;  // 0x66189cf  add r15,0x58
                } while (r15 != r12);  // 0x66189d3  cmp r15,r12 ; 0x66189d6  je 0x6618a80
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x798) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x790);  // 0x6618a80..0x6618a87

        // ==================================================================
        // Per-element phase 5: [r14+0x780] = [r14+0x778]   [0x6618a8e..0x6618aa5]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x780) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x778);

        // ==================================================================
        // Per-element phase 6: [r14+0x768] = [r14+0x760]   [0x6618aa5..0x6618abc]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x768) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x760);

        // ==================================================================
        // Per-element phase 7: list [r14+0x748, r14+0x750) step 0x248:
        // sub_6694560   [0x6618abc..0x6618af2]
        //   0x6618ad0  mov rcx,rdi
        //   0x6618ad3  call 0x6694560
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x748);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x750);
            while (rdi != rbx) {  // 0x6618aca  cmp rdi,rbx ; 0x6618acd  je 0x6618af2
                sub_6694560(reinterpret_cast<helpers::sub_6694560_state*>(rdi));
                rdi += kStride0x248;  // 0x6618ad8  add rdi,0x248
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x750) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x748);  // 0x6618ae4..0x6618aeb

        // ==================================================================
        // Per-element phase 8: list [r14+0x730, r14+0x738) step 0x40:
        // release 2 refcounted per elem: [e+0x18] then [e+8]
        //   [0x6618af2..0x6618b9e]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x730);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x738);
            while (r15 != r12) {  // 0x6618b00  cmp r15,r12 ; 0x6618b03  jne 0x6618b19
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 0x18)) {  // 0x6618b19..0x6618b20
                    releaseRef(rdi);  // 0x6618b22..0x6618b4d
                }
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 8)) {  // 0x6618b50..0x6618b57
                    releaseRef(rdi);  // 0x6618b59..0x6618b84
                }
                r15 += kStride0x40;  // 0x6618b10  add r15,0x40
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x738) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x730);  // 0x6618b90..0x6618b97

        // ==================================================================
        // Per-element phase 9: reset end=start for 8 vector pairs
        // [0x6618b9e..0x6618c56]  (0x718/0x720 ... 0x670/0x678)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x720) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x718);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x708) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x700);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6F0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6E8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6D8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6D0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6C0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6B8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6A8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x6A0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x690) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x688);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x678) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x670);

        // ==================================================================
        // Per-element phase 10: list [r14+0x658, r14+0x660) step 0x48:
        // if byte [e+0x40]==1: release [e]; else: large-block free [e]
        //   [0x6618c56..0x6618cd0]
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x658);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x660);
            while (rdi != r15) {  // 0x6618c64  cmp rdi,r15 ; 0x6618c67  jne 0x6618c89
                if (*reinterpret_cast<std::uint8_t*>(rdi + 0x40) == 1) {  // 0x6618c89
                    if (void* const obj = *reinterpret_cast<void**>(rdi)) {  // 0x6618c8f..0x6618c95
                        releaseRef(obj);  // 0x6618c97..0x6618ca5
                    }
                } else {
                    void* const p = *reinterpret_cast<void**>(rdi);
                    std::uintptr_t const size =
                        *reinterpret_cast<std::uintptr_t*>(rdi + 0x10) -
                        reinterpret_cast<std::uintptr_t>(p);  // 0x6618c97..0x6618c9e
                    if (size < 0x1000) {  // 0x6618c9e  cmp rdx,0x1000 ; 0x6618ca5  jb 0x6618c70
                        sub_e935700(p, size);  // call 0xe935700
                    } else {
                        freeBlock(p, size);  // 0x6618ca7..0x6618cc3
                    }
                }
                rdi += kStride0x48;  // 0x6618c80  add rdi,0x48
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x660) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x658);  // 0x6618cd0..0x6618cd7

        // ==================================================================
        // Per-element phase 11: reset end=start for 4 vector pairs
        // [0x6618cde..0x6618d3a]  (0x640/0x648 ... 0x5f8/0x600)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x648) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x640);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x630) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x628);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x618) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x610);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x600) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5F8);

        // ==================================================================
        // Per-element phase 12: list [r14+0x5e0, r14+0x5e8) step 0x60:
        // sub_673cef0   [0x6618d3a..0x6618d6f]
        //   0x6618d50  mov rcx,rdi
        //   0x6618d53  call 0x673cef0
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5E0);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5E8);
            while (rdi != rbx) {  // 0x6618d48  cmp rdi,rbx ; 0x6618d4b  je 0x6618d6f
                sub_673cef0(reinterpret_cast<helpers::sub_673cef0_state*>(rdi));
                rdi += kStride0x60;  // 0x6618d58  add rdi,0x60
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5E8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5E0);  // 0x6618d61..0x6618d68

        // ==================================================================
        // Per-element phase 13: [r14+0x5d0] = [r14+0x5c8]   [0x6618d6f..0x6618d86]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5D0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5C8);

        // ==================================================================
        // Per-element phase 14: [r14+0x5b8] = [r14+0x5b0]   [0x6618d86..0x6618d9d]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5B8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5B0);

        // ==================================================================
        // Per-element phase 15: list [r14+0x598, r14+0x5a0) step 0x30:
        // release array of refcounted, then validation failure check
        //   [0x6618d9d..0x6618e4e]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x598);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5A0);
            while (r15 != r12) {  // 0x6618dab  cmp r15,r12 ; 0x6618dae  jne 0x6618dc9
                void* const rdi = *reinterpret_cast<void**>(r15);  // 0x6618dc9  mov rdi,[r15]
                std::uintptr_t ebx =
                    *reinterpret_cast<std::uint32_t*>(r15 + 8);  // 0x6618dcc  mov ebx,[r15+8]
                if (ebx != 0) {  // 0x6618dd0  test rbx,rbx ; 0x6618dd3  je 0x6618e13
                    ebx <<= 5;  // 0x6618dd5  shl rbx,5
                    std::uintptr_t r13 = 0;  // 0x6618dd9  xor r13d,r13d
                    do {
                        void* const rcx =
                            *reinterpret_cast<void**>(r15 + r13 + 8);  // 0x6618de9  mov rcx,[rdi+r13+8]
                        if (rcx != nullptr) {  // 0x6618dee  test rcx,rcx ; 0x6618df1  je 0x6618de0
                            releaseRef(rcx);  // 0x6618df3..0x6618e06
                        }
                        r13 += 0x20;  // 0x6618de0  add r13,0x20
                    } while (r13 < ebx);  // 0x6618de4  cmp rbx,r13 ; 0x6618de7  je 0x6618e10
                }
                void* const rdi2 = *reinterpret_cast<void**>(r15);  // 0x6618e10  mov rdi,[r15]
                void* const rax13 = r15 + 0x10;  // 0x6618e13  lea rax,[r15+0x10]
                if (rax13 == rdi2 || rdi2 == nullptr) {  // 0x6618e17  cmp rax,rdi ; je 0x6618dc0 ; 0x6618e23  test rdi,rdi ; je 0x6618dc0
                    r15 += kStride0x30;
                    continue;
                }
                // validation failure handler via data slot 0xF9A8C78
                // [0x6618e1c] mov rcx,[rip+0xbd25385]
                // [0x6618e28] mov rax,[rcx] ; [0x6618e2b] mov rax,[rax+0x10]
                // [0x6618e2f] mov rdx,rdi ; [0x6618e32] call qword ptr [rip+0x9387168] -> [0xF9A8C78]
                validationFailure();  // call through [0xF9A8C78] with (0,0,0,0,0)
                r15 += kStride0x30;  // 0x6618e39  jmp 0x6618dc0
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x5A0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x598);  // 0x6618e40..0x6618e47

        // ==================================================================
        // Per-element phase 16: [r14+0x588] = [r14+0x580]   [0x6618e4e..0x6618e65]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x588) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x580);

        // ==================================================================
        // Per-element phase 17: [r14+0x570] = [r14+0x568]   [0x6618e65..0x6618e7c]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x570) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x568);

        // ==================================================================
        // Per-element phase 18: list [r14+0x550, r14+0x558) step 0x130:
        // release refcounted [e+0x38]   [0x6618e7c..0x6618efe]
        // ==================================================================
        {
            std::uint8_t* rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x550);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x558);
            while (rbx != r15) {  // 0x6618e8a  cmp rbx,r15 ; 0x6618e8d  jne 0x6618eac
                if (void* const rdi =
                        *reinterpret_cast<void**>(rbx + 0x38)) {  // 0x6618eac
                    releaseRef(rdi);  // 0x6618eb5..0x6618eda
                }
                rbx += kStride0x130;  // 0x6618ea0  add rbx,0x130
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x558) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x550);  // 0x6618ef0..0x6618ef7

        // ==================================================================
        // Per-element phases 19-30: reset end=start for 12 vector pairs
        // [0x6618efe..0x6618f71]  (0x538/0x540 ... 0x4d8/0x4e0)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x540) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x538);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x528) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x520);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x510) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x508);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4F8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4F0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4E0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4D8);

        // ==================================================================
        // Per-element phase 31: list [r14+0x4c0, r14+0x4c8) step 0x18:
        // large-block free or release [e]   [0x6618f71..0x6618fe0]
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4C0);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4C8);
            while (rdi != r15) {  // 0x6618f7f  cmp rdi,r15 ; 0x6618f82  jne 0x6618fa9
                void* const rcx = *reinterpret_cast<void**>(rdi);  // 0x6618fa9  mov rcx,[rdi]
                if (rcx == nullptr) {  // 0x6618fac  test rcx,rcx ; 0x6618faf  je 0x6618fa0
                    rdi += kStride0x18;
                    continue;
                }
                std::uintptr_t const rdx =
                    *reinterpret_cast<std::uintptr_t*>(rdi + 0x10) -
                    reinterpret_cast<std::uintptr_t>(rcx);  // 0x6618fb1..0x6618fb8
                if (rdx < 0x1000) {  // 0x6618fb8  cmp rdx,0x1000 ; 0x6618fbf  jb 0x6618f90
                    sub_e935700(rcx, rdx);  // call 0xe935700
                } else {
                    freeBlock(rcx, rdx);  // 0x6618fc1..0x6618fdd
                }
                rdi += kStride0x18;  // 0x6618fa0  add rdi,0x18
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4C8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4C0);  // 0x6618fe0..0x6618fe7

        // ==================================================================
        // Per-element phases 32-52: reset end=start for 21 vector pairs
        // [0x6618fee..0x6619216]  (0x4a8/0x4b0 ... 0x280/0x288)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4B0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x4A8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x498) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x490);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x480) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x478);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x468) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x460);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x450) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x448);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x438) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x430);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x420) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x418);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x408) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x400);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3F0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3E8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3D8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3D0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3C0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3B8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3A8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x3A0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x390) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x388);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x378) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x370);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x360) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x358);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x348) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x340);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x330) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x328);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x318) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x310);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x300) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2F8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2E8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2E0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2D0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2C8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2B8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2B0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x2A0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x298);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x288) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x280);

        // ==================================================================
        // Per-element phase 53: list [r14+0x268, r14+0x270) step 0xb00:
        // sub_67b8030   [0x6619216..0x6619252]
        //   0x6619230  mov rcx,rdi
        //   0x6619233  call 0x67b8030
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x268);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x270);
            while (rdi != rbx) {  // 0x6619224  cmp rdi,rbx ; 0x6619227  je 0x6619252
                sub_67b8030(rdi);  // 0x6619233  call 0x67b8030
                rdi += kStride0xb00;  // 0x6619238  add rdi,0xb00
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x270) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x268);  // 0x6619244..0x661924b

        // ==================================================================
        // Per-element phases 54-59: reset end=start for 6 vector pairs
        // [0x6619252..0x66192c5]  (0x250/0x258 ... 0x1f0/0x1f8)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x258) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x250);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x240) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x238);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x228) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x220);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x210) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x208);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1F8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1F0);

        // ==================================================================
        // Per-element phase 60: list [r14+0x1d8, r14+0x1e0) step 0x50:
        // release refcounted [e+0x48]   [0x66192c5..0x661932e]
        // ==================================================================
        {
            std::uint8_t* rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1D8);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1E0);
            while (rbx != r15) {  // 0x66192d3  cmp rbx,r15 ; 0x66192d6  jne 0x66192e9
                if (void* const rdi =
                        *reinterpret_cast<void**>(rbx + 0x48)) {  // 0x66192e9
                    releaseRef(rdi);  // 0x66192f2..0x661931d
                }
                rbx += kStride0x50;  // 0x66192e0  add rbx,0x50
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1E0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1D8);  // 0x6619320..0x6619327

        // ==================================================================
        // Per-element phases 61-64: reset end=start for 4 vector pairs
        // [0x661932e..0x6619373]  (0x1c0/0x1c8 ... 0x190/0x198)
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1C8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1C0);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1B0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x1A8);
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x198) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x190);

        // ==================================================================
        // Per-element phase 65: list [r14+0x178, r14+0x180) step 0x20:
        // large-block free or release [e+8]   [0x6619373..0x66193fe]
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x178);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x180);
            while (rdi != r15) {  // 0x6619381  cmp rdi,r15 ; 0x6619384  jne 0x66193ad
                void* const p = *reinterpret_cast<void**>(rdi + 8);  // 0x66193ad  mov rcx,[rdi+8]
                if (p == nullptr) {  // 0x66193b1  test rcx,rcx ; 0x66193b4  je 0x66193a4
                    rdi += kStride0x20;
                    continue;
                }
                std::uintptr_t const size =
                    *reinterpret_cast<std::uintptr_t*>(rdi + 0x18) -
                    reinterpret_cast<std::uintptr_t>(p);  // 0x66193b6..0x66193ba
                if (size < 0x1000) {  // 0x66193bd  cmp rdx,0x1000 ; 0x66193c4  jb 0x6619390
                    sub_e935700(p, size);  // call 0xe935700
                } else {
                    freeBlock(p, size);  // 0x66193c6..0x66193e2
                }
                rdi += kStride0x20;  // 0x66193a4  add rdi,0x20
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x180) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x178);  // 0x66193f0..0x66193f7

        // ==================================================================
        // Per-element phase 66: [r14+0x168] = [r14+0x160]   [0x66193fe..0x6619415]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x168) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x160);

        // ==================================================================
        // Per-element phase 67: list [r14+0x148, r14+0x150) step 0x40:
        // sub_66ad730   [0x6619415..0x661944f]
        //   0x6619430  mov rcx,rdi
        //   0x6619433  call 0x66ad730
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x148);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x150);
            while (rdi != rbx) {  // 0x6619423  cmp rdi,rbx ; 0x6619426  je 0x661944f
                sub_66ad730(reinterpret_cast<helpers::sub_66ad730_state*>(rdi));
                rdi += kStride0x40;  // 0x6619438  add rdi,0x40
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x150) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x148);  // 0x6619441..0x6619448

        // ==================================================================
        // Per-element phase 68: [r14+0x138] = [r14+0x130]   [0x661944f..0x6619466]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x138) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x130);

        // ==================================================================
        // Per-element phase 69: list [r14+0x118, r14+0x120) step 0x38:
        // release 2 refcounted per elem: [e+0x18] then [e+8]
        //   [0x6619466..0x661950e]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x118);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x120);
            while (r15 != r12) {  // 0x6619474  cmp r15,r12 ; 0x6619477  jne 0x6619489
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 0x18)) {
                    releaseRef(rdi);  // 0x6619489..0x66194bd
                }
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 8)) {
                    releaseRef(rdi);  // 0x66194c0..0x66194f4
                }
                r15 += kStride0x38;  // 0x6619480  add r15,0x38
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x120) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x118);  // 0x6619500..0x6619507

        // ==================================================================
        // Per-element phase 70: list [r14+0x100, r14+0x108) step 0x38:
        // release 2 refcounted per elem: [e+0x18] then [e+8]
        //   [0x661950e..0x66195be]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x100);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x108);
            while (r15 != r12) {  // 0x661951c  cmp r15,r12 ; 0x661951f  jne 0x6619539
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 0x18)) {
                    releaseRef(rdi);  // 0x6619539..0x661956d
                }
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 8)) {
                    releaseRef(rdi);  // 0x6619570..0x66195a4
                }
                r15 += kStride0x38;  // 0x6619530  add r15,0x38
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x108) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x100);  // 0x66195b0..0x66195b7

        // ==================================================================
        // Per-element phase 71: list [r14+0xe8, r14+0xf0) step 0x40:
        // release 2 refcounted per elem: [e+0x18] then [e+8]
        //   [0x66195be..0x661966e]
        // ==================================================================
        {
            std::uint8_t* r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0xE8);
            std::uint8_t* const r12 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0xF0);
            while (r15 != r12) {  // 0x66195cc  cmp r15,r12 ; 0x66195cf  jne 0x66195e9
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 0x18)) {
                    releaseRef(rdi);  // 0x66195e9..0x661961d
                }
                if (void* const rdi = *reinterpret_cast<void**>(r15 + 8)) {
                    releaseRef(rdi);  // 0x6619620..0x6619654
                }
                r15 += kStride0x40;  // 0x66195e0  add r15,0x40
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0xF0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0xE8);  // 0x6619660..0x6619667

        // ==================================================================
        // Per-element phase 72: [r14+0xd8] = [r14+0xd0]   [0x661966e..0x6619685]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0xD8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0xD0);

        // ==================================================================
        // Per-element phase 73: list [r14+0xb8, r14+0xc0) step 0x10:
        // release refcounted [e+8]   [0x6619685..0x66196ee]
        // ==================================================================
        {
            std::uint8_t* rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0xB8);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0xC0);
            while (rbx != r15) {  // 0x6619693  cmp rbx,r15 ; 0x6619696  jne 0x66196a9
                if (void* const rdi =
                        *reinterpret_cast<void**>(rbx + 8)) {  // 0x66196a9
                    releaseRef(rdi);  // 0x66196b2..0x66196dd
                }
                rbx += kStride0x10;  // 0x66196a0  add rbx,0x10
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0xC0) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0xB8);  // 0x66196e0..0x66196e7

        // ==================================================================
        // Per-element phase 74: [r14+0xa8] = [r14+0xa0]   [0x66196ee..0x6619705]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0xA8) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0xA0);

        // ==================================================================
        // Per-element phase 75: list [r14+0x88, r14+0x90) step 0x58:
        // release refcounted [e+8]   [0x6619705..0x661976e]
        // ==================================================================
        {
            std::uint8_t* rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x88);
            std::uint8_t* const r15 =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x90);
            while (rbx != r15) {  // 0x6619713  cmp rbx,r15 ; 0x6619716  jne 0x6619729
                if (void* const rdi =
                        *reinterpret_cast<void**>(rbx + 8)) {  // 0x6619729
                    releaseRef(rdi);  // 0x6619732..0x661975d
                }
                rbx += kStride0x58;  // 0x6619720  add rbx,0x58
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x90) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x88);  // 0x6619760..0x6619767

        // ==================================================================
        // Per-element phase 76: [r14+0x78] = [r14+0x70]   [0x661976e..0x661977c]
        // ==================================================================
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x78) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x70);

        // ==================================================================
        // Per-element phase 77: list [r14+0x58, r14+0x60) step 0x2b0:
        // boundary call 0xa10cc0(rcx=rdi+0x250), then sub_566d350(rcx=rdi)
        //   [0x661977c..0x66197b8]
        //   0x6619790  lea rcx,[rdi+0x250] ; 0x6619797  call 0xa10cc0
        //   0x661979c  mov rcx,rdi ; 0x661979f  call 0x566d350
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x58);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x60);
            while (rdi != rbx) {  // 0x6619784  cmp rdi,rbx ; 0x6619787  je 0x66197b8
                Boundary<void, void*>("sub_a10cc0")(rdi + 0x250);  // call 0xa10cc0 (stl boundary)
                sub_566d350(rdi);  // 0x661979f  call 0x566d350
                rdi += kStride0x2b0;  // 0x66197a4  add rdi,0x2b0
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x60) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x58);  // 0x66197b0..0x66197b4

        // ==================================================================
        // Per-element phase 78: list [r14+0x40, r14+0x48) step 0xf18:
        // sub_6638a50   [0x66197b8..0x66197ec]
        //   0x66197d0  mov rcx,rdi
        //   0x66197d3  call 0x6638a50
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x40);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x48);
            while (rdi != rbx) {  // 0x66197c0  cmp rdi,rbx ; 0x66197c3  je 0x66197ec
                sub_6638a50(rdi);  // 0x66197d3  call 0x6638a50
                rdi += kStride0xf18;  // 0x66197d8  add rdi,0xf18
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x48) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x40);  // 0x66197e4..0x66197e8

        // ==================================================================
        // Per-element phase 79: list [r14+0x28, r14+0x30) step 0x250:
        // sub_566d350   [0x66197ec..0x661981c]
        //   0x6619800  mov rcx,rdi
        //   0x6619803  call 0x566d350
        // ==================================================================
        {
            std::uint8_t* rdi =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x28);
            std::uint8_t* const rbx =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x30);
            while (rdi != rbx) {  // 0x66197f4  cmp rdi,rbx ; 0x66197f7  je 0x661981c
                sub_566d350(rdi);  // 0x6619803  call 0x566d350
                rdi += kStride0x250;  // 0x6619808  add rdi,0x250
            }
        }
        *reinterpret_cast<std::uint8_t**>(r14 + kOff0x30) =
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x28);  // 0x6619814..0x6619818

        // ==================================================================
        // End of outer loop body: advance r14 = [r14]; loop if != outerEnd
        // [0x661981c..0x661982e] then back to 0x6618850
        // ==================================================================
        if (*reinterpret_cast<std::uint64_t*>(r14 + kOff0x10) ==
            *reinterpret_cast<std::uint64_t*>(r14 + kOff0x18)) {  // 0x661981c
            *reinterpret_cast<std::uint8_t**>(r14 + kOff0x18) =
                *reinterpret_cast<std::uint8_t**>(r14 + kOff0x10);  // 0x661982a
        }
        r14 = *reinterpret_cast<std::uint8_t**>(r14);  // 0x6618850  mov r14,[r14]
    } while (r14 != outerEnd);  // 0x6618853..0x661885d  cmp r14,[rsi+0xa10] ; je 0x6619833

outer_done:
    // ==================================================================
    // Post-loop phase: process list at [rsi]
    //   [0x6619833..0x661994a]
    // ==================================================================
    {
        // 0x6619833  xorps xmm0,xmm0
        // 0x6619836  movaps [rbp-0x30],xmm0   (stack local, zeroed)
        // 0x661983a  mov rax,[rsi]
        void* rax = *reinterpret_cast<void**>(thisObj);
        if (rax == nullptr)  // 0x661983d  test rax,rax ; 0x6619840  je 0x661994a
            goto post_skip;

        // 0x6619846  xor r15d,r15d
        // 0x6619849  movabs r12,0x8000000000000000
        // 0x6619853  lea rdi,[rbp-0x30]  -> postLocal output slot
        std::uint8_t* postSlot = reinterpret_cast<std::uint8_t*>(&postLocal);
        std::uintptr_t r12 = 0x8000000000000000ULL;

        void* rbx = nullptr;  // max element tracker
        std::uintptr_t ecxmax = 0;
        do {
            // 0x661986c  xor ecx,ecx ; xor ebx,ebx ; xor edx,edx
            std::uintptr_t ecx = 0, ebx = 0, edx = 0;
            // inner loop at 0x6619880
            bool inner_done = false;
            do {
                // 0x6619880  mov r8,rdx ; 0x6619883  mov r9,rbx ; 0x6619886  mov r10,rcx
                std::uintptr_t r8 = edx, r9 = ebx, r10 = ecx;
                // 0x6619889  mov r11,[rax+0x20]
                std::uintptr_t r11 =
                    *reinterpret_cast<std::uintptr_t*>(
                        reinterpret_cast<std::uint8_t*>(rax) + 0x20);
                // 0x661988d  mov rdx,[rax+0x28]
                std::uintptr_t rdx =
                    *reinterpret_cast<std::uintptr_t*>(
                        reinterpret_cast<std::uint8_t*>(rax) + 0x28);
                std::uintptr_t r14_inner = rdx - r11;  // 0x6619894  sub r14,r11
                r11 -= rdx;  // 0x6619897  sub r11,rdx
                if (r14_inner <= r12)  // 0x661989a  cmp r14,r12 ; 0x661989d  cmovbe r11,r15
                    r11 = 0;
                if (r11 > ecx)  // 0x66198a1  cmp r11,rcx ; 0x66198a4  cmova rcx,r11
                    ecx = r11;
                if (r11 > reinterpret_cast<std::uintptr_t>(rbx))  // 0x66198a8  cmova rbx,rax
                    rbx = rax;
                edx = 0;  // 0x66198ac  xor edx,edx
                if (r11 != 0)  // 0x66198ae  test r11,r11 ; 0x66198b1  setne dl
                    edx = 1;
                if (r11 == 0) {  // 0x66198b4  cmove rbx,r9 ; 0x66198b8  cmove rcx,r10
                    rbx = reinterpret_cast<void*>(r9);
                    ecx = r10;
                }
                edx += r8;  // 0x66198bc  add rdx,r8
                r8 = *reinterpret_cast<std::uintptr_t*>(
                    reinterpret_cast<std::uint8_t*>(rax) + 8);  // 0x66198bf  mov r8,[rax+8]
                std::uintptr_t rax2 = (r8 == 0) ? r8 : (r8 - 8);  // 0x66198c3  lea rax,[r8-8] ; cmove
                if (rax2 == 0) {  // 0x66198ce  je 0x66198d6
                    inner_done = true;
                    break;
                }
                if (edx < 3)  // 0x66198d0  cmp rdx,3 ; 0x66198d4  jb 0x6619880
                    continue;
                inner_done = true;
            } while (!inner_done);
            // 0x66198d6  test rdx,rdx ; 0x66198d9  je 0x661994a
            if (edx == 0)
                break;
            // 0x66198db  cmp byte ptr [rbx+0x48],1 ; 0x66198df  jne 0x66198f0
            if (*reinterpret_cast<std::uint8_t*>(
                    reinterpret_cast<std::uint8_t*>(rbx) + 0x48) == 1) {
                // 0x66198e1  mov rcx,rbx ; 0x66198e4  mov rdx,rdi ; 0x66198e7  call 0x67c04a0
                sub_67c04a0(rbx, reinterpret_cast<helpers::sub_67c04a0_rdx*>(postSlot));
                // 0x66198ec  jmp 0x6619860
                goto next_post_element;
            } else {
                // 0x66198f0  mov rcx,rbx ; 0x66198f3  mov rdx,rdi ; 0x66198f6  call 0x67c05e0
                sub_67c05e0(rbx, postSlot);
            }
            // 0x66198fc  test al,al ; 0x66198fe  jne 0x6619860
        next_post_element:;
            // 0x6619860  mov rax,[rsi] ; test rax,rax ; je 0x661994a
            rax = *reinterpret_cast<void**>(thisObj);
            if (rax == nullptr)
                break;
        } while (true);
    }

post_skip:
    // ==================================================================
    // Release [rbp-0x28] = postLocal (refcounted, strong+weak)
    //   [0x661994a..0x661997e]
    // ==================================================================
    releaseRef(postLocal);

    // 0x661997e  mov byte ptr [rsi+0xa88],0
    *reinterpret_cast<std::uint8_t*>(thisBase + kOff0xA88) = 0;

    // ==================================================================
    // List [rsi+0xa90, rsi+0xa98) step 0x10: release refcounted [e+8]
    //   [0x6619985..0x66199ed]
    // ==================================================================
    {
        std::uint8_t* rbx =
            *reinterpret_cast<std::uint8_t**>(thisBase + kOff0xA90);
        std::uint8_t* const r14 =
            *reinterpret_cast<std::uint8_t**>(thisBase + kOff0xA98);
        while (rbx != r14) {  // 0x6619993  cmp rbx,r14 ; 0x6619996  jne 0x66199a9
            if (void* const rdi = *reinterpret_cast<void**>(rbx + 8)) {  // 0x66199a9
                releaseRef(rdi);  // 0x66199b2..0x66199dd
            }
            rbx += 0x10;  // 0x66199a0  add rbx,0x10
        }
    }
    *reinterpret_cast<std::uint8_t**>(thisBase + kOff0xA98) =
        *reinterpret_cast<std::uint8_t**>(thisBase + kOff0xA90);  // 0x66199df..0x66199e6

    // 0x66199ed  lea rcx,[rsi+0x268] ; 0x66199f4  call 0xc2ae6c0
    sub_c2ae6c0(thisBase + kOff0x268);

    // ==================================================================
    // Handle [rsi+0x518]
    //   [0x66199f9..0x6619a9e]
    // ==================================================================
    {
        void* const rdi = *reinterpret_cast<void**>(thisBase + kOff0x518);
        *reinterpret_cast<void**>(thisBase + kOff0x518) = nullptr;  // 0x6619a00
        if (rdi != nullptr) {  // 0x6619a0b  test rdi,rdi ; 0x6619a0e  je 0x6619a9e
            // 0x6619a14  lea rbx,[rdi+8] ; 0x6619a18  mov rcx,rbx ; 0x6619a1b  call 0x56d5810
            sub_56d5810(reinterpret_cast<std::uint8_t*>(rdi) + 8);
            // 0x6619a21  lea rcx,[rdi+0xa8] ; 0x6619a28  call 0x9bd3c0
            sub_9bd3c0(reinterpret_cast<std::uint8_t*>(rdi) + 0xA8);
            // list unlink at [rdi+0x48]   [0x6619a2d..0x6619a74]
            std::uint8_t* const head =
                *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x48);
            std::uint8_t* const sentinel =
                reinterpret_cast<std::uint8_t*>(rdi) + 0x48;
            std::uint8_t* rcx = head;
            while (rcx != sentinel) {  // 0x6619a35  cmp rcx,rax ; je 0x6619a5d
                std::uint8_t* const rdx =
                    *reinterpret_cast<std::uint8_t**>(rcx);      // 0x6619a40  mov rdx,[rcx]
                std::uint8_t* const r8 =
                    *reinterpret_cast<std::uint8_t**>(rcx + 8);   // 0x6619a43  mov r8,[rcx+8]
                *reinterpret_cast<std::uint8_t**>(r8) = rdx;                   // 0x6619a47  mov [r8],rdx
                *reinterpret_cast<std::uint8_t**>(rdx + 8) = r8;               // 0x6619a4a  mov [rdx+8],r8
                *reinterpret_cast<std::uint8_t**>(rcx) = rcx;                  // 0x6619a4e  mov [rcx],rcx
                *reinterpret_cast<std::uint8_t**>(rcx + 8) = rcx;              // 0x6619a51  mov [rcx+8],rcx
                rcx = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x48);  // 0x6619a55  mov rcx,[rax]
            }
            // 0x6619a5d  cmp rcx,rax ; je 0x6619a75
            if (rcx != sentinel) {  // 0x6619a60  je 0x6619a75
                std::uint8_t* const rdx2 =
                    *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x50);  // 0x6619a62
                *reinterpret_cast<std::uint8_t**>(rdx2) = rcx;   // 0x6619a66  mov [rdx],rcx
                *reinterpret_cast<std::uint8_t**>(rcx + 8) = rdx2;  // 0x6619a69  mov [rcx+8],rdx
                *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x48) = sentinel;  // 0x6619a6d  mov [rdi+0x48],rax
                *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x50) = sentinel;  // 0x6619a71  mov [rdi+0x50],rax
            }
            // 0x6619a75  mov rcx,[rdi+0x40] ; test rcx,rcx ; je 0x6619a91
            if (void* const rcx2 =
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x40)) {
                // 0x6619a7e  cmp rcx,rbx ; setne dl
                // 0x6619a84  mov rax,[rcx] ; mov rax,[rax+0x20] ; call [rip+0x938650f]
                // virtual call vfptr[4] (slot at vfptr+0x20) on rcx2
                void** const vfptr2 = *reinterpret_cast<void***>(rcx2);
                void (*const vcall)(void*) =
                    reinterpret_cast<void (*)(void*)>(vfptr2[4]);  // [rax+0x20]
                vcall(rcx2);  // call qword ptr [rip + 0x938650f]
            }
        }
        // 0x6619a91  mov edx,0xb0 ; 0x6619a96  mov rcx,rdi ; 0x6619a99  call 0xe935700
        sub_e935700(rdi, 0xB0);
    }

    // ==================================================================
    // Handle [rsi+0x510]
    //   [0x6619a9e..0x6619b09]
    // ==================================================================
    {
        void* const rdi = *reinterpret_cast<void**>(thisBase + kOff0x510);
        *reinterpret_cast<void**>(thisBase + kOff0x510) = nullptr;  // 0x6619aa5
        if (rdi != nullptr) {  // 0x6619ab0  test rdi,rdi ; 0x6619ab3  je 0x6619b09
            // 0x6619ab5  mov rcx,[rdi+0x38] ; test rcx,rcx ; je 0x6619ae8
            if (void* const rcx =
                    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x38)) {
                // 0x6619abe  mov rax,[rcx] ; mov rax,[rax+0x10] ; call [rip+0x93864d5]
                void** const vfptr = *reinterpret_cast<void***>(rcx);
                void (*const slot10)(void*) =
                    reinterpret_cast<void (*)(void*)>(vfptr[2]);  // [rax+0x10]
                slot10(rcx);  // call qword ptr [rip + 0x93864d5]
                // 0x6619acc  mov rcx,[rdi+0x38] ; test rcx,rcx ; je 0x6619ae8
                // 0x6619ad5  cmp rcx,rdi ; setne dl
                // 0x6619adb  mov rax,[rcx] ; mov rax,[rax+0x20] ; call [rip+0x93864b8]
                if (rcx != rdi) {
                    void** const vfptr2 = *reinterpret_cast<void***>(rcx);
                    void (*const slot20)(void*) =
                        reinterpret_cast<void (*)(void*)>(vfptr2[4]);  // [rax+0x20]
                    slot20(rcx);  // call qword ptr [rip + 0x93864b8]
                }
            }
            // 0x6619ae8  mov edx,0x68 ; 0x6619aed  mov rcx,rdi ; 0x6619af0  (xmm6 restore)
            sub_e935700(rdi, 0x68);  // tail call jmp 0xe935700 at 0x6619b04
            return;  // tail call: does not fall through to epilogue
        }
    }

    // 0x6619b09..0x6619b1d  epilogue: movaps xmm6,[rbp-0x10]; add rsp,0x68; pop ...; ret
    return;
}

#if 0
// Verbatim copies of every `call` instruction in 0x6618810..0x6619b38.
// Direct calls to lifted functions:
0x6618963  call 0x66ad570
0x6618ad3  call 0x6694560
0x6618d53  call 0x673cef0
0x6619233  call 0x67b8030
0x6619797  call 0xa10cc0
0x661979f  call 0x566d350
0x66197d3  call 0x6638a50
0x6619803  call 0x566d350
0x66198e7  call 0x67c04a0
0x66198f6  call 0x67c05e0
0x66199f4  call 0xc2ae6c0
0x6619a1b  call 0x56d5810
0x6619a28  call 0x9bd3c0
0x6619916  call 0x67C04A0
0x6619942  call 0x67C05E0
// Lift-classified allocator free (forward-declared, linked at gate):
0x6618c70  call 0xe935700
0x6618f90  call 0xe935700
0x6619394  call 0xe935700
0x6619a99  call 0xe935700
0x6619b04  jmp 0xe935700
// STL boundary via data slot:
0x6619797  call 0xa10cc0   ; stl boundary sub_a10cc0 (native::Boundary)
// Virtual calls through vtable (slot from vtable, not obj):
0x6619a8b  call qword ptr [0xF99FFA0]
0x6619ac5  call qword ptr [0xF99FFA0]
0x6619ae2  call qword ptr [0xF99FFA0]
// Validation failure handler via data slot 0xF9A8C78:
0x6619b31  call qword ptr [0xF9A8C78]
// Refcounted deallocator/destroy via vendor thunk [0xF99FFA0] (inside releaseRef):
0x66189fb  call qword ptr [0xF99FFA0]
0x6618a11  call qword ptr [0xF99FFA0]
0x6618a58  call qword ptr [0xF99FFA0]
0x6618a6e  call qword ptr [0xF99FFA0]
0x6618b31  call qword ptr [0xF99FFA0]
0x6618b47  call qword ptr [0xF99FFA0]
0x6618b68  call qword ptr [0xF99FFA0]
0x6618b7e  call qword ptr [0xF99FFA0]
0x6618e00  call qword ptr [0xF99FFA0]
0x6618e32  call qword ptr [0xF99FFA0]
0x6618ec4  call qword ptr [0xF99FFA0]
0x6618eda  call qword ptr [0xF99FFA0]
0x6619301  call qword ptr [0xF99FFA0]
0x6619317  call qword ptr [0xF99FFA0]
0x6619551  call qword ptr [0xF99FFA0]
0x6619567  call qword ptr [0xF99FFA0]
0x6619588  call qword ptr [0xF99FFA0]
0x661959e  call qword ptr [0xF99FFA0]
0x6619601  call qword ptr [0xF99FFA0]
0x6619617  call qword ptr [0xF99FFA0]
0x6619638  call qword ptr [0xF99FFA0]
0x661964e  call qword ptr [0xF99FFA0]
0x66194a1  call qword ptr [0xF99FFA0]
0x66194b7  call qword ptr [0xF99FFA0]
0x66194d8  call qword ptr [0xF99FFA0]
0x66194ee  call qword ptr [0xF99FFA0]
0x66196c1  call qword ptr [0xF99FFA0]
0x66196d7  call qword ptr [0xF99FFA0]
0x6619741  call qword ptr [0xF99FFA0]
0x6619757  call qword ptr [0xF99FFA0]
0x6619962  call qword ptr [0xF99FFA0]
0x6619978  call qword ptr [0xF99FFA0]
0x66199c1  call qword ptr [0xF99FFA0]
0x66199d7  call qword ptr [0xF99FFA0]
// Error path:
0x6619b31  call qword ptr [rip + 0x938f141]
#endif

LIFT_FN(sub_6618810, "sub_6618810", 0x6618810, ::native::sub_6618810, nullptr);

} // namespace native
