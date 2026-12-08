#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Forward declarations for callees in the lift set
void sub_e8706b0(void* rcx, void* rdx);                    // 0xE8706B0: read length-prefixed string
void sub_e935700(void* rcx);                                // 0xE935700: free string buffer (large string path)
void sub_1cfdf0(void* rcx, void* rdx);                     // 0x1CFDF0: string assign/construct
void sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6EC0: unordered_map insert/emplace
void sub_eec6eb0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6EB0: unordered_map find/compare
void sub_eec6de0(void* rcx, void* rdx, uint64_t r8);       // 0xEEC6DE0: string copy/append (small buffer)
void sub_eec6ed0(void* rcx, void* rdx);                    // 0xEEC6ED0: memset/zero fill
void sub_77d80(void* rcx, void* rdx);                      // 0x77D80: allocator allocate
void sub_9bc830(void* rcx);                                // 0x9BC830: allocator deallocate
void sub_bcd3f50(void* rcx);                               // 0xBCD3F50: string destructor/clear
void sub_bcd6df0(void* rcx, void* rdx);                    // 0xBCD6DF0: unordered_map node construct
void sub_c25a1c0(void);                                    // 0xC25A1C0: currentShaderPlatform
void sub_e874ea0(void* rcx, void* rdx);                    // 0xE874EA0: read u16
void sub_e874d80(void* rcx, void* rdx);                    // 0xE874D80: read bool
void sub_e870630(void* rcx, void* rdx);                    // 0xE870630: read u64
void sub_e877960(void* rcx, void* rdx, void* r8);          // 0xE877960: uniform map insert
void sub_e874f20(void* rcx, void* rdx);                    // 0xE874F20: read u32 (mat4 default)
void sub_3643b0(void* rcx, void* rdx, void* r8);           // 0x3643B0: pair construct
void sub_3dc0e0(void* rcx, void* rdx, void* r8);           // 0x3DC0E0: map emplace
void sub_16cfe40(void* rcx, void* rdx);                    // 0x16CFE40: variant/shader parse helper
void sub_bcbe100(void* rcx, void* rdx);                    // 0xBCBE100: read supportedPlatforms bitmask
void sub_eec73f0(void* rcx);                               // 0xEEC73F0: unordered_map bucket find
void sub_e875050(void* rcx);                               // 0xE875050: property post-process
void sub_e875790(void* rcx, void* rdx, void* r8);          // 0xE875790: pass flag table
void sub_e8760c0(void* rcx, void* rdx);                    // 0xE8760C0: read u32
void sub_e8762d0(void* rcx, void* rdx);                    // 0xE8762D0: read u16
void sub_e876380(void* rcx, void* rdx, void* r8);          // 0xE876380: read string
void sub_e876420(void* rcx, void* rdx);                    // 0xE876420: read optional u8
void sub_e8764f0(void* rcx, void* rdx);                    // 0xE8764F0: read blob
void sub_e876600(void* rcx, void* rdx, void* r8);          // 0xE876600: shader select move
void sub_e876760(void* rcx, void* rdx);                    // 0xE876760: variant push_back
void sub_e877670(void* rcx, void* rdx);                    // 0xE877670: pass move/construct
void sub_e878010(void* rcx, void* rdx, void* r8);          // 0xE878010: shader input map
void sub_e878800(void* rcx, void* rdx, void* r8);          // 0xE878800: variant shader insert
void sub_e879100(void* rcx, void* rdx);                    // 0xE879100: pass map insert
void sub_e87ac30(void* rcx, void* rdx);                    // 0xE87AC30: variant lookup build
void sub_113ea0(void* rcx, void* rdx, void* r8);           // 0x113EA0: string hash/find
void sub_16cfe40(void* rcx, void* rdx);                    // 0x16CFE40: variant/shader parse helper
void sub_77d80(void* rcx, void* rdx);                      // 0x77D80: allocator allocate
void sub_bcd4630(void* rcx, void* rdx);                    // 0xBCD4630: string hash/find
void sub_bcd4740(void* rcx, void* rdx);                    // 0xBCD4740: string hash/find
void sub_bcd6df0(void* rcx, void* rdx);                    // 0xBCD6DF0: unordered_map node construct
void sub_e8707f0(void* rcx, void* rdx);                    // 0xE8707F0: read u32

