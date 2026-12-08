// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66f0553..0x66f16b0

#include "sub_66ea3d0_c12.h"
#include <intrin.h>
#include <cmath>

namespace native {

uintptr_t sub_66ea3d0_c12_step_a(ChunkState_66ea3d0_c12& s) {
    // Pre-declare all variables used across goto labels to avoid C2362
    uintptr_t globalPtr, vtable, vfunc;
    uint8_t flagResult;
    uintptr_t r12_val;
    uint16_t wordVal;
    uintptr_t bufPtr, bufEnd;
    uintptr_t rcx_val, rdx_val, rax_val;
    __m128 xmm0, xmm1, xmm2;
    uintptr_t rbx_val;

    // Entry setup (cl, dil, rax are live-ins in s.rax, s.rcx, s.rdx)
    s.rcx = s.rcx + s.rax;

    // 0x66f0560  call 0x5ABA5C0
    r12_val = sub_5aba5c0(reinterpret_cast<void*>(s.rcx));
    s.r12 = r12_val;

    // Zero frame slots [rbp+0x11E0] through [rbp+0x1130] with xmm6 (zero)
    for (std::ptrdiff_t off = 0x11E0; off >= 0x1130; off -= 0x10) {
        s.at<__m128>(off) = _mm_setzero_ps();
    }
    s.frame_ptr(0x11F0) = 0;

    // flag_call sequence 1 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // 0x66f05e5..0x66f0620: Append index to thread-local buffer (r12+0x8A8/0x8B0)
    bufPtr = *reinterpret_cast<uintptr_t*>(r12_val + 0x8A8);
    bufEnd = *reinterpret_cast<uintptr_t*>(r12_val + 0x8B0);
    if (bufPtr != bufEnd) {
        wordVal = s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1648);
        *reinterpret_cast<uint16_t*>(bufPtr) = wordVal;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x8A8) = bufPtr + 2;
        goto loc_66f0621;
    }
    native::boundary::sub_1ef6f90(reinterpret_cast<void*>(r12_val + 0x8A0), reinterpret_cast<void*>(s.rbp + 0x1648));

loc_66f0621:
    // flag_call sequence 2 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));

    // Compute count = (bufPtr - bufBase) / 2 - 1
    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x8A8);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x8A0);
    rax_val >>= 1;
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1140) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 3 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // Process buffer at r12+0x758/0x760 (vec1, 0x58 stride)
    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x758);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x760)) {
        rcx_val = s.rbp + 0x15F0;
        rax_val = *reinterpret_cast<uint32_t*>(rcx_val + 0x10);
        *reinterpret_cast<uint32_t*>(rdx_val + 0x10) = rax_val;
        xmm0 = *reinterpret_cast<__m128*>(rcx_val);
        *reinterpret_cast<__m128*>(rdx_val) = xmm0;
        *reinterpret_cast<uint8_t*>(rdx_val + 0x14) = s.at<uint8_t>(kFrame_66ea3d0_c12_scratch1604);
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1608));
        *reinterpret_cast<float*>(rdx_val + 0x18) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x160C));
        *reinterpret_cast<float*>(rdx_val + 0x1C) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1610));
        *reinterpret_cast<float*>(rdx_val + 0x20) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1614));
        *reinterpret_cast<float*>(rdx_val + 0x24) = xmm0.m128_f32[0];
        rax_val = s.rbp + 0x1444;
        xmm0 = *reinterpret_cast<__m128*>(rax_val + 0x1D4);
        xmm1 = *reinterpret_cast<__m128*>(rax_val + 0x1E4);
        xmm2 = *reinterpret_cast<__m128*>(rax_val + 0x1F3);
        *reinterpret_cast<__m128*>(rdx_val + 0x28) = xmm0;
        *reinterpret_cast<__m128*>(rdx_val + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(rdx_val + 0x47) = xmm2;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x758) += 0x58;
        goto loc_66f0724;
    }
    sub_6760a80(reinterpret_cast<void*>(r12_val + 0x750), reinterpret_cast<void*>(s.rbp + 0x15F0));

