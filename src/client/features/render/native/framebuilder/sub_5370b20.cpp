// LIFT 0x5370b20 size 0x139 1.26.62.01 insert<CelestialBody> thin clone (Sky tag 7), fully reversed

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_5370b20.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Verbatim instructions of [0x5370b20, 0x5370c59), 70 instructions.
// Plain lines, two spaces after the address; verified against Minecraft.Windows.exe 1.26.62.01.
#if 0
0x5370b20  push rbp
0x5370b21  push rsi
0x5370b22  push rdi
0x5370b23  push rbx
0x5370b24  sub rsp,0xC8
0x5370b2b  lea rbp,[rsp+0x80]
0x5370b33  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x5370b3b  mov rdi,rdx
0x5370b3e  mov rsi,rcx
0x5370b41  mov eax,[0x129C6AD8]
0x5370b47  mov ecx,[0x128767C8]
0x5370b4d  mov rdx,gs:[0x58]
0x5370b56  mov rcx,[rdx+rcx*8]
0x5370b5a  cmp eax,[rcx+4]
0x5370b60  jg short 0x5370BDA
0x5370b62  lea rcx,[0x129C69A0]
0x5370b69  mov [rbp+0x20],rcx
0x5370b6d  mov byte ptr [rbp+0x28],0
0x5370b71  lea rbx,[rbp+0x30]
0x5370b75  mov qword ptr [rbp+0x38],0
0x5370b7d  mov byte ptr [rbp-0x18],0
0x5370b81  lea r8,[rbp-0x50]
0x5370b85  mov rdx,rbx
0x5370b88  call 0x39A7D40
0x5370b8d  mov [rbp+0x28],al
0x5370b90  mov [rbp+0x10],rdi
0x5370b94  mov byte ptr [rbp+0x18],7
0x5370b98  mov rax,[rsi]
0x5370b9b  mov rax,[rax+0x370]
0x5370ba2  lea rdx,[rbp+0x10]
0x5370ba6  mov rcx,rsi
0x5370ba9  call qword ptr [0xF99FFA0]
0x5370baf  nop
0x5370bb0  cmp byte ptr [rbp+0x28],1
0x5370bb4  jne short 0x5370BCE
0x5370bb6  mov r8,[rbp+0x20]
0x5370bba  add r8,0x60
0x5370bbe  lea rcx,[0x1244FD00]
0x5370bc5  mov rdx,rbx
0x5370bc8  call 0x77A2500
0x5370bcd  nop
0x5370bce  add rsp,0xC8
0x5370bd5  pop rbx
0x5370bd6  pop rdi
0x5370bd7  pop rsi
0x5370bd8  pop rbp
0x5370bd9  ret
0x5370bda  lea rcx,[0x129C6AD8]
0x5370be1  call 0xE938CB0
0x5370be6  cmp dword ptr [0x129C6AD8],0xFFFFFFFF
0x5370bed  jne 0x5370B62
0x5370bf3  lea rax,[0xF52E07A]
0x5370bfa  mov [rbp],rax
0x5370bfe  mov qword ptr [rbp+8],0x15
0x5370c06  movups xmm0,[0xF0BCBF8]
0x5370c0d  movaps [rbp-0x10],xmm0
0x5370c11  lea rax,[0xF248F90]
0x5370c18  mov [rsp+0x28],rax
0x5370c1d  mov dword ptr [rsp+0x20],0
0x5370c25  lea rcx,[0x129C69A0]
0x5370c2c  lea rdx,[rbp-0x10]
0x5370c30  mov r9,rbp
0x5370c33  mov r8b,1
0x5370c36  call 0x2FE330
0x5370c3b  nop
0x5370c3c  lea rcx,[0x53DED30]
0x5370c43  call 0xE935740
0x5370c48  lea rcx,[0x129C6AD8]
0x5370c4f  call 0xE938D70
0x5370c54  jmp 0x5370B62
#endif