// Boundary callees (STL/CRT/OS)
namespace boundary {
    void sub_73150(void* rcx);                             // 0x73150: std::string::~string / clear
    void sub_9d6d0(void* rcx, void* rdx, void* r8);        // 0x9D6D0: std::string assign (large)
    void sub_392920(void* rcx);                            // 0x392920: operator new
    void sub_eec6d80(void* rcx, void* rdx);                // 0xEEC6D80: _CxxThrowException (noreturn)
    void sub_75720(void);                                  // 0x75720: std::length_error / throw (noreturn)
    void sub_e8730f4(void);                                // 0xE8730F4: stream error / throw (noreturn)
    void sub_e87311f(void);                                // 0xE87311F: stream error / throw (noreturn)
    void sub_e87314b(void);                                // 0xE87314B: stream error / throw (noreturn)
    void sub_e873177(void);                                // 0xE873177: stream error / throw (noreturn)
    void sub_e8731a3(void);                                // 0xE8731A3: stream error / throw (noreturn)
    void sub_e8731cf(void);                                // 0xE8731CF: stream error / throw (noreturn)
    void sub_e8731fb(void);                                // 0xE8731FB: stream error / throw (noreturn)
    void sub_e873227(void);                                // 0xE873227: stream error / throw (noreturn)
    void sub_e873253(void);                                // 0xE873253: stream error / throw (noreturn)
    void sub_e87327f(void);                                // 0xE87327F: stream error / throw (noreturn)
    void sub_e8732ab(void);                                // 0xE8732AB: stream error / throw (noreturn)
    void sub_e8732d7(void);                                // 0xE8732D7: stream error / throw (noreturn)
    void sub_e873303(void);                                // 0xE873303: stream error / throw (noreturn)
    void sub_e87332f(void);                                // 0xE87332F: stream error / throw (noreturn)
    void sub_e87333c(void);                                // 0xE87333C: unordered_map too long (noreturn)
    void sub_e87334f(void);                                // 0xE87334F: stream error / throw (noreturn)
    void sub_e87337b(void);                                // 0xE87337B: stream error / throw (noreturn)
    void sub_e8733a7(void);                                // 0xE8733A7: stream error / throw (noreturn)
    void sub_e8733ad(void);                                // 0xE8733AD: stream error / throw (noreturn)
    void sub_e8733d9(void);                                // 0xE8733D9: stream error / throw (noreturn)
    void sub_e873405(void);                                // 0xE873405: stream error / throw (noreturn)
    void sub_e873431(void);                                // 0xE873431: stream error / throw (noreturn)
    void sub_e87345d(void);                                // 0xE87345D: stream error / throw (noreturn)
    void sub_e873489(void);                                // 0xE873489: stream error / throw (noreturn)
    void sub_e8734e1(void);                                // 0xE8734E1: stream error / throw (noreturn)
    void sub_e87350d(void);                                // 0xE87350D: stream error / throw (noreturn)
    void sub_e873539(void);                                // 0xE873539: stream error / throw (noreturn)
    void sub_e873565(void);                                // 0xE873565: stream error / throw (noreturn)
    void sub_e873591(void);                                // 0xE873591: stream error / throw (noreturn)
    void sub_e8735bd(void);                                // 0xE8735BD: stream error / throw (noreturn)
    void sub_e934970(void* rcx, void* rdx, void* r8, void* r9); // 0xE934970: std::istream::read (via data slot)
    void sub_75c10(void* rcx, void* rdx, void* r8);        // 0x75C10: std::unordered_map::emplace
    void sub_113ea0(void* rcx, void* rdx, void* r8);       // 0x113EA0: string hash/find
    void sub_1cfdf0(void* rcx, void* rdx);                 // 0x1CFDF0: string assign/construct
    void sub_bcd3f50(void* rcx);                           // 0xBCD3F50: string destructor/clear
    void sub_e874d80(void* rcx, void* rdx);                // 0xE874D80: read bool
    void sub_e874ea0(void* rcx, void* rdx);                // 0xE874EA0: read u16
    void sub_e874f20(void* rcx, void* rdx);                // 0xE874F20: read u32
    void sub_e875050(void* rcx);                           // 0xE875050: property post-process
    void sub_e875790(void* rcx, void* rdx, void* r8);      // 0xE875790: pass flag table
    void sub_e8760c0(void* rcx, void* rdx);                // 0xE8760C0: read u32
    void sub_e8762d0(void* rcx, void* rdx);                // 0xE8762D0: read u16
    void sub_e876380(void* rcx, void* rdx, void* r8);      // 0xE876380: read string
    void sub_e876420(void* rcx, void* rdx);                // 0xE876420: read optional u8
    void sub_e8764f0(void* rcx, void* rdx);                // 0xE8764F0: read blob
    void sub_e876600(void* rcx, void* rdx, void* r8);      // 0xE876600: shader select move
    void sub_e876760(void* rcx, void* rdx);                // 0xE876760: variant push_back
    void sub_e877670(void* rcx, void* rdx);                // 0xE877670: pass move/construct
    void sub_e877960(void* rcx, void* rdx, void* r8);      // 0xE877960: uniform map insert
    void sub_e878010(void* rcx, void* rdx, void* r8);      // 0xE878010: shader input map
    void sub_e878800(void* rcx, void* rdx, void* r8);      // 0xE878800: variant shader insert
    void sub_e879100(void* rcx, void* rdx);                // 0xE879100: pass map insert
    void sub_e87ac30(void* rcx, void* rdx);                // 0xE87AC30: variant lookup build
    void sub_e8706b0(void* rcx, void* rdx);                // 0xE8706B0: read length-prefixed string
    void sub_e870630(void* rcx, void* rdx);                // 0xE870630: read u64
    void sub_e8707f0(void* rcx, void* rdx);                // 0xE8707F0: read u32
    void sub_e935700(void* rcx);                           // 0xE935700: free string buffer
    void sub_eec6ec0(void* rcx, void* rdx, uint64_t r8);   // 0xEEC6EC0: unordered_map insert
    void sub_eec6eb0(void* rcx, void* rdx, uint64_t r8);   // 0xEEC6EB0: unordered_map find
    void sub_eec6de0(void* rcx, void* rdx, uint64_t r8);   // 0xEEC6DE0: string copy/append
    void sub_eec6ed0(void* rcx, void* rdx);                // 0xEEC6ED0: memset/zero fill
    void sub_eec6d80(void* rcx, void* rdx);                // 0xEEC6D80: _CxxThrowException
    void sub_eec73f0(void* rcx);                           // 0xEEC73F0: unordered_map bucket find
    void sub_bcbe100(void* rcx, void* rdx);                // 0xBCBE100: read supportedPlatforms
    void sub_3643b0(void* rcx, void* rdx, void* r8);       // 0x3643B0: pair construct
    void sub_3dc0e0(void* rcx, void* rdx, void* r8);       // 0x3DC0E0: map emplace
    void sub_77d80(void* rcx, void* rdx);                  // 0x77D80: allocator allocate
    void sub_9bc830(void* rcx);                            // 0x9BC830: allocator deallocate
    void sub_bcd4630(void* rcx, void* rdx);                // 0xBCD4630: string hash/find
    void sub_bcd4740(void* rcx, void* rdx);                // 0xBCD4740: string hash/find
    void sub_c25a1c0(void);                                // 0xC25A1C0: currentShaderPlatform
}