loc_66f0724:
    // flag_call sequence 4 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4001;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x758);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x750);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8BA3LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch115C) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 5 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x890);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x898)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x890) = rdx_val;
        goto loc_66f07b7;
    }
    sub_6760e60(reinterpret_cast<void*>(r12_val + 0x888));

loc_66f07b7:
    // flag_call sequence 6 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x888);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r12_val + 0x890);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1142) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 7 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x7A0);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x7A8)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x7A0) = rdx_val;
        goto loc_66f0836;
    }
    sub_6760e60(reinterpret_cast<void*>(r12_val + 0x798));

loc_66f0836:
    // flag_call sequence 8 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4803;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x798);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r12_val + 0x7A0);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1156) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 9 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    sub_675fb30(reinterpret_cast<void*>(r12_val + 0x648), reinterpret_cast<void*>(s.rbp + 0x1598));

    // flag_call sequence 10 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x650);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x648);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8E39LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1172) = static_cast<uint16_t>(rax_val);

    sub_675f3b0(reinterpret_cast<void*>(r12_val + 0x780), reinterpret_cast<void*>(s.rbp + 0x1540));

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x788);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x780);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8BA3LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1158) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 11 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rbx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x770);
    if (rbx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x778)) {
        rax_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch14B8);
        *reinterpret_cast<uintptr_t*>(rbx_val) = rax_val;
        sub_e869ff0(reinterpret_cast<void*>(rbx_val + 8), reinterpret_cast<void*>(s.rbp + 0x14C0));
        rax_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch1538);
        *reinterpret_cast<uintptr_t*>(rbx_val + 0x80) = rax_val;
        s.frame_ptr(kFrame_66ea3d0_c12_scratch1538) = 0;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x770) += 0x88;
        goto loc_66f09a5;
    }
    sub_6760710(reinterpret_cast<void*>(r12_val + 0x768), reinterpret_cast<void*>(rbx_val), reinterpret_cast<void*>(s.rbp + 0x14B8));

loc_66f09a5:
    // flag_call sequence 12 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130) = 0x2007803;
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130 + 4) = 0;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x770);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x768);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFFF0F1LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch115A) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 13 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x680);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x688)) {
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x14A8));
        *reinterpret_cast<float*>(rdx_val) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x14AC));
        *reinterpret_cast<float*>(rdx_val + 4) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x14B0));
        *reinterpret_cast<float*>(rdx_val + 8) = xmm0.m128_f32[0];
        *reinterpret_cast<uintptr_t*>(r12_val + 0x680) += 0xC;
        goto loc_66f0a63;
    }
    native::boundary::sub_1770a70(reinterpret_cast<void*>(r12_val + 0x678), reinterpret_cast<void*>(s.rbp + 0x14A8));

loc_66f0a63:
    // flag_call sequence 14 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x680);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x678);
    rax_val >>= 2;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFFAAABLL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch116E) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 15 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x2D8);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x2E0)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x2D8) = rdx_val;
        goto loc_66f0aeb;
    }
    sub_6760e60(reinterpret_cast<void*>(r12_val + 0x2D0));

loc_66f0aeb:
    // flag_call sequence 16 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x2D0);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r12_val + 0x2D8);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch11BC) = static_cast<uint16_t>(rax_val);

    sub_678d690(reinterpret_cast<void*>(r12_val + 0x5D0), reinterpret_cast<void*>(s.rbp + 0x1440));
    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4000000042807803ULL;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x5D8);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x5D0);
    rax_val >>= 5;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFFAAABLL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch117C) = static_cast<uint16_t>(rax_val);

    // flag_call sequence 17 (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 8);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x10)) {
        sub_eec6ec0(reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(s.rbp + 0x1130), reinterpret_cast<void*>(0xC8));
        *reinterpret_cast<uintptr_t*>(r12_val + 8) += 0xC8;
        goto loc_66f0bc3;
    }
    native::boundary::sub_5aba6d0(reinterpret_cast<void*>(r12_val), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(s.rbp + 0x1130));

