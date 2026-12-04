// LIFT 0x67c1790 size 0x20fe 1.26.62.01 BgfxFrameBuilder teardown
// CHUNK 0x67c2c9c..0x67c388e

#include "sub_67c1790_c01.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// Lift-set callees (forward declarations, exact x64 ABI: only rcx is consumed).
extern "C" void sub_e935700(void* rcx);   // 0xE935700, buffer free (jmp 0x392960)
extern "C" void sub_566d350(void* rcx);   // 0x566D350, element destructor
extern "C" void sub_6638a50(void* rcx);   // 0x6638A50, element destructor
extern "C" void sub_66ad730(void* rcx);   // 0x66AD730, element destructor

// Boundary callee (docs/data/native_boundary.tsv: stl).
namespace boundary {
void sub_a10cc0(void* rcx);               // 0xA10CC0, sub-object destructor at element+0x250
} // namespace boundary

using FbGuardTarget_67c1790 = void (*)(void*);
using FbTerminateTarget_67c1790 = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t,
                                           std::uintptr_t, std::uintptr_t);

// 0x67c306f..0x67c3087: shared cold terminate path. Reached by 81 forward edges from both
// chunks (55 "jae" header checks and one "jmp" in chunk 1, 25 "jae" in chunk 2).
//   0x67c306f  mov qword ptr [rsp+0x20],0
//   0x67c3078  xor ecx,ecx
//   0x67c307a  xor edx,edx
//   0x67c307c  xor r8d,r8d
//   0x67c307f  xor r9d,r9d
//   0x67c3082  call qword ptr [0xF9A8C78]
// The 5th argument home slot [rsp+0x20] is zero, like the four register arguments.
[[noreturn]] static inline void terminate_67c1790() {
    FbTerminateTarget_67c1790 target =
        reinterpret_cast<FbTerminateTarget_67c1790>(gameData<std::uintptr_t>(0xF9A8C78));
    target(0, 0, 0, 0, 0);
    __assume(0);
}

// 0x67c2cb2..0x67c2cde (and the same sequence in every large-allocation path): size check,
// MSVC heap-cookie validation on the cold edge, then the buffer free.
//   0x67c2cb2  cmp rdx,0x1000
//   0x67c2cb9  jb short 0x67C2CD7
//   0x67c2cbb  mov rax,[rcx-8]
//   0x67c2cbf  add rcx,0xFFFFFFFFFFFFFFF8
//   0x67c2cc3  sub rcx,rax
//   0x67c2cc6  cmp rcx,0x20
//   0x67c2cca  jae 0x67C306F
//   0x67c2cd0  add rdx,0x27
//   0x67c2cd4  mov rcx,rax
//   0x67c2cde  call 0xE935700
static inline void fb_free_67c1790(void* begin, void* capacity) {
    std::uint8_t* p = static_cast<std::uint8_t*>(begin);
    std::size_t size = static_cast<std::size_t>(static_cast<std::uint8_t*>(capacity) - p);
    if (size >= kFb67c1790_LargeAlloc) {                       // 0x67c2cb2..0x67c2cb9
        const std::uintptr_t cookie = *reinterpret_cast<std::uintptr_t*>(p - 8); // 0x67c2cbb
        const std::uintptr_t adjusted =                          // 0x67c2cbf..0x67c2cc3
            reinterpret_cast<std::uintptr_t>(p) - 8 - cookie;
        if (adjusted >= 0x20)                                    // 0x67c2cc6..0x67c2cca
            terminate_67c1790();
        size += 0x27;                                            // 0x67c2cd0 (or 0x27 at 0x67c34a1)
        p = reinterpret_cast<std::uint8_t*>(cookie);             // 0x67c2cd4
    }
    sub_e935700(p);                                              // 0x67c2cde
}

// One vector head: begin=[head], capacity=[head+0x10]; free begin, then clear all three words
// (xorps/movups clears begin+end, movq clears capacity). A null begin skips head and free.
static inline void fb_release_head_67c1790(void* head) {
    void* begin = *reinterpret_cast<void**>(head);               // 0x67c2c9c
    if (begin == nullptr)                                        // 0x67c2ca3..0x67c2ca6
        return;
    void* capacity = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(head) + 0x10);
    fb_free_67c1790(begin, capacity);
    *reinterpret_cast<std::uint64_t*>(head) = 0;                 // 0x67c2ce3..0x67c2ce6
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(head) + 0x08) = 0;
    *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(head) + 0x10) = 0; // 0x67c2ce9
}

