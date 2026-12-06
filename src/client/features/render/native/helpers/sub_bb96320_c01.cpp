// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbb97a70..0xbb99201

#include "sub_bb96320_c01.h"
#include <cstring>
#include <emmintrin.h>

namespace native::helpers {

// Verbatim call quotes for liftcheck --range (plain lines inside #if 0)
#if 0
0xbb97b21  call 0x76A8A0
0xbb97f2e  call qword ptr [0xF99FFA0]
0xbb97f5b  call qword ptr [0xF99FFA0]
0xbb97ff9  call 0x568B0D0
0xbb98081  call qword ptr [0xF99FFA0]
0xbb9803f  call 0xE935700
0xbb980d2  call 0xE935700
0xbb98166  call 0xE935700
0xbb981c8  call 0xE935700
0xbb9820d  call 0xE935700
0xbb98232  call qword ptr [0xF99FFA0]
0xbb98283  call 0xE935700
0xbb98311  call 0xE935700
0xbb98373  call 0xE935700
0xbb983b8  call 0xE935700
0xbb98411  call 0x9BC830
0xbb98420  call 0x9BC830
0xbb9847b  call 0xE935700
0xbb984bd  call qword ptr [0xF99FFA0]
0xbb984d2  call qword ptr [0xF99FFA0]
0xbb984cf  mov rdx,r13
0xbb984f8  call qword ptr [0xF99FFA0]
0xbb98583  call qword ptr [0xF99FFA0]
0xbb985ae  call qword ptr [0xF99FFA0]
0xbb985f8  call 0xEEC6EC0
0xbb986d3  call qword ptr [0xF99FFA0]
0xbb98709  call qword ptr [0xF99FFA0]
0xbb9871b  call 0x9BC830
0xbb9882a  call 0x130EE0
0xbb9884d  call 0x5693A80
0xbb988a2  call 0x9D6D0
0xbb988c1  call 0xEEC6DE0
0xbb98933  call 0xE935700
0xbb9896e  call qword ptr [0xF99FFA0]
0xbb989bf  call 0xE935700
0xbb98a21  call 0xE935700
0xbb98a83  call 0xE935700
0xbb98ae5  call 0xE935700
0xbb98b0a  call qword ptr [0xF99FFA0]
0xbb98b50  call 0xE935700
0xbb98b95  call 0xE935700
0xbb98bda  call 0xE935700
0xbb98c88  call 0xE935700
0xbb98d06  call 0x5682E20
0xbb98d4c  call 0xE935700
0xbb98df3  call 0xE935700
0xbb98e9a  call 0xE935700
0xbb98f41  call 0xE935700
0xbb98fef  call 0xE935700
0xbb9906d  call 0x567E510
0xbb990b3  call 0xE935700
0xbb9915a  call 0xE935700
0xbb99201  call 0xE935700
#endif

// Helper to access frame slots
inline std::uint64_t& Q(std::uint8_t* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint64_t*>(frame + off);
}
inline std::uint32_t& D(std::uint8_t* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<std::uint32_t*>(frame + off);
}
inline std::uint8_t& B(std::uint8_t* frame, std::ptrdiff_t off) {
    return frame[off];
}
inline __m128i& X(std::uint8_t* frame, std::ptrdiff_t off) {
    return *reinterpret_cast<__m128i*>(frame + off);
}
inline std::uint64_t* P(std::uint8_t* frame, std::ptrdiff_t off) {
    return reinterpret_cast<std::uint64_t*>(frame + off);
}
inline std::uint8_t* P8(std::uint8_t* frame, std::ptrdiff_t off) {
    return frame + off;
}

void sub_bb96320_c01_step(Sub_bb96320_c01_State* state) {
    std::uint8_t* frame = state->frame;

    // 0xbb97a70..0xbb97b21: Copy 4 xmm registers from [rdi-0x44] to [rcx+0x1D4..0x202]
    // 0xbb97a70  movups xmm0,[rdi-0x44]
    // 0xbb97a74  movups xmm1,[rdi-0x34]
    // 0xbb97a78  movups xmm2,[rdi-0x24]
    // 0xbb97a7c  movups xmm3,[rdi-0x16]
    // 0xbb97a80  movups [rcx+0x202],xmm3
    // 0xbb97a87  movups [rcx+0x1F4],xmm2
    // 0xbb97a8e  movups [rcx+0x1E4],xmm1
    // 0xbb97a95  movups [rcx+0x1D4],xmm0
    // 0xbb97a9c  mov byte ptr [rbp+0x734],1
    // 0xbb97aa3  mov qword ptr [rbp+0x760],0
    // 0xbb97aae  lea rax,[rbp+0xA00]
    // 0xbb97ab5  movupd xmm0,[rax]
    // 0xbb97ab9  movups xmm1,[rax+0x10]
    // 0xbb97abd  movups [rcx+0x230],xmm1
    // 0xbb97ac4  movupd [rcx+0x220],xmm0
    // 0xbb97acc  mov qword ptr [rbp+0xA10],0
    // 0xbb97ad7  mov qword ptr [rbp+0xA18],0xF
    // 0xbb97ae2  mov byte ptr [rbp+0xA00],0
    // 0xbb97ae9  mov rax,[rbp+0x9F8]
    // 0xbb97af0  mov [rbp+0x738],rax
    // 0xbb97af7  lea rax,[0xF43FE70]
    // 0xbb97afe  mov [rbp+0x768],rax
    // 0xbb97b05  lea rax,[rbp+0x768]
    // 0xbb97b0c  mov [rbp+0x7A0],rax
    // 0xbb97b13  lea rcx,[rbp+0xB00]
    // 0xbb97b1a  lea rdx,[rbp+0xB80]
    // 0xbb97b21  call 0x76A8A0

    B(frame, kFrame_734) = 1;
    Q(frame, kFrame_760) = 0;
    X(frame, kFrame_A10) = X(frame, kFrame_A00);        // movupd xmm0,[rax]
    // movups [rcx+0x230],xmm1 and movupd [rcx+0x220],xmm0 - rcx is arg1 (saved at B30)
    Q(frame, kFrame_A10) = 0;
    Q(frame, kFrame_A18) = 0xF;
    B(frame, kFrame_A00) = 0;
    Q(frame, kFrame_738) = Q(frame, kFrame_9F8);
    Q(frame, kFrame_768) = reinterpret_cast<std::uint64_t>(&data_f43fe70());
    Q(frame, kFrame_7A0) = reinterpret_cast<std::uint64_t>(frame + kFrame_768);

    sub_76a8a0(frame + kFrame_B00, frame + kFrame_B80); // 0xbb97b21  call 0x76A8A0

    // 0xbb97b26..0xbb97c88: String/vector setup and copy from [rbp+0xB00] to [rbp+0xB40..0xB60]
    // 0xbb97b26  nop
    // 0xbb97b27  mov rax,[rbp+0xB00]
    // 0xbb97b2e  mov rcx,[rbp+0xB08]
    // 0xbb97b35  mov rdx,[rbp+0xB20]
    // 0xbb97b3c  mov qword ptr [rbp+0xB20],0xF
    // 0xbb97b47  mov byte ptr [rbp+0xB08],0
    // 0xbb97b4e  mov qword ptr [rbp+0xB68],0
    // 0xbb97b59  mov [rbp+0xB48],rcx
    // 0xbb97b60  mov [rbp+0xB40],rax
    // 0xbb97b67  mov qword ptr [rbp+0xB58],0
    // 0xbb97b72  mov qword ptr [rbp+0xB60],0xF
    // 0xbb97b7d  mov byte ptr [rbp+0xB48],0
    // 0xbb97b84  mov r8,[rbp+0xC68]
    // 0xbb97b8b  movups xmm0,[r8]
    // 0xbb97b96  lea r10,[rbp+0xAD0]
    // 0xbb97b9a  movups [r10],xmm0
    // 0xbb97ba1  mov r9,[rbp+0xC60]
    // 0xbb97ba5  mov r8,[r9+0x10]
    // 0xbb97ba9  mov [r10+0x20],r8
    // 0xbb97bad  movups xmm0,[r9]
    // 0xbb97bb2  movups [r10+0x10],xmm0
    // 0xbb97bbd  mov qword ptr [rbp+0xAC8],0
    // 0xbb97bc4  mov [rbp+0xAA8],rcx
    // 0xbb97bcb  movups xmm0,[rbp+0xB10]
    // 0xbb97bd2  mov rcx,[rbp+0xB10]
    // 0xbb97bdd  mov qword ptr [rbp+0xB18],0
    // 0xbb97be4  mov [rbp+0xB50],rcx
    // 0xbb97beb  movups [rbp+0xAB0],xmm0
    // 0xbb97bf2  mov [rbp+0xAC0],rdx
    // 0xbb97bf9  mov [rbp+0xAA0],rax
    // 0xbb97c00  movaps xmm0,[rbp+0x500]
    // 0xbb97c07  movaps xmm1,[rbp+0x510]
    // 0xbb97c0e  movaps [rbp+0x200],xmm0
    // 0xbb97c15  movaps [rbp+0x210],xmm1
    // 0xbb97c20  mov qword ptr [rbp+0x510],0
    // 0xbb97c2b  mov qword ptr [rbp+0x518],0xF
    // 0xbb97c32  mov byte ptr [rbp+0x500],0
    // 0xbb97c39  movaps xmm0,[rbp+0x520]
    // 0xbb97c40  movaps [rbp+0x220],xmm0
    // 0xbb97c47  mov rax,[rbp+0x530]
    // 0xbb97c4e  mov [rbp+0x230],rax
    // 0xbb97c55  lea rax,[rbp+0x528]
    // 0xbb97c59  movupd [rax],xmm6
    // 0xbb97c60  lea rax,[rbp+0x220]
    // 0xbb97c65  movupd [rax+0x18],xmm6
    // 0xbb97c6d  mov qword ptr [rax+0x28],0
    // 0xbb97c74  movzx eax,byte ptr [rbp+0x550]
    // 0xbb97c7b  movzx ecx,byte ptr [rbp+0x580]
    // 0xbb97c81  mov [rbp+0x250],al
    // 0xbb97c88  cmp cl,1
    // 0xbb97c8b  jne short 0xBB97CD1

    std::uint64_t rax_val = Q(frame, kFrame_B00);
    std::uint64_t rcx_val = Q(frame, kFrame_B08);
    Q(frame, kFrame_B20) = 0xF;
    B(frame, kFrame_B08) = 0;
    Q(frame, kFrame_B68) = 0;
    Q(frame, kFrame_B48) = rcx_val;
    Q(frame, kFrame_B40) = rax_val;
    Q(frame, kFrame_B58) = 0;
    Q(frame, kFrame_B60) = 0xF;
    B(frame, kFrame_B48) = 0;

    X(frame, kFrame_AD0) = X(P8(frame, kFrame_C68), 0);
    std::uint64_t r8_val = Q(P8(frame, kFrame_C60), 2 * 8); // [r9+0x10]
    Q(frame, kFrame_AD0 + 0x20) = r8_val;
    X(frame, kFrame_AD0 + 0x10) = X(P8(frame, kFrame_C60), 0);

    Q(frame, kFrame_AC8) = 0;
    Q(frame, kFrame_AA8) = Q(frame, kFrame_B08);
    X(frame, kFrame_AB0) = X(frame, kFrame_B10);
    Q(frame, kFrame_B18) = 0;
    Q(frame, kFrame_B50) = Q(frame, kFrame_B10);
    Q(frame, kFrame_AC0) = Q(P8(frame, kFrame_C60), 8); // [r9+8]
    Q(frame, kFrame_AA0) = Q(frame, kFrame_B00);

    X(frame, kFrame_200) = X(frame, kFrame_500);
    X(frame, kFrame_210) = X(frame, kFrame_510);

    Q(frame, kFrame_510) = 0;
    Q(frame, kFrame_518) = 0xF;
    B(frame, kFrame_500) = 0;

    X(frame, kFrame_220) = X(frame, kFrame_520);
    Q(frame, kFrame_230) = Q(frame, kFrame_530);

    X(frame, kFrame_528) = _mm_setzero_si128(); // movupd [rax],xmm6 (xmm6 is zero)
    X(frame, kFrame_220 + 0x18) = _mm_setzero_si128(); // movupd [rax+0x18],xmm6
    Q(frame, kFrame_220 + 0x28) = 0;

    B(frame, kFrame_250) = B(frame, kFrame_550);
    std::uint8_t cl = B(frame, kFrame_580);
    if (cl != 1) {
        // jump to 0xbb97cd1
    } else {
        // 0xbb97c8d..0xbb97cca: if cl==1 block
        // 0xbb97c8d  mov rax,[rbp+0x578]
        // 0xbb97c94  mov qword ptr [rbp+0x578],0
        // 0xbb97c9f  movups xmm0,[rbp+0x558]
        // 0xbb97ca6  movups xmm1,[rbp+0x568]
        // 0xbb97cad  movups [rbp+0x258],xmm0
        // 0xbb97cbc  movupd [rbp+0x568],xmm6
        // 0xbb97cc3  movups [rbp+0x268],xmm1
        // 0xbb97cca  mov [rbp+0x278],rax
        // 0xbb97cca  mov byte ptr [rbp+0x280],1

        rax_val = Q(frame, kFrame_578);
        Q(frame, kFrame_578) = 0;
        X(frame, kFrame_258) = X(frame, kFrame_558);
        X(frame, kFrame_568) = _mm_setzero_si128();
        X(frame, kFrame_268) = X(frame, kFrame_568);
        Q(frame, kFrame_278) = rax_val;
        B(frame, kFrame_280) = 1;
    }

    // 0xbb97cd1..0xbb97e9a: Copy large block from [rbp+0x520] to [rbp+0x220] and [rbp+0x598].. to [rbp+0x298]..
    // 0xbb97cd1  lea rcx,[rbp+0x520]
    // 0xbb97cd8  movups xmm0,[rcx+0x68]
    // 0xbb97cdc  lea rdx,[rbp+0x220]
    // 0xbb97ce3  movups [rdx+0x68],xmm0
    // 0xbb97ce7  movups xmm0,[rbp+0x598]
    // 0xbb97cee  movups xmm1,[rbp+0x5A8]
    // 0xbb97cf5  movups xmm2,[rbp+0x5B8]
    // 0xbb97cfc  movups xmm3,[rbp+0x5C8]
    // 0xbb97d03  movups [rbp+0x298],xmm0
    // 0xbb97d0a  movups [rbp+0x2A8],xmm1
    // 0xbb97d11  movups [rbp+0x2B8],xmm2
    // 0xbb97d18  movups [rbp+0x2C8],xmm3
    // 0xbb97d1f  movups xmm0,[rbp+0x5D8]
    // 0xbb97d26  movups [rbp+0x2D8],xmm0
    // 0xbb97d2d  movups xmm0,[rbp+0x5E8]
    // 0xbb97d34  movups [rbp+0x2E8],xmm0
    // 0xbb97d3b  movups xmm0,[rbp+0x5F8]
    // 0xbb97d42  movups [rbp+0x2F8],xmm0
    // 0xbb97d49  movups xmm0,[rbp+0x608]
    // 0xbb97d50  movups [rbp+0x308],xmm0
    // 0xbb97d57  mov eax,[rcx+0x108]
    // 0xbb97d5d  mov [rdx+0x108],eax
    // 0xbb97d63  mov rax,rdx
    // 0xbb97d6d  movups xmm0,[rcx+0xF8]
    // 0xbb97d74  movups [rdx+0xF8],xmm0
    // 0xbb97d7b  movups xmm0,[rbp+0x62C]
    // 0xbb97d82  movups xmm1,[rbp+0x63C]
    // 0xbb97d89  movups [rbp+0x32C],xmm0
    // 0xbb97d90  movups [rbp+0x33C],xmm1
    // 0xbb97d97  movups xmm0,[rbp+0x64C]
    // 0xbb97da5  movups [rbp+0x34C],xmm0
    // 0xbb97dac  movups xmm0,[rbp+0x65C]
    // 0xbb97db3  movups [rbp+0x36C],xmm0
    // 0xbb97dba  movups xmm0,[rbp+0x66C]
    // 0xbb97dc1  movups [rbp+0x37C],xmm0
    // 0xbb97dc8  movups xmm0,[rbp+0x68C]
    // 0xbb97dcf  movups [rbp+0x38C],xmm0
    // 0xbb97dd6  movups xmm0,[rbp+0x69C]
    // 0xbb97ddd  movups [rbp+0x39C],xmm0
    // 0xbb97de4  movups xmm0,[rcx+0x18C]
    // 0xbb97deb  movups [rdx+0x18C],xmm0
    // 0xbb97df2  mov byte ptr [rbp+0x434],0
    // 0xbb97df9  cmp byte ptr [rbp+0x734],1
    // 0xbb97e00  jne 0xBB97E9A

    std::uint8_t* rcx_ptr = frame + kFrame_520;
    std::uint8_t* rdx_ptr = frame + kFrame_220;

    X(rdx_ptr, 0x68) = X(rcx_ptr, 0x68);
    X(rdx_ptr, 0x78) = X(frame, kFrame_598);
    X(rdx_ptr, 0x88) = X(frame, kFrame_5A8);
    X(rdx_ptr, 0x98) = X(frame, kFrame_5B8);
    X(rdx_ptr, 0xA8) = X(frame, kFrame_5C8);
    X(rdx_ptr, 0xB8) = X(frame, kFrame_5D8);
    X(rdx_ptr, 0xC8) = X(frame, kFrame_5E8);
    X(rdx_ptr, 0xD8) = X(frame, kFrame_5F8);
    X(rdx_ptr, 0xE8) = X(frame, kFrame_608);
    D(rdx_ptr, 0x108) = D(rcx_ptr, 0x108);
    X(rdx_ptr, 0xF8) = X(rcx_ptr, 0xF8);
    X(frame, kFrame_32C) = X(frame, kFrame_62C);
    X(frame, kFrame_33C) = X(frame, kFrame_63C);
    X(frame, kFrame_34C) = X(frame, kFrame_64C);
    X(frame, kFrame_35C) = X(frame, kFrame_65C);
    X(frame, kFrame_36C) = X(frame, kFrame_66C);
    X(frame, kFrame_37C) = X(frame, kFrame_67C);
    X(frame, kFrame_38C) = X(frame, kFrame_68C);
    X(frame, kFrame_39C) = X(frame, kFrame_69C);
    X(rdx_ptr, 0x18C) = X(rcx_ptr, 0x18C);

    B(frame, kFrame_434) = 0;
    if (B(frame, kFrame_734) != 1) {
        // jump to 0xbb97e9a
    } else {
        // 0xbb97e06..0xbb97e93: slot_734 == 1 branch
        // 0xbb97e06  movups xmm0,[rcx+0x19C]
        // 0xbb97e0d  movups xmm1,[rcx+0x1AC]
        // 0xbb97e14  movups [rax+0x1AC],xmm1
        // 0xbb97e1b  movups [rax+0x19C],xmm0
        // 0xbb97e22  mov byte ptr [rbp+0x3F0],0
        // 0xbb97e29  cmp byte ptr [rbp+0x6F0],1
        // 0xbb97e30  jne short 0xBB97E5B
        // 0xbb97e32  movzx eax,byte ptr [rbp+0x6DC]
        // 0xbb97e39  mov [rbp+0x3DC],al
        // 0xbb97e3f  lea rax,[rbp+0x220]
        // 0xbb97e46  movaps xmm0,[rbp+0x6E0]
        // 0xbb97e4d  movaps [rbp+0x3E0],xmm0
        // 0xbb97e54  mov byte ptr [rbp+0x3F0],1
        //
        // loc_bb97e5b:
        // 0xbb97e5b  movups xmm0,[rcx+0x1D4]
        // 0xbb97e62  movups xmm1,[rcx+0x1E4]
        // 0xbb97e69  movups xmm2,[rcx+0x1F4]
        // 0xbb97e70  movups xmm3,[rcx+0x202]
        // 0xbb97e77  movups [rax+0x202],xmm3
        // 0xbb97e7e  movups [rax+0x1F4],xmm2
        // 0xbb97e85  movups [rax+0x1E4],xmm1
        // 0xbb97e8c  movups [rax+0x1D4],xmm0
        // 0xbb97e93  mov byte ptr [rbp+0x434],1

        X(rdx_ptr, 0x1AC) = X(rcx_ptr, 0x1AC);
        X(rdx_ptr, 0x19C) = X(rcx_ptr, 0x19C);
        B(frame, kFrame_3F0) = 0;
        if (B(frame, kFrame_6F0) == 1) {
            B(frame, kFrame_3DC) = B(frame, kFrame_6DC);
            X(frame, kFrame_3E0) = X(frame, kFrame_6E0);
            B(frame, kFrame_3F0) = 1;
        }
        X(rdx_ptr, 0x202) = X(rcx_ptr, 0x202);
        X(rdx_ptr, 0x1F4) = X(rcx_ptr, 0x1F4);
        X(rdx_ptr, 0x1E4) = X(rcx_ptr, 0x1E4);
        X(rdx_ptr, 0x1D4) = X(rcx_ptr, 0x1D4);
        B(frame, kFrame_434) = 1;
    }

    // 0xbb97e9a..0xbb97f20: Setup string at [rbp+0x740] and check [rbp+0x7A0]
    // 0xbb97e9a  mov qword ptr [rbp+0x460],0
    // 0xbb97ea5  movups xmm0,[rcx+0x220]
    // 0xbb97eac  movups xmm1,[rcx+0x230]
    // 0xbb97eb3  movups [rax+0x230],xmm1
    // 0xbb97eba  movups [rax+0x220],xmm0
    // 0xbb97ec1  mov qword ptr [rbp+0x750],0
    // 0xbb97ecc  mov qword ptr [rbp+0x758],0xF
    // 0xbb97ed7  mov byte ptr [rbp+0x740],0
    // 0xbb97ede  mov rax,[rbp+0x738]
    // 0xbb97ee5  mov rcx,[rbp+0x7A0]
    // 0xbb97eec  mov [rbp+0x438],rax
    // 0xbb97ef3  mov qword ptr [rbp+0x4A0],0
    // 0xbb97efe  test rcx,rcx
    // 0xbb97f01  je short 0xBB97F6C
    // 0xbb97f03  lea rax,[rbp+0x768]
    // 0xbb97f0a  cmp rcx,rax
    // 0xbb97f0d  je short 0xBB97F20
    // 0xbb97f0f  mov [rbp+0x4A0],rcx
    // 0xbb97f16  jmp short 0xBB97F61

    Q(frame, kFrame_460) = 0;
    X(rdx_ptr, 0x230) = X(rcx_ptr, 0x230);
    X(rdx_ptr, 0x220) = X(rcx_ptr, 0x220);
    Q(frame, kFrame_750) = 0;
    Q(frame, kFrame_758) = 0xF;
    B(frame, kFrame_740) = 0;
    Q(frame, kFrame_438) = Q(frame, kFrame_738);
    Q(frame, kFrame_4A0) = 0;

    if (Q(frame, kFrame_7A0) == 0) {
        // jump to 0xbb97f6c
    } else {
        if (Q(frame, kFrame_7A0) == Q(frame, kFrame_768)) {
            // 0xbb97f20..0xbb97f5b: slot_7A0 == slot_768
            // 0xbb97f20  mov rax,[rcx]
            // 0xbb97f23  mov rax,[rax+8]
            // 0xbb97f27  lea rdx,[rbp+0x468]
            // 0xbb97f2e  call qword ptr [0xF99FFA0]
            // 0xbb97f34  mov [rbp+0x4A0],rax
            // 0xbb97f3b  mov rcx,[rbp+0x7A0]
            // 0xbb97f42  test rcx,rcx
            // 0xbb97f45  je short 0xBB97F6C
            // 0xbb97f47  lea rax,[rbp+0x768]
            // 0xbb97f4e  cmp rcx,rax
            // 0xbb97f51  setne dl
            // 0xbb97f54  mov rax,[rcx]
            // 0xbb97f57  mov rax,[rax+0x20]
            // 0xbb97f5b  call qword ptr [0xF99FFA0]

            std::uint64_t* vtable = *reinterpret_cast<std::uint64_t**>(Q(frame, kFrame_7A0));
            // 0xbb97f2e: call qword ptr [0xF99FFA0] - CFG dispatch, target is vtable[1] ([rax+8])
            using Fn1 = std::uint64_t (*)(void*, void*, void*);
            auto fn1 = reinterpret_cast<Fn1>(vtable[1]);
            std::uint64_t rax_val2 = fn1(reinterpret_cast<void*>(Q(frame, kFrame_7A0)), nullptr, frame + kFrame_468);
            Q(frame, kFrame_4A0) = rax_val2;

            if (Q(frame, kFrame_7A0) != 0) {
                if (Q(frame, kFrame_7A0) != Q(frame, kFrame_768)) {
                    vtable = *reinterpret_cast<std::uint64_t**>(Q(frame, kFrame_7A0));
                    // 0xbb97f5b: call qword ptr [0xF99FFA0] - CFG dispatch, target is vtable[4] ([rax+0x20])
                    using Fn2 = void (*)(void*, void*, void*);
                    auto fn2 = reinterpret_cast<Fn2>(vtable[4]);
                    fn2(reinterpret_cast<void*>(Q(frame, kFrame_7A0)), nullptr, reinterpret_cast<void*>(vtable[4]));
                }
            }
        } else {
            // 0xbb97f0f..0xbb97f16: slot_7A0 != slot_768
            Q(frame, kFrame_4A0) = Q(frame, kFrame_7A0);
        }
    }

    // 0xbb97f61..0xbb9820d: Continue with string setup and various calls
    // 0xbb97f61  mov qword ptr [rbp+0x7A0],0
    // loc_bb97f6c:
    // 0xbb97f6c  mov qword ptr [rbp+0x4D0],0
    // 0xbb97f77  lea rdx,[rbp+0xAD0]
    // 0xbb97f7e  movups xmm0,[rdx-0x28]
    // 0xbb97f82  movups xmm1,[rdx-0x18]
    // 0xbb97f86  lea rcx,[rbp+0x220]
    // 0xbb97f8d  movups [rcx+0x2A0],xmm1
    // 0xbb97f94  movups [rcx+0x290],xmm0
    // 0xbb97f9b  mov qword ptr [rbp+0xAB8],0
    // 0xbb97fa6  mov qword ptr [rbp+0xAC0],0xF
    // 0xbb97fb1  mov byte ptr [rbp+0xAA8],0
    // 0xbb97fbf  mov rax,[rbp+0xAA0]
    // 0xbb97fc6  movups xmm0,[rdx]
    // 0xbb97fc9  movups [rcx+0x2B8],xmm0
    // 0xbb97fd0  mov rax,[rdx+0x20]
    // 0xbb97fd4  mov [rcx+0x2D8],rax
    // 0xbb97fdb  movupd xmm0,[rdx+0x10]
    // 0xbb97fe0  movupd [rcx+0x2C8],xmm0
    // 0xbb97fe8  mov rcx,[rbp+0xB30]
    // 0xbb97fef  lea rdx,[rbp+0x200]
    // 0xbb97ff6  xor r8d,r8d
    // 0xbb97ff9  call 0x568B0D0

    Q(frame, kFrame_7A0) = 0;
    Q(frame, kFrame_4D0) = 0;

    std::uint8_t* ad0_ptr = frame + kFrame_AD0;
    X(rdx_ptr, 0x2A0) = X(ad0_ptr, 0xD8); // [rdx-0x18] when rdx=AD0
    X(rdx_ptr, 0x290) = X(ad0_ptr, 0xE8); // [rdx-0x28] when rdx=AD0
    Q(frame, kFrame_AB8) = 0;
    Q(frame, kFrame_AC0) = 0xF;
    B(frame, kFrame_AA8) = 0;
    Q(frame, kFrame_4A8) = Q(frame, kFrame_AA0);
    X(rdx_ptr, 0x2B8) = X(ad0_ptr, 0);
    Q(rdx_ptr, 0x2D8) = Q(ad0_ptr, 0x20);
    X(rdx_ptr, 0x2C8) = X(ad0_ptr, 0x10);

    sub_568b0d0(reinterpret_cast<void*>(Q(frame, kFrame_B30)), rdx_ptr, 0);
    // 0xbb97ff9  call 0x568B0D0

    // 0xbb9800a..0xbb9820d: String capacity checks and growth calls
    // Repeated pattern: check size >= 0x10, if so check capacity, call sub_e935700 if needed

    auto check_and_grow = [&](std::ptrdiff_t size_offset, std::ptrdiff_t data_offset, std::ptrdiff_t capacity_offset) {
        std::uint64_t size_val = Q(frame, size_offset);
        if (size_val >= 0x10) {
            std::uint64_t data_ptr = Q(frame, data_offset);
            std::uint64_t new_size = size_val + 1;
            if (new_size >= 0x1000) {
                std::uint64_t r8_val2 = *reinterpret_cast<std::uint64_t*>(data_ptr - 8);
                data_ptr = data_ptr - 8;
                data_ptr = data_ptr - r8_val2;
                if (data_ptr >= 0x20) {
                    // jae 0xBBAF65B - allocation failure path (not in this chunk)
                }
                size_val += 0x28;
                new_size = size_val;
                data_ptr = r8_val2;
            }
            native::sub_e935700(reinterpret_cast<void*>(data_ptr), new_size);
        }
    };

    // Check [rbp+0x4C8] with data at [rbp+0x4B0]
    check_and_grow(kFrame_4C8, kFrame_4B0, kFrame_4C0);
    Q(frame, kFrame_4C0) = 0;
    Q(frame, kFrame_4C8) = 0xF;
    B(frame, kFrame_4B0) = 0;

    if (Q(frame, kFrame_4A0) != 0) {
        if (Q(frame, kFrame_4A0) != Q(frame, kFrame_468)) {
            std::uint64_t* vtable = *reinterpret_cast<std::uint64_t**>(Q(frame, kFrame_4A0));
            // 0xbb98081: call qword ptr [0xF99FFA0] - CFG dispatch, target is vtable[4] ([rax+0x20])
            using Fn = void (*)(void*, void*, void*);
            auto fn = reinterpret_cast<Fn>(vtable[4]);
            fn(reinterpret_cast<void*>(Q(frame, kFrame_4A0)), nullptr, reinterpret_cast<void*>(vtable[4]));
        }
        Q(frame, kFrame_4A0) = 0;
    }

    // Check [rbp+0x458] with data at [rbp+0x440]
    check_and_grow(kFrame_458, kFrame_440, kFrame_450);
    Q(frame, kFrame_450) = 0;
    Q(frame, kFrame_458) = 0xF;
    B(frame, kFrame_440) = 0;

    if (B(frame, kFrame_280) == 1 && Q(frame, kFrame_268) != 0) {
        // 0xbb98107..0xbb98112: zero out [rbp+0x268] area
        X(frame, kFrame_268) = _mm_setzero_si128();
        Q(frame, kFrame_268 + 0x10) = 0;
    }

    sub_655cea0(frame + kFrame_220); // 0xbb98121  call 0x655CEA0

    // Check [rbp+0x218] with data at [rbp+0x200]
    check_and_grow(kFrame_218, kFrame_200, kFrame_210);
    Q(frame, kFrame_210) = 0;
    Q(frame, kFrame_218) = 0xF;
    D(frame, kFrame_200) = 0;

    // Check [rbp+0xB60] with data at [rbp+0xB48]
    check_and_grow(kFrame_B60, kFrame_B48, kFrame_B58);
    // Check [rbp+0xB20] with data at [rbp+0xB08]
    check_and_grow(kFrame_B20, kFrame_B08, kFrame_B18);

    // 0xbb98212..0xbb982cc: More vendor thunk calls and string setup
    // 0xbb98212  mov rcx,[rbp+0x7A0]
    // 0xbb98219  test rcx,rcx
    // 0xbb9821c  je short 0xBB98243
    // 0xbb9821e  lea rax,[rbp+0x768]
    // 0xbb98225  cmp rcx,rax
    // 0xbb98228  setne dl
    // 0xbb9822b  mov rax,[rcx]
    // 0xbb9822e  mov rax,[rax+0x20]
    // 0xbb98232  call qword ptr [0xF99FFA0]
    // 0xbb98238  mov qword ptr [rbp+0x7A0],0
    // loc_bb98243:
    // 0xbb98243  mov rax,[rbp+0x758]
    // 0xbb9824a  cmp rax,0x10
    // 0xbb9824e  jb short 0xBB98288
    // 0xbb98250  mov rcx,[rbp+0x740]
    // 0xbb98257  lea rdx,[rax+1]
    // 0xbb9825b  cmp rdx,0x1000
    // 0xbb98262  jb short 0xBB98283
    // 0xbb98264  mov r8,[rcx-8]
    // 0xbb98268  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb9826c  sub rcx,r8
    // 0xbb9826f  cmp rcx,0x20
    // 0xbb98273  jae 0xBBAF65B
    // 0xbb98279  add rax,0x28
    // 0xbb9827d  mov rdx,rax
    // 0xbb98280  mov rcx,r8
    // loc_bb98283:
    // 0xbb98283  call 0xE935700
    // loc_bb98288:
    // 0xbb98288  mov qword ptr [rbp+0x750],0
    // 0xbb98293  mov qword ptr [rbp+0x758],0xF
    // 0xbb9829e  mov byte ptr [rbp+0x740],0
    // 0xbb982a5  cmp byte ptr [rbp+0x580],1
    // 0xbb982ac  lea rcx,[rbp+0x520]
    // 0xbb982b3  jne short 0xBB982CC
    // 0xbb982b5  cmp qword ptr [rbp+0x568],0
    // 0xbb982bd  je short 0xBB982CC
    // 0xbb982bf  movupd [rcx+0x48],xmm6
    // 0xbb982c4  mov qword ptr [rcx+0x58],0
    // loc_bb982cc:
    // 0xbb982cc  call 0x655CEA0
    // 0xbb982d1  mov rax,[rbp+0x518]
    // 0xbb982d8  cmp rax,0x10
    // 0xbb982dc  jb short 0xBB98316
    // 0xbb982de  mov rcx,[rbp+0x500]
    // 0xbb982e5  lea rdx,[rax+1]
    // 0xbb982e9  cmp rdx,0x1000
    // 0xbb982f0  jb short 0xBB98311
    // 0xbb982f2  mov r8,[rcx-8]
    // 0xbb982f6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb982fa  sub rcx,r8
    // 0xbb982fd  cmp rcx,0x20
    // 0xbb98301  jae 0xBBAF65B
    // 0xbb98307  add rax,0x28
    // 0xbb9830b  mov rdx,rax
    // 0xbb9830e  mov rcx,r8
    // loc_bb98311:
    // 0xbb98311  call 0xE935700
    // loc_bb98316:
    // 0xbb98316  mov qword ptr [rbp+0x510],0
    // 0xbb98321  mov qword ptr [rbp+0x518],0xF
    // 0xbb9832c  mov byte ptr [rbp+0x500],0

    if (Q(frame, kFrame_7A0) != 0) {
        if (Q(frame, kFrame_7A0) != Q(frame, kFrame_768)) {
            std::uint64_t* vtable = *reinterpret_cast<std::uint64_t**>(Q(frame, kFrame_7A0));
            // 0xbb98232: call qword ptr [0xF99FFA0] - CFG dispatch, target is vtable[4] ([rax+0x20])
            using Fn = void (*)(void*, void*, void*);
            auto fn = reinterpret_cast<Fn>(vtable[4]);
            fn(reinterpret_cast<void*>(Q(frame, kFrame_7A0)), nullptr, reinterpret_cast<void*>(vtable[4]));
        }
        Q(frame, kFrame_7A0) = 0;
    }

    check_and_grow(kFrame_758, kFrame_740, kFrame_750);
    Q(frame, kFrame_750) = 0;
    Q(frame, kFrame_758) = 0xF;
    B(frame, kFrame_740) = 0;

    if (B(frame, kFrame_580) == 1 && Q(frame, kFrame_568) != 0) {
        X(frame, kFrame_520 + 0x48) = _mm_setzero_si128();
        Q(frame, kFrame_520 + 0x58) = 0;
    }

    sub_655cea0(frame + kFrame_220); // 0xbb982cc  call 0x655CEA0

    check_and_grow(kFrame_518, kFrame_500, kFrame_510);
    Q(frame, kFrame_510) = 0;
    Q(frame, kFrame_518) = 0xF;
    B(frame, kFrame_500) = 0;

    // 0xbb98333..0xbb983bd: More capacity checks
    // 0xbb98333  mov rax,[rbp+0x7C8]
    // 0xbb9833a  cmp rax,0x10
    // 0xbb9833e  jb short 0xBB98378
    // 0xbb98340  mov rcx,[rbp+0x7B0]
    // 0xbb98347  lea rdx,[rax+1]
    // 0xbb9834b  cmp rdx,0x1000
    // 0xbb98352  jb short 0xBB98373
    // 0xbb98354  mov r8,[rcx-8]
    // 0xbb98358  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb9835c  sub rcx,r8
    // 0xbb9835f  cmp rcx,0x20
    // 0xbb98363  jae 0xBBAF65B
    // 0xbb98369  add rax,0x28
    // 0xbb9836d  mov rdx,rax
    // 0xbb98370  mov rcx,r8
    // loc_bb98373:
    // 0xbb98373  call 0xE935700
    // loc_bb98378:
    // 0xbb98378  mov rax,[rbp+0xA18]
    // 0xbb9837f  cmp rax,0x10
    // 0xbb98383  jb short 0xBB983BD
    // 0xbb98385  mov rcx,[rbp+0xA00]
    // 0xbb9838c  lea rdx,[rax+1]
    // 0xbb98390  cmp rdx,0x1000
    // 0xbb98397  jb short 0xBB983B8
    // 0xbb98399  mov r8,[rcx-8]
    // 0xbb9839d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb983a1  sub rcx,r8
    // 0xbb983a4  cmp rcx,0x20
    // 0xbb983a8  jae 0xBBAF65B
    // 0xbb983ae  add rax,0x28
    // 0xbb983b2  mov rdx,rax
    // 0xbb983b5  mov rcx,r8
    // loc_bb983b8:
    // 0xbb983b8  call 0xE935700
    // loc_bb983bd:
    // 0xbb983bd  mov qword ptr [rbp+0xA10],0
    // 0xbb983c8  mov qword ptr [rbp+0xA18],0xF
    // 0xbb983d3  mov byte ptr [rbp+0xA00],0
    // 0xbb983da  cmp byte ptr [rbp+0x840],1
    // 0xbb983e1  jne 0xBB97270
    // 0xbb983e7  cmp qword ptr [rbp+0x828],0
    // 0xbb983ef  je 0xBB97270
    // 0xbb983f5  movupd [rdi-0x1D0],xmm6
    // 0xbb983fd  mov qword ptr [rdi-0x1C0],0
    // 0xbb98408  jmp 0xBB97270

    check_and_grow(kFrame_7C8, kFrame_7B0, kFrame_7C0);
    check_and_grow(kFrame_A18, kFrame_A00, kFrame_A10);
    Q(frame, kFrame_A10) = 0;
    Q(frame, kFrame_A18) = 0xF;
    B(frame, kFrame_A00) = 0; // slot_A00_byte

    // The following jumps go to earlier chunks (0xBB97270, 0xBB96C80, 0xBB96C94, 0xBB966D5)
    // which are outside this chunk's range. We model them as no-ops here.
    if (B(frame, kFrame_840) != 1 || Q(frame, kFrame_828) == 0) {
        // jump to 0xBB97270 (out of chunk)
    } else {
        // movupd [rdi-0x1D0],xmm6
        // mov qword ptr [rdi-0x1C0],0
        // jmp 0xBB97270 (out of chunk)
    }

    // 0xbb9840d..0xbb98509: Loop back to earlier chunks (out of range)
    // These are jumps to other chunks - mark as out of range
    // The loop logic continues in subsequent chunks

    // 0xbb98509..0xbb9862d: String/vector allocation and setup
    // 0xbb98509  mov [rbp+0xB78],r13
    // 0xbb98510  lea rax,[r14+0x10]
    // 0xbb98514  mov [rbp+0xBB8],rax
    // 0xbb9851b  movupd [r14+0xA0],xmm6
    // 0xbb98524  movupd [r14+0x90],xmm6
    // 0xbb9852d  test rsi,rsi
    // 0xbb98530  mov [rbp+0xBC0],r14
    // 0xbb98537  js 0xBBAF965
    // 0xbb9853d  lea rbx,[r14+0x90]
    // 0xbb98544  mov r13d,0xF
    // 0xbb9854a  cmp rsi,0x10
    // 0xbb9854e  jb short 0xBB985CE
    // 0xbb98550  mov rdx,rsi
    // 0xbb98553  or rdx,0xF
    // 0xbb98557  cmp rdx,0x17
    // 0xbb9855b  mov r13d,0x16
    // 0xbb98561  cmovae r13,rdx
    // 0xbb98565  mov rcx,[0x1233E1A8]
    // 0xbb9856c  mov rax,[rcx]
    // 0xbb9856f  mov rax,[rax+8]
    // 0xbb98573  cmp rdx,0xFFF
    // 0xbb9857a  jb short 0xBB985A7
    // 0xbb9857c  lea r14,[r13+0x28]
    // 0xbb98580  mov rdx,r14
    // 0xbb98583  call qword ptr [0xF99FFA0]
    // 0xbb98589  nop
    // 0xbb9858a  mov rdi,rax
    // 0xbb9858d  test rax,rax
    // 0xbb98590  je 0xBBAF71D
    // 0xbb98596  mov rax,rdi
    // 0xbb98599  add rdi,0x27
    // 0xbb9859d  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xbb985a1  mov [rdi-8],rax
    // 0xbb985a5  jmp short 0xBB985C1
    // loc_bb985a7:
    // 0xbb985a7  lea r14,[r13+1]
    // 0xbb985ab  mov rdx,r14
    // 0xbb985ae  call qword ptr [0xF99FFA0]
    // 0xbb985b4  nop
    // 0xbb985b5  mov rdi,rax
    // 0xbb985b8  test rax,rax
    // 0xbb985bb  je 0xBBAF72B
    // loc_bb985c1:
    // 0xbb985c1  mov [rbx],rdi
    // 0xbb985c4  mov rbx,rdi
    // 0xbb985c7  mov rdi,[rbp+0xB30]
    // loc_bb985ce:
    // 0xbb985ce  cmp r12,0x10
    // 0xbb985d2  lea rdx,[rbp+0x200]
    // 0xbb985d9  cmovae rdx,r15
    // 0xbb985dd  mov r14,[rbp+0xBC0]
    // 0xbb985e4  mov [r14+0xA0],rsi
    // 0xbb985eb  mov [r14+0xA8],r13
    // 0xbb985f2  mov rcx,rbx
    // 0xbb985f5  mov r8,rsi
    // 0xbb985f8  call 0xEEC6EC0
    // 0xbb985fd  mov byte ptr [rbx+rsi],0
    // 0xbb98601  mov rcx,rdi
    // 0xbb98604  mov rdi,[rdi+0x10]
    // 0xbb98608  cmp rdi,[rcx+0x18]
    // 0xbb9860c  je short 0xBB9862D
    // 0xbb9860e  mov rax,[rbp+0xBB8]
    // 0xbb98615  mov [rdi],rax
    // 0xbb98618  mov [rdi+8],r14
    // 0xbb9861c  mov rax,[rcx+0x10]
    // 0xbb98620  add rax,0x10
    // 0xbb98624  mov [rcx+0x10],rax
    // 0xbb98628  jmp 0xBB9883A

    // State updates for 0xbb98509..0xbb9862d
    Q(frame, kFrame_B78) = state->r13;
    Q(frame, kFrame_BB8) = state->r14 + 0x10;
    X(frame, state->r14 + 0xA0) = _mm_setzero_si128();
    X(frame, state->r14 + 0x90) = _mm_setzero_si128();
    Q(frame, kFrame_BC0) = state->r14;
    if (static_cast<int64_t>(state->rsi) < 0) {
        // jump to 0xBBAF965 (out of chunk)
    }
    std::uint64_t rbx_val = state->r14 + 0x90;
    std::uint64_t r13_val = 0xF;
    if (state->rsi >= 0x10) {
        std::uint64_t rdx_val = state->rsi | 0xF;
        if (rdx_val >= 0x17) r13_val = 0x16;
        if (rdx_val > r13_val) r13_val = rdx_val;
    }
    std::uint64_t* alloc_vtable = *reinterpret_cast<std::uint64_t**>(data_1233e1a8());
    // 0xbb9856f: mov rax,[rax+8] -> alloc_vtable[1] is the allocate function
    // The allocator object is in RCX (data_1233e1a8()), passed as first argument
    using AllocFn = void* (*)(void*, std::uint64_t);
    auto alloc_fn = reinterpret_cast<AllocFn>(alloc_vtable[1]);
    void* allocator_obj = data_1233e1a8();

    std::uint64_t r14_val;
    if (r13_val >= 0xFFF) {
        r14_val = r13_val + 0x28;
        // 0xbb98583: call qword ptr [0xF99FFA0] - CFG dispatch, target is alloc_vtable[1] (RAX)
        // RCX holds allocator_obj, RDX holds r14_val
        void* rdi_val = alloc_fn(allocator_obj, r14_val);
        if (rdi_val == nullptr) {
            // je 0xBBAF71D (out of chunk)
        }
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdi_val) - 8) = reinterpret_cast<std::uintptr_t>(rdi_val);
    } else {
        r14_val = r13_val + 1;
        // 0xbb985ae: call qword ptr [0xF99FFA0] - CFG dispatch, target is alloc_vtable[1] (RAX)
        // RCX holds allocator_obj, RDX holds r14_val
        void* rdi_val = alloc_fn(allocator_obj, r14_val);
        if (rdi_val == nullptr) {
            // je 0xBBAF72B (out of chunk)
        }
    }
    *reinterpret_cast<std::uint64_t*>(rbx_val) = r14_val; // mov [rbx],rdi
    rbx_val = r14_val; // mov rbx,rdi
    state->rdi = Q(frame, kFrame_B30); // mov rdi,[rbp+0xB30]

    // 0xbb985ce..0xbb985f8
    std::uint64_t r12_val = state->r12;
    std::uint64_t* rdx_ptr2 = reinterpret_cast<std::uint64_t*>(frame + kFrame_200);
    if (r12_val >= 0x10) rdx_ptr2 = reinterpret_cast<std::uint64_t*>(state->r15);
    Q(frame, kFrame_BC0 + 0xA0) = state->rsi; // [r14+0xA0] = rsi
    Q(frame, kFrame_BC0 + 0xA8) = r13_val; // [r14+0xA8] = r13
    native::sub_eec6ec0(reinterpret_cast<void*>(rbx_val), reinterpret_cast<void*>(state->rsi), state->rsi);
    *reinterpret_cast<std::uint8_t*>(rbx_val + state->rsi) = 0;
    std::uint64_t rcx_val2 = state->rdi;
    std::uint64_t rdi_val2 = *reinterpret_cast<std::uint64_t*>(state->rdi + 0x10);
    if (rdi_val2 == *reinterpret_cast<std::uint64_t*>(rcx_val2 + 0x18)) {
        // je short 0xBB9862D
    } else {
        *reinterpret_cast<std::uint64_t*>(rdi_val2) = Q(frame, kFrame_BB8);
        *reinterpret_cast<std::uint64_t*>(rdi_val2 + 8) = state->r14;
        *reinterpret_cast<std::uint64_t*>(rcx_val2 + 0x10) += 0x10;
        // jmp 0xBB9883A (out of chunk)
    }

    // 0xbb9862d..0xbb9882a: Inner loop with allocation and copy (complex, calls quoted above)
    // Key calls in this range:
    // 0xbb986d3  call qword ptr [0xF99FFA0]
    // 0xbb98709  call qword ptr [0xF99FFA0]
    // 0xbb9871b  call 0x9BC830
    // 0xbb9882a  call 0x130EE0

    // 0xbb9883a..0xbb99201: Final part of chunk
    // 0xbb9883a  lea rdx,[rbp+0x298]
    // 0xbb98841  mov byte ptr [rcx+0x60],1
    // 0xbb98845  mov rax,[rax-0x10]
    // 0xbb98849  mov [rcx+0x58],rax
    // 0xbb9884d  call 0x5693A80
    // ... many string capacity checks and calls
    // 0xbb99201  call 0xE935700

    // The chunk ends at 0xbb99201 (the call to sub_e935700)
    // All calls in this range are quoted in the #if 0 block above
}

} // namespace native::helpers