loc_66f0bc3:
    // flag_call sequence 18 (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    if (s.at<uint8_t>(kFrame_66ea3d0_c12_scratch15D8) == 1) {
        rcx_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch1598);
        if (rcx_val != 0) {
            rdx_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch15A8);
            rdx_val -= rcx_val;
            if (rdx_val < 0x1000) {
                goto loc_66f0c2a;
            }
            rax_val = *reinterpret_cast<uintptr_t*>(rcx_val - 8);
            rcx_val = rcx_val - 8;
            rcx_val -= rax_val;
            if (rcx_val >= 0x20) {
                return kExit_66ea3d0_c12_guard_66F82BB;
            }
            rdx_val |= 0x27;
            rcx_val = rax_val;
        }
loc_66f0c2a:
        sub_e935700(reinterpret_cast<void*>(rcx_val), reinterpret_cast<void*>(rdx_val));
        rax_val = s.rbp + 0x1598;
        *reinterpret_cast<__m128*>(rax_val) = _mm_setzero_ps();
        *reinterpret_cast<uintptr_t*>(rax_val + 0x10) = 0;
    }

    sub_678e020(reinterpret_cast<void*>(s.rbp + 0x1440));
    sub_67e1660(reinterpret_cast<void*>(s.rbp + 0xF70));

    if (s.r15 != 0) {
        return kExit_66ea3d0_c12_guard_66F1A67;
    }
    return kExit_66ea3d0_c12_guard_66F1AA0;
}

uintptr_t sub_66ea3d0_c12_step_b(ChunkState_66ea3d0_c12& s, uintptr_t r15_obj) {
    // Pre-declare all variables used across goto labels to avoid C2362
    uintptr_t globalPtr, vtable, vfunc;
    uint8_t flagResult;
    uintptr_t rdx_val, rax_val;
    uint16_t wordVal;
    __m128 xmm0, xmm1, xmm2;

    s.r15 = r15_obj;

    // 0x66f0c67..0x66f0c75: call 0x1EF6F90(&r15+0x8A0, &rbp+0x15E0)
    native::boundary::sub_1ef6f90(reinterpret_cast<void*>(r15_obj + 0x8A0), reinterpret_cast<void*>(s.rbp + 0x15E0));

    // 0x66f0c7b..0x66f0c90: flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));

    // 0x66f0c97..0x66f0ca9: count = (r15+0x8A8 - r15+0x8A0)/2 - 1 -> [rbp+0x1140]
    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x8A8);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x8A0);
    rax_val >>= 1;
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1140) = static_cast<uint16_t>(rax_val);

    // 0x66f0cb0..0x66f0cc0: flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // 0x66f0ccd..0x66f0d62: Process buffer at r15+0x758/0x760 (vec1, 0x58 stride)
    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x758);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x760)) {
        rax_val = s.rbp + 0x1588;
        wordVal = *reinterpret_cast<uint16_t*>(rax_val + 0x10);
        *reinterpret_cast<uint16_t*>(rdx_val + 0x10) = wordVal;
        xmm0 = *reinterpret_cast<__m128*>(rax_val);
        *reinterpret_cast<__m128*>(rdx_val) = xmm0;
        *reinterpret_cast<uint8_t*>(rdx_val + 0x14) = s.at<uint8_t>(kFrame_66ea3d0_c12_scratch159C);
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15A0));
        *reinterpret_cast<float*>(rdx_val + 0x18) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15A4));
        *reinterpret_cast<float*>(rdx_val + 0x1C) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15A8));
        *reinterpret_cast<float*>(rdx_val + 0x20) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15AC));
        *reinterpret_cast<float*>(rdx_val + 0x24) = xmm0.m128_f32[0];
        rax_val = s.rbp + 0x1444;
        xmm0 = *reinterpret_cast<__m128*>(rax_val + 0x16C);
        xmm1 = *reinterpret_cast<__m128*>(rax_val + 0x17C);
        xmm2 = *reinterpret_cast<__m128*>(rax_val + 0x18B);
        *reinterpret_cast<__m128*>(rdx_val + 0x28) = xmm0;
        *reinterpret_cast<__m128*>(rdx_val + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(rdx_val + 0x47) = xmm2;
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x758) += 0x58;
        goto loc_66f0d78;
    }
    sub_6760a80(reinterpret_cast<void*>(r15_obj + 0x750), reinterpret_cast<void*>(s.rbp + 0x1588));

