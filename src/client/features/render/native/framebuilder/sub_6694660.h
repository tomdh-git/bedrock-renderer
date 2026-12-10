#pragma once

// LIFT 0x6694660 size 0x35a5 1.26.62.01 Item group visitor


namespace native {
namespace framebuilder {

// Frame layout constants (relative to rbp)
struct FrameLayout_6694660 {
    // Saved registers and locals
    static constexpr std::ptrdiff_t kSavedRdi1      = 0x468; // a4+0x40
    static constexpr std::ptrdiff_t kSavedRbx       = 0x470; // a1
    static constexpr std::ptrdiff_t kSavedR13_1     = 0x478; // from a2+0x178, shr 8
    static constexpr std::ptrdiff_t kSavedRdi2      = 0x4B0; // low byte of r15
    static constexpr std::ptrdiff_t kSavedR9Byte    = 0x4B8; // byte 3 of r15
    static constexpr std::ptrdiff_t kSavedR14       = 0x4C0; // a3
    static constexpr std::ptrdiff_t kHashMaskIdx    = 0x4C8; // hash mask & index
    static constexpr std::ptrdiff_t kMatrixBuf      = 0x4E0; // 416 bytes (0x1A0)
    static constexpr std::ptrdiff_t kMatrixBufEnd   = 0x4E0 + 0x1A0;
    static constexpr std::ptrdiff_t kSavedR15       = 0x748; // original a2+0x180
    static constexpr std::ptrdiff_t kSavedR13_2     = 0x750; // from a2+0x178, shr 8
    static constexpr std::ptrdiff_t kSavedR10R9     = 0x758; // r10/r9 bytes of r15
    static constexpr std::ptrdiff_t kSavedA2        = 0x760; // a2 (rdx)
    static constexpr std::ptrdiff_t kSavedA3        = 0x768; // a3 (r8)
    static constexpr std::ptrdiff_t kSavedA2_B0     = 0x770; // a2+0xB0
    static constexpr std::ptrdiff_t kStackCookie    = 0x778; // 0xFFFFFFFFFFFFFFFE
    static constexpr std::ptrdiff_t kSavedXmm6      = 0x780; // 16 bytes
    static constexpr std::ptrdiff_t kSavedXmm7      = 0x790; // 16 bytes

    // Additional slots used in c01/c02
    static constexpr std::ptrdiff_t kStrA_buf       = 0x438;
    static constexpr std::ptrdiff_t kStrA_size      = 0x448;
    static constexpr std::ptrdiff_t kStrA_cap       = 0x450;
    static constexpr std::ptrdiff_t kFlagA          = 0x1F8;
    static constexpr std::ptrdiff_t kObj210         = 0x210; // 0x250 bytes
    static constexpr std::ptrdiff_t kFlag458        = 0x458;
    static constexpr std::ptrdiff_t kStrB_buf       = 0x480;
    static constexpr std::ptrdiff_t kStrB_size      = 0x490;
    static constexpr std::ptrdiff_t kStrB_cap       = 0x498;
    static constexpr std::ptrdiff_t kStrC_buf       = 0x708;
    static constexpr std::ptrdiff_t kStrC_size      = 0x718;
    static constexpr std::ptrdiff_t kStrC_cap       = 0x720;
    static constexpr std::ptrdiff_t kFlag730        = 0x730;
    static constexpr std::ptrdiff_t kObj4E0         = 0x4E0; // same as kMatrixBuf
    static constexpr std::ptrdiff_t kObj4E0_end     = 0x4E0 + 0x228;

    static constexpr std::size_t kFrameSize         = 0x828;
    static constexpr std::size_t kTotalFrameSize    = 0x868;
};

// Layout assertions
static_assert(FrameLayout_6694660::kFrameSize == 0x828, "Frame size mismatch");
static_assert(FrameLayout_6694660::kTotalFrameSize == 0x868, "Total frame size mismatch");
static_assert(FrameLayout_6694660::kMatrixBufEnd == 0x680, "Matrix buffer end mismatch");
static_assert(FrameLayout_6694660::kObj4E0_end == 0x708, "Object 4E0 end mismatch");

// Forward declarations for lift-set callees
void sub_1771500(void*, void*, void*, void*);
void* sub_4de83f0(void*, void*);
void sub_4dea990(void*);
void sub_6693320(void*, void*, std::uint32_t);
void sub_6698060(void*, void*);
void sub_66982a0(void*);
void sub_675d320(void*);
void sub_675d430(void*, void*, void*);
void sub_67cf1d0(void*, void*);
void sub_67cf410(void*, void*);
void sub_e935700(void*, std::uint64_t);
void sub_eec5a10(void*);
void sub_eec5a00(int);
void sub_eec5850(const char*);
void sub_eec59f0(void*);  // 0xEEC59F0
void sub_eec6ed0(void*, std::uint32_t, std::size_t);
void sub_eec6ec0(void*, const void*, std::size_t);
void sub_eec6de0(void*, const void*, std::size_t);
void sub_eec6ec0(void*, void*, std::size_t);
void sub_eec73f0(void*);
void sub_4df0440(void*);  // 0x4DF0440
void sub_675cad0(void*);  // 0x675CAD0

// Boundary wrappers (forward declarations)
namespace boundary {
    void stl_75720(void*);
    void crt_78ed0(void*);
    void stl_9d6d0(void*, std::size_t, const void*);
    void crt_1166e0(void*);
    void crt_1a2800(void*);
    void alloc_392920(std::size_t);
    void alloc_9bc830(std::uint32_t);
    void crt_4de8170(void*);
    void alloc_4ded000(void*);
    void os_e935740(void*);
    void os_e938cb0(void*);
    void os_e938d70(void*);
}

// Data slots (global addresses)
inline std::uint64_t& data_1233e1a8() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8); }
inline std::uint32_t& data_129c13bc() { return *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129C13BC); }
inline std::uint32_t& data_128767c8() { return *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8); }
inline std::uint64_t& data_efd3400() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xEFD3400); }
inline std::uint64_t& data_eee6700() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xEEE6700); }
inline std::uint64_t& data_f2bf744() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF2BF744); }
inline std::uint64_t& data_f2bedc0() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF2BEDC0); }
inline std::uint64_t& data_f2bedb0() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF2BEDB0); }
inline std::uint64_t& data_f5b5f30() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5B5F30); }
inline std::uint32_t& data_129fb3ac() { return *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129FB3AC); }
inline std::uint32_t& data_129441ac() { return *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x129441AC); }
inline std::uint64_t& data_f5b2bcd() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF5B2BCD); }
inline std::uint64_t& data_f53078e() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF53078E); }
inline std::uint64_t& data_1f59570() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1F59570); }
inline std::uint64_t& data_67cee40() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x67CEE40); }
inline std::uint64_t& data_f9a8c78() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xF9A8C78); }
inline std::uint64_t& data_1232e708() { return *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1232E708); }

// Main function signature
// extern "C" void* sub_6694660(void* a1, void* a2, void* a3, void* a4);
void* sub_6694660(void* a1, void* a2, void* a3, void* a4);

} // namespace framebuilder
} // namespace native