// Shared_ptr-style release of one control object, exactly as the element loops do it:
//   0x67c2e82  lock dec dword ptr [rbx+8]      ; 0x67c2e86  jne ...
//   0x67c2e88  mov rax,[rbx]                   ; 0x67c2e8b  mov rax,[rax]
//   0x67c2e8e  mov rcx,rbx                     ; 0x67c2e91  call qword ptr [0xF99FFA0]
//   0x67c2e97  lock dec dword ptr [rbx+0xC]    ; 0x67c2e9b  jne ...
//   0x67c2e9d  mov rax,[rbx]                   ; 0x67c2ea0  mov rax,[rax+8]
//   0x67c2ea4  mov rcx,rbx                     ; 0x67c2ea7  call qword ptr [0xF99FFA0]
// The two calls dispatch to the pointer loaded in rax (vtable slot 0, then slot 1).
static inline void fb_release_shared_67c1790(void* obj) {
    if (obj == nullptr)                                          // 0x67c2e7d..0x67c2e80
        return;
    volatile long* const strong =
        reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(obj) + 0x08);
    if (_InterlockedDecrement(const_cast<long*>(strong)) == 0) { // 0x67c2e82..0x67c2e86
        void** const vtable = *reinterpret_cast<void***>(obj);   // 0x67c2e88..0x67c2e8b
        reinterpret_cast<FbGuardTarget_67c1790>(vtable[0])(obj); // 0x67c2e8e..0x67c2e91
    }
    volatile long* const weak =
        reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(obj) + 0x0C);
    if (_InterlockedDecrement(const_cast<long*>(weak)) == 0) {   // 0x67c2e97..0x67c2e9b
        void** const vtable = *reinterpret_cast<void***>(obj);   // 0x67c2e9d..0x67c2ea0
        reinterpret_cast<FbGuardTarget_67c1790>(vtable[1])(obj); // 0x67c2ea4..0x67c2ea7
    }
}