// Stack frame layout for Material::parseBody (0xE870870)
// Frame size: 0x4A8, saved registers: rbp,r15,r14,r13,r12,rsi,rdi,rbx, xmm6@[rbp+0x400], xmm7@[rbp+0x410]
// Frame pointer: rbp = rsp + 0x80 (established at 0xE870883)

struct ParseBodyFrame {
    // Fixed frame slots at [rbp + offset]
    // String object layout (SSO): ptr@+0x00, size@+0x10, cap@+0x18 (24 bytes, padded to 0x20 for sub_73150)
    uint8_t local_100[0x20];      // [rbp+0x100] temp string (buffer name, etc.)
    uint8_t local_1C0[0x20];      // [rbp+0x1C0] temp string (uniform name, etc.)
    uint8_t local_1D0[0x20];      // [rbp+0x1D0] temp string
    uint8_t local_1E0[0x10];      // [rbp+0x1E0] bool/flag
    uint8_t local_1F0[0x10];      // [rbp+0x1F0] bool/flag
    uint8_t local_2D0[0x20];      // [rbp+0x2D0] temp string (parent, etc.)
    uint8_t local_340[0x20];      // [rbp+0x340] temp string (large string path)
    uint64_t local_350;           // [rbp+0x350] size
    uint64_t local_358;           // [rbp+0x358] capacity
    uint8_t local_3DD;            // [rbp+0x3DD] bufferCount (u8)
    uint8_t pad_3DE[3];           // padding
    uint64_t local_3E0;           // [rbp+0x3E0] various
    uint8_t local_3E1;            // [rbp+0x3E1] maxPlatform copy
    uint8_t pad_3E2[7];           // padding
    uint8_t local_3E8;            // [rbp+0x3E8] loop index (ecx)
    uint8_t pad_3E9[7];           // padding
    uint64_t local_3F8;           // [rbp+0x3F8] cookie (0xFFFFFFFFFFFFFFFE)
    uint8_t local_400[0x10];      // [rbp+0x400] saved xmm6
    uint8_t local_410[0x10];      // [rbp+0x410] saved xmm7
    uint64_t local_48;            // [rbp+0x48] ptr to m+0x110
    uint64_t local_40;            // [rbp+0x40] ptr to m+0x118
    uint64_t local_B8;            // [rbp+0xB8] hash bucket index
    uint8_t local_C0[0x20];       // [rbp+0xC0] string for hash
    uint8_t local_D0[0x20];       // [rbp+0xD0] string for hash
    uint8_t local_E0[0x10];       // [rbp+0xE0] xmm6 copy
    uint8_t local_1C4[0x10];      // [rbp+0x1C4] float[4] default value
    uint8_t local_1C8[0x10];      // [rbp+0x1C8] float[4] default value
    uint8_t local_1D4;            // [rbp+0x1D4] bool hasDefault
    uint8_t pad_1D5[7];           // padding
    uint32_t local_1D8;           // [rbp+0x1D8] u32
    uint32_t local_1DC;           // [rbp+0x1DC] u32
    uint64_t local_1E4;           // [rbp+0x1E4] double
    uint32_t local_1EC;           // [rbp+0x1EC] float
    uint32_t pad_1F0;             // padding
    uint8_t local_1F1;            // [rbp+0x1F1] bool
    uint8_t pad_1F2[7];           // padding
    uint8_t local_1F8[0x10];      // [rbp+0x1F8] string
    uint8_t local_200[0x10];      // [rbp+0x200] string
    uint8_t local_204;            // [rbp+0x204] bool
    uint8_t pad_205[7];           // padding
    uint32_t local_208;           // [rbp+0x208] u32
    uint16_t local_20A;           // [rbp+0x20A] u16
    uint8_t pad_20C[6];           // padding
    uint8_t local_218;            // [rbp+0x218] bool
    uint8_t pad_219[7];           // padding
    uint8_t local_220[0x10];      // [rbp+0x220] string
    uint8_t local_230[0x10];      // [rbp+0x230] string
    uint8_t local_240;            // [rbp+0x240] bool
    uint8_t pad_241[7];           // padding
    uint8_t local_248[0x20];      // [rbp+0x248] string / buffer
    uint64_t local_258;           // [rbp+0x258] size
    uint64_t local_260;           // [rbp+0x260] capacity
    uint32_t local_268;           // [rbp+0x268] u32
    uint32_t pad_26C;             // padding
    uint8_t local_270;            // [rbp+0x270] bool
    uint8_t pad_271[7];           // padding
    uint32_t local_2C0;           // [rbp+0x2C0] u32
    uint8_t local_2C4;            // [rbp+0x2C4] bool
    uint8_t pad_2C5[7];           // padding
    uint64_t local_2C8;           // [rbp+0x2C8] pointer
    uint8_t local_2D0_2E8[0x30];  // [rbp+0x2D0..0x2E8] strings
    uint32_t local_2D4;           // [rbp+0x2D4] float
    uint8_t local_2D8;            // [rbp+0x2D8] u8 (uniform type)
    uint8_t pad_2D9[3];           // padding
    uint32_t local_2DC;           // [rbp+0x2DC] float
    uint64_t local_2E0;           // [rbp+0x2E0] size
    uint64_t local_2E8;           // [rbp+0x2E8] capacity
    uint8_t local_2F0[0x10];      // [rbp+0x2F0] string
    uint8_t local_300[0x10];      // [rbp+0x300] string
    uint16_t local_31E;           // [rbp+0x31E] u16 (uniformCount)
    uint8_t pad_320[6];           // padding
    uint16_t local_320;           // [rbp+0x320] u16 (propertyCount)
    uint16_t local_322;           // [rbp+0x322] u16 (passCount)
    uint16_t local_324;           // [rbp+0x324] u16
    uint8_t pad_326[6];           // padding
    uint64_t local_338;           // [rbp+0x338] pointer
    uint8_t local_340_2[0x10];    // [rbp+0x340] string (reused)
    uint64_t local_348;           // [rbp+0x348] pointer
    uint8_t local_350_2[0x10];    // [rbp+0x350] size, capacity
    uint32_t local_360;           // [rbp+0x360] u32
    uint32_t pad_364;             // padding
    uint8_t local_368[0x10];      // [rbp+0x368] string
    uint64_t local_3C0;           // [rbp+0x3C0] u64
    uint8_t local_3C4;            // [rbp+0x3C4] bool
    uint8_t pad_3C5[3];           // padding
    uint32_t local_3C8;           // [rbp+0x3C8] u32
    uint64_t local_3D0;           // [rbp+0x3D0] Material* this (copy of r13)
    // Frame extends to rbp+0x4A8 total
};

