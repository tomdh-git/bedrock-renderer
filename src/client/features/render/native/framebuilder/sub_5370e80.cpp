// LIFT 0x5370e80 size 0x139 1.26.62.01 insert<AimAssistHighlight> thin clone (Effect tag 6), fully reversed

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_5370e80.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Verbatim instructions of [0x5370e80, 0x5370fb9), 70 instructions.
// Plain lines, two spaces after the address; verified against Minecraft.Windows.exe 1.26.62.01.
#if 0
0x5370e80  push rbp
0x5370e81  push rsi
0x5370e82  push rdi
0x5370e83  push rbx
0x5370e84  sub rsp,0xC8
0x5370e8b  lea rbp,[rsp+0x80]
0x5370e93  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
0x5370e9b  mov rdi,rdx
0x5370e9e  mov rsi,rcx
0x5370ea1  mov eax,[0x129C6E98]
0x5370ea7  mov ecx,[0x128767C8]
0x5370ead  mov rdx,gs:[0x58]
0x5370eb6  mov rcx,[rdx+rcx*8]
0x5370eba  cmp eax,[rcx+4]
0x5370ec0  jg short 0x5370F3A
0x5370ec2  lea rcx,[0x129C6D60]
0x5370ec9  mov [rbp+0x20],rcx
0x5370ecd  mov byte ptr [rbp+0x28],0
0x5370ed1  lea rbx,[rbp+0x30]
0x5370ed5  mov qword ptr [rbp+0x38],0
0x5370edd  mov byte ptr [rbp-0x18],0
0x5370ee1  lea r8,[rbp-0x50]
0x5370ee5  mov rdx,rbx
0x5370ee8  call 0x39A7D40
0x5370eed  mov [rbp+0x28],al
0x5370ef0  mov [rbp+0x10],rdi
0x5370ef4  mov byte ptr [rbp+0x18],6
0x5370ef8  mov rax,[rsi]
0x5370efb  mov rax,[rax+0x360]
0x5370f02  lea rdx,[rbp+0x10]
0x5370f06  mov rcx,rsi
0x5370f09  call qword ptr [0xF99FFA0]
0x5370f0f  nop
0x5370f10  cmp byte ptr [rbp+0x28],1
0x5370f14  jne short 0x5370F2E
0x5370f16  mov r8,[rbp+0x20]
0x5370f1a  add r8,0x60
0x5370f1e  lea rcx,[0x1244FD00]
0x5370f25  mov rdx,rbx
0x5370f28  call 0x77A2500
0x5370f2d  nop
0x5370f2e  add rsp,0xC8
0x5370f35  pop rbx
0x5370f36  pop rdi
0x5370f37  pop rsi
0x5370f38  pop rbp
0x5370f39  ret
0x5370f3a  lea rcx,[0x129C6E98]
0x5370f41  call 0xE938CB0
0x5370f46  cmp dword ptr [0x129C6E98],0xFFFFFFFF
0x5370f4d  jne 0x5370EC2
0x5370f53  lea rax,[0xF52E07A]
0x5370f5a  mov [rbp],rax
0x5370f5e  mov qword ptr [rbp+8],0x15
0x5370f66  movups xmm0,[0xF0BCBF8]
0x5370f6d  movaps [rbp-0x10],xmm0
0x5370f71  lea rax,[0xF248FF0]
0x5370f78  mov [rsp+0x28],rax
0x5370f7d  mov dword ptr [rsp+0x20],0
0x5370f85  lea rcx,[0x129C6D60]
0x5370f8c  lea rdx,[rbp-0x10]
0x5370f90  mov r9,rbp
0x5370f93  mov r8b,1
0x5370f96  call 0x2FE330
0x5370f9b  nop
0x5370f9c  lea rcx,[0x53DED60]
0x5370fa3  call 0xE935740
0x5370fa8  lea rcx,[0x129C6E98]
0x5370faf  call 0xE938D70
0x5370fb4  jmp 0x5370EC2
#endif