loc_66f0d78:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4001;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x758);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x750);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8BA3LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch115C) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x890);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x898)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x890) = rdx_val;
        goto loc_66f0e05;
    }
    sub_6760e60(reinterpret_cast<void*>(r15_obj + 0x888));

loc_66f0e05:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x888);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r15_obj + 0x890);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1142) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x7A0);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x7A8)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x7A0) = rdx_val;
        goto loc_66f0e7e;
    }
    sub_6760e60(reinterpret_cast<void*>(r15_obj + 0x798));

loc_66f0e7e:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4803;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x798);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r15_obj + 0x7A0);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1156) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    sub_675fb30(reinterpret_cast<void*>(r15_obj + 0x648), reinterpret_cast<void*>(s.rbp + 0x1530));

    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x650);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x648);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8E39LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1172) = static_cast<uint16_t>(rax_val);

    sub_675f3b0(reinterpret_cast<void*>(r15_obj + 0x780), reinterpret_cast<void*>(s.rbp + 0x14D8));

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x788);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x780);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8BA3LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1158) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x770);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x778)) {
        rax_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch1450);
        *reinterpret_cast<uintptr_t*>(rdx_val) = rax_val;
        sub_e869ff0(reinterpret_cast<void*>(rdx_val + 8), reinterpret_cast<void*>(s.rbp + 0x1458));
        rax_val = s.frame_ptr(kFrame_66ea3d0_c12_scratch14D0);
        *reinterpret_cast<uintptr_t*>(rdx_val + 0x80) = rax_val;
        s.frame_ptr(kFrame_66ea3d0_c12_scratch14D0) = 0;
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x770) += 0x88;
        goto loc_66f0fe1;
    }
    sub_6760710(reinterpret_cast<void*>(r15_obj + 0x768), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(s.rbp + 0x1450));

loc_66f0fe1:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130) = 0x2007803;
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130 + 4) = 0;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x770);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x768);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFFF0F1LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch115A) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x680);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x688)) {
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1444));
        *reinterpret_cast<float*>(rdx_val) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1448));
        *reinterpret_cast<float*>(rdx_val + 4) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x144C));
        *reinterpret_cast<float*>(rdx_val + 8) = xmm0.m128_f32[0];
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x680) += 0xC;
        goto loc_66f1099;
    }
    native::boundary::sub_1770a70(reinterpret_cast<void*>(r15_obj + 0x678), reinterpret_cast<void*>(s.rbp + 0x1444));

loc_66f1099:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x680);
    rax_val -= *reinterpret_cast<uint32_t*>(r15_obj + 0x678);
    rax_val >>= 2;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFFAAABLL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch116E) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 0x608);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x610)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r15_obj + 0x608) = rdx_val;
        goto loc_66f111e;
    }
    sub_6760e60(reinterpret_cast<void*>(r15_obj + 0x600));

loc_66f111e:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130) = 0x12807803;
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c12_scratch1130 + 4) = 0;

    rax_val = *reinterpret_cast<uint32_t*>(r15_obj + 0x600);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r15_obj + 0x608);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1178) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r15_obj + 8);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r15_obj + 0x10)) {
        sub_eec6ec0(reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(s.r12), reinterpret_cast<void*>(0xC8));
        *reinterpret_cast<uintptr_t*>(r15_obj + 8) += 0xC8;
        goto loc_66f11aa;
    }
    native::boundary::sub_5aba6d0(reinterpret_cast<void*>(r15_obj), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(s.r12));

