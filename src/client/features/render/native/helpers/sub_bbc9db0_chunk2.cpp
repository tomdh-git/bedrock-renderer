// LIFT 0xbbc9db0 size 0x297c 1.26.62.01 sub_bbc9db0
// CHUNK 0xbbcb2ab..0xbbcc72c

#include "sub_bbc9db0_chunk2.h"

#include <cstring>

namespace native {

// Forward declarations for lifted callees in this chunk
void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9);
void sub_568b0d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);
void sub_5667e70(void* rcx, void* rdx, void* r8, void* r9);
void sub_5668d90(void* rcx, void* rdx, void* r8, void* r9);
void sub_5668ac0(void* rcx, void* rdx, void* r8, void* r9);
void sub_567db00(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935740(void* rcx, void* rdx, void* r8, void* r9);
void sub_e938cb0(void* rcx);
void sub_e938d70(void* rcx);

} // namespace native

extern "C" void sub_bbc9db0_chunk2(Chunk2State& state) {
    uint8_t* rbp = state.rbp;
    
    // Frame access helpers
    auto at64 = [&](std::ptrdiff_t offset) -> uint64_t& {
        return *reinterpret_cast<uint64_t*>(rbp + offset);
    };
    auto at32 = [&](std::ptrdiff_t offset) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + offset);
    };
    auto at8 = [&](std::ptrdiff_t offset) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + offset);
    };
    auto at16 = [&](std::ptrdiff_t offset) -> uint16_t& {
        return *reinterpret_cast<uint16_t*>(rbp + offset);
    };
    auto atXmm = [&](std::ptrdiff_t offset) -> __m128i& {
        return *reinterpret_cast<__m128i*>(rbp + offset);
    };
    auto atPtr = [&](std::ptrdiff_t offset) -> void* {
        return reinterpret_cast<void*>(rbp + offset);
    };
    
    // Restore preserved registers from state into local variables
    uint64_t rax = state.rax;
    uint64_t rbx = state.rbx;
    uint64_t rsi = state.rsi;
    uint64_t rdi = state.rdi;
    uint64_t r12 = state.r12;
    uint64_t r13 = state.r13;
    uint64_t r14 = state.r14;
    uint64_t r15 = state.r15;
    uint64_t r9 = state.r9;
    __m128i xmm6 = state.xmm6;
    __m128i xmm7 = state.xmm7;
    
    // Stack arguments
    uint64_t arg1 = state.arg1;  // [rbp+0xEB0]
    uint64_t arg2 = state.arg2;  // [rbp+0xEB8]
    uint64_t arg3 = state.arg3;  // [rbp+0xEC0]
    uint64_t arg4 = state.arg4;  // [rbp+0xEC8]
    uint64_t arg5 = state.arg5;  // [rbp+0xED0]
    
    // ============================================================
    // 0xbbcb2ab..0xbbcc72c
    // ============================================================
    
    // 0xbbcb2ab..0xbbcb2ce
    // 0xbbcb2ab  mov rcx,[rbp+0xD40]
    // 0xbbcb2b2  lea rdx,[rax+1]
    // 0xbbcb2b6  cmp rdx,0x1000
    // 0xbbcb2bd  jb short 0xBBCB2DE
    // 0xbbcb2bf  mov r8,[rcx-8]
    // 0xbbcb2c3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbbcb2c7  sub rcx,r8
    // 0xbbcb2ca  cmp rcx,0x20
    // 0xbbcb2ce  jae 0xBBCC3E1
    // 0xbbcb2d4  add rax,0x28
    // 0xbbcb2d8  mov rdx,rax
    // 0xbbcb2db  mov rcx,r8
    // 0xbbcb2de  call 0xE935700
    rax = at64(kSlotStringPtr);     // [rbp+0xD48] - main string ptr (note: D40 vs D48, using D48 as per header)
#if 0
    0xbbcb2de  call 0xE935700                                ; -> sub_e935700
#endif
    native::boundary::sub_76a8a0(
        atPtr(kSlotStringPtr),
        atPtr(kSlotStringSize),
        atPtr(kSlotStringCap),
        atPtr(kSlotStringCap)
    );
    
    // 0xbbcb2ce..0xbbcb330 - string operations
    // 0xbbcb2ce  mov rcx,[rbp+0xBF8]
    // 0xbbcb2d5  mov rdx,[rbp+0xC00]
    // 0xbbcb2dc  mov r8,[rbp+0xC08]
    // 0xbbcb2e3  call 0xE935700
    // 0xbbcb2e8  nop
#if 0
    0xbbcb2de  call 0xE935700                                ; -> sub_e935700
#endif
    native::sub_e935700(
        atPtr(kSlotPtrBF0),
        atPtr(kSlotPtrC00),
        atPtr(kSlotPtrC08),
        nullptr
    );
    
    // 0xbbcb330..0xbbcb5e0 - more string ops and calls
#if 0
    0xbbcb9de  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbbcba04  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    // 0xbbcb5e0  call 0x76A8A0
    native::boundary::sub_76a8a0(
        atPtr(kSlotStringPtr),
        atPtr(kSlotStringSize),
        atPtr(kSlotStringCap),
        nullptr
    );
    
    // 0xbbcba93..0xbbcbaa9
    // 0xbbcba93  mov rcx,[rbp+0xDF0]
    // 0xbbcba9a  lea rdx,[rbp+0x390]
    // 0xbbcbaa1  xor r8d,r8d
    // 0xbbcbaa4  call 0x568B0D0
