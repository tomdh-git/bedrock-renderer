#pragma once
#include <cstdint>
#include <cstddef>
#include "client/features/render/native/Lift.h"

// Frame layout constants for function 0x6792d90 (RenderChunkFogAlpha draw-builder)
// rbp frame: lea rbp,[rsp+0x80] at 0x6792da3; sub rsp,0x948 at 0x6792d9c
// Addressable range: [rbp-0x80 .. rbp+0x948)

namespace native { namespace framebuilder {

// Chunk c05 (0x6798f60..0x679a524) live state at entry
// Offsets are relative to rbp
struct ChunkState_6792d90_c05 {
    // Saved registers (pushed in prologue)
    uint64_t rbp;   // frame pointer
    uint64_t rsi;   // saved arg4 (r9 at entry)
    uint64_t rbx;   // saved arg3 (r8d at entry)
    uint64_t r14;   // primary object pointer
    uint64_t r15;   // secondary pointer / loop index
    uint64_t rdi;   // loop counter / temp
    
    // XMM registers saved at [rbp+0x820..0x8B0]
    // xmm6-xmm15 (16 bytes each)
    // We only need xmm6 for this chunk (used in movups stores)
    __m128 xmm6;
    
    // Local slots referenced in this chunk (rbp-relative)
    // [rbp+0x110] - loop base pointer (lea r15,[rbp+0x110])
    // [rbp+0x2A0] - qword tag/constants
    // [rbp+0x2CA] - word
    // [rbp+0x2DA] - word
    // [rbp+0x2F2] - word
    // [rbp+0x32C] - word
    // [rbp+0x368] - qword
    // [rbp+0x370] - qword
    // [rbp+0x378] - qword
    // [rbp+0x380] - 16 bytes (xmm)
    // [rbp+0x3F8] - qword
    // [rbp+0x400] - 0x58 bytes (struct)
    // [rbp+0x458] - 0x58 bytes (struct)
    // [rbp+0x4A8] - 0xC8 bytes (struct)
    // [rbp+0x4BC] - byte
    // [rbp+0x4C0] - float
    // [rbp+0x4C4] - float
    // [rbp+0x4C8] - float
    // [rbp+0x4CC] - float
    // [rbp+0x500] - word (16-bit)
    // [rbp+0x558] - qword
    // [rbp+0x560] - qword (tagged draw record header)
    // [rbp+0x568] - 0xC0 bytes (12 xmm registers)
    // [rbp+0x570] - word
    // [rbp+0x572] - word
    // [rbp+0x578] - qword
    // [rbp+0x588] - word
    // [rbp+0x58A] - word
    // [rbp+0x58C] - word
    // [rbp+0x59A] - word
    // [rbp+0x5A2] - word
    // [rbp+0x5EC] - word
    // [rbp+0x678] - qword (ptr for shared_ptr cleanup)
    // [rbp+0x680] - qword (ptr for shared_ptr cleanup)
    // [rbp+0x688] - qword (end ptr for shared_ptr cleanup)
    // [rbp+0x690] - qword (end ptr for shared_ptr cleanup)
    // [rbp+0x6B8] - byte
    // [rbp+0x6C0] - byte
    // [rbp+0x748] - qword (arg1 save)
    // [rbp+0x750] - qword
    // [rbp+0x758] - qword
    // [rbp+0x760] - qword
    // [rbp+0x768] - dword
    // [rbp+0x770] - qword
    // [rbp+0x778] - qword
    // [rbp+0x780] - qword
    // [rbp+0x788] - qword
    // [rbp+0x790] - qword
    // [rbp+0x798] - dword
    // [rbp+0x7A0] - qword
    // [rbp+0x7D0] - qword
    // [rbp+0x7D8] - qword
    // [rbp+0x7E0] - qword
    // [rbp+0x7EC] - dword
    // [rbp+0x7EE] - word
    // [rbp+0x7F0] - qword
    // [rbp+0x7F4] - dword
    // [rbp+0x7F8] - qword (arg2 save)
    // [rbp+0x805] - byte (vendor thunk result)
    // [rbp+0x807] - byte (vendor thunk result)
    // [rbp+0x808] - byte (vendor thunk result)
    // [rbp+0x817] - byte (vendor thunk result)
    // [rbp+0x818] - qword (initialized to 0xFFFFFFFFFFFFFFFE)
    // [rbp-0x40] - qword
    // [rbp-0x38] - qword
    // [rbp+0x50] - qword (cleanup list head)
    // [rbp+0x58] - qword (cleanup list tail)
    // [rbp+0x78] - qword (cleanup ptr)
    // [rbp+0x80] - byte (cleanup flag)
    // [rbp+0x548] - qword (cleanup ptr)