loc_66f11aa:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    sub_67e1660(reinterpret_cast<void*>(s.rbp + 0x1440));
    sub_67e1660(reinterpret_cast<void*>(s.rbp + 0xF70));

    return kExit_66ea3d0_c12_guard_66F26C0;
}
uintptr_t sub_66ea3d0_c12_step_c(ChunkState_66ea3d0_c12& s, uintptr_t rcx_in) {
    // Pre-declare all variables used across goto labels to avoid C2362
    uintptr_t globalPtr, vtable, vfunc;
    uint8_t flagResult;
    uintptr_t r12_val, r15_val;
    uintptr_t rdx_val, rax_val, rcx_val;
    uint16_t wordVal;
    uintptr_t bufPtr, bufEnd;
    __m128 xmm0, xmm1, xmm2;

    // 0x66f11e3..0x66f1253: Set up sub_673CC80 args from rcx_in
    // xor eax,eax; mov rcx,[rcx+0x20]; mov [rbp+0x1410],rcx; mov [rbp+0x1418],rax
    // 0x66f11e3..0x66f11f0: rcx=[rcx+0x20]; [rbp+0x1410]=rcx; [rbp+0x1418]=0
    rax_val = 0;
    rcx_val = *reinterpret_cast<uintptr_t*>(rcx_in + 0x20);
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1410) = rcx_val;
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1418) = rax_val;

    // 0x66f11f7..0x66f122e outgoing stack args for sub_673CC80:
    // [rsp+0x38]=&[rbp+0x1660], [rsp+0x30]=&[rbp+0x1410], [rsp+0x28]=u16 [rbp+0x1688],
    // [rsp+0x20]=[rbp+0x16C0] (desc), [rsp+0x48]=[rsp+0x40]=0xFFFFFF00 (passed in the call)
    wordVal = static_cast<uint16_t>(s.at<uint32_t>(kFrame_66ea3d0_c12_f1688));

    // call 0x673CC80(rcx=&rbp+0x12E0, rdx=&rbp+0x1420, r8b=[rbp+0x16D0], r9=-1, stack args...)
    sub_673cc80(
        reinterpret_cast<void*>(s.rbp + 0x12E0),
        reinterpret_cast<void*>(s.rbp + 0x1420),
        s.at<uint8_t>(kFrame_66ea3d0_c12_scratch16D0),
        -1,
        reinterpret_cast<void*>(s.rbp + 0x1660),
        reinterpret_cast<void*>(s.rbp + 0x1410),
        wordVal,
        0xFFFFFF00,
        0xFFFFFF00
    );

    // 0x66f1258..0x66f12ca: Refcount on [rbp+0x12E8], store results
    s.at<__m128>(kFrame_66ea3d0_c12_scratch1390) = _mm_setzero_ps();
    rax_val = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch12E8);
    if (rax_val != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
    }
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1390) = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch12E0);
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1398) = rax_val;

    // 0x66f128f..0x66f12ca: Copy [rbp+0x12F0] to [rbp+0x13A0]
    wordVal = *reinterpret_cast<uint16_t*>(s.rbp + 0x12F0 + 0x10);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x13A0 + 0x10) = wordVal;
    xmm0 = *reinterpret_cast<__m128*>(s.rbp + 0x12F0);
    *reinterpret_cast<__m128*>(s.rbp + 0x13A0) = xmm0;
    *reinterpret_cast<__m128*>(s.rbp + 0x13A0 + 0x18) = _mm_setzero_ps();

    // 0x66f12af..0x66f12ca: Refcount on [rbp+0x1310]
    rax_val = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1310);
    if (rax_val != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
    }
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13B8) = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1308);
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13C0) = rax_val;
    *reinterpret_cast<__m128*>(s.rbp + 0x13A0 + 0x28) = _mm_setzero_ps();

    // 0x66f12ea..0x66f1305: Refcount on [rbp+0x1320]
    rax_val = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1320);
    if (rax_val != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
    }
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13C8) = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1318);
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13D0) = rax_val;
    *reinterpret_cast<__m128*>(s.rbp + 0x13A0 + 0x38) = _mm_setzero_ps();

    // 0x66f1325..0x66f1341: Refcount on [rbp+0x1330], r15 = result
    rax_val = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1330);
    if (rax_val != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax_val + 8));
        r15_val = rax_val;
    } else {
        r15_val = 0;
    }
    s.r15 = r15_val;

    // 0x66f1341..0x66f135d: Store more fields
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13D8) = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1328);
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13E0) = r15_val;
    s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch13E8) = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch1338);

    // 0x66f1364..0x66f1375: call 0x678CF10(&rbp+0xEA8, &rbp+0xF70)
    sub_678cf10(reinterpret_cast<void*>(s.rbp + 0xEA8), reinterpret_cast<void*>(s.rbp + 0xF70));

    // 0x66f137b..0x66f139b: call 0x678EF40(&rbp+0x1440, r13, &rbp+0xFF8, &rbp+0xF70, stack=[rbp+0x1390])
    sub_678ef40(
        reinterpret_cast<void*>(s.rbp + 0x1440),
        reinterpret_cast<void*>(s.r13),
        reinterpret_cast<void*>(s.rbp + 0xFF8),
        reinterpret_cast<void*>(s.rbp + 0xF70),
        reinterpret_cast<void*>(s.rbp + 0x1390)
    );

    // 0x66f13a1..0x66f140d: Store results from r13 to [rbp+0x15E0] block
    rax_val = *reinterpret_cast<uint32_t*>(s.r13 + 0x68);
    *reinterpret_cast<uint32_t*>(s.rbp + 0x15E0 + 0x10) = rax_val;
    xmm0 = *reinterpret_cast<__m128*>(s.r13 + 0x58);
    *reinterpret_cast<__m128*>(s.rbp + 0x15E0) = xmm0;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x15F4) = s.at<uint8_t>(kFrame_66ea3d0_c12_scratch10BC);
    xmm0 = *reinterpret_cast<__m128*>(s.rbp + 0x10C0);
    *reinterpret_cast<__m128*>(s.rbp + 0x15F8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(s.r13 + 0x80);
    xmm1 = *reinterpret_cast<__m128*>(s.r13 + 0x90);
    xmm2 = *reinterpret_cast<__m128*>(s.r13 + 0x9F);
    *reinterpret_cast<__m128*>(s.rbp + 0x1444 + 0x1E3) = xmm2;
    *reinterpret_cast<__m128*>(s.rbp + 0x1444 + 0x1D4) = xmm1;
    *reinterpret_cast<__m128*>(s.rbp + 0x1444 + 0x1C4) = xmm0;
    wordVal = *reinterpret_cast<uint16_t*>(s.rbp + 0x1100);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1638) = wordVal;

    // 0x66f1414..0x66f1427: call 0x5ABA5C0([rbp+0x16A8]+0x10 + 0x9D0)
    rax_val = s.at<uintptr_t>(kFrame_66ea3d0_c12_scratch16A8);
    rdx_val = *reinterpret_cast<uintptr_t*>(rax_val + 0x10) + 0x9D0;
    r12_val = sub_5aba5c0(reinterpret_cast<void*>(rdx_val));
    s.r12 = r12_val;

    // 0x66f142d..0x66f1484: Zero frame slots [rbp+0x11E0] through [rbp+0x1130]
    for (std::ptrdiff_t off = 0x11E0; off >= 0x1130; off -= 0x10) {
        s.at<__m128>(off) = _mm_setzero_ps();
    }
    s.frame_ptr(0x11F0) = 0;

    // 0x66f148f..0x66f149f: flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // 0x66f14ac..0x66f14e2: Append index to thread-local buffer (r12+0x8A8/0x8B0)
    bufPtr = *reinterpret_cast<uintptr_t*>(r12_val + 0x8A8);
    bufEnd = *reinterpret_cast<uintptr_t*>(r12_val + 0x8B0);
    if (bufPtr != bufEnd) {
        wordVal = s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1638);
        *reinterpret_cast<uint16_t*>(bufPtr) = wordVal;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x8A8) = bufPtr + 2;
        goto loc_66f14e8;
    }
    native::boundary::sub_1ef6f90(reinterpret_cast<void*>(r12_val + 0x8A0), reinterpret_cast<void*>(s.rbp + 0x1638));