namespace native {

using sub_5370e80_detail::kAimAssistHighlightTag;
using sub_5370e80_detail::kFinalObjectRva;
using sub_5370e80_detail::kInsertEffectSlotOffset;
using sub_5370e80_detail::kInsertObjectRva;
using sub_5370e80_detail::kInsertStateRva;
using sub_5370e80_detail::kInsertVariantTagOffset;
using sub_5370e80_detail::kLabelLength;
using sub_5370e80_detail::kLabelRva;
using sub_5370e80_detail::kOriginalFrameCookie;
using sub_5370e80_detail::kProfilerObjectOffset;
using sub_5370e80_detail::kRegistrationArgRva;
using sub_5370e80_detail::kRegistrationCallbackRva;
using sub_5370e80_detail::kRegistrationDataRva;
using sub_5370e80_detail::kStateUninitialized;
using sub_5370e80_detail::kTlsIndexRva;

Boundary<void, void*> sub_e938cb0("sub_e938cb0");
Boundary<void, void*> sub_e935740("sub_e935740");
Boundary<void, void*> sub_e938d70("sub_e938d70");

LIFT_FN(sub_5370e80, "sub_5370e80", 0x5370e80, sub_5370e80, nullptr);

void sub_5370e80(void* self, mce::framebuilder::RenderAimAssistHighlightDescription* description) {
    // 0x5370e80..0x5370e93: original prologue saves registers/frame; local frame guard uses kOriginalFrameCookie.
    std::uint64_t originalFrameCookie = kOriginalFrameCookie;  // 0x5370e93  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    (void)originalFrameCookie;

    // 0x5370e9b..0x5370ec0: preserve inputs; test initialization sequence against this thread's value at TLS +4.
    mce::framebuilder::RenderAimAssistHighlightDescription* const originalDescription = description;  // 0x5370e9b  mov rdi,rdx
    void* const originalSelf = self;                                                                   // 0x5370e9e  mov rsi,rcx
    std::int32_t& insertStateCell = native::gameData<std::int32_t>(kInsertStateRva);                    // 0x5370ea1 address
    const std::int32_t insertStateOnEntry = insertStateCell;                                           // 0x5370ea1  mov eax,[0x129C6E98]
    const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(kTlsIndexRva);                      // 0x5370ea7  mov ecx,[0x128767C8]
    const std::uintptr_t teb = __readgsqword(0x58);                                                    // 0x5370ead  mov rdx,gs:[0x58]
    const std::uintptr_t tlsData = *reinterpret_cast<const std::uintptr_t*>(                            // 0x5370eb6  mov rcx,[rdx+rcx*8]
        teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
    if (insertStateOnEntry > *reinterpret_cast<const std::int32_t*>(tlsData + 4)) {                    // 0x5370eba..0x5370ec0; cold path follows
        // 0x5370f3a..0x5370f4d: thread-safe initialization retry; only the uninitialized state registers the scope.
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kInsertStateRva));                   // 0x5370f3a..0x5370f41
        if (insertStateCell == static_cast<std::int32_t>(kStateUninitialized)) {                       // 0x5370f46..0x5370f4d
            // 0x5370f53..0x5370f6d: build registration label and copy 16 bytes of registration data.
            helpers::sub_2fe330_r9 registrationLabel;                                                  // 0x5370f5a  mov [rbp],rax
            registrationLabel.f0 = reinterpret_cast<void*>(native::imageBase() + kLabelRva);           // 0x5370f53..0x5370f5a
            registrationLabel.f8 = kLabelLength;                                                       // 0x5370f5e  mov qword ptr [rbp+8],0x15
            helpers::sub_2fe330_rdx registrationData;                                                  // 0x5370f8c  lea rdx,[rbp-0x10]
            std::memcpy(registrationData.f0,                                                           // 0x5370f66  movups xmm0,[0xF0BCBF8]
                        reinterpret_cast<const void*>(native::imageBase() + kRegistrationDataRva),
                        sizeof(registrationData.f0));                                                  // 0x5370f6d  movaps [rbp-0x10],xmm0

            // 0x5370f71..0x5370f9b: register the insert scope, matching argument order and values.
            helpers::sub_2fe330(                                                                       // 0x5370f96  call 0x2FE330
                reinterpret_cast<helpers::sub_2fe330_rcx*>(native::imageBase() + kInsertObjectRva),     // 0x5370f85  lea rcx,[0x129C6D60]
                &registrationData,                                                                     // 0x5370f8c  lea rdx,[rbp-0x10]
                1u,                                                                                    // 0x5370f93  mov r8b,1
                &registrationLabel,                                                                    // 0x5370f90  mov r9,rbp
                0u,                                                                                    // 0x5370f7d  mov dword ptr [rsp+0x20],0
                reinterpret_cast<void*>(native::imageBase() + kRegistrationArgRva));                   // 0x5370f71..0x5370f78
            // 0x5370f9b  nop
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kRegistrationCallbackRva));       // 0x5370f9c..0x5370fa3
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kInsertStateRva));               // 0x5370fa8..0x5370faf
        }
    }

    // 0x5370ec2..0x5370eed: start profiler scope in the shared Effect insert object and obtain the output.
    void* const insertObject = reinterpret_cast<void*>(native::imageBase() + kInsertObjectRva);   // 0x5370ec2..0x5370ec9
    std::uint8_t profilerFlag = 0;                                                                // 0x5370ecd  mov byte ptr [rbp+0x28],0
    helpers::sub_77a2500_rdx profilerOutput;                                                       // 0x5370ed1  lea rbx,[rbp+0x30]
    profilerOutput.f8 = 0;                                                                        // 0x5370ed5  mov qword ptr [rbp+0x38],0
    helpers::sub_39a7d40_r8 profilerSource;                                                       // 0x5370ee1  lea r8,[rbp-0x50]
    profilerSource.f38 = 0;                                                                       // 0x5370edd  mov byte ptr [rbp-0x18],0
    profilerFlag = static_cast<std::uint8_t>(                                                     // 0x5370eed  mov [rbp+0x28],al
        helpers::sub_39a7d40(insertObject, &profilerOutput, &profilerSource));                    // 0x5370ee8  call 0x39A7D40

    // 0x5370ef0..0x5370f0f: insert one AimAssistHighlight variant through Effect insert slot 0x360.
    mce::framebuilder::InsertVariant variant;                                                      // 0x5370f02  lea rdx,[rbp+0x10]
    variant.mDescription = originalDescription;                                                     // 0x5370ef0  mov [rbp+0x10],rdi
    *reinterpret_cast<std::uint8_t*>(                                                             // 0x5370ef4  mov byte ptr [rbp+0x18],6
        reinterpret_cast<std::uint8_t*>(&variant) + kInsertVariantTagOffset) = kAimAssistHighlightTag;
    void* const vtable = *reinterpret_cast<void**>(originalSelf);                                  // 0x5370ef8  mov rax,[rsi]
    void* const insertTarget = *reinterpret_cast<void**>(                                          // 0x5370efb  mov rax,[rax+0x360]
        reinterpret_cast<std::uint8_t*>(vtable) + kInsertEffectSlotOffset);
    using EffectInsertFn = void (*)(void*, mce::framebuilder::InsertVariant*);
    reinterpret_cast<EffectInsertFn>(insertTarget)(originalSelf, &variant);                        // 0x5370f09  call qword ptr [0xF99FFA0]
    // 0x5370f0f  nop
    static_assert(kAimAssistHighlightTag == 6);

    // 0x5370f10..0x5370f2d: close the profiler scope when sub_39a7d40 returned exactly flag 1.
    if (profilerFlag == 1) {                                                                       // 0x5370f10..0x5370f14
        helpers::sub_77a2500(                                                                      // 0x5370f28  call 0x77A2500
            reinterpret_cast<void*>(native::imageBase() + kFinalObjectRva),                         // 0x5370f1e  lea rcx,[0x1244FD00]
            &profilerOutput,                                                                       // 0x5370f25  mov rdx,rbx
            reinterpret_cast<helpers::sub_77a2500_r8*>(                                             // 0x5370f16..0x5370f1a  add r8,0x60
                reinterpret_cast<std::uint8_t*>(insertObject) + kProfilerObjectOffset));
        // 0x5370f2d  nop
    }

    // 0x5370f2e..0x5370f39: original epilogue restores frame/registers and returns.
    return;                                                                                        // 0x5370f39  ret
}

} // namespace native
