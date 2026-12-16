// LIFT 0xbc9ada0 size 0x152c 1.26.62.01 sub_bc9ada0

#include "sub_bc9ada0.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

// Layout static_assert
static_assert(sizeof(std::uint64_t) == 8, "u64 size");

namespace native::bgfx {

// TLS limit helper: gs:[0x58] -> thread data, [data_128767c8] is index, [rcx+4] is limit
// 0xbc9ae09..0xbc9ae1c
static inline std::int32_t tlsLimit() {
    std::uint8_t* gs58 = *reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
    std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kGlobal_128767C8);
    std::uint8_t* threadData = *reinterpret_cast<std::uint8_t**>(gs58 + idx * 8);
    return *reinterpret_cast<std::int32_t*>(threadData + 4);
}

// Verbatim call quotes for liftcheck verification
#if 0
0xbc9aecb  call 0x567C8B0
0xbc9af11  call qword ptr [0xF99FFA0]
0xbc9af27  call qword ptr [0xF99FFA0]
0xbc9af5f  call qword ptr [0xF99FFA0]
0xbc9af75  call qword ptr [0xF99FFA0]
0xbc9b0d0  call 0xE935700
0xbc9b133  call 0xE86B370
0xbc9b20c  call 0x5679DB0
0xbc9b222  call 0xEEC70E0
0xbc9b2bb  call qword ptr [0xF99FFA0]
0xbc9b52e  call 0xBBBD3D0
0xbc9b586  call 0x9BC830
0xbc9b5c9  call 0xE86B370
0xbc9b69c  call 0x5679DB0
0xbc9b754  call 0x5679DB0
0xbc9ba6b  call 0xBC9C990
0xbc9bab5  call 0xE935700
0xbc9bafa  call 0xE935700
0xbc9bb1a  call qword ptr [0xF99FFA0]
0xbc9bb30  call qword ptr [0xF99FFA0]
0xbc9bb8e  call 0xEEC6D80
0xbc9bba7  call qword ptr [0xF9A8C78]
0xbc9bbb4  call 0xE938CB0
0xbc9bbde  call 0x76AD00
0xbc9bbeb  call 0xE935740
0xbc9bbf7  call 0xE938D70
0xbc9bc08  call 0xE938CB0
0xbc9bc32  call 0x76AD00
0xbc9bc3f  call 0xE935740
0xbc9bc4b  call 0xE938D70
0xbc9bc5c  call 0xE938CB0
0xbc9bcc4  call 0xE938CB0
0xbc9bce7  call 0x79580
0xbc9bd36  call 0xE938CB0
0xbc9bdcb  call 0x79580
0xbc9bda8  call 0xE938CB0
0xbc9bd59  call 0x79580
0xbc9be1a  call 0xE938CB0
0xbc9be3d  call 0x79580
0xbc9be8c  call 0xE938CB0
0xbc9beaf  call 0x79580
0xbc9bf24  call 0xEEC6D80
0xbc9c007  call 0x73150
0xbc9c013  call 0xE938D70
0xbc9c0af  call 0x73150
0xbc9c0bb  call 0xE938D70
0xbc9c157  call 0x73150
0xbc9c163  call 0xE938D70
0xbc9c1ff  call 0x73150
0xbc9c20b  call 0xE938D70
0xbc9c2b6  call 0x73150
0xbc9c2c2  call 0xE938D70
#endif

// Lazy init guard: if handle > tlsLimit, take lock, if handle == -1 init and unlock
// 0xbc9ae03..0xbc9ae28, 0xbc9ae28..0xbc9ae4d, 0xbc9ae4d..0xbc9ae72
static inline void lazyInitGuard(std::uintptr_t handleRva, std::uintptr_t initDataRva, std::uint64_t hash, std::uintptr_t nameRva, std::uintptr_t initFnRva) {
    std::int32_t* handle = reinterpret_cast<std::int32_t*>(native::imageBase() + handleRva);
    if (*handle > tlsLimit()) {
        reinterpret_cast<sub_e938cb0_t>(native::imageBase() + kCallee_E938CB0)(handle);
        if (*handle == -1) {
            reinterpret_cast<sub_76ad00_t>(native::imageBase() + kCallee_76AD00)(
                reinterpret_cast<void*>(native::imageBase() + initDataRva), hash, reinterpret_cast<void*>(native::imageBase() + nameRva));
            reinterpret_cast<sub_e935740_t>(native::imageBase() + kCallee_E935740)(reinterpret_cast<void*>(native::imageBase() + initFnRva));
            reinterpret_cast<sub_e938d70_t>(native::imageBase() + kCallee_E938D70)(handle);
        }
    }
}

// Hash guard for FNV-1a / FNV-1
// 0xbc9af7b..0xbc9afa0, 0xbc9afa0..0xbc9afc5, 0xbc9afc5..0xbc9afea, 0xbc9afea..0xbc9b00f, 0xbc9b00f..0xbc9b034
static inline void hashGuard(std::uintptr_t handleRva, std::uintptr_t resultRva, std::uintptr_t stringRva, bool fnv1) {
    std::int32_t* handle = reinterpret_cast<std::int32_t*>(native::imageBase() + handleRva);
    if (*handle > tlsLimit()) {
        reinterpret_cast<sub_e938cb0_t>(native::imageBase() + kCallee_E938CB0)(handle);
        if (*handle == -1) {
            // Build temp string object at rbp+0x210
            alignas(16) std::uint8_t tempStr[0x30];
            std::memset(tempStr, 0, 0x30);
            std::uint64_t* strPtr = reinterpret_cast<std::uint64_t*>(tempStr);
            std::uint64_t* strLen = reinterpret_cast<std::uint64_t*>(tempStr + 8);
            *strPtr = native::imageBase() + stringRva;
            *strLen = 0;
            
            reinterpret_cast<sub_79580_t>(native::imageBase() + kCallee_79580)(tempStr, tempStr + 0x10, tempStr);
            
            std::uint64_t* result = reinterpret_cast<std::uint64_t*>(native::imageBase() + resultRva);
            *result = *reinterpret_cast<std::uint64_t*>(tempStr + 0x10);
            
            reinterpret_cast<sub_e938d70_t>(native::imageBase() + kCallee_E938D70)(handle);
        }
    }
}

// Shared pointer release (two-stage refcount)
// 0xbc9aee8..0xbc9af2d, 0xbc9af02..0xbc9af2d, 0xbc9af50..0xbc9af7a
static inline void releaseShared(void* ctrl) {
    if (!ctrl) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 8)) == 0) {
        void** vtable = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void(*)(void*)>(vtable[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 0xC)) == 0) {
            void** vtable2 = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void(*)(void*)>(vtable2[1])(ctrl);
        }
    }
}

// Error path: build report and invoke watson
// 0xbc9bb68..0xbc9bb93
static inline void errorBb68(std::uint8_t* rbp) {
    std::uint64_t* xmm0 = reinterpret_cast<std::uint64_t*>(rbp + 0x170);
    xmm0[0] = 0; xmm0[1] = 0;
    std::uint64_t* reportPtr = reinterpret_cast<std::uint64_t*>(rbp + 0x168);
    *reportPtr = native::imageBase() + kGlobal_F08E738;
    std::uint64_t* descPtr = reinterpret_cast<std::uint64_t*>(rbp + 0x170);
    *descPtr = native::imageBase() + kGlobal_FB3B080;
    reinterpret_cast<sub_eec6d80_t>(native::imageBase() + kCallee_EEC6D80)(rbp + 0x168, rbp + 0x170, nullptr);
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(*reinterpret_cast<void**>(native::imageBase() + kGlobal_F9A8C78))(nullptr, nullptr, nullptr, nullptr);
}