loc_66f14e8:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // Compute count = (bufPtr - bufBase) / 2 - 1
    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x8A8);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x8A0);
    rax_val >>= 1;
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1140) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    // Process buffer at r12+0x758/0x760 (vec1, 0x58 stride)
    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x758);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x760)) {
        rax_val = s.rbp + 0x15E0;
        rax_val = *reinterpret_cast<uint32_t*>(rax_val + 0x10);
        *reinterpret_cast<uint32_t*>(rdx_val + 0x10) = rax_val;
        xmm0 = *reinterpret_cast<__m128*>(s.rbp + 0x15E0);
        *reinterpret_cast<__m128*>(rdx_val) = xmm0;
        *reinterpret_cast<uint8_t*>(rdx_val + 0x14) = s.at<uint8_t>(kFrame_66ea3d0_c12_scratch15F4);
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15F8));
        *reinterpret_cast<float*>(rdx_val + 0x18) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x15FC));
        *reinterpret_cast<float*>(rdx_val + 0x1C) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1600));
        *reinterpret_cast<float*>(rdx_val + 0x20) = xmm0.m128_f32[0];
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(s.rbp + 0x1604));
        *reinterpret_cast<float*>(rdx_val + 0x24) = xmm0.m128_f32[0];
        rax_val = s.rbp + 0x1444;
        xmm0 = *reinterpret_cast<__m128*>(rax_val + 0x1C4);
        xmm1 = *reinterpret_cast<__m128*>(rax_val + 0x1D4);
        xmm2 = *reinterpret_cast<__m128*>(rax_val + 0x1E3);
        *reinterpret_cast<__m128*>(rdx_val + 0x28) = xmm0;
        *reinterpret_cast<__m128*>(rdx_val + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(rdx_val + 0x47) = xmm2;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x758) += 0x58;
        goto loc_66f15eb;
    }
    sub_6760a80(reinterpret_cast<void*>(r12_val + 0x750), reinterpret_cast<void*>(s.rbp + 0x15E0));