namespace native {

using sub_5370b20_detail::kCelestialBodyTag;
using sub_5370b20_detail::kFinalObjectRva;
using sub_5370b20_detail::kInsertObjectRva;
using sub_5370b20_detail::kInsertSkySlotOffset;
using sub_5370b20_detail::kInsertStateRva;
using sub_5370b20_detail::kInsertVariantTagOffset;
using sub_5370b20_detail::kLabelLength;
using sub_5370b20_detail::kLabelRva;
using sub_5370b20_detail::kOriginalFrameCookie;
using sub_5370b20_detail::kProfilerObjectOffset;
using sub_5370b20_detail::kRegistrationArgRva;
using sub_5370b20_detail::kRegistrationCallbackRva;
using sub_5370b20_detail::kRegistrationDataRva;
using sub_5370b20_detail::kStateUninitialized;
using sub_5370b20_detail::kTlsIndexRva;

Boundary<void, void*> sub_e938cb0("sub_e938cb0");
Boundary<void, void*> sub_e935740("sub_e935740");
Boundary<void, void*> sub_e938d70("sub_e938d70");

LIFT_FN(sub_5370b20, "sub_5370b20", 0x5370b20, sub_5370b20, nullptr);

void sub_5370b20(void* self, mce::framebuilder::RenderCelestialBodyDescription* description) {
    // 0x5370b20..0x5370b33: original prologue saves registers/frame; local frame guard uses kOriginalFrameCookie.
    std::uint64_t originalFrameCookie = kOriginalFrameCookie;  // 0x5370b33  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    (void)originalFrameCookie;

    // 0x5370b3b..0x5370b60: preserve inputs; test initialization sequence against this thread's value at TLS +4.
    mce::framebuilder::RenderCelestialBodyDescription* const originalDescription = description;  // 0x5370b3b  mov rdi,rdx
    void* const originalSelf = self;                                                            // 0x5370b3e  mov rsi,rcx
    std::int32_t& insertStateCell = native::gameData<std::int32_t>(kInsertStateRva);             // 0x5370b41 address
    const std::int32_t insertStateOnEntry = insertStateCell;                                       // 0x5370b41  mov eax,[0x129C6AD8]
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(kTlsIndexRva);               // 0x5370b47  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                                               // 0x5370b4d  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(                     // 0x5370b56  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (insertStateOnEntry > *reinterpret_cast<const std::int32_t*>(tlsData + 4)) {               // 0x5370b5a..0x5370b60; cold path follows
        // 0x5370bda..0x5370bed: thread-safe initialization retry/failure branch.
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kInsertStateRva));              // 0x5370bda..0x5370be1
        if (insertStateCell == kStateUninitialized) {                                             // 0x5370be6..0x5370bed
            // 0x5370bf3..0x5370c0d: build registration label and copy 16 bytes of registration data.
            helpers::sub_2fe330_r9 registrationLabel;                                              // 0x5370bfa  mov [rbp],rax
            registrationLabel.f0 = reinterpret_cast<void*>(native::imageBase() + kLabelRva);      // 0x5370bf3..0x5370bfa
            registrationLabel.f8 = kLabelLength;                                                  // 0x5370bfe  mov qword ptr [rbp+8],0x15
            helpers::sub_2fe330_rdx registrationData;                                              // 0x5370c2c  lea rdx,[rbp-0x10]
            std::memcpy(registrationData.f0,                                                      // 0x5370c06  movups xmm0,[0xF0BCBF8]
                        reinterpret_cast<const void*>(native::imageBase() + kRegistrationDataRva),
                        sizeof(registrationData.f0));                                              // 0x5370c0d  movaps [rbp-0x10],xmm0

            // 0x5370c11..0x5370c3b: register the insert scope, matching argument order and values.
            helpers::sub_2fe330(                                                                   // 0x5370c36  call 0x2FE330
                reinterpret_cast<helpers::sub_2fe330_rcx*>(native::imageBase() + kInsertObjectRva), // 0x5370c25  lea rcx,[0x129C69A0]
                &registrationData,                                                                 // 0x5370c2c  lea rdx,[rbp-0x10]
                1u,                                                                                // 0x5370c33  mov r8b,1
                &registrationLabel,                                                                // 0x5370c30  mov r9,rbp
                0u,                                                                                // 0x5370c1d  mov dword ptr [rsp+0x20],0
                reinterpret_cast<void*>(native::imageBase() + kRegistrationArgRva));               // 0x5370c11..0x5370c18
            // 0x5370c3b  nop
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kRegistrationCallbackRva));  // 0x5370c3c..0x5370c43
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kInsertStateRva));           // 0x5370c48..0x5370c4f
        }
    }
    // 0x5370bed..0x5370bed / 0x5370c54..0x5370c54: original retries reach main; initialization guard already excluded cold path.

    // 0x5370b62..0x5370b8d: start profiler scope in the shared FrameBuilder insert object and obtain output.
    void* const insertObject = reinterpret_cast<void*>(native::imageBase() + kInsertObjectRva);   // 0x5370b62..0x5370b69
    std::uint8_t profilerFlag = 0;                                                                // 0x5370b6d  mov byte ptr [rbp+0x28],0
    helpers::sub_77a2500_rdx profilerOutput;                                                       // 0x5370b71  lea rbx,[rbp+0x30]
    profilerOutput.f8 = 0;                                                                        // 0x5370b75  mov qword ptr [rbp+0x38],0
    helpers::sub_39a7d40_r8 profilerSource;                                                        // 0x5370b81  lea r8,[rbp-0x50]
    profilerSource.f38 = 0;                                                                       // 0x5370b7d  mov byte ptr [rbp-0x18],0
    profilerFlag = static_cast<std::uint8_t>(                                                     // 0x5370b8d  mov [rbp+0x28],al
        helpers::sub_39a7d40(insertObject, &profilerOutput, &profilerSource));                    // 0x5370b88  call 0x39A7D40

    // 0x5370b90..0x5370baf: insert one CelestialBody variant through Sky insert slot 0x370.
    mce::framebuilder::InsertVariant variant;                                                      // 0x5370ba2  lea rdx,[rbp+0x10]
    variant.mDescription = originalDescription;                                                     // 0x5370b90  mov [rbp+0x10],rdi
    *reinterpret_cast<std::uint8_t*>(                                                             // 0x5370b94  mov byte ptr [rbp+0x18],7
        reinterpret_cast<std::uint8_t*>(&variant) + kInsertVariantTagOffset) = kCelestialBodyTag;
    void* const vtable = *reinterpret_cast<void**>(originalSelf);                                  // 0x5370b98  mov rax,[rsi]
    void* const insertTarget = *reinterpret_cast<void**>(                                          // 0x5370b9b  mov rax,[rax+0x370]
        reinterpret_cast<std::uint8_t*>(vtable) + kInsertSkySlotOffset);
    using CelestialBodyInsertFn = void (*)(void*, mce::framebuilder::InsertVariant*);
    reinterpret_cast<CelestialBodyInsertFn>(insertTarget)(originalSelf, &variant);                 // 0x5370ba9  call qword ptr [0xF99FFA0]
    // 0x5370baf  nop
    static_assert(kCelestialBodyTag == 7);

    // 0x5370bb0..0x5370bcd: close profiler scope when sub_39a7d40 returned exactly flag 1.
    if (profilerFlag == 1) {                                                                      // 0x5370bb0..0x5370bb4
        helpers::sub_77a2500(                                                                      // 0x5370bc8  call 0x77A2500
            reinterpret_cast<void*>(native::imageBase() + kFinalObjectRva),                        // 0x5370bbe  lea rcx,[0x1244FD00]
            &profilerOutput,                                                                       // 0x5370bc5  mov rdx,rbx
            reinterpret_cast<helpers::sub_77a2500_r8*>(                                           // 0x5370bba..0x5370bba add r8,0x60
                reinterpret_cast<std::uint8_t*>(insertObject) + kProfilerObjectOffset));           // 0x5370bb6  mov r8,[rbp+0x20]
        // 0x5370bcd  nop
    }

    // 0x5370bce..0x5370bd9: original epilogue restores frame/registers and returns.
    return;                                                                                        // 0x5370bd9  ret
}

} // namespace native