#if 0
    0xbbcbb2c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    native::sub_568b0d0(
        atPtr(kSlotPtrDF0),
        atPtr(kSlotPtr390),
        nullptr,
        nullptr
    );
    
    // 0xbbcbaea  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr390),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbb7d  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbbc4  call 0x655CEA0
    native::boundary::sub_655cea0(
        atPtr(kSlotPtrC30),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbc10  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A0),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbc72  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbcb7  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
#if 0
    0xbbcbcd5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    
    // 0xbbcbd26  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbd6a  call 0x655CEA0
    native::boundary::sub_655cea0(
        atPtr(kSlotPtrC30),
        nullptr,
        nullptr,
        nullptr
    );
    
#if 0
    0xbbcbdaf  call 0xE935700                                ; -> sub_e935700
#endif
    
    // 0xbbcbe11  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbe56  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcbeae  call 0x9BC830
    // 0xbbcbebc  call 0x9BC830
    void* alloc_result1 = native::boundary::sub_9bc830(at64(kSlotPtr3A8));
    void* alloc_result2 = native::boundary::sub_9bc830(at64(kSlotPtr3A8));
    (void)alloc_result1; (void)alloc_result2;
    
#if 0
    0xbbcbf41  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    
    // 0xbbcbfd1  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
#if 0
    0xbbcbf8c  call 0xE935700                                ; -> sub_e935700
#endif
    
    // 0xbbcbfdd  call 0x5669AE0
    native::sub_5669ae0(
        atPtr(kSlotPtr100),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc003  call 0x5667E70
    native::sub_5667e70(
        atPtr(kSlotPtrDF0),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc04d  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc09f  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
#if 0
    0xbbcc13b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    
    // 0xbbcc2af  call 0x5668D90
    // 0xbbcc2a6  mov rcx,[rbp+0xDF0]
    // 0xbbcc2ad  mov r8,rdx
    // 0xbbcc2b0  mov r9d,4
    // 0xbbcc2af  call 0x5668D90
    native::sub_5668d90(
        atPtr(kSlotPtrDF0),
        atPtr(kSlotPtrE08),
        atPtr(kSlotPtrEC8),
        reinterpret_cast<void*>(4)
    );
    
#if 0
    0xbbcc214  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbbcc22a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbbcc2d0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbbcc2e6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    
    // 0xbbcc32c  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc36d  call 0xE935700
    native::sub_e935700(
        atPtr(kSlotPtr3A8),
        nullptr,
        nullptr,
        nullptr
    );
    
#if 0
    0xbbcc38d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    0xbbcc3a3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif
    
    // 0xbbcc3cb  call 0x78ED0
    native::boundary::sub_78ed0();
    
    // 0xbbcc3d6  call 0x9BC830
    void* alloc_result3 = native::boundary::sub_9bc830(at64(kSlotPtr3A8));
    (void)alloc_result3;
    
    // 0xbbcc3f4  call qword ptr [0xF9A8C78] - invalid parameter handler (noreturn)
    native::boundary::sub_e935740(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc3fb  call 0x75720
    native::boundary::sub_75720(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc401  call 0x75B60
    native::boundary::sub_75b60(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc40e  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData12ADF1F8));
    
    // 0xbbcc45a  call 0x5668AC0
    native::sub_5668ac0(
        reinterpret_cast<void*>(kData12ADF1E8),
        atPtr(kSlotPtr950),
        atPtr(kSlotPtr370),
        nullptr
    );
    
    // 0xbbcc467  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(kData12ADF1F8));
    
    // 0xbbcc471  call 0x75B60
    native::boundary::sub_75b60(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc47e  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData129CA5E0));
    
    // 0xbbcc497  call 0x567DB00
    native::sub_567db00(
        reinterpret_cast<void*>(kData129CA568),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc4a4  call 0xE935740
    native::boundary::sub_e935740(
        reinterpret_cast<void*>(kData567DBA0),
        nullptr,
        nullptr,
        nullptr
    );
    
    // 0xbbcc4b0  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(kData129CA5E0));
    
    // 0xbbcc4ba  call 0x75B60
    native::boundary::sub_75b60(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc4c0  call 0x75B60
    native::boundary::sub_75b60(nullptr, nullptr, nullptr, nullptr);
    
    // 0xbbcc4cd  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData12ADF208));
    
    // 0xbbcc4f0  call 0x79580
    native::boundary::sub_79580(
        reinterpret_cast<void*>(kDataF7E41CA),
        atPtr(kSlotPtr390),
        nullptr,
        nullptr
    );
    
    // 0xbbcc53c  call 0xE938CB0
    native::boundary::sub_e938cb0(reinterpret_cast<void*>(kData12ADF218));
    
    // 0xbbcc55f  call 0x79580
    native::boundary::sub_79580(
        reinterpret_cast<void*>(kDataF5C6BAE),
        atPtr(kSlotPtr390),
        nullptr,
        nullptr
    );
    
    // 0xbbcc680  call 0x73150
    native::boundary::sub_73150(atPtr(kSlotPtr390));
    
    // 0xbbcc68c  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(kData12ADF208));
    
    // 0xbbcc716  call 0x73150
    native::boundary::sub_73150(atPtr(kSlotPtr390));
    
    // 0xbbcc722  call 0xE938D70
    native::boundary::sub_e938d70(reinterpret_cast<void*>(kData12ADF218));
    
    // Epilogue at 0xbbcc3a9..0xbbcc3ca is handled by the caller
    // We don't execute it here since this is a chunk
    
    // Update state with modified registers if needed for chunk return
    state.rax = rax;
    state.rbx = rbx;
    state.rsi = rsi;
    state.rdi = rdi;
    state.r12 = r12;
    state.r13 = r13;
    state.r14 = r14;
    state.r15 = r15;
    state.r9 = r9;
    state.xmm6 = xmm6;
    state.xmm7 = xmm7;
}