static_assert(sizeof(ParseBodyFrame) <= 0x4A8, "ParseBodyFrame exceeds frame size 0x4A8");
static_assert(offsetof(ParseBodyFrame, local_3F8) == 0x3F8, "Cookie at [rbp+0x3F8]");
static_assert(offsetof(ParseBodyFrame, local_400) == 0x400, "Saved xmm6 at [rbp+0x400]");
static_assert(offsetof(ParseBodyFrame, local_410) == 0x410, "Saved xmm7 at [rbp+0x410]");
static_assert(offsetof(ParseBodyFrame, local_100) == 0x100, "local_100 at [rbp+0x100]");
static_assert(offsetof(ParseBodyFrame, local_1C0) == 0x1C0, "local_1C0 at [rbp+0x1C0]");
static_assert(offsetof(ParseBodyFrame, local_2D0) == 0x2D0, "local_2D0 at [rbp+0x2D0]");
static_assert(offsetof(ParseBodyFrame, local_340) == 0x340, "local_340 at [rbp+0x340]");
static_assert(offsetof(ParseBodyFrame, local_350) == 0x350, "local_350 at [rbp+0x350]");
static_assert(offsetof(ParseBodyFrame, local_358) == 0x358, "local_358 at [rbp+0x358]");
static_assert(offsetof(ParseBodyFrame, local_3DD) == 0x3DD, "local_3DD at [rbp+0x3DD]");
static_assert(offsetof(ParseBodyFrame, local_3E1) == 0x3E1, "local_3E1 at [rbp+0x3E1]");
static_assert(offsetof(ParseBodyFrame, local_3E8) == 0x3E8, "local_3E8 at [rbp+0x3E8]");

// Signature: bool parseBody(Material* m, std::istream& s, uint8_t maxPlatform)
// ABI: rcx=m, rdx=s, r8b=maxPlatform
bool parseBody(void* m, void* s, uint8_t maxPlatform);

} // namespace native