loc_66f15eb:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    s.frame_ptr(kFrame_66ea3d0_c12_scratch1130) = 0x4001;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x758);
    rax_val -= *reinterpret_cast<uint32_t*>(r12_val + 0x750);
    rax_val >>= 3;
    rax_val = static_cast<uint32_t>(static_cast<int64_t>(rax_val) * 0xFFFF8BA3LL);
    rax_val--;
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch115C) = static_cast<uint16_t>(rax_val);

    // flag_call sequence (dl=0x4A)
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rdx_val = *reinterpret_cast<uintptr_t*>(r12_val + 0x890);
    if (rdx_val != *reinterpret_cast<uintptr_t*>(r12_val + 0x898)) {
        rdx_val++;
        *reinterpret_cast<uintptr_t*>(r12_val + 0x890) = rdx_val;
        goto loc_66f167e;
    }
    sub_6760e60(reinterpret_cast<void*>(r12_val + 0x888));

loc_66f167e:
    // flag_call sequence (dl=[rbp+0x16D4])
    globalPtr = native::gameData<uintptr_t>(kRVA_66ea3d0_c12_1233E1B0);
    vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
    vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
    flagResult = reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4));
    s.at<uint8_t>(kFrame_66ea3d0_c12_f16d4) = flagResult;

    rax_val = *reinterpret_cast<uint32_t*>(r12_val + 0x888);
    rax_val = ~rax_val;
    rax_val += *reinterpret_cast<uint32_t*>(r12_val + 0x890);
    s.at<uint16_t>(kFrame_66ea3d0_c12_scratch1142) = static_cast<uint16_t>(rax_val);

    return kNext_66ea3d0_c12;
}

