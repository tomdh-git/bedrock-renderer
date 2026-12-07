// LIFT 0x6c961e0 size 0x139 1.26.62.01 insert<Editor variant 6> thin clone (Editor tag 6), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6c961e0.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

extern "C" void sub_e935740(void* fn);
extern "C" void sub_e938cb0(void* guard);
extern "C" void sub_e938d70(void* guard);

LIFT_FN(sub_6c961e0, "sub_6c961e0", 0x6c961e0, sub_6c961e0, nullptr);

// Verbatim call instructions from the disassembly of [0x6c961e0, 0x6c96319) (rdis `fn` output).
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6c96248  call 0x39A7D40
0x6c96269  call qword ptr [0xF99FFA0]
0x6c96288  call 0x77A2500
0x6c962a1  call 0xE938CB0
0x6c962f6  call 0x2FE330
0x6c96303  call 0xE935740
0x6c9630f  call 0xE938D70
#endif

static_assert(offsetof(sub_6c961e0_rax, f358) == 0x358, "sub_0x6c961e0 vtable slot");

// Argument pairs kept on the lifted frame: {pointer, length} for the "FrameBuilder - Insert"
// diagnostic string, and {payload pointer, editor tag} for the virtual editor hook.
struct LiftedStringRef {
    const char* data;
    std::uint64_t size;
};
struct LiftedTaggedArg {
    void* payload;
    std::uint8_t tag;
};

