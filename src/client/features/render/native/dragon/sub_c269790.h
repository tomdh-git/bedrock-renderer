// LIFT 0xc269790 size 0xb48 1.26.62.01 sub_c269790
#pragma once


// Forward declarations for callees in lift set
namespace native::dragon {
    void sub_58f1b0(void* a1, void* a2);
    void sub_6754f80(void* a1, void* a2);
    void sub_6755280(void* a1, void* a2);
    void sub_6755820(void* a1);
    void sub_67559d0(void* a1);
    void sub_6755c40(void* a1);
    void sub_67580d0(void* a1, void* a2, void* a3, char a4);
    void sub_c26caa0(void* a1, void* a2, void* a3, void* a4);
}

// Boundary function pointers (resolved at runtime via Sigs.json)
namespace native::boundary {
    using sub_eea6040_t = void* (*)(void* rcx, void* rdx);  // shared_ptr ctor from vtable
    using sub_e935700_t = void (*)(void* rcx, void* rdx);    // large block free
    using invalid_param_handler_t = void (*)(wchar_t const*, wchar_t const*, wchar_t const*, unsigned int, uintptr_t);
    
    // Inline accessors for boundary functions used in this lift
    inline sub_eea6040_t sub_eea6040() {
        return reinterpret_cast<sub_eea6040_t>(native::boundaryAddress("sub_eea6040"));
    }
    inline sub_e935700_t sub_e935700() {
        return reinterpret_cast<sub_e935700_t>(native::boundaryAddress("sub_e935700"));
    }
}

// Global data accessors (from exe .data, accessed via gameData template)
namespace native::data {
    // 0xF99FFA0 holds a CFG dispatch thunk; call through the value loaded from this slot
    // 0xE935700 is the direct address of sub_e935700; call it directly via boundaryAddress
    // 0xF9A8C78 is an IAT slot for the invalid parameter handler; call through the data slot
    inline native::boundary::invalid_param_handler_t& f9a8c78() { return gameData<native::boundary::invalid_param_handler_t>(0xF9A8C78); }
    inline void*& data_1233e1b0() { return gameData<void*>(0x1233E1B0); }
    inline int32_t* data_f478cd0() { return &gameData<int32_t>(0xF478CD0); }
    inline int32_t* data_f478ce0() { return &gameData<int32_t>(0xF478CE0); }
    inline int32_t* data_f478cf0() { return &gameData<int32_t>(0xF478CF0); }

    // Helper to call through the CFG dispatch thunk at 0xF99FFA0 (call qword ptr [0xF99FFA0])
    template<typename Fn>
    inline Fn f99ffa0_fn() {
        return gameData<Fn>(0xF99FFA0);
    }
}

// Struct layout constants for arg2 (rdx, saved in rbx)
namespace layout::arg2 {
    constexpr std::ptrdiff_t off_00 = 0x00;   // xmm0 (16 bytes)
    constexpr std::ptrdiff_t off_10 = 0x10;   // xmm0 (16 bytes)
    constexpr std::ptrdiff_t off_18 = 0x18;   // qword (lea rcx,[rdx+0x18])
    constexpr std::ptrdiff_t off_20 = 0x20;   // arg4 (r9)
    constexpr std::ptrdiff_t off_28 = 0x28;   // constant 0x2D000000500
    constexpr std::ptrdiff_t off_30 = 0x30;   // dword = 0
    constexpr std::ptrdiff_t off_35 = 0x35;   // byte = 0
    constexpr std::ptrdiff_t off_38 = 0x38;   // 16 bytes (xmm)
    constexpr std::ptrdiff_t off_40 = 0x40;   // 16 bytes (xmm)
    constexpr std::ptrdiff_t off_48 = 0x48;   // 16 bytes (xmm)
    constexpr std::ptrdiff_t off_50 = 0x50;   // 16 bytes (xmm)
    constexpr std::ptrdiff_t off_54 = 0x54;   // 12 bytes? (xmm partial)
    constexpr std::ptrdiff_t off_58 = 0x58;   // 16 bytes (xmm)
    constexpr std::ptrdiff_t off_68 = 0x68;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_78 = 0x78;   // qword = 0
}

// Struct layout constants for arg3 (r8, saved in rdi, later rbx at end)
namespace layout::arg3 {
    constexpr std::ptrdiff_t off_00 = 0x00;   // xmm (16 bytes) - copied to rbp+0x520
    constexpr std::ptrdiff_t off_10 = 0x10;   // qword - copied to rbp+0x530
    constexpr std::ptrdiff_t off_18 = 0x18;   // xmm (16 bytes) - copied to rbp+0x538
    constexpr std::ptrdiff_t off_28 = 0x28;   // qword (set to 0), then 0xF, then byte 0
    constexpr std::ptrdiff_t off_30 = 0x30;   // qword (string length/capacity)
    constexpr std::ptrdiff_t off_38 = 0x38;   // qword (pointer)
    constexpr std::ptrdiff_t off_3E = 0x3E;   // word (16-bit)
    constexpr std::ptrdiff_t off_48 = 0x48;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_58 = 0x58;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_68 = 0x68;   // qword
    constexpr std::ptrdiff_t off_70 = 0x70;   // qword (compared to r14)
    constexpr std::ptrdiff_t off_A8 = 0xA8;   // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_158 = 0x158; // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_1C8 = 0x1C8; // byte (switch index)
    constexpr std::ptrdiff_t off_1D0 = 0x1D0; // byte (flag)
    constexpr std::ptrdiff_t off_28_flag = 0x28; // byte (flag)
}

