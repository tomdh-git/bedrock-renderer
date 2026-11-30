// LIFT 0x5669770 size 0x36a 1.26.62.01 sub_5669770
#include "sub_5669770.h"

#include "client/features/render/native/Lift.h"


namespace native {

// sub_5669770 (0x5669770, size 0x36a, 1.26.62.01, "bind-container float-block copy").
//
// Copies [0x00, 0x124) bytes from src to dst as a plain move, in the same 4-byte and
// 16-byte groups and the same order as the disassembly:
//   0x00..0x7C   32 x movss 4-byte stores
//   0x80..0x8F   1 x movups 16-byte store
//   0x90..0xFC   28 x movss 4-byte stores
//   0x100..0x110 5 x movss 4-byte stores
//   0x114..0x123 1 x movups 16-byte store
// Total 0x124 bytes copied. No branches, no calls. Returns dst.
//
// Reads:  src[0x00..0x124)
// Writes: dst[0x00..0x124)
// Calls:  none
// Return: dst
//
// Same reads, same writes, same calls (none), same return. Nothing else happens in
// [0x5669770, 0x5669ADA).
//
// 0x5669770  mov rax,rcx        ; rax = dst (return value)
void* sub_5669770(void* dst, const void* src)
{
    static_assert(sizeof(void*) == 8, "sub_5669770: x64 pointers and arguments are 8 bytes");

    // 0x5669770  mov rax,rcx        ; rax = dst (return value)
    void* const ret = dst;

    std::uint8_t* const d = reinterpret_cast<std::uint8_t*>(dst);
    const std::uint8_t* const s = reinterpret_cast<const std::uint8_t*>(src);

    // 0x5669773..0x56698ac  movss chain: dst[0x00..0x7C] = src[0x00..0x7C] (32 dwords)
    //   0x5669773  movss xmm0,[rdx]          ; 0x5669777  movss [rcx],xmm0
    //   0x566977b  movss xmm0,[rdx+4]        ; 0x5669780  movss [rcx+4],xmm0
    //   0x5669785  movss xmm0,[rdx+8]        ; 0x566978a  movss [rcx+8],xmm0
    //   0x566978f  movss xmm0,[rdx+0xC]      ; 0x5669794  movss [rcx+0xC],xmm0
    //   0x5669799  movss xmm0,[rdx+0x10]     ; 0x566979e  movss [rcx+0x10],xmm0
    //   0x56697a3  movss xmm0,[rdx+0x14]     ; 0x56697a8  movss [rcx+0x14],xmm0
    //   0x56697ad  movss xmm0,[rdx+0x18]     ; 0x56697b2  movss [rcx+0x18],xmm0
    //   0x56697b7  movss xmm0,[rdx+0x1C]     ; 0x56697bc  movss [rcx+0x1C],xmm0
    //   0x56697c1  movss xmm0,[rdx+0x20]     ; 0x56697c6  movss [rcx+0x20],xmm0
    //   0x56697cb  movss xmm0,[rdx+0x24]     ; 0x56697d0  movss [rcx+0x24],xmm0
    //   0x56697d5  movss xmm0,[rdx+0x28]     ; 0x56697da  movss [rcx+0x28],xmm0
    //   0x56697df  movss xmm0,[rdx+0x2C]     ; 0x56697e4  movss [rcx+0x2C],xmm0
    //   0x56697e9  movss xmm0,[rdx+0x30]     ; 0x56697ee  movss [rcx+0x30],xmm0
    //   0x56697f3  movss xmm0,[rdx+0x34]     ; 0x56697f8  movss [rcx+0x34],xmm0
    //   0x56697fd  movss xmm0,[rdx+0x38]     ; 0x5669802  movss [rcx+0x38],xmm0
    //   0x5669807  movss xmm0,[rdx+0x3C]     ; 0x566980c  movss [rcx+0x3C],xmm0
    //   0x5669811  movss xmm0,[rdx+0x40]     ; 0x5669816  movss [rcx+0x40],xmm0
    //   0x566981b  movss xmm0,[rdx+0x44]     ; 0x5669820  movss [rcx+0x44],xmm0
    //   0x5669825  movss xmm0,[rdx+0x48]     ; 0x566982a  movss [rcx+0x48],xmm0
    //   0x566982f  movss xmm0,[rdx+0x4C]     ; 0x5669834  movss [rcx+0x4C],xmm0
    //   0x5669839  movss xmm0,[rdx+0x50]     ; 0x566983e  movss [rcx+0x50],xmm0
    //   0x5669843  movss xmm0,[rdx+0x54]     ; 0x5669848  movss [rcx+0x54],xmm0
    //   0x566984d  movss xmm0,[rdx+0x58]     ; 0x5669852  movss [rcx+0x58],xmm0
    //   0x5669857  movss xmm0,[rdx+0x5C]     ; 0x566985c  movss [rcx+0x5C],xmm0
    //   0x5669861  movss xmm0,[rdx+0x60]     ; 0x5669866  movss [rcx+0x60],xmm0
    //   0x566986b  movss xmm0,[rdx+0x64]     ; 0x5669870  movss [rcx+0x64],xmm0
    //   0x5669875  movss xmm0,[rdx+0x68]     ; 0x566987a  movss [rcx+0x68],xmm0
    //   0x566987f  movss xmm0,[rdx+0x6C]     ; 0x5669884  movss [rcx+0x6C],xmm0
    //   0x5669889  movss xmm0,[rdx+0x70]     ; 0x566988e  movss [rcx+0x70],xmm0
    //   0x5669893  movss xmm0,[rdx+0x74]     ; 0x5669898  movss [rcx+0x74],xmm0
    //   0x566989d  movss xmm0,[rdx+0x78]     ; 0x56698a2  movss [rcx+0x78],xmm0
    //   0x56698a7  movss xmm0,[rdx+0x7C]     ; 0x56698ac  movss [rcx+0x7C],xmm0
    for (std::size_t i = 0x00; i < 0x80; i += 4) {
        *reinterpret_cast<float*>(d + i) = *reinterpret_cast<const float*>(s + i);
    }

    // 0x56698b1  movups xmm0,[rdx+0x80]      ; 0x56698b8  movups [rcx+0x80],xmm0
    *reinterpret_cast<float*>(d + 0x80) = *reinterpret_cast<const float*>(s + 0x80);
    *reinterpret_cast<float*>(d + 0x84) = *reinterpret_cast<const float*>(s + 0x84);
    *reinterpret_cast<float*>(d + 0x88) = *reinterpret_cast<const float*>(s + 0x88);
    *reinterpret_cast<float*>(d + 0x8C) = *reinterpret_cast<const float*>(s + 0x8C);

    // 0x56698bf  mov ecx,[rdx+0x90]          ; 0x56698c5  mov [rax+0x90],ecx
    //   0x56698cb  movss xmm0,[rdx+0x94]     ; 0x56698d3  movss [rax+0x94],xmm0
    //   0x56698db  movss xmm0,[rdx+0x98]     ; 0x56698e3  movss [rax+0x98],xmm0
    //   0x56698eb  movss xmm0,[rdx+0x9C]     ; 0x56698f3  movss [rax+0x9C],xmm0
    //   0x56698fb  movss xmm0,[rdx+0xA0]     ; 0x5669903  movss [rax+0xA0],xmm0
    //   0x566990b  movss xmm0,[rdx+0xA4]     ; 0x5669913  movss [rax+0xA4],xmm0
    //   0x566991b  movss xmm0,[rdx+0xA8]     ; 0x5669923  movss [rax+0xA8],xmm0
    //   0x566992b  movss xmm0,[rdx+0xAC]     ; 0x5669933  movss [rax+0xAC],xmm0
    //   0x566993b  movss xmm0,[rdx+0xB0]     ; 0x5669943  movss [rax+0xB0],xmm0
    //   0x566994b  movss xmm0,[rdx+0xB4]     ; 0x5669953  movss [rax+0xB4],xmm0
    //   0x566995b  movss xmm0,[rdx+0xB8]     ; 0x5669963  movss [rax+0xB8],xmm0
    //   0x566996b  movss xmm0,[rdx+0xBC]     ; 0x5669973  movss [rax+0xBC],xmm0
    //   0x566997b  movss xmm0,[rdx+0xC0]     ; 0x5669983  movss [rax+0xC0],xmm0
    //   0x566998b  movss xmm0,[rdx+0xC4]     ; 0x5669993  movss [rax+0xC4],xmm0
    //   0x566999b  movss xmm0,[rdx+0xC8]     ; 0x56699a3  movss [rax+0xC8],xmm0
    //   0x56699ab  movss xmm0,[rdx+0xCC]     ; 0x56699b3  movss [rax+0xCC],xmm0
    //   0x56699bb  movss xmm0,[rdx+0xD0]     ; 0x56699c3  movss [rax+0xD0],xmm0
    //   0x56699cb  movss xmm0,[rdx+0xD4]     ; 0x56699d3  movss [rax+0xD4],xmm0
    //   0x56699db  movss xmm0,[rdx+0xD8]     ; 0x56699e3  movss [rax+0xD8],xmm0
    //   0x56699eb  movss xmm0,[rdx+0xDC]     ; 0x56699f3  movss [rax+0xDC],xmm0
    //   0x56699fb  movss xmm0,[rdx+0xE0]     ; 0x5669a03  movss [rax+0xE0],xmm0
    //   0x5669a0b  movss xmm0,[rdx+0xE4]     ; 0x5669a13  movss [rax+0xE4],xmm0
    //   0x5669a1b  movss xmm0,[rdx+0xE8]     ; 0x5669a23  movss [rax+0xE8],xmm0
    //   0x5669a2b  movss xmm0,[rdx+0xEC]     ; 0x5669a33  movss [rax+0xEC],xmm0
    //   0x5669a3b  movss xmm0,[rdx+0xF0]     ; 0x5669a43  movss [rax+0xF0],xmm0
    //   0x5669a4b  movss xmm0,[rdx+0xF4]     ; 0x5669a53  movss [rax+0xF4],xmm0
    //   0x5669a5b  movss xmm0,[rdx+0xF8]     ; 0x5669a63  movss [rax+0xF8],xmm0
    //   0x5669a6b  movss xmm0,[rdx+0xFC]     ; 0x5669a73  movss [rax+0xFC],xmm0
    for (std::size_t i = 0x90; i < 0x100; i += 4) {
        *reinterpret_cast<float*>(d + i) = *reinterpret_cast<const float*>(s + i);
    }

    // 0x5669a7b  movss xmm0,[rdx+0x100]      ; 0x5669a83  movss [rax+0x100],xmm0
    // 0x5669a8b  movss xmm0,[rdx+0x104]      ; 0x5669a93  movss [rax+0x104],xmm0
    // 0x5669a9b  movss xmm0,[rdx+0x108]      ; 0x5669aa3  movss [rax+0x108],xmm0
    // 0x5669aab  movss xmm0,[rdx+0x10C]      ; 0x5669ab3  movss [rax+0x10C],xmm0
    // 0x5669abb  movss xmm0,[rdx+0x110]      ; 0x5669ac3  movss [rax+0x110],xmm0
    for (std::size_t i = 0x100; i < 0x114; i += 4) {
        *reinterpret_cast<float*>(d + i) = *reinterpret_cast<const float*>(s + i);
    }

    // 0x5669acb  movups xmm0,[rdx+0x114]     ; 0x5669ad2  movups [rax+0x114],xmm0
    *reinterpret_cast<float*>(d + 0x114) = *reinterpret_cast<const float*>(s + 0x114);
    *reinterpret_cast<float*>(d + 0x118) = *reinterpret_cast<const float*>(s + 0x118);
    *reinterpret_cast<float*>(d + 0x11C) = *reinterpret_cast<const float*>(s + 0x11C);
    *reinterpret_cast<float*>(d + 0x120) = *reinterpret_cast<const float*>(s + 0x120);

    // 0x5669ad9  ret        ; returns rax = dst
    return ret;
}

LIFT_FN(sub_5669770, "sub_5669770", 0x5669770, ::native::sub_5669770, nullptr);

// Verbatim instructions of [0x5669770, 0x5669ADA) (rdis dis 0x5669770 0x36a);
// machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0x5669770  mov rax,rcx
0x5669773  movss xmm0,[rdx]
0x5669777  movss [rcx],xmm0
0x566977b  movss xmm0,[rdx+4]
0x5669780  movss [rcx+4],xmm0
0x5669785  movss xmm0,[rdx+8]
0x566978a  movss [rcx+8],xmm0
0x566978f  movss xmm0,[rdx+0xC]
0x5669794  movss [rcx+0xC],xmm0
0x5669799  movss xmm0,[rdx+0x10]
0x566979e  movss [rcx+0x10],xmm0
0x56697a3  movss xmm0,[rdx+0x14]
0x56697a8  movss [rcx+0x14],xmm0
0x56697ad  movss xmm0,[rdx+0x18]
0x56697b2  movss [rcx+0x18],xmm0
0x56697b7  movss xmm0,[rdx+0x1C]
0x56697bc  movss [rcx+0x1C],xmm0
0x56697c1  movss xmm0,[rdx+0x20]
0x56697c6  movss [rcx+0x20],xmm0
0x56697cb  movss xmm0,[rdx+0x24]
0x56697d0  movss [rcx+0x24],xmm0
0x56697d5  movss xmm0,[rdx+0x28]
0x56697da  movss [rcx+0x28],xmm0
0x56697df  movss xmm0,[rdx+0x2C]
0x56697e4  movss [rcx+0x2C],xmm0
0x56697e9  movss xmm0,[rdx+0x30]
0x56697ee  movss [rcx+0x30],xmm0
0x56697f3  movss xmm0,[rdx+0x34]
0x56697f8  movss [rcx+0x34],xmm0
0x56697fd  movss xmm0,[rdx+0x38]
0x5669802  movss [rcx+0x38],xmm0
0x5669807  movss xmm0,[rdx+0x3C]
0x566980c  movss [rcx+0x3C],xmm0
0x5669811  movss xmm0,[rdx+0x40]
0x5669816  movss [rcx+0x40],xmm0
0x566981b  movss xmm0,[rdx+0x44]
0x5669820  movss [rcx+0x44],xmm0
0x5669825  movss xmm0,[rdx+0x48]
0x566982a  movss [rcx+0x48],xmm0
0x566982f  movss xmm0,[rdx+0x4C]
0x5669834  movss [rcx+0x4C],xmm0
0x5669839  movss xmm0,[rdx+0x50]
0x566983e  movss [rcx+0x50],xmm0
0x5669843  movss xmm0,[rdx+0x54]
0x5669848  movss [rcx+0x54],xmm0
0x566984d  movss xmm0,[rdx+0x58]
0x5669852  movss [rcx+0x58],xmm0
0x5669857  movss xmm0,[rdx+0x5C]
0x566985c  movss [rcx+0x5C],xmm0
0x5669861  movss xmm0,[rdx+0x60]
0x5669866  movss [rcx+0x60],xmm0
0x566986b  movss xmm0,[rdx+0x64]
0x5669870  movss [rcx+0x64],xmm0
0x5669875  movss xmm0,[rdx+0x68]
0x566987a  movss [rcx+0x68],xmm0
0x566987f  movss xmm0,[rdx+0x6C]
0x5669884  movss [rcx+0x6C],xmm0
0x5669889  movss xmm0,[rdx+0x70]
0x566988e  movss [rcx+0x70],xmm0
0x5669893  movss xmm0,[rdx+0x74]
0x5669898  movss [rcx+0x74],xmm0
0x566989d  movss xmm0,[rdx+0x78]
0x56698a2  movss [rcx+0x78],xmm0
0x56698a7  movss xmm0,[rdx+0x7C]
0x56698ac  movss [rcx+0x7C],xmm0
0x56698b1  movups xmm0,[rdx+0x80]
0x56698b8  movups [rcx+0x80],xmm0
0x56698bf  mov ecx,[rdx+0x90]
0x56698c5  mov [rax+0x90],ecx
0x56698cb  movss xmm0,[rdx+0x94]
0x56698d3  movss [rax+0x94],xmm0
0x56698db  movss xmm0,[rdx+0x98]
0x56698e3  movss [rax+0x98],xmm0
0x56698eb  movss xmm0,[rdx+0x9C]
0x56698f3  movss [rax+0x9C],xmm0
0x56698fb  movss xmm0,[rdx+0xA0]
0x5669903  movss [rax+0xA0],xmm0
0x566990b  movss xmm0,[rdx+0xA4]
0x5669913  movss [rax+0xA4],xmm0
0x566991b  movss xmm0,[rdx+0xA8]
0x5669923  movss [rax+0xA8],xmm0
0x566992b  movss xmm0,[rdx+0xAC]
0x5669933  movss [rax+0xAC],xmm0
0x566993b  movss xmm0,[rdx+0xB0]
0x5669943  movss [rax+0xB0],xmm0
0x566994b  movss xmm0,[rdx+0xB4]
0x5669953  movss [rax+0xB4],xmm0
0x566995b  movss xmm0,[rdx+0xB8]
0x5669963  movss [rax+0xB8],xmm0
0x566996b  movss xmm0,[rdx+0xBC]
0x5669973  movss [rax+0xBC],xmm0
0x566997b  movss xmm0,[rdx+0xC0]
0x5669983  movss [rax+0xC0],xmm0
0x566998b  movss xmm0,[rdx+0xC4]
0x5669993  movss [rax+0xC4],xmm0
0x566999b  movss xmm0,[rdx+0xC8]
0x56699a3  movss [rax+0xC8],xmm0
0x56699ab  movss xmm0,[rdx+0xCC]
0x56699b3  movss [rax+0xCC],xmm0
0x56699bb  movss xmm0,[rdx+0xD0]
0x56699c3  movss [rax+0xD0],xmm0
0x56699cb  movss xmm0,[rdx+0xD4]
0x56699d3  movss [rax+0xD4],xmm0
0x56699db  movss xmm0,[rdx+0xD8]
0x56699e3  movss [rax+0xD8],xmm0
0x56699eb  movss xmm0,[rdx+0xDC]
0x56699f3  movss [rax+0xDC],xmm0
0x56699fb  movss xmm0,[rdx+0xE0]
0x5669a03  movss [rax+0xE0],xmm0
0x5669a0b  movss xmm0,[rdx+0xE4]
0x5669a13  movss [rax+0xE4],xmm0
0x5669a1b  movss xmm0,[rdx+0xE8]
0x5669a23  movss [rax+0xE8],xmm0
0x5669a2b  movss xmm0,[rdx+0xEC]
0x5669a33  movss [rax+0xEC],xmm0
0x5669a3b  movss xmm0,[rdx+0xF0]
0x5669a43  movss [rax+0xF0],xmm0
0x5669a4b  movss xmm0,[rdx+0xF4]
0x5669a53  movss [rax+0xF4],xmm0
0x5669a5b  movss xmm0,[rdx+0xF8]
0x5669a63  movss [rax+0xF8],xmm0
0x5669a6b  movss xmm0,[rdx+0xFC]
0x5669a73  movss [rax+0xFC],xmm0
0x5669a7b  movss xmm0,[rdx+0x100]
0x5669a83  movss [rax+0x100],xmm0
0x5669a8b  movss xmm0,[rdx+0x104]
0x5669a93  movss [rax+0x104],xmm0
0x5669a9b  movss xmm0,[rdx+0x108]
0x5669aa3  movss [rax+0x108],xmm0
0x5669aab  movss xmm0,[rdx+0x10C]
0x5669ab3  movss [rax+0x10C],xmm0
0x5669abb  movss xmm0,[rdx+0x110]
0x5669ac3  movss [rax+0x110],xmm0
0x5669acb  movups xmm0,[rdx+0x114]
0x5669ad2  movups [rax+0x114],xmm0
0x5669ad9  ret
#endif

} // namespace native