// Chunk 2/2 body: fields 0x228 down to 0x000, epilogue.
static inline void chunk_c01(ChunkState_67c1790_c01& s) {
    std::uint8_t* const self = static_cast<std::uint8_t*>(s.self);

    // 0x67c2c9c..0x67c2cf0  field 0x228 (plain buffer)
    //   0x67c2c9c  mov rcx,[rsi+0x228]
    //   0x67c2ca8  mov rdx,[rsi+0x238]
    fb_release_head_67c1790(self + kFb67c1790_Field_228);

    // 0x67c2cf1..0x67c2d45  field 0x210 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_210);

    // 0x67c2d46..0x67c2d9a  field 0x1F8 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_1F8);

    // 0x67c2d9b..0x67c2def  field 0x1E0 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_1E0);

    // 0x67c2df0..0x67c2e44  field 0x1C8 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_1C8);

    // 0x67c2e45..0x67c2ef5  field 0x1B0: elements 0x50, shared_ptr at element+0x48
    //   0x67c2e45  mov rdi,[rsi+0x1B0]
    //   0x67c2e5c  mov r15,[rsi+0x1B8]
    //   0x67c2e79  mov rbx,[rdi+0x48]
    //   0x67c2e91  call qword ptr [0xF99FFA0]
    //   0x67c2ea7  call qword ptr [0xF99FFA0]
    //   0x67c2eb2  mov rdx,[rsi+0x1C0]
    //   0x67c2ee4  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_1B0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_1B0 + 0x08);
        while (it != last) {                                     // 0x67c2e63..0x67c2e77
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x48));
            it += kFb67c1790_Stride_1B0;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_1B0);

    // 0x67c2ef8..0x67c2f4c  field 0x198 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_198);

    // 0x67c2f4d..0x67c2fa1  field 0x180 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_180);

    // 0x67c2fa2..0x67c2ff6  field 0x168 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_168);

    // 0x67c2ff7..0x67c30cb  field 0x150: elements 0x20, each holds an inner vector at
    // element+0x08 (capacity at element+0x18). The cold terminate block is shared above.
    //   0x67c2ff7  mov rdi,[rsi+0x150]
    //   0x67c300e  mov r14,[rsi+0x158]
    //   0x67c3045  mov rcx,[rdi+8]
    //   0x67c304e  mov rdx,[rdi+0x18]
    //   0x67c302b  call 0xE935700
    //   0x67c3030  movups [r15],xmm6
    //   0x67c308b  mov rdx,[rsi+0x160]
    //   0x67c30b9  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_150)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_150 + 0x08);
        while (it != last) {                                     // 0x67c3015..0x67c3043
            void* const inner = *reinterpret_cast<void**>(it + 0x08);
            if (inner != nullptr) {                              // 0x67c3049..0x67c304c
                void* const capacity = *reinterpret_cast<void**>(it + 0x18);
                fb_free_67c1790(inner, capacity);                // 0x67c302b
                *reinterpret_cast<std::uint64_t*>(it + 0x08) = 0;  // 0x67c3030
                *reinterpret_cast<std::uint64_t*>(it + 0x10) = 0;
                *reinterpret_cast<std::uint64_t*>(it + 0x18) = 0;  // 0x67c3034
            }
            it += kFb67c1790_Stride_150;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_150);

    // 0x67c30cc..0x67c3120  field 0x138 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_138);

    // 0x67c3121..0x67c3198  field 0x120: elements 0x40, destructor sub_66ad730 per element
    //   0x67c3121  mov rdi,[rsi+0x120]
    //   0x67c3134  mov r14,[rsi+0x128]
    //   0x67c3140  mov rcx,rdi
    //   0x67c3143  call 0x66AD730
    //   0x67c3154  mov rdx,[rsi+0x130]
    //   0x67c3186  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_120)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_120 + 0x08);
        while (it != last) {                                     // 0x67c313b..0x67c314f
            sub_66ad730(it);                                     // 0x67c3143
            it += kFb67c1790_Stride_120;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_120);

    // 0x67c3199..0x67c31ed  field 0x108 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_108);

    // 0x67c31ee..0x67c32de  field 0xF0: elements 0x38, shared_ptr at element+0x18 then +0x08
    //   0x67c31ee  mov rdi,[rsi+0xF0]
    //   0x67c3205  mov r15,[rsi+0xF8]
    //   0x67c3229  mov rbx,[rdi+0x18]
    //   0x67c3241  call qword ptr [0xF99FFA0]
    //   0x67c3257  call qword ptr [0xF99FFA0]
    //   0x67c3260  mov rbx,[rdi+8]
    //   0x67c3278  call qword ptr [0xF99FFA0]
    //   0x67c328e  call qword ptr [0xF99FFA0]
    //   0x67c3299  mov rdx,[rsi+0x100]
    //   0x67c32cb  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_0F0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_0F0 + 0x08);
        while (it != last) {                                     // 0x67c320c..0x67c3227
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += kFb67c1790_Stride_0F0;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_0F0);

    // 0x67c32df..0x67c33ce  field 0xD8: elements 0x38, shared_ptr at element+0x18 then +0x08
    //   0x67c32df  mov rdi,[rsi+0xD8]
    //   0x67c32f6  mov r15,[rsi+0xE0]
    //   0x67c3319  mov rbx,[rdi+0x18]
    //   0x67c3331  call qword ptr [0xF99FFA0]
    //   0x67c3347  call qword ptr [0xF99FFA0]
    //   0x67c3350  mov rbx,[rdi+8]
    //   0x67c3368  call qword ptr [0xF99FFA0]
    //   0x67c337e  call qword ptr [0xF99FFA0]
    //   0x67c3389  mov rdx,[rsi+0xE8]
    //   0x67c33bb  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_0D8)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_0D8 + 0x08);
        while (it != last) {                                     // 0x67c32fd..0x67c3317
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += kFb67c1790_Stride_0D8;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_0D8);

    // 0x67c33cf..0x67c34be  field 0xC0: elements 0x40, shared_ptr at element+0x18 then +0x08
    //   0x67c33cf  mov rdi,[rsi+0xC0]
    //   0x67c33e6  mov r15,[rsi+0xC8]
    //   0x67c3409  mov rbx,[rdi+0x18]
    //   0x67c3421  call qword ptr [0xF99FFA0]
    //   0x67c3437  call qword ptr [0xF99FFA0]
    //   0x67c3440  mov rbx,[rdi+8]
    //   0x67c3458  call qword ptr [0xF99FFA0]
    //   0x67c346e  call qword ptr [0xF99FFA0]
    //   0x67c3479  mov rdx,[rsi+0xD0]
    //   0x67c34ab  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_0C0)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_0C0 + 0x08);
        while (it != last) {                                     // 0x67c33ed..0x67c3407
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x18));
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += kFb67c1790_Stride_0C0;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_0C0);

    // 0x67c34bf..0x67c3513  field 0xA8 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_0A8);

    // 0x67c3514..0x67c35c7  field 0x90: elements 0x10, shared_ptr at element+0x08
    //   0x67c3514  mov rdi,[rsi+0x90]
    //   0x67c352b  mov r15,[rsi+0x98]
    //   0x67c3549  mov rbx,[rdi+8]
    //   0x67c3561  call qword ptr [0xF99FFA0]
    //   0x67c3577  call qword ptr [0xF99FFA0]
    //   0x67c3582  mov rdx,[rsi+0xA0]
    //   0x67c35b4  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_090)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_090 + 0x08);
        while (it != last) {                                     // 0x67c3532..0x67c3547
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += kFb67c1790_Stride_090;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_090);

    // 0x67c35c8..0x67c3616  field 0x78 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_078);

    // 0x67c3617..0x67c36c4  field 0x60: elements 0x58, shared_ptr at element+0x08
    //   0x67c3617  mov rdi,[rsi+0x60]
    //   0x67c3628  mov r15,[rsi+0x68]
    //   0x67c3649  mov rbx,[rdi+8]
    //   0x67c3661  call qword ptr [0xF99FFA0]
    //   0x67c3677  call qword ptr [0xF99FFA0]
    //   0x67c3682  mov rdx,[rsi+0x70]
    //   0x67c36b1  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_060)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_060 + 0x08);
        while (it != last) {                                     // 0x67c362c..0x67c3647
            fb_release_shared_67c1790(*reinterpret_cast<void**>(it + 0x08));
            it += kFb67c1790_Stride_060;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_060);

    // 0x67c36c5..0x67c3710  field 0x48 (plain buffer)
    fb_release_head_67c1790(self + kFb67c1790_Field_048);

    // 0x67c3711..0x67c3794  field 0x30: elements 0x2B0; sub-object at element+0x250 is
    // destroyed first (boundary sub_a10cc0), then sub_566d350 destroys the element.
    //   0x67c3711  mov rdi,[rsi+0x30]
    //   0x67c371e  mov r14,[rsi+0x38]
    //   0x67c3730  lea rcx,[rdi+0x250]
    //   0x67c3737  call 0xA10CC0
    //   0x67c373c  mov rcx,rdi
    //   0x67c373f  call 0x566D350
    //   0x67c3753  mov rdx,[rsi+0x40]
    //   0x67c3782  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_030)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_030 + 0x08);
        while (it != last) {                                     // 0x67c3722..0x67c374e
            boundary::sub_a10cc0(it + kFb67c1790_SubObj_030);    // 0x67c3737
            sub_566d350(it);                                     // 0x67c373f
            it += kFb67c1790_Stride_030;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_030);

    // 0x67c3795..0x67c3808  field 0x18: elements 0xF18, destructor sub_6638a50 per element
    //   0x67c3795  mov rdi,[rsi+0x18]
    //   0x67c37a2  mov r14,[rsi+0x20]
    //   0x67c37b0  mov rcx,rdi
    //   0x67c37b3  call 0x6638A50
    //   0x67c37c7  mov rdx,[rsi+0x28]
    //   0x67c37f6  call 0xE935700
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_018)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_018 + 0x08);
        while (it != last) {                                     // 0x67c37a6..0x67c37c2
            sub_6638a50(it);                                     // 0x67c37b3
            it += kFb67c1790_Stride_018;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_018);

    // 0x67c3809..0x67c3878  field 0x000: elements 0x250, destructor sub_566d350 per element.
    // This head is the object base itself, so the clear after the free stores at [rsi].
    //   0x67c3809  mov rdi,[rsi]
    //   0x67c3811  mov rbx,[rsi+8]
    //   0x67c3820  mov rcx,rdi
    //   0x67c3823  call 0x566D350
    //   0x67c3837  mov rdx,[rsi+0x10]
    //   0x67c3866  call 0xE935700
    //   0x67c386e  movups [rsi],xmm0
    //   0x67c3871  mov qword ptr [rsi+0x10],0
    if (void* first = *reinterpret_cast<void**>(self + kFb67c1790_Field_000)) {
        std::uint8_t* it = static_cast<std::uint8_t*>(first);
        std::uint8_t* const last =
            *reinterpret_cast<std::uint8_t**>(self + kFb67c1790_Field_000 + 0x08);
        while (it != last) {                                     // 0x67c3815..0x67c3832
            sub_566d350(it);                                     // 0x67c3823
            it += kFb67c1790_Stride_000;
        }
    }
    fb_release_head_67c1790(self + kFb67c1790_Field_000);

    // 0x67c3879..0x67c388d  epilogue: restore xmm6 from [rbp-0x10], add rsp,0x48, pop
    // rbx,rdi,rsi,r12,r13,r14,r15,rbp, ret. The frame belongs to chunk 1; returning from the
    // assembled function performs the same pops.
    //   0x67c3879  movaps xmm6,[rbp-0x10]
    //   0x67c388d  ret
    return;
}