void sub_6c961e0(void* self, void* arg) {
    std::uint32_t initFlag;
    std::uint32_t tlsIndex;
    std::uint64_t tlsBase;
    void* tlsBlock;
    std::int32_t tlsValue;

    LiftedStringRef label;
    alignas(16) std::uint8_t blob[16];
    LiftedTaggedArg tagged;
    void* staticObject;
    std::uint8_t condition;
    std::uint64_t guard[2];
    std::uint8_t stateFlag;
    alignas(16) std::uint8_t scratch[16];
    void* vtable;
    void* method;
    void* slot;

    // 0x6c961e0..0x6c96222: basic block 0
    // 0x6c961e0  push rbp
    // 0x6c961e1  push rsi
    // 0x6c961e2  push rdi
    // 0x6c961e3  push rbx
    // 0x6c961e4  sub rsp,0xC8
    // 0x6c961eb  lea rbp,[rsp+0x80]
    // 0x6c961f3  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
    // 0x6c961fb  mov rdi,rdx
    // 0x6c961fe  mov rsi,rcx
    // 0x6c96201  mov eax,[0x12A007C8]
    // 0x6c96207  mov ecx,[0x128767C8]
    // 0x6c9620d  mov rdx,gs:[0x58]
    // 0x6c96216  mov rcx,[rdx+rcx*8]
    // 0x6c9621a  cmp eax,[rcx+4]
    // 0x6c96220  jg short 0x6C9629A
    initFlag = native::gameData<std::uint32_t>(0x12A007C8);
    tlsIndex = native::gameData<std::uint32_t>(0x128767C8);
    tlsBase = static_cast<std::uint64_t>(__readgsqword(0x58));
    tlsBlock = *reinterpret_cast<void**>(
        static_cast<std::uintptr_t>(tlsBase) + static_cast<std::uintptr_t>(tlsIndex) * 8);
    tlsValue = *reinterpret_cast<std::int32_t*>(
        reinterpret_cast<std::uint8_t*>(tlsBlock) + 4);
    if (static_cast<std::int32_t>(initFlag) > tlsValue) {
        goto L_0x6c9629a;
    }
    goto L_0x6c96222;

    // 0x6c9629a..0x6c962b3: basic block 4
    // 0x6c9629a  lea rcx,[0x12A007C8]
    // 0x6c962a1  call 0xE938CB0
    // 0x6c962a6  cmp dword ptr [0x12A007C8],0xFFFFFFFF
    // 0x6c962ad  jne 0x6C96222
    L_0x6c9629a:;
    sub_e938cb0(static_cast<void*>(&native::gameData<std::uint32_t>(0x12A007C8)));
    if (native::gameData<std::uint32_t>(0x12A007C8) != 0xFFFFFFFFu) {
        goto L_0x6c96222;
    }

    // 0x6c962b3..0x6c96319: basic block 5
    // 0x6c962b3  lea rax,[0xF52E07A]
    // 0x6c962ba  mov [rbp],rax
    // 0x6c962be  mov qword ptr [rbp+8],0x15
    // 0x6c962c6  movups xmm0,[0xF0BCBF8]
    // 0x6c962cd  movaps [rbp-0x10],xmm0
    // 0x6c962d1  lea rax,[0xF2D5890]
    // 0x6c962d8  mov [rsp+0x28],rax
    // 0x6c962dd  mov dword ptr [rsp+0x20],0
    // 0x6c962e5  lea rcx,[0x12A00690]
    // 0x6c962ec  lea rdx,[rbp-0x10]
    // 0x6c962f0  mov r9,rbp
    // 0x6c962f3  mov r8b,1
    // 0x6c962f6  call 0x2FE330
    // 0x6c962fb  nop
    // 0x6c962fc  lea rcx,[0x6CD6FB0]
    // 0x6c96303  call 0xE935740
    // 0x6c96308  lea rcx,[0x12A007C8]
    // 0x6c9630f  call 0xE938D70
    // 0x6c96314  jmp 0x6C96222
    L_0x6c962b3:;
    label.data = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);
    label.size = 0x15;
    _mm_store_si128(reinterpret_cast<__m128i*>(blob),
                    _mm_loadu_si128(reinterpret_cast<const __m128i*>(
                        native::imageBase() + 0xF0BCBF8)));
    reinterpret_cast<void (*)(void*, void*, std::uint8_t, void*, std::uint32_t, void*)>(
        &sub_2fe330)(
            static_cast<void*>(&native::gameData<std::uint8_t>(0x12A00690)),
            static_cast<void*>(blob),
            static_cast<std::uint8_t>(1),
            static_cast<void*>(&label),
            static_cast<std::uint32_t>(0),
            reinterpret_cast<void*>(native::imageBase() + 0xF2D5890));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x6CD6FB0));
    sub_e938d70(static_cast<void*>(&native::gameData<std::uint32_t>(0x12A007C8)));
    goto L_0x6c96222;

    // 0x6c96222..0x6c96276: basic block 1
    // 0x6c96222  lea rcx,[0x12A00690]
    // 0x6c96229  mov [rbp+0x20],rcx
    // 0x6c9622d  mov byte ptr [rbp+0x28],0
    // 0x6c96231  lea rbx,[rbp+0x30]
    // 0x6c96235  mov qword ptr [rbp+0x38],0
    // 0x6c9623d  mov byte ptr [rbp-0x18],0
    // 0x6c96241  lea r8,[rbp-0x50]
    // 0x6c96245  mov rdx,rbx
    // 0x6c96248  call 0x39A7D40
    // 0x6c9624d  mov [rbp+0x28],al
    // 0x6c96250  mov [rbp+0x10],rdi
    // 0x6c96254  mov byte ptr [rbp+0x18],6
    // 0x6c96258  mov rax,[rsi]
    // 0x6c9625b  mov rax,[rax+0x358]
    // 0x6c96262  lea rdx,[rbp+0x10]
    // 0x6c96266  mov rcx,rsi
    // 0x6c96269  call qword ptr [0xF99FFA0]
    // 0x6c9626f  nop
    // 0x6c96270  cmp byte ptr [rbp+0x28],1
    // 0x6c96274  jne short 0x6C9628E
    L_0x6c96222:;
    staticObject = static_cast<void*>(&native::gameData<std::uint8_t>(0x12A00690));
    condition = 0;
    guard[1] = 0;
    stateFlag = 0;
    (void)stateFlag;
    condition = reinterpret_cast<std::uint8_t (*)(void*, void*, void*)>(
        &sub_39a7d40)(staticObject, guard, scratch);
    tagged.payload = arg;
    tagged.tag = 6;
    vtable = *reinterpret_cast<void**>(self);
    method = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 0x358);
    reinterpret_cast<void (*)(void*, void*)>(method)(self, &tagged);
    if (condition != 1) {
        goto L_0x6c9628e;
    }

    // 0x6c96276..0x6c9628e: basic block 2
    // 0x6c96276  mov r8,[rbp+0x20]
    // 0x6c9627a  add r8,0x60
    // 0x6c9627e  lea rcx,[0x1244FD00]
    // 0x6c96285  mov rdx,rbx
    // 0x6c96288  call 0x77A2500
    // 0x6c9628d  nop
    L_0x6c96276:;
    slot = reinterpret_cast<std::uint8_t*>(staticObject) + 0x60;
    reinterpret_cast<void (*)(void*, void*, void*)>(&sub_77a2500)(
        reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), guard, slot);

    // 0x6c9628e..0x6c9629a: basic block 3
    // 0x6c9628e  add rsp,0xC8
    // 0x6c96295  pop rbx
    // 0x6c96296  pop rdi
    // 0x6c96297  pop rsi
    // 0x6c96298  pop rbp
    // 0x6c96299  ret
    L_0x6c9628e:;
    return;
}

} // namespace native::helpers