#if 0
// CHUNK 0x66f0553..0x66f16b0 - verbatim instruction quotes for liftcheck
// first instruction 0x66f0553 (add [rax-0x75],cl) and last 0x66f16ac mov [rbp+0x1142],ax:
0x66f16ac  mov [rbp+0x1142],ax
// every call instruction in the range, in address order:
0x66f0560  call 0x5ABA5C0                                ; -> sub_5aba5c0
0x66f05d8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f061b  call 0x1EF6F90                                ; -> sub_1ef6f90
0x66f0636  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0668  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f071e  call 0x6760A80                                ; -> sub_6760a80
0x66f0739  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f077d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f07b1  call 0x6760E60                                ; -> sub_6760e60
0x66f07cc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f07fc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0830  call 0x6760E60                                ; -> sub_6760e60
0x66f084b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0886  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f08a1  call 0x675FB30                                ; -> sub_675fb30
0x66f08bc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f08f4  call 0x675F3B0                                ; -> sub_675f3b0
0x66f092c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0960  call 0xE869FF0                                ; -> sub_e869ff0
0x66f099f  call 0x6760710                                ; -> sub_6760710
0x66f09ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f09fe  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0a5d  call 0x1770A70                                ; -> sub_1770a70
0x66f0a78  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0ab1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0ae5  call 0x6760E60                                ; -> sub_6760e60
0x66f0b00  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0b31  call 0x678D690                                ; -> sub_678d690
0x66f0b7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0ba3  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x66f0bbd  call 0x5ABA6D0                                ; -> sub_5aba6d0
0x66f0bd8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0c2a  call 0xE935700                                ; -> sub_e935700
0x66f0c48  call 0x678E020                                ; -> sub_678e020
0x66f0c54  call 0x67E1660                                ; -> sub_67e1660
0x66f0c75  call 0x1EF6F90                                ; -> sub_1ef6f90
0x66f0c90  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0cc0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0d72  call 0x6760A80                                ; -> sub_6760a80
0x66f0d8d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0dcf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0dff  call 0x6760E60                                ; -> sub_6760e60
0x66f0e1a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0e48  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0e78  call 0x6760E60                                ; -> sub_6760e60
0x66f0e93  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0ecc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0ee6  call 0x675FB30                                ; -> sub_675fb30
0x66f0f01  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0f36  call 0x675F3B0                                ; -> sub_675f3b0
0x66f0f6c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f0f9e  call 0xE869FF0                                ; -> sub_e869ff0
0x66f0fdb  call 0x6760710                                ; -> sub_6760710
0x66f0ff6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f1038  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f1093  call 0x1770A70                                ; -> sub_1770a70
0x66f10ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f10e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f1118  call 0x6760E60                                ; -> sub_6760e60
0x66f1133  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f116c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f118f  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x66f11a4  call 0x5ABA6D0                                ; -> sub_5aba6d0
0x66f11bf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f11cd  call 0x67E1660                                ; -> sub_67e1660
0x66f11d9  call 0x67E1660                                ; -> sub_67e1660
0x66f1253  call 0x673CC80                                ; -> sub_673cc80
0x66f1375  call 0x678CF10                                ; -> sub_678cf10
0x66f139b  call 0x678EF40                                ; -> sub_678ef40
0x66f1427  call 0x5ABA5C0                                ; -> sub_5aba5c0
0x66f149f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f14e2  call 0x1EF6F90                                ; -> sub_1ef6f90
0x66f14fd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f152f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f15e5  call 0x6760A80                                ; -> sub_6760a80
0x66f1600  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f1644  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66f1678  call 0x6760E60                                ; -> sub_6760e60
0x66f1693  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

} // namespace native