// Verbatim instruction quotes for liftcheck (verify_oc matches these lines exactly).
// Each line: "0xRVA  mnemonic operands" with two spaces after the address.
#if 0
0x67c2c9c  mov rcx,[rsi+0x228]
0x67c2cde  call 0xE935700
0x67c2d33  call 0xE935700
0x67c2d88  call 0xE935700
0x67c2ddd  call 0xE935700
0x67c2e32  call 0xE935700
0x67c2e91  call qword ptr [0xF99FFA0]
0x67c2ea7  call qword ptr [0xF99FFA0]
0x67c2ee4  call 0xE935700
0x67c2f3a  call 0xE935700
0x67c2f8f  call 0xE935700
0x67c2fe4  call 0xE935700
0x67c302b  call 0xE935700
0x67c3082  call qword ptr [0xF9A8C78]
0x67c30b9  call 0xE935700
0x67c310e  call 0xE935700
0x67c3143  call 0x66AD730
0x67c3186  call 0xE935700
0x67c31db  call 0xE935700
0x67c3241  call qword ptr [0xF99FFA0]
0x67c3257  call qword ptr [0xF99FFA0]
0x67c3278  call qword ptr [0xF99FFA0]
0x67c328e  call qword ptr [0xF99FFA0]
0x67c32cb  call 0xE935700
0x67c3331  call qword ptr [0xF99FFA0]
0x67c3347  call qword ptr [0xF99FFA0]
0x67c3368  call qword ptr [0xF99FFA0]
0x67c337e  call qword ptr [0xF99FFA0]
0x67c33bb  call 0xE935700
0x67c3421  call qword ptr [0xF99FFA0]
0x67c3437  call qword ptr [0xF99FFA0]
0x67c3458  call qword ptr [0xF99FFA0]
0x67c346e  call qword ptr [0xF99FFA0]
0x67c34ab  call 0xE935700
0x67c3501  call 0xE935700
0x67c3561  call qword ptr [0xF99FFA0]
0x67c3577  call qword ptr [0xF99FFA0]
0x67c35b4  call 0xE935700
0x67c3604  call 0xE935700
0x67c3661  call qword ptr [0xF99FFA0]
0x67c3677  call qword ptr [0xF99FFA0]
0x67c36b1  call 0xE935700
0x67c36fe  call 0xE935700
0x67c3737  call 0xA10CC0
0x67c373f  call 0x566D350
0x67c3782  call 0xE935700
0x67c37b3  call 0x6638A50
0x67c37f6  call 0xE935700
0x67c3823  call 0x566D350
0x67c3866  call 0xE935700
0x67c388d  ret
#endif

// Registry entry for the chunk step function.
LIFT_FN(chunk_c01, "sub_67c1790", 0x67c1790, native::framebuilder::chunk_c01, nullptr);

} // namespace framebuilder
} // namespace native