    // We'll use a byte array for the frame and access via offsets
    // Frame size from rbp-0x80 to rbp+0x948 = 0x9C8 bytes
    static constexpr size_t FRAME_SIZE = 0x9C8;
    static constexpr ptrdiff_t RBP_OFFSET = 0x80; // rbp = rsp + 0x80
    
    // Offsets from rbp (negative = below rbp, positive = above)
    // We store the whole frame as a flat array indexed by (offset + 0x80)
    uint8_t frame[FRAME_SIZE];
    
    // Helper to get rbp-relative address
    uint8_t* at(ptrdiff_t rbp_offset) {
        return &frame[rbp_offset + 0x80];
    }
    
    template<typename T>
    T& at(ptrdiff_t rbp_offset) {
        return *reinterpret_cast<T*>(at(rbp_offset));
    }
    
    template<typename T>
    const T& at(ptrdiff_t rbp_offset) const {
        return *reinterpret_cast<const T*>(at(rbp_offset));
    }
    
    // Register accessors
    uint64_t& R14() { return r14; }
    uint64_t& R15() { return r15; }
    uint64_t& RDI() { return rdi; }
    uint64_t& RSI() { return rsi; }
    uint64_t& RBX() { return rbx; }
    __m128& XMM6() { return xmm6; }
};

// Layout constants for r14-relative fields (primary object)
struct R14_Layout {
    // Offsets from r14 observed in chunk c05
    static constexpr ptrdiff_t OFF_008 = 0x008;
    static constexpr ptrdiff_t OFF_010 = 0x010;
    static constexpr ptrdiff_t OFF_2D0 = 0x2D0;
    static constexpr ptrdiff_t OFF_2D8 = 0x2D8;
    static constexpr ptrdiff_t OFF_2E0 = 0x2E0;
    static constexpr ptrdiff_t OFF_588 = 0x588;
    static constexpr ptrdiff_t OFF_590 = 0x590;
    static constexpr ptrdiff_t OFF_598 = 0x598;
    static constexpr ptrdiff_t OFF_648 = 0x648;
    static constexpr ptrdiff_t OFF_650 = 0x650;
    static constexpr ptrdiff_t OFF_6A8 = 0x6A8;
    static constexpr ptrdiff_t OFF_6B0 = 0x6B0;
    static constexpr ptrdiff_t OFF_6B8 = 0x6B8;
    static constexpr ptrdiff_t OFF_750 = 0x750;
    static constexpr ptrdiff_t OFF_758 = 0x758;
    static constexpr ptrdiff_t OFF_760 = 0x760;
    static constexpr ptrdiff_t OFF_768 = 0x768;
    static constexpr ptrdiff_t OFF_770 = 0x770;
    static constexpr ptrdiff_t OFF_778 = 0x778;
    static constexpr ptrdiff_t OFF_780 = 0x780;
    static constexpr ptrdiff_t OFF_788 = 0x788;
    static constexpr ptrdiff_t OFF_7D0 = 0x7D0;
    static constexpr ptrdiff_t OFF_7D8 = 0x7D8;
    static constexpr ptrdiff_t OFF_7E0 = 0x7E0;
    static constexpr ptrdiff_t OFF_888 = 0x888;
    static constexpr ptrdiff_t OFF_890 = 0x890;
    static constexpr ptrdiff_t OFF_898 = 0x898;
    static constexpr ptrdiff_t OFF_8A0 = 0x8A0;
    static constexpr ptrdiff_t OFF_8A8 = 0x8A8;
    static constexpr ptrdiff_t OFF_8B0 = 0x8B0;
};

// Global data addresses
static constexpr uintptr_t DATA_1233E1B0 = 0x1233E1B0;  // vendor object pointer
static constexpr uintptr_t DATA_1233E1A8 = 0x1233E1A8;  // vendor object pointer 2
static constexpr uintptr_t DATA_F99FFA0  = 0xF99FFA0;   // vendor thunk dispatch slot (sub_eea6040)
static constexpr uintptr_t DATA_F9A8C78  = 0xF9A8C78;   // security cookie check
static constexpr uintptr_t DATA_129FB218 = 0x129FB218;  // error reporting
static constexpr uintptr_t DATA_129FB210 = 0x129FB210;  // hash result
static constexpr uintptr_t DATA_F60E1A3  = 0xF60E1A3;   // "RenderChunkFogAlpha" string

// Callee addresses (lift set)
static constexpr uintptr_t SUB_6760710 = 0x6760710;
static constexpr uintptr_t SUB_6760E60 = 0x6760E60;
static constexpr uintptr_t SUB_6764990 = 0x6764990;
static constexpr uintptr_t SUB_6765870 = 0x6765870;
static constexpr uintptr_t SUB_6792C20 = 0x6792C20;
static constexpr uintptr_t SUB_6792400 = 0x6792400;
static constexpr uintptr_t SUB_5ABA6D0 = 0x5ABA6D0;
static constexpr uintptr_t SUB_5ABA5C0 = 0x5ABA5C0;
static constexpr uintptr_t SUB_1EF6F90 = 0x1EF6F90;
static constexpr uintptr_t SUB_EEC6EC0 = 0xEEC6EC0;
static constexpr uintptr_t SUB_E935700 = 0xE935700;
static constexpr uintptr_t SUB_675FB30 = 0x675FB30;
static constexpr uintptr_t SUB_675F3B0 = 0x675F3B0;
static constexpr uintptr_t SUB_6760A80 = 0x6760A80;
static constexpr uintptr_t SUB_E869FF0 = 0xE869FF0;
static constexpr uintptr_t SUB_67E1840 = 0x67E1840;
static constexpr uintptr_t SUB_67E23F0 = 0x67E23F0;
static constexpr uintptr_t SUB_6793170 = 0x6793170;
static constexpr uintptr_t SUB_78ED0    = 0x78ED0;
static constexpr uintptr_t SUB_9BC830   = 0x9BC830;
static constexpr uintptr_t SUB_B432E0   = 0xB432E0;
static constexpr uintptr_t SUB_1166E0   = 0x1166E0;
static constexpr uintptr_t SUB_E938CB0  = 0xE938CB0;
static constexpr uintptr_t SUB_79580    = 0x79580;
static constexpr uintptr_t SUB_73150    = 0x73150;
static constexpr uintptr_t SUB_E938D70  = 0xE938D70;

// Vendor thunk helper - loads target from [DATA_1233E1B0] -> vtable -> [vtable+0x10]
// and calls with rcx=global_ptr, dl=byte_arg
inline uint8_t vendor_thunk(uint8_t arg) {
    uintptr_t global_ptr = gameData<uintptr_t>(0x1233E1B0);
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(global_ptr);
    uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    using Fn = uint8_t(*)(uintptr_t, uint8_t);
    return reinterpret_cast<Fn>(target)(global_ptr, arg);
}

// Boundary function declarations (extern "C" for C linkage)
extern "C" {
    void sub_78ed0();
    void* sub_9bc830(size_t size);
    void sub_b432e0();
    void sub_1166e0();
    void sub_e938cb0(uintptr_t);
    void sub_79580(void*, void*, size_t);
    void sub_73150(void*);
    void sub_e938d70(uintptr_t);
    void sub_e935700(void*, size_t);
    void sub_5aba6d0(void*, void*);
    void* sub_5aba5c0(void*);
    void sub_1ef6f90(void*, void*);
    void sub_eec6ec0(void*, void*, size_t);
    void sub_6760710(void*, void*, void*);
    void sub_6760e60(void*);
    void sub_6764990(void*, void*);
    void sub_6765870(void*, void*);
    void sub_675fb30(void*, void*);
    void sub_675f3b0(void*, void*);
    void sub_6760a80(void*, void*);
    void sub_e869ff0(void*, void*);
    void sub_6792c20(void*);
    void sub_6792400(void*);
    void sub_67e1840(void*);
    void sub_67e23f0(void*);
    void sub_6793170();
    void sub_e935700(void*, size_t); // duplicate for large block free
}

// Forward declaration
void chunk_c05(ChunkState_6792d90_c05& s);

}} // namespace native::framebuilder

// Static asserts for frame layout
static_assert(offsetof(native::framebuilder::ChunkState_6792d90_c05, frame) == 0x40,
              "ChunkState_6792d90_c05 frame offset mismatch");
static_assert(sizeof(native::framebuilder::ChunkState_6792d90_c05) == 0xA10,
              "ChunkState_6792d90_c05 size mismatch");