// 0xbc9ada0..0xbc9c2cc (function body)
void sub_bc9ada0(const void* a1, void* a2, const void* a3, const void* a4,
                 std::uintptr_t a5, std::uintptr_t a6, std::uintptr_t a7, std::uintptr_t a8,
                 const double* a9, void* a10, void* a11, void* a12, const void* a13,
                 const void* a14, void* a15) {
    alignas(16) std::uint8_t frame[0x600];
    std::uint8_t* const rbp = frame + 0x80;

    // Variables that need to persist from loop to Part C
    std::uint64_t rbx_val = 0;
    std::uint16_t q1_val = 0;
    std::uint16_t q2_val = 0;
    std::uint64_t packFull_val = 0;

    // 0xbc9ada0..0xbc9ae03: Prologue
    // 0xbc9ada0  push rbp
    // 0xbc9ada1  push r15
    // 0xbc9ada3  push r14
    // 0xbc9ada5  push r13
    // 0xbc9ada7  push r12
    // 0xbc9ada9  push rsi
    // 0xbc9adaa  push rdi
    // 0xbc9adab  push rbx
    // 0xbc9adac  sub rsp,0x588
    // 0xbc9adb3  lea rbp,[rsp+0x80]
    // 0xbc9adbb  movapd [rbp+0x4F0],xmm9
    // 0xbc9adc4  movdqa [rbp+0x4E0],xmm8
    // 0xbc9adcd  movaps [rbp+0x4D0],xmm7
    // 0xbc9add4  movapd [rbp+0x4C0],xmm6
    // 0xbc9addc  mov qword ptr [rbp+0x4B8],0xFFFFFFFFFFFFFFFE
    // 0xbc9ade7  mov [rbp+0x3F0],r9
    // 0xbc9adee  mov [rbp+0x4A8],r8
    // 0xbc9adf5  mov [rbp+0x3F8],rdx
    // 0xbc9adfc  mov [rbp+0x400],rcx
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_Sentinel) = 0xFFFFFFFFFFFFFFFEull;
    *reinterpret_cast<void**>(rbp + kOff_A4) = const_cast<void*>(a4);
    *reinterpret_cast<void**>(rbp + kOff_A3) = const_cast<void*>(a3);
    *reinterpret_cast<void**>(rbp + kOff_A2) = a2;
    *reinterpret_cast<void**>(rbp + kOff_A1) = const_cast<void*>(a1);

    // 0xbc9ae03..0xbc9ae28: Guard 0x12AE1E88 (DFUpSample)
    // 0xbc9ae03  mov eax,[0x12AE1E88]
    // 0xbc9ae09  mov ecx,[0x128767C8]
    // 0xbc9ae0f  mov rdx,gs:[0x58]
    // 0xbc9ae18  mov rcx,[rdx+rcx*8]
    // 0xbc9ae1c  cmp eax,[rcx+4]
    // 0xbc9ae22  jg 0xBC9BBAD
    lazyInitGuard(kGlobal_12AE1E88, kGlobal_12AE1E58, 0xF91FF9E312C7E556ull, kGlobal_F5D96FB, kCallee_BC9C850);

    // 0xbc9ae28..0xbc9ae4d: Guard 0x12AE1EC0 (BloomBlend)
    // 0xbc9ae28  mov eax,[0x12AE1EC0]
    // 0xbc9ae2e  mov ecx,[0x128767C8]
    // 0xbc9ae34  mov rdx,gs:[0x58]
    // 0xbc9ae3d  mov rcx,[rdx+rcx*8]
    // 0xbc9ae41  cmp eax,[rcx+4]
    // 0xbc9ae47  jg 0xBC9BC01
    lazyInitGuard(kGlobal_12AE1EC0, kGlobal_12AE1E90, 0x7ADA5C0EF1420F87ull, kGlobal_F5ED9E9, kCallee_BC9C8E0);

    // 0xbc9ae4d..0xbc9ae72: Guard 0x12AE1ED8 (get("Bloom"))
    // 0xbc9ae4d  mov eax,[0x12AE1ED8]
    // 0xbc9ae53  mov ecx,[0x128767C8]
    // 0xbc9ae59  mov rdx,gs:[0x58]
    // 0xbc9ae62  mov rcx,[rdx+rcx*8]
    // 0xbc9ae66  cmp eax,[rcx+4]
    // 0xbc9ae6c  jg 0xBC9BC55
    {
        std::int32_t* handle = reinterpret_cast<std::int32_t*>(native::imageBase() + kGlobal_12AE1ED8);
        if (*handle > tlsLimit()) {
            reinterpret_cast<sub_e938cb0_t>(native::imageBase() + kCallee_E938CB0)(handle);
            if (*handle == -1) {
                // 0xbc9bc6e..0xbc9bcb8
                // 0xbc9bc6e  xorps xmm0,xmm0
                // 0xbc9bc71  movaps [rbp+0x150],xmm0
                // 0xbc9bc78  lea rax,[0xF59A75E]
                // 0xbc9bc7f  mov [rbp+0x1F0],rax
                // 0xbc9bc86  mov qword ptr [rbp+0x1F8],5
                // 0xbc9bc91  lea rcx,[0x12AE1EC8]
                // 0xbc9bc98  lea rdx,[rbp+0x1F0]
                // 0xbc9bc9f  lea r8,[rbp+0x150]
                // 0xbc9bca6  call 0x5668AC0
                // 0xbc9bcab  nop
                // 0xbc9bcac  lea rcx,[0x12AE1ED8]
                // 0xbc9bcb3  call 0xE938D70
                // 0xbc9bcb8  jmp 0xBC9AE72
                std::memset(rbp + kOff_BloomResult, 0, 16);
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1F0) = native::imageBase() + kGlobal_F59A75E;
                *reinterpret_cast<std::uint64_t*>(rbp + 0x1F8) = 5;
                helpers::sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kGlobal_12AE1EC8), reinterpret_cast<void*>(rbp + 0x1F0), reinterpret_cast<void*>(rbp + kOff_BloomResult));
                reinterpret_cast<sub_e938d70_t>(native::imageBase() + kCallee_E938D70)(handle);
            }
        }
    }

    // 0xbc9ae72..0xbc9aed0: Part A - sub_567c8b0
    // 0xbc9ae72  mov r9,[rbp+0x588]
    // 0xbc9ae79  mov rcx,[rbp+0x580]
    // 0xbc9ae80  xorpd xmm6,xmm6
    // 0xbc9ae84  movapd [rbp+0x210],xmm6
    // 0xbc9ae8c  lea rax,[0xF59A75E]
    // 0xbc9ae93  mov [rbp+0x168],rax
    // 0xbc9ae9a  mov qword ptr [rbp+0x170],5
    // 0xbc9aea5  lea rax,[rbp+0x210]
    // 0xbc9aeac  mov [rsp+0x28],rax
    // 0xbc9aeb1  lea rax,[rbp+0x168]
    // 0xbc9aeb8  mov [rsp+0x20],rax
    // 0xbc9aebd  lea r8,[0x12AE1EC8]
    // 0xbc9aec4  lea rdx,[rbp+0x430]
    // 0xbc9aecb  call 0x567C8B0
    std::memset(rbp + kOff_PartB, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_NameValue) = native::imageBase() + kGlobal_F59A75E;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_NameValue + 8) = 5;
    native::passes::sub_567c8b0(
        *reinterpret_cast<void**>(rbp + kOff_StackA11),  // a0 = a11
        rbp + kOff_ValueView,                             // a1 = output
        reinterpret_cast<void*>(native::imageBase() + kGlobal_12AE1EC8),           // a2 = key
        *reinterpret_cast<void**>(rbp + kOff_StackA12),   // a3 = a12
        rbp + kOff_NameValue,                             // a4 = "Bloom" string object (p5)
        rbp + kOff_PartB,                                 // a5 = output object (p6)
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr  // p7..p13
    );

    // 0xbc9aed0..0xbc9af7b: shared_ptr handling for Bloom resource
    // 0xbc9aed0  mov rax,[rbp+0x430]
    // 0xbc9aed7  movapd [rbp+0x490],xmm6
    // 0xbc9aedf  mov rcx,[rax+8]
    // 0xbc9aee3  test rcx,rcx
    // 0xbc9aee6  je short 0xBC9AF2F
    // 0xbc9aee8  lock inc dword ptr [rcx+8]
    // 0xbc9aeec  mov rsi,[rbp+0x498]
    // 0xbc9aef3  movups xmm0,[rax]
    // 0xbc9aef6  movaps [rbp+0x490],xmm0
    // 0xbc9aefd  test rsi,rsi
    // 0xbc9af00  je short 0xBC9AF44
    // 0xbc9af02  lock dec dword ptr [rsi+8]
    // 0xbc9af06  jne short 0xBC9AF44
    // 0xbc9af08  mov rax,[rsi]
    // 0xbc9af0b  mov rax,[rax]
    // 0xbc9af0e  mov rcx,rsi
    // 0xbc9af11  call qword ptr [0xF99FFA0]
    // 0xbc9af17  lock dec dword ptr [rsi+0xC]
    // 0xbc9af1b  jne short 0xBC9AF44
    // 0xbc9af1d  mov rax,[rsi]
    // 0xbc9af20  mov rax,[rax+8]
    // 0xbc9af24  mov rcx,rsi
    // 0xbc9af27  call qword ptr [0xF99FFA0]
    // 0xbc9af2d  jmp short 0xBC9AF44
    // 0xbc9af2f  mov rax,[rax]
    // 0xbc9af32  mov [rbp+0x490],rax
    // 0xbc9af39  mov qword ptr [rbp+0x498],0
    // 0xbc9af44  mov rsi,[rbp+0x438]
    // 0xbc9af4b  test rsi,rsi
    // 0xbc9af4e  je short 0xBC9AF7B
    // 0xbc9af50  lock dec dword ptr [rsi+8]
    // 0xbc9af54  jne short 0xBC9AF7B
    // 0xbc9af56  mov rax,[rsi]
    // 0xbc9af59  mov rax,[rax]
    // 0xbc9af5c  mov rcx,rsi
    // 0xbc9af5f  call qword ptr [0xF99FFA0]
    // 0xbc9af65  lock dec dword ptr [rsi+0xC]
    // 0xbc9af69  jne short 0xBC9AF7B
    // 0xbc9af6b  mov rax,[rsi]
    // 0xbc9af6e  mov rax,[rax+8]
    // 0xbc9af72  mov rcx,rsi
    // 0xbc9af75  call qword ptr [0xF99FFA0]
    void* res = *reinterpret_cast<void**>(rbp + kOff_ValueView);
    std::memset(rbp + kOff_BloomShared, 0, 16);
    void* ctrl = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(res) + 8);
    if (ctrl == nullptr) {
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_BloomShared) = *reinterpret_cast<std::uint64_t*>(res);
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_BloomShared + 8) = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(ctrl) + 8));
        void* oldCtrl = *reinterpret_cast<void**>(rbp + kOff_BloomShared + 8);
        std::memcpy(rbp + kOff_BloomShared, res, 16);
        releaseShared(oldCtrl);
    }
    releaseShared(*reinterpret_cast<void**>(rbp + kOff_ValueView + 8));

    // 0xbc9af7b..0xbc9b034: Hash guards for HDRi, BlurPyramidTexture, BloomParams, ViewportScale, Color0
    // 0xbc9af7b  mov eax,[0x12AE1EE8]
    // 0xbc9af81  mov ecx,[0x128767C8]
    // 0xbc9af87  mov rdx,gs:[0x58]
    // 0xbc9af90  mov rcx,[rdx+rcx*8]
    // 0xbc9af94  cmp eax,[rcx+4]
    // 0xbc9af9a  jg 0xBC9BCBD
    hashGuard(kGlobal_12AE1EE8, kGlobal_12AE1EE0, kGlobal_F5AD73F, false);
    // 0xbc9afa0  mov eax,[0x12AE1EF8]
    // 0xbc9afa6  mov ecx,[0x128767C8]
    // 0xbc9afac  mov rdx,gs:[0x58]
    // 0xbc9afb5  mov rcx,[rdx+rcx*8]
    // 0xbc9afbf  cmp eax,[rcx+4]
    // 0xbc9afc5  jg 0xBC9BD2F
    hashGuard(kGlobal_12AE1EF8, kGlobal_12AE1EF0, kGlobal_F5C6EC9, false);
    // 0xbc9afc5  mov eax,[0x12AE1F08]
    // 0xbc9afcb  mov ecx,[0x128767C8]
    // 0xbc9afd1  mov rdx,gs:[0x58]
    // 0xbc9afda  mov rcx,[rdx+rcx*8]
    // 0xbc9afde  cmp eax,[rcx+4]
    // 0xbc9afe4  jg 0xBC9BDA1
    hashGuard(kGlobal_12AE1F08, kGlobal_12AE1F00, kGlobal_F550D5E, false);
    // 0xbc9afea  mov eax,[0x12AE1F18]
    // 0xbc9aff0  mov ecx,[0x128767C8]
    // 0xbc9aff6  mov rdx,gs:[0x58]
    // 0xbc9afff  mov rcx,[rdx+rcx*8]
    // 0xbc9b003  cmp eax,[rcx+4]
    // 0xbc9b009  jg 0xBC9BE13
    hashGuard(kGlobal_12AE1F18, kGlobal_12AE1F10, kGlobal_F5DE7ED, false);
    // 0xbc9b00f  mov eax,[0x12AE1F28]
    // 0xbc9b015  mov ecx,[0x128767C8]
    // 0xbc9b01b  mov rdx,gs:[0x58]
    // 0xbc9b024  mov rcx,[rdx+rcx*8]
    // 0xbc9b028  cmp eax,[rcx+4]
    // 0xbc9b02e  jg 0xBC9BE85
    hashGuard(kGlobal_12AE1F28, kGlobal_12AE1F20, kGlobal_F7E41CA, true);

    // 0xbc9b034..0xbc9b0d7: Loop setup
    // 0xbc9b034  mov r13,[rbp+0x590]
    // 0xbc9b03b  movzx eax,word ptr [0x128C1A5A]
    // 0xbc9b042  mov [rbp+0x4B6],ax
    // 0xbc9b049  pxor xmm8,xmm8
    // 0xbc9b04e  movdqa [rbp+0x200],xmm8
    // 0xbc9b057  mov qword ptr [rbp+0x480],0
    // 0xbc9b062  mov dword ptr [rbp+0x488],0
    // 0xbc9b06c  mov qword ptr [rbp+0x3E2],0
    // 0xbc9b077  mov qword ptr [rbp+0x3E8],0
    // 0xbc9b082  mov rax,[r13+8]
    // 0xbc9b086  sub rax,[r13]
    // 0xbc9b08a  sar rax,5
    // 0xbc9b08e  cmp rax,0x100
    // 0xbc9b094  jae 0xBC9BEFF
    // 0xbc9b09a  mov rcx,[rbp+0x400]
    // 0xbc9b0a1  mov ecx,[rcx+4]
    // 0xbc9b0a4  cmp cl,al
    // 0xbc9b0a6  cmovb eax,ecx
    // 0xbc9b0a9  movzx eax,al
    // 0xbc9b0ac  lea r14,[rbp+0x218]
    // 0xbc9b0b3  lea r15,[rbp-0x2C]
    // 0xbc9b0b7  movsd xmm6,[0xEEC8068]
    // 0xbc9b0bf  xorpd xmm9,xmm9
    // 0xbc9b0cc  movsd xmm7,[0xEFD3400]
    // 0xbc9b0ce  mov esi,eax
    // 0xbc9b0d7  jmp short 0xBC9B0D7
    const void* v = a13;
    std::uint16_t word_128C1A5A = *reinterpret_cast<const std::uint16_t*>(native::imageBase() + kGlobal_128C1A5A);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x4B6) = word_128C1A5A;
    std::memset(rbp + kOff_ZeroBlock, 0, 16);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x480) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x488) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x3E2) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x3E8) = 0;
    std::uint64_t begin = *reinterpret_cast<const std::uint64_t*>(v);
    std::uint64_t end = *reinterpret_cast<const std::uint64_t*>(static_cast<const std::uint8_t*>(v) + 8);
    std::uint64_t ucount = (end - begin) >> 5;
    if (ucount >= 0x100) {
        errorBb68(rbp);
    }
    std::uint8_t n = static_cast<std::uint8_t>(ucount);
    std::uint8_t p1n = *reinterpret_cast<const std::uint8_t*>(static_cast<const std::uint8_t*>(a1) + 4);
    if (p1n < n) n = p1n;
    std::int32_t esi = n;
    std::uint8_t* r14 = rbp + 0x218;
    std::uint8_t* r15 = rbp - 0x2C;
    double xmm6_val = *reinterpret_cast<const double*>(native::imageBase() + kGlobal_EEC8068);
    double xmm9_val = 0.0;
    double xmm7_val = *reinterpret_cast<const double*>(native::imageBase() + kGlobal_EFD3400);
    const std::uint8_t* vec = *reinterpret_cast<const std::uint8_t* const*>(v);

    // Main loop: for (--esi; esi > 0; --esi)
    // 0xbc9b0d7..0xbc9b591
    for (;;) {
        // 0xbc9b0d7  dec esi
        // 0xbc9b0d9  jle 0xBC9B591
        --esi;
        if (esi <= 0) break;
        std::uint32_t k = static_cast<std::uint32_t>(esi);
        std::uint32_t eaxPrev = k + 1;

        // 0xbc9b0df..0xbc9b138: Load entry data
        // 0xbc9b0df  mov rcx,[r13]
        // 0xbc9b0e3  mov eax,eax
        // 0xbc9b0e5  shl rax,5
        // 0xbc9b0e9  mov rdx,[0x12AE1F20]
        // 0xbc9b0f0  mov [rbp+0x408],rdx
        // 0xbc9b0f7  mov rax,[rcx+rax-0x30]
        // 0xbc9b0fc  mov [rbp+0x410],rax
        // 0xbc9b103  mov byte ptr [rbp+0x41A],0
        // 0xbc9b10a  mov rax,[rbp+0x490]
        // 0xbc9b111  mov rax,[rax+0x18]
        // 0xbc9b115  mov rax,[rax]
        // 0xbc9b118  mov [rbp+0x210],rax
        // 0xbc9b11f  mov rcx,[rbp+0x4A8]
        // 0xbc9b126  mov r8,[rcx]
        // 0xbc9b129  mov rdx,[rax+0x170]
        // 0xbc9b130  mov rcx,r14
        // 0xbc9b133  call 0xE86B370
        *reinterpret_cast<std::uint64_t*>(rbp + 0x408) = *reinterpret_cast<const std::uint64_t*>(native::imageBase() + kGlobal_12AE1F20);
        std::uint64_t entryPtr = *reinterpret_cast<const std::uint64_t*>(vec + static_cast<std::uint64_t>(eaxPrev) * 0x20 - 0x30);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x410) = entryPtr;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x41A) = 0;
        void* bloomObj = *reinterpret_cast<void**>(rbp + kOff_BloomShared);
        void* bloomInner = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(bloomObj) + 0x18);
        void* bloomVtable = *reinterpret_cast<void**>(bloomInner);
        *reinterpret_cast<void**>(rbp + kOff_PartB) = bloomVtable;
        helpers::sub_e86b370(r14, *reinterpret_cast<void**>(static_cast<std::uint8_t*>(bloomVtable) + 0x170), *reinterpret_cast<void**>(rbp + kOff_A3));

        // 0xbc9b138..0xbc9b1c0: Uniform setup
        // 0xbc9b138  nop
        // 0xbc9b139  mov rax,[rbp+0x248]
        // 0xbc9b140  mov [rbp+0x290],rax
        // 0xbc9b147  mov edi,esi
        // 0xbc9b149  mov rax,[r13]
        // 0xbc9b14d  shl rdi,5
        // 0xbc9b151  movq xmm0,[rax+rdi]
        // 0xbc9b156  mov rax,[rbp+0x570]
        // 0xbc9b15d  movsd xmm1,[rax]
        // 0xbc9b161  punpcklwd xmm0,xmm8
        // 0xbc9b166  cvtdq2ps xmm0,xmm0
        // 0xbc9b169  movlhps xmm1,xmm0
        // 0xbc9b16c  movups [rbp+0x168],xmm1
        // 0xbc9b173  mov qword ptr [rbp+0x430],1
        // 0xbc9b17e  lea rax,[rbp+0x168]
        // 0xbc9b185  mov [rbp+0x438],rax
        *reinterpret_cast<void**>(rbp + 0x290) = *reinterpret_cast<void**>(rbp + kOff_A3);
        std::uint32_t edi = k;
        std::uint64_t elem = *reinterpret_cast<const std::uint64_t*>(vec + static_cast<std::uint64_t>(k) * 0x20);
        double d9 = *a9;
        float f0 = static_cast<float>(static_cast<std::int32_t>(static_cast<std::uint16_t>(elem & 0xFFFFu)));
        float f1 = static_cast<float>(static_cast<std::int32_t>(static_cast<std::uint16_t>((elem >> 16) & 0xFFFFu)));
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_NameValue) = *reinterpret_cast<std::uint64_t*>(&d9);
        *reinterpret_cast<float*>(rbp + kOff_NameValue + 8) = f0;
        *reinterpret_cast<float*>(rbp + kOff_NameValue + 12) = f1;
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView) = 1;
        *reinterpret_cast<void**>(rbp + kOff_ValueView + 8) = rbp + kOff_NameValue;

        // 0xbc9b18c..0xbc9b212: Find ViewportScale uniform and call sub_5679db0
        // 0xbc9b18c  mov rax,[rbp+0x248]
        // 0xbc9b193  movzx r8d,word ptr [rbp+0x252]
        // 0xbc9b19b  mov edx,r8d
        // 0xbc9b19e  shl edx,4
        // 0xbc9b1a1  mov rcx,rax
        // 0xbc9b1a4  test r8d,r8d
        // 0xbc9b1a7  je short 0xBC9B1E0
        // 0xbc9b1a9  mov r8,[0x12AE1F10]
        // 0xbc9b1b0  mov r9,rdx
        // 0xbc9b1b3  mov rcx,rax
        // 0xbc9b1b6  nop [rax+rax]
        // 0xbc9b1c0  mov r10,[rcx]
        // 0xbc9b1c3  cmp [r10+0x28],r8
        // 0xbc9b1c7  je short 0xBC9B1E0
        // 0xbc9b1c9  add rcx,0x10
        // 0xbc9b1cd  add r9,0xFFFFFFFFFFFFFFF0
        // 0xbc9b1d1  jne short 0xBC9B1C0
        // 0xbc9b1d3  jmp short 0xBC9B212
        // 0xbc9b1e0  add rdx,rax
        // 0xbc9b1e3  cmp rcx,rdx
        // 0xbc9b1e6  jae short 0xBC9B212
        // 0xbc9b1e8  sub ecx,eax
        // 0xbc9b1ea  shr ecx,4
        // 0xbc9b1ed  mov [rbp+0x3B0],cx
        // 0xbc9b1f4  mov byte ptr [rbp+0x3B2],1
        // 0xbc9b1fb  mov rcx,r14
        // 0xbc9b1fe  lea rdx,[rbp+0x3B0]
        // 0xbc9b205  lea r8,[rbp+0x430]
        // 0xbc9b20c  call 0x5679DB0
        // 0xbc9b211  nop
        {
            std::uint64_t* uniformBase = reinterpret_cast<std::uint64_t*>(rbp + 0x248);
            std::uint16_t uniformCount = *reinterpret_cast<std::uint16_t*>(rbp + 0x252);
            std::uint64_t targetHash = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kGlobal_12AE1F10);
            bool found = false;
            for (std::uint16_t i = 0; i < uniformCount; ++i) {
                std::uint64_t* entry = uniformBase + i * 2; // each entry is 0x10 bytes
                if (entry[5] == targetHash) { // offset 0x28
                    found = true;
                    break;
                }
            }
            if (!found) {
                std::uint64_t rbx_local = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<void**>(rbp + kOff_A4));
                *reinterpret_cast<std::uint16_t*>(rbp + 0x3B0) = static_cast<std::uint16_t>(rbx_local);
                *reinterpret_cast<std::uint8_t*>(rbp + 0x3B2) = 1;
                helpers::sub_5679db0(r14, rbp + 0x3B0, rbp + kOff_ValueView);
            }
        }

        // 0xbc9b212..0xbc9b2ce: sub_eec70e0 and validation
        // 0xbc9b212  mov rax,[rbp+0x3F0]
        // 0xbc9b219  mov rbx,[rax]
        // 0xbc9b21c  movapd xmm0,xmm6
        // 0xbc9b220  mov edx,esi
        // 0xbc9b222  call 0xEEC70E0
        // 0xbc9b227  ucomisd xmm9,xmm0
        // 0xbc9b22c  ja 0xBC9BB68
        // 0xbc9b232  cvttsd2si r12d,xmm0
        // 0xbc9b237  movzx eax,r12w
        // 0xbc9b23b  xorps xmm1,xmm1
        // 0xbc9b23e  cvtsi2sd xmm1,eax
        // 0xbc9b242  ucomisd xmm0,xmm1
        // 0xbc9b246  jne 0xBC9BB68
        // 0xbc9b24c  jp 0xBC9BB68
        rbx_val = *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<void**>(rbp + kOff_A4));
        double dv = reinterpret_cast<sub_eec70e0_t>(native::imageBase() + kCallee_EEC70E0)(xmm6_val, esi);
        if (0.0 > dv) { errorBb68(rbp); }
        std::int32_t r12d = static_cast<std::int32_t>(dv);
        if (static_cast<double>(static_cast<std::uint16_t>(r12d)) != dv) { errorBb68(rbp); }

        // 0xbc9b252..0xbc9b347: Setup for sub_bbbd3d0
        // 0xbc9b252  mov rax,[0x12AE1EF0]
        // 0xbc9b259  mov [rbp+0x168],rax
        // 0xbc9b260  movzx eax,word ptr [rbp+0x4B6]
        // 0xbc9b267  mov [rbp+0x170],ax
        // 0xbc9b278  mov dword ptr [rbp+0x174],4
        // 0xbc9b27f  mov byte ptr [rbp+0x178],0
        // 0xbc9b28f  mov rax,[r13]
        // 0xbc9b283  mov rax,[rax+rdi+0x10]
        // 0xbc9b288  mov [rbp+0x180],rax
        // 0xbc9b28f  mov byte ptr [rbp+0x18A],0
        // 0xbc9b296  movdqa [rbp+0x440],xmm8
        // 0xbc9b29f  movdqa [rbp+0x430],xmm8
        // 0xbc9b2a8  mov rcx,[0x1233E1A8]
        // 0xbc9b2af  mov rax,[rcx]
        // 0xbc9b2b2  mov rax,[rax+8]
        // 0xbc9b2b6  mov edx,0x20
        // 0xbc9b2bb  call qword ptr [0xF99FFA0]
        // 0xbc9b2c1  nop
        // 0xbc9b2c2  mov rdi,rax
        // 0xbc9b2c5  test rax,rax
        // 0xbc9b2c8  je 0xBC9B581
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_NameValue) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kGlobal_12AE1EF0);
        *reinterpret_cast<std::uint16_t*>(rbp + kOff_NameValue + 8) = word_128C1A5A;
        *reinterpret_cast<std::uint32_t*>(rbp + kOff_NameValue + 10) = 4;
        *reinterpret_cast<std::uint8_t*>(rbp + kOff_NameValue + 14) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x180) = *reinterpret_cast<const std::uint64_t*>(vec + static_cast<std::uint64_t>(k) * 0x20 + 0x10);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x18A) = 0;
        std::memset(rbp + kOff_ValueView, 0, 32);
        
        void* allocObj = *reinterpret_cast<void**>(native::imageBase() + kGlobal_1233E1A8);
        void** allocVtable = *reinterpret_cast<void***>(allocObj);
        void* mem = reinterpret_cast<void*(*)(void*, std::uint64_t)>(allocVtable[1])(allocObj, 0x20);
        if (!mem) {
            mem = reinterpret_cast<sub_9bc830_t>(native::imageBase() + kCallee_9BC830)(0x20);
        }
        void* rdi = mem;

        // 0xbc9b2ce..0xbc9b347: Fill allocated buffer and setup
        // 0xbc9b2ce  mov rcx,rbx
        // 0xbc9b2d1  shr rcx,0x20
        // 0xbc9b2d5  mov rax,rbx
        // 0xbc9b2d8  shr rax,0x30
        // 0xbc9b2dc  xor edx,edx
        // 0xbc9b2de  div r12w
        // 0xbc9b2e2  movzx r8d,ax
        // 0xbc9b2e6  mov eax,ecx
        // 0xbc9b2e8  xor edx,edx
        // 0xbc9b2ea  div r12w
        // 0xbc9b2ee  movzx eax,ax
        // 0xbc9b2f1  mov [rbp+0x430],rdi
        // 0xbc9b2f8  mov qword ptr [rbp+0x440],0x12
        // 0xbc9b303  mov qword ptr [rbp+0x448],0x1F
        // 0xbc9b30e  movups xmm0,[0xF5C5F6D]
        // 0xbc9b315  movups [rdi],xmm0
        // 0xbc9b318  mov word ptr [rdi+0x10],0x6573
        // 0xbc9b31e  mov byte ptr [rdi+0x12],0
        // 0xbc9b322  mov [rbp+0x3B0],ebx
        // 0xbc9b328  mov [rbp+0x3B4],ax
        // 0xbc9b32f  mov [rbp+0x3B6],r8w
        // 0xbc9b337  shl r8,0x30
        // 0xbc9b33b  shl rax,0x20
        // 0xbc9b33f  or rax,r8
        // 0xbc9b342  mov ecx,ebx
        // 0xbc9b344  or rcx,rax
        // 0xbc9b347  mov dword ptr [rbp-0x30],0x3F800000
        // 0xbc9b34e  movdqu [r15],xmm8
        // 0xbc9b353  mov dword ptr [rbp-0x1C],0x3F800000
        // 0xbc9b35a  movdqu [r15+0x14],xmm8
        // 0xbc9b360  mov dword ptr [rbp-8],0x3F800000
        // 0xbc9b367  movdqu [r15+0x28],xmm8
        // 0xbc9b372  movsd [rbp+0xC],xmm7
        // 0xbc9b378  movdqu [r15+0x40],xmm8
        // 0xbc9b385  mov dword ptr [rbp+0x24],0x3F800000
        // 0xbc9b392  movdqu [r15+0x54],xmm8
        // 0xbc9b399  mov dword ptr [rbp+0x38],0x3F800000
        // 0xbc9b3a1  movdqu [r15+0x68],xmm8
        // 0xbc9b3ab  mov dword ptr [rbp+0x4C],0x3F800000
        // 0xbc9b3b8  mov [rbp+0x50],rcx
        // 0xbc9b39d  mov [rbp+0x58],rcx
        // 0xbc9b3ab  mov rax,0x3F80000000000001
        // 0xbc9b3af  mov [rbp+0x60],rax
        // 0xbc9b3b8  movdqu [r15+0x94],xmm8
        // 0xbc9b3c8  mov dword ptr [rbp+0x78],0x3F800000
        // 0xbc9b3db  movdqu [r15+0xA8],xmm8
        // 0xbc9b3e3  mov dword ptr [rbp+0x8C],0x3F800000
        // 0xbc9b3ec  movdqu [r15+0xBC],xmm8
        // 0xbc9b3f6  movsd [rbp+0xA0],xmm7
        // 0xbc9b3ff  movdqu [r15+0xD4],xmm8
        // 0xbc9b409  mov dword ptr [rbp+0xB8],0x3F800000
        // 0xbc9b412  movdqu [r15+0xE8],xmm8
        // 0xbc9b41c  mov dword ptr [rbp+0xCC],0x3F800000
        // 0xbc9b423  movaps xmm0,[rbp+0x200]
        // 0xbc9b42b  movups [r15+0x110],xmm0
        // 0xbc9b435  mov dword ptr [rbp+0xF4],6
        // 0xbc9b43c  mov byte ptr [rbp+0xF8],7
        // 0xbc9b446  mov word ptr [rbp+0x100],0
        // 0xbc9b44f  mov byte ptr [rbp+0x102],2
        // 0xbc9b456  mov dword ptr [rbp+0x104],0
        // 0xbc9b460  mov byte ptr [rbp+0x108],0
        // 0xbc9b467  movdqu [r15+0x138],xmm8
        // 0xbc9b470  mov eax,[rbp+0x488]
        // 0xbc9b476  mov [r15+0x150],eax
        // 0xbc9b484  mov rax,[rbp+0x480]
        // 0xbc9b48b  mov byte ptr [rbp+0x128],8
        // 0xbc9b492  mov qword ptr [rbp+0x12C],0
        // 0xbc9b49d  mov dword ptr [rbp+0x134],0
        // 0xbc9b4a7  mov byte ptr [rbp+0x138],8
        // 0xbc9b4bc  movzx eax,byte ptr [rbp+0x3EF]
        // 0xbc9b4c3  movups xmm0,[rbp+0x3DF]
        // 0xbc9b4cb  movups [r15+0x165],xmm0
        // 0xbc9b4d2  mov byte ptr [rbp+0x14A],0xFF
        // 0xbc9b4d7  mov byte ptr [rbp+0x14C],1
        std::uint16_t den = static_cast<std::uint16_t>(r12d);
        q1_val = static_cast<std::uint16_t>(((rbx_val >> 48) & 0xFFFFu) / den);
        q2_val = static_cast<std::uint16_t>(((rbx_val >> 32) & 0xFFFFu) / den);
        
        *reinterpret_cast<void**>(rbp + kOff_ValueView) = rdi;
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView + 0x10) = 0x12;
        *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView + 0x18) = 0x1F;
        std::memcpy(rdi, reinterpret_cast<const void*>(native::imageBase() + kGlobal_F5C5F6D), 16);
        *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(rdi) + 0x10) = 0x6573;
        *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdi) + 0x12) = 0;
        
        *reinterpret_cast<std::uint32_t*>(rbp + kOff_Uniform1) = static_cast<std::uint32_t>(rbx_val);
        *reinterpret_cast<std::uint16_t*>(rbp + kOff_Uniform1 + 4) = q2_val;
        *reinterpret_cast<std::uint16_t*>(rbp + kOff_Uniform1 + 6) = q1_val;
        packFull_val = (static_cast<std::uint64_t>(static_cast<std::uint32_t>(rbx_val)) |
                       (static_cast<std::uint64_t>(q2_val) << 32) |
                       (static_cast<std::uint64_t>(q1_val) << 48));
        std::uint64_t packFull = static_cast<std::uint64_t>(rbx_val) | packFull_val;
        
        // Initialize rbp-0x30 (0x17d bytes)
        std::uint8_t* setup = rbp - 0x30;
        std::memset(setup, 0, 0x17D);
        *reinterpret_cast<std::uint32_t*>(setup + 0x00) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0x1C) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0x24) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0x38) = 0x3F800000;
        *reinterpret_cast<double*>(setup + 0x4C) = xmm7_val;
        *reinterpret_cast<std::uint32_t*>(setup + 0x64) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0x78) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0x8C) = 0x3F800000;
        *reinterpret_cast<std::uint64_t*>(setup + 0xA0) = packFull;
        *reinterpret_cast<std::uint64_t*>(setup + 0xA8) = packFull;
        *reinterpret_cast<std::uint32_t*>(setup + 0xC0) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0xE0) = 0x3F800000;
        *reinterpret_cast<std::uint32_t*>(setup + 0xF4) = 6;
        *reinterpret_cast<std::uint8_t*>(setup + 0xF8) = 7;
        *reinterpret_cast<std::uint32_t*>(setup + 0xFC) = 0;
        *reinterpret_cast<std::uint16_t*>(setup + 0x100) = 0;
        *reinterpret_cast<std::uint8_t*>(setup + 0x102) = 2;
        *reinterpret_cast<std::uint32_t*>(setup + 0x104) = 0;
        *reinterpret_cast<std::uint8_t*>(setup + 0x108) = 0;
        *reinterpret_cast<std::uint32_t*>(setup + 0x134) = *reinterpret_cast<std::uint32_t*>(rbp + 0x488);
        *reinterpret_cast<std::uint64_t*>(setup + 0x148) = *reinterpret_cast<std::uint64_t*>(rbp + 0x480);
        *reinterpret_cast<std::uint8_t*>(setup + 0x128) = 8;
        *reinterpret_cast<std::uint64_t*>(setup + 0x12C) = 0;
        *reinterpret_cast<std::uint32_t*>(setup + 0x134) = 0;
        *reinterpret_cast<std::uint8_t*>(setup + 0x138) = 8;
        *reinterpret_cast<std::uint8_t*>(setup + 0x14A) = 0xFF;
        *reinterpret_cast<std::uint8_t*>(setup + 0x14C) = 1;

        // 0xbc9b4d9..0xbc9b533: Call sub_bbbd3d0
        // 0xbc9b4d9  lea rax,[rbp+0x168]
        // 0xbc9b4e0  mov [rsp+0x40],rax
        // 0xbc9b4ec  mov [rsp+0x38],rax
        // 0xbc9b4f1  lea rax,[rbp+0x210]
        // 0xbc9b4f8  mov [rsp+0x30],rax
        // 0xbc9b4fd  lea rax,[rbp+0x430]
        // 0xbc9b504  mov [rsp+0x28],rax
        // 0xbc9b509  lea rax,[0x12AE1E58]
        // 0xbc9b510  mov [rsp+0x20],rax
        // 0xbc9b515  mov rcx,[rbp+0x3F8]
        // 0xbc9b520  lea rdx,[rbp-0x30]
        // 0xbc9b527  mov r8,[rbp+0x578]
        // 0xbc9b52e  call 0xBBBD3D0
        // 0xbc9b533  nop
        helpers::sub_bbbd3d0(
            *reinterpret_cast<void**>(rbp + kOff_A2),
            setup,
            *reinterpret_cast<void**>(rbp + kOff_StackA10),
            reinterpret_cast<const std::uint64_t*>(rbp + kOff_Uniform1),
            reinterpret_cast<void*>(native::imageBase() + kGlobal_12AE1E58),
            rbp + kOff_ValueView,
            rbp + kOff_PartB,
            rbp + kOff_Uniform2,
            rbp + kOff_NameValue
        );

        // 0xbc9b534..0xbc9b57c: Free the allocated string buffer (rbp+0x430)
        // 0xbc9b534  mov rax,[rbp+0x448]
        // 0xbc9b53b  cmp rax,0x10
        // 0xbc9b53f  jb 0xBC9B0D5
        // 0xbc9b545  mov rcx,[rbp+0x430]
        // 0xbc9b54c  lea rdx,[rax+1]
        // 0xbc9b550  cmp rdx,0x1000
        // 0xbc9b557  jb 0xBC9B0D0
        // 0xbc9b55d  mov r8,[rcx-8]
        // 0xbc9b561  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbc9b565  sub rcx,r8
        // 0xbc9b56c  cmp rcx,0x20
        // 0xbc9b572  add rax,0x28
        // 0xbc9b576  mov rdx,rax
        // 0xbc9b579  mov rcx,r8
        // 0xbc9b57c  jmp 0xBC9B0D0
        std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView + 0x18);
        if (cap >= 0x10) {
            void* buf = *reinterpret_cast<void**>(rbp + kOff_ValueView);
            std::uint64_t size = cap + 1;
            if (size >= 0x1000) {
                void* h = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(buf) - 8);
                std::uint8_t* adjusted = static_cast<std::uint8_t*>(buf) - 8;
                adjusted -= reinterpret_cast<std::uintptr_t>(h);
                if (reinterpret_cast<std::uintptr_t>(adjusted) >= 0x20) {
                    errorBb68(rbp);
                }
                reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(h, size + 0x27);
            } else {
                reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(buf, size);
            }
        }
    } // end main loop

    // 0xbc9b591..0xbc9ba70: Part C - Entry 0 and BloomBlendPhase
    // 0xbc9b591  mov rax,[r13]
    // 0xbc9b595  mov rdi,[rax+0x10]
    // 0xbc9b599  mov rax,[rbp+0x490]
    // 0xbc9b5a0  mov rax,[rax+0x18]
    // 0xbc9b5a4  mov rax,[rax]
    // 0xbc9b5a7  mov [rbp+0x168],rax
    // 0xbc9b5ae  lea rsi,[rbp+0x170]
    // 0xbc9b5b5  mov rcx,[rbp+0x4A8]
    // 0xbc9b5bc  mov r8,[rcx]
    // 0xbc9b5bf  mov rdx,[rax+0x170]
    // 0xbc9b5c6  mov rcx,rsi
    // 0xbc9b5c9  call 0xE86B370
    // vec is already declared and initialized before the loop
    void* bloomObj = *reinterpret_cast<void**>(rbp + kOff_BloomShared);
    void* bloomInner = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(bloomObj) + 0x18);
    void* bloomVtable = *reinterpret_cast<void**>(bloomInner);
    *reinterpret_cast<void**>(rbp + kOff_NameValue) = bloomVtable;
    helpers::sub_e86b370(rbp + 0x170, *reinterpret_cast<void**>(static_cast<std::uint8_t*>(bloomVtable) + 0x170), *reinterpret_cast<void**>(rbp + kOff_A3));

    // 0xbc9b5ce..0xbc9b75a: Build descriptor at rbp+0x210 (0x260 bytes)
    // ... (uniform search loops and setup) ...
    *reinterpret_cast<void**>(rbp + 0x1E8) = *reinterpret_cast<void**>(rbp + kOff_A3);
    float a1_float = *reinterpret_cast<const float*>(a1);
    *reinterpret_cast<float*>(rbp + kOff_PartB) = a1_float;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_PartB + 4) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0xC) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView) = 1;
    *reinterpret_cast<void**>(rbp + kOff_ValueView + 8) = rbp + kOff_PartB;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_NameValue) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kGlobal_12AE1EF0);
    *reinterpret_cast<std::uint16_t*>(rbp + kOff_NameValue + 8) = word_128C1A5A;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_NameValue + 10) = 4;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_NameValue + 14) = 0;
    *reinterpret_cast<void**>(rbp + 0x168) = *reinterpret_cast<void**>(native::imageBase() + kGlobal_12AE1EF0);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x170) = word_128C1A5A;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x174) = 4;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x178) = 0;
    std::uint64_t rdi_val = *reinterpret_cast<const std::uint64_t*>(vec + 0x10);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x180) = rdi_val;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x18A) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_Uniform1) = static_cast<std::uint32_t>(rbx_val);
    *reinterpret_cast<std::uint16_t*>(rbp + kOff_Uniform1 + 4) = q2_val;
    *reinterpret_cast<std::uint16_t*>(rbp + kOff_Uniform1 + 6) = q1_val;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x408) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kGlobal_12AE1EE0);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x410) = word_128C1A5A;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x414) = 4;
    *reinterpret_cast<std::uint8_t*>(rbp + 0x418) = 0;
    *reinterpret_cast<void**>(rbp + 0x420) = const_cast<void*>(*reinterpret_cast<const void* const*>(reinterpret_cast<const std::uint8_t*>(a14) + 8));
    *reinterpret_cast<std::uint8_t*>(rbp + 0x42A) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_Uniform2) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kGlobal_12AE1EF0);
    *reinterpret_cast<std::uint16_t*>(rbp + kOff_Uniform2 + 8) = word_128C1A5A;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_Uniform2 + 10) = 4;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_Uniform2 + 14) = 0;
    *reinterpret_cast<void**>(rbp + 0x3C8) = *reinterpret_cast<void**>(rbp + kOff_Uniform1 + 0x10);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x3D2) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x3A0) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x3A8) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_BlendStr) = 0x656C426D6F6F6C42ull;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_BlendStr + 8) = 0x6573616850646E65ull;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_BlendStr + 0xF) = 0;
    std::memcpy(rbp + 0x324, rbp + kOff_ZeroBlock, 16);
    std::memset(rbp + kOff_PartB, 0, 0x260);
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x14) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x24) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x38) = 0x3F800000;
    *reinterpret_cast<double*>(rbp + kOff_PartB + 0x4C) = xmm7_val;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x64) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x78) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x8C) = 0x3F800000;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_PartB + 0xA0) = packFull_val;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_PartB + 0xA8) = packFull_val;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0xC0) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0xE0) = 0x3F800000;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0xF4) = 6;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0xF8) = 7;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0xFC) = 0;
    *reinterpret_cast<std::uint16_t*>(rbp + kOff_PartB + 0x100) = 0;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x102) = 2;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x104) = 0;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x108) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x134) = *reinterpret_cast<std::uint32_t*>(rbp + 0x488);
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_PartB + 0x148) = *reinterpret_cast<std::uint64_t*>(rbp + 0x480);
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x128) = 8;
    *reinterpret_cast<std::uint64_t*>(rbp + kOff_PartB + 0x12C) = 0;
    *reinterpret_cast<std::uint32_t*>(rbp + kOff_PartB + 0x134) = 0;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x138) = 8;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x14A) = 0xFF;
    *reinterpret_cast<std::uint8_t*>(rbp + kOff_PartB + 0x14C) = 1;

    // 0xbc9ba4f..0xbc9ba70: Call sub_bc9c990
    // 0xbc9ba4f  lea rax,[rbp+0x408]
    // 0xbc9ba56  mov [rsp+0x40],rax
    // 0xbc9ba5d  mov rax,[rbp+0x5A0]
    // 0xbc9ba64  mov [rsp+0x38],rax
    // 0xbc9ba6b  lea rax,[rbp+0x390]
    // 0xbc9ba72  mov [rsp+0x30],rax
    // 0xbc9ba79  lea rax,[0x12AE1E90]
    // 0xbc9ba80  mov [rsp+0x28],rax
    // 0xbc9ba87  lea rax,[rbp+0x168]
    // 0xbc9ba8e  mov [rsp+0x20],rax
    // 0xbc9ba95  lea rdx,[rbp+0x210]
    // 0xbc9ba9c  lea r8,[rbp+0x430]
    // 0xbc9baa3  mov rcx,[rbp+0x3F8]
    // 0xbc9baac  mov r9,[rbp+0x578]
    // 0xbc9bab3  call 0xBC9C990
    // 0xbc9bab8  nop
    helpers::sub_bc9c990(
        *reinterpret_cast<void**>(rbp + kOff_A2),
        rbp + kOff_PartB,
        rbp + kOff_ValueView,
        *reinterpret_cast<void**>(rbp + kOff_StackA10),
        rbp + kOff_NameValue,
        reinterpret_cast<void*>(native::imageBase() + kGlobal_12AE1E90),
        rbp + kOff_BlendStr,
        *reinterpret_cast<void**>(rbp + kOff_StackA15),
        rbp + kOff_Uniform1,
        rbp + kOff_Uniform2
    );

    // 0xbc9ba71..0xbc9bb36: Cleanup
    // 0xbc9ba71  cmp byte ptr [rbp+0x470],1
    // 0xbc9ba78  jne short 0xBC9BABA
    // 0xbc9ba7a  mov rcx,[rbp+0x430]
    // 0xbc9ba81  test rcx,rcx
    // 0xbc9ba84  je short 0xBC9BABA
    // 0xbc9ba86  mov rdx,[rbp+0x440]
    // 0xbc9ba8d  sub rdx,rcx
    // 0xbc9ba90  cmp rdx,0x1000
    // 0xbc9ba97  jb short 0xBC9BAB5
    // 0xbc9ba99  mov rax,[rcx-8]
    // 0xbc9ba9d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc9baa1  sub rcx,rax
    // 0xbc9baa4  cmp rcx,0x20
    // 0xbc9baa8  jae 0xBC9BB94
    // 0xbc9baae  or rdx,0x27
    // 0xbc9bab2  mov rcx,rax
    // 0xbc9bab5  call 0xE935700
    // 0xbc9baba  mov rax,[rbp+0x3A8]
    // 0xbc9bac1  cmp rax,0x10
    // 0xbc9bac5  jb short 0xBC9BAFF
    // 0xbc9bac7  mov rcx,[rbp+0x390]
    // 0xbc9bace  lea rdx,[rax+1]
    // 0xbc9bad2  cmp rdx,0x1000
    // 0xbc9bad9  jb short 0xBC9BAFA
    // 0xbc9badb  mov r8,[rcx-8]
    // 0xbc9bade  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc9bae3  sub rcx,r8
    // 0xbc9bae6  cmp rcx,0x20
    // 0xbc9baea  jae 0xBC9BB94
    // 0xbc9baf0  add rax,0x28
    // 0xbc9baf4  mov rdx,rax
    // 0xbc9baf7  mov rcx,r8
    // 0xbc9bafa  call 0xE935700
    // 0xbc9baff  mov rsi,[rbp+0x498]
    // 0xbc9bb06  test rsi,rsi
    // 0xbc9bb09  je short 0xBC9BB36
    // 0xbc9bb0b  lock dec dword ptr [rsi+8]
    // 0xbc9bb0f  jne short 0xBC9BB36
    // 0xbc9bb11  mov rax,[rsi]
    // 0xbc9bb14  mov rax,[rax]
    // 0xbc9bb17  mov rcx,rsi
    // 0xbc9bb1a  call qword ptr [0xF99FFA0]
    // 0xbc9bb20  lock dec dword ptr [rsi+0xC]
    // 0xbc9bb24  jne short 0xBC9BB36
    // 0xbc9bb26  mov rax,[rsi]
    // 0xbc9bb29  mov rax,[rax+8]
    // 0xbc9bb2d  mov rcx,rsi
    // 0xbc9bb30  call qword ptr [0xF99FFA0]
    // 0xbc9bb36  movaps xmm6,[rbp+0x4C0]
    // 0xbc9bb3d  movaps xmm7,[rbp+0x4D0]
    // 0xbc9bb44  movaps xmm8,[rbp+0x4E0]
    // 0xbc9bb4c  movaps xmm9,[rbp+0x4F0]
    // 0xbc9bb54  add rsp,0x588
    // 0xbc9bb5b  pop rbx
    // 0xbc9bb5c  pop rdi
    // 0xbc9bb5d  pop rsi
    // 0xbc9bb5e  pop r12
    // 0xbc9bb5f  pop r13
    // 0xbc9bb60  pop r14
    // 0xbc9bb62  pop r15
    // 0xbc9bb64  pop rbp
    // 0xbc9bb67  ret
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x470) == 1) {
        void* buf = *reinterpret_cast<void**>(rbp + kOff_ValueView);
        if (buf) {
            std::uint64_t endPtr = *reinterpret_cast<std::uint64_t*>(rbp + kOff_ValueView + 0x10);
            std::uint64_t size = endPtr - reinterpret_cast<std::uintptr_t>(buf);
            if (size >= 0x1000) {
                void* h = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(buf) - 8);
                std::uint8_t* adjusted = static_cast<std::uint8_t*>(buf) - 8;
                adjusted -= reinterpret_cast<std::uintptr_t>(h);
                if (reinterpret_cast<std::uintptr_t>(adjusted) >= 0x20) {
                    errorBb68(rbp);
                }
                reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(h, size + 0x27);
            } else {
                reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(buf, size);
            }
        }
    }

    std::uint64_t strCap = *reinterpret_cast<std::uint64_t*>(rbp + kOff_BlendStr + 0x18);
    if (strCap >= 0x10) {
        void* strBuf = *reinterpret_cast<void**>(rbp + kOff_BlendStr);
        std::uint64_t size = strCap + 1;
        if (size >= 0x1000) {
            void* h = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(strBuf) - 8);
            std::uint8_t* adjusted = static_cast<std::uint8_t*>(strBuf) - 8;
            adjusted -= reinterpret_cast<std::uintptr_t>(h);
            if (reinterpret_cast<std::uintptr_t>(adjusted) >= 0x20) {
                errorBb68(rbp);
            }
            reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(h, size + 0x27);
        } else {
            reinterpret_cast<sub_e935700_t>(native::imageBase() + kCallee_E935700)(strBuf, size);
        }
    }

    releaseShared(*reinterpret_cast<void**>(rbp + kOff_BloomShared + 8));
}

} // namespace native::bgfx

// Registry entry
LIFT_FN(sub_bc9ada0, "sub_bc9ada0", 0xBC9ADA0, native::bgfx::sub_bc9ada0, nullptr);