// Struct layout constants for arg7 (stack7, saved in r15/rdi)
namespace layout::arg7 {
    constexpr std::ptrdiff_t off_00 = 0x00;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_10 = 0x10;   // qword
    constexpr std::ptrdiff_t off_18 = 0x18;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_28 = 0x28;   // qword (set 0, 0xF, byte 0)
    constexpr std::ptrdiff_t off_30 = 0x30;   // qword
    constexpr std::ptrdiff_t off_38 = 0x38;   // qword (shared_ptr control block)
    constexpr std::ptrdiff_t off_3E = 0x3E;   // word
    constexpr std::ptrdiff_t off_48 = 0x48;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_58 = 0x58;   // xmm (16 bytes)
    constexpr std::ptrdiff_t off_68 = 0x68;   // qword
    constexpr std::ptrdiff_t off_70 = 0x70;   // qword (self-pointer check)
    constexpr std::ptrdiff_t off_A8 = 0xA8;   // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_1C8 = 0x1C8; // byte (switch)
    constexpr std::ptrdiff_t off_1D0 = 0x1D0; // byte (flag)
    constexpr std::ptrdiff_t off_28_flag = 0x28; // byte
}

// Struct layout constants for arg1 (rcx, saved in rdx)
namespace layout::arg1 {
    constexpr std::ptrdiff_t off_10 = 0x10;   // lea rcx, [rdx+0x10]
    constexpr std::ptrdiff_t off_18 = 0x18;   // lea rcx, [rdx+0x18]
    constexpr std::ptrdiff_t off_340 = 0x340; // byte (switch index)
    constexpr std::ptrdiff_t off_348 = 0x348; // byte (flag)
    constexpr std::ptrdiff_t off_1A0 = 0x1A0; // byte (flag)
    constexpr std::ptrdiff_t off_178 = 0x178; // xmm (16 bytes) * 2
    constexpr std::ptrdiff_t off_188 = 0x188; // qword (string)
    constexpr std::ptrdiff_t off_198 = 0x198; // dword
    constexpr std::ptrdiff_t off_1E0 = 0x1E0; // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_1A8 = 0x1A8; // qword (self-pointer check)
    constexpr std::ptrdiff_t off_220 = 0x220; // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_1E8 = 0x1E8; // qword (self-pointer check)
    constexpr std::ptrdiff_t off_238 = 0x238; // qword
    constexpr std::ptrdiff_t off_228 = 0x228; // xmm (16 bytes)
    constexpr std::ptrdiff_t off_240 = 0x240; // xmm (16 bytes)
    constexpr std::ptrdiff_t off_250 = 0x250; // xmm (16 bytes) + qword/word
    constexpr std::ptrdiff_t off_260 = 0x260; // qword
    constexpr std::ptrdiff_t off_266 = 0x266; // word
    constexpr std::ptrdiff_t off_270 = 0x270; // xmm (16 bytes)
    constexpr std::ptrdiff_t off_280 = 0x280; // xmm (16 bytes)
    constexpr std::ptrdiff_t off_290 = 0x290; // qword
    constexpr std::ptrdiff_t off_2D0 = 0x2D0; // qword (shared_ptr-like)
    constexpr std::ptrdiff_t off_298 = 0x298; // qword (self-pointer check)
    constexpr std::ptrdiff_t off_30 = 0x30;   // qword (string)
    constexpr std::ptrdiff_t off_38_ptr = 0x38; // qword (shared_ptr control block)
}

// Static assertions for struct sizes (minimum sizes based on highest accessed offset)
static_assert(sizeof(uintptr_t) == 8, "64-bit pointers required");

// Function signature: 12 arguments (4 registers + 8 stack)
// void sub_c269790(
//     void* arg1,           // rcx - context pointer
//     void* arg2,           // rdx - output struct pointer
//     void* arg3,           // r8  - input struct pointer
//     uint64_t arg4,        // r9  - 64-bit value
//     void* arg5,           // [rsp+0x28] / [rbp+0x780] - shared_ptr source 1
//     uint8_t arg6,         // [rsp+0x30] / [rbp+0x788] - byte flag
//     void* arg7,           // [rsp+0x38] / [rbp+0x790] - large input struct
//     void* arg8,           // [rsp+0x40] / [rbp+0x798] - pointer for sub_58f1b0
//     void* arg9,           // [rsp+0x48] / [rbp+0x7A0] - pointer with byte at +0x40
//     uint16_t arg10,       // [rsp+0x50] / [rbp+0x7A8] - word
//     void* arg11,          // [rsp+0x58] / [rbp+0x7B0] - shared_ptr source 2
//     void* arg12           // [rsp+0x60] / [rbp+0x7B8] - shared_ptr source 3
// )

extern "C" void sub_c269790(
    void* arg1,
    void* arg2,
    void* arg3,
    uint64_t arg4,
    void* arg5,
    uint8_t arg6,
    void* arg7,
    void* arg8,
    void* arg9,
    uint16_t arg10,
    void* arg11,
    void* arg12
);
