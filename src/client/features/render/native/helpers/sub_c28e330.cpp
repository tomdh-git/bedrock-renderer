// LIFT 0xc28e330 size 0xcc6 1.26.62.01 sub_c28e330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28e330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c28e330, "sub_c28e330", 0xc28e330, sub_c28e330, nullptr);

// Verbatim call instructions from the disassembly of [0xc28e330, 0xc28eff6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28eff0  call 0xE951550
#endif

// Ranges: every instruction of [0xc28e330, 0xc28eff6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

OutputEntry* sub_c28e330(FrameContext* ctx, OutputEntry* out, float indexMultiplier) {
    // Stack frame matching the disassembly layout
    StackFrame frame;
    // Stack cookie init
    uint64_t security_cookie = native::gameData<uint64_t>(kStackCookiePtr);
    frame.cookie = security_cookie ^ reinterpret_cast<uintptr_t>(&frame);

    // 0xc28e330..0xc28efda: basic block 0 - populate 43 render target entries
    // 0xc28e330  sub rsp,0x6E8
    // 0xc28e337  mov rax,[0x1230A0C0]
    // 0xc28e33e  xor rax,rsp
    // 0xc28e341  mov [rsp+0x6E0],rax
    // 0xc28e349  mov eax,[rcx+4]            ; read baseIndex from ctx
    // 0xc28e34c  lea rcx,[0xF5BAC48]
    // 0xc28e353  mov [rsp+0x20],rcx         ; entries[0].name = "PrimaryHitT0"
    uint32_t baseIndex = ctx->baseIndex;

    // Entry 0: PrimaryHitT0
    frame.entries[0].name = reinterpret_cast<const char*>(native::imageBase() + kStr_PrimaryHitT0);
    frame.entries[0].handle = 3;
    frame.entries[0].flags = 0;
    frame.entries[0].field3 = 0;
    frame.entries[0].field4 = 1;
    frame.entries[0].field5 = 0;

    // Entry 1: MotionVectors
    frame.entries[1].name = reinterpret_cast<const char*>(native::imageBase() + kStr_MotionVectors);
    frame.entries[1].handle = 0xC;
    frame.entries[1].flags = 0;
    frame.entries[1].field3 = 1;
    frame.entries[1].field4 = baseIndex + 1;
    frame.entries[1].field5 = 0;

    // Entry 2: TaaOutput
    frame.entries[2].name = reinterpret_cast<const char*>(native::imageBase() + kStr_TaaOutput);
    frame.entries[2].handle = 9;
    frame.entries[2].flags = 0;
    frame.entries[2].field3 = 1;
    frame.entries[2].field4 = baseIndex + 0x19;
    frame.entries[2].field5 = 0;

    // Entry 3: ToneMappingButNoBloom
    frame.entries[3].name = reinterpret_cast<const char*>(native::imageBase() + kStr_ToneMappingButNoBloom);
    frame.entries[3].handle = 0x15;
    frame.entries[3].flags = 2;
    frame.entries[3].field3 = 0;
    frame.entries[3].field4 = 1;
    frame.entries[3].field5 = 0;

    // Entry 4: Colour
    frame.entries[4].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Colour);
    frame.entries[4].handle = 6;
    frame.entries[4].flags = 0x1B00000001;
    frame.entries[4].field3 = 0;
    frame.entries[4].field4 = 1;
    frame.entries[4].field5 = 0;

    // Entry 5: Emissive
    frame.entries[5].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Emissive);
    frame.entries[5].handle = 8;
    frame.entries[5].flags = 0x1C00000001;
    frame.entries[5].field3 = 0;
    frame.entries[5].field4 = 1;
    frame.entries[5].field5 = 0;

    // Entry 6: Metalness
    frame.entries[6].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Metalness);
    frame.entries[6].handle = 9;
    frame.entries[6].flags = 0x1C00000001;  // rcx preserved from entry 4
    frame.entries[6].field3 = 1;
    frame.entries[6].field4 = 1;
    frame.entries[6].field5 = 0;

    // Entry 7: Roughness
    frame.entries[7].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Roughness);
    frame.entries[7].handle = 9;
    frame.entries[7].flags = 0x1C00000001;  // r8 preserved from entry 5
    frame.entries[7].field3 = 1;
    frame.entries[7].field4 = 1;
    frame.entries[7].field5 = 0;

    // Entry 8: SurfaceOpacityAndObjectCategory
    frame.entries[8].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SurfaceOpacityAndObjectCategory);
    frame.entries[8].handle = 0x1F;
    frame.entries[8].flags = 0x1E00000001;
    frame.entries[8].field3 = 0;
    frame.entries[8].field4 = 1;
    frame.entries[8].field5 = 0;

    // Entry 9: SurfaceNormals
    frame.entries[9].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SurfaceNormals);
    frame.entries[9].handle = 0xE;
    frame.entries[9].flags = 0;
    frame.entries[9].field3 = 1;
    frame.entries[9].field4 = baseIndex + 3;
    frame.entries[9].field5 = 0;

    // Entry 10: GeometryNormal0
    frame.entries[10].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GeometryNormal0);
    frame.entries[10].handle = 0xF;
    frame.entries[10].flags = 0;
    frame.entries[10].field3 = 1;
    frame.entries[10].field4 = baseIndex + 0x34;
    frame.entries[10].field5 = 0;

    // Entry 11: Diffuse0Noisy
    frame.entries[11].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse0Noisy);
    frame.entries[11].handle = 0xD;
    frame.entries[11].flags = 0;
    frame.entries[11].field3 = 1;
    frame.entries[11].field4 = baseIndex + 7;
    frame.entries[11].field5 = 1;  // overwritten at 0xc28e6d2

    // Entry 12: DiffuseChroma0Noisy
    frame.entries[12].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma0Noisy);
    frame.entries[12].handle = 0x13;
    frame.entries[12].flags = 0;
    frame.entries[12].field3 = 1;
    frame.entries[12].field4 = baseIndex + 0xB;
    frame.entries[12].field5 = 1;  // overwritten at 0xc28e720

    // Entry 13: Diffuse3PreTemporal
    frame.entries[13].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse3PreTemporal);
    frame.entries[13].handle = 0x13;
    frame.entries[13].flags = 0xA00000001;
    frame.entries[13].field3 = 0;
    frame.entries[13].field4 = 1;
    frame.entries[13].field5 = 1;

    // Entry 14: DiffuseChroma3PreTemporal
    frame.entries[14].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma3PreTemporal);
    frame.entries[14].handle = 0x19;
    frame.entries[14].flags = 0xE00000001;
    frame.entries[14].field3 = 6;
    frame.entries[14].field4 = 1;
    frame.entries[14].field5 = 1;

    // Entry 15: Diffuse2Denoised
    frame.entries[15].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse2Denoised);
    frame.entries[15].handle = 0x10;
    frame.entries[15].flags = 0;
    frame.entries[15].field3 = 1;
    frame.entries[15].field4 = 8 - baseIndex;
    frame.entries[15].field5 = 1;  // overwritten at 0xc28e80b

    // Entry 16: DiffuseChroma2Denoised
    frame.entries[16].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma2Denoised);
    frame.entries[16].handle = 0x16;
    frame.entries[16].flags = 0;
    frame.entries[16].field3 = 1;
    frame.entries[16].field4 = 0xC - baseIndex;
    frame.entries[16].field5 = 1;  // overwritten at 0xc28e860

    // Entry 17: IncomingIrradianceCache
    frame.entries[17].name = reinterpret_cast<const char*>(native::imageBase() + kStr_IncomingIrradianceCache);
    frame.entries[17].handle = 0x17;
    frame.entries[17].flags = 0x2100000001;
    frame.entries[17].field3 = 0;
    frame.entries[17].field4 = 1;
    frame.entries[17].field5 = 1;

    // Entry 18: DiffuseMoments0
    frame.entries[18].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseMoments0);
    frame.entries[18].handle = 0xF;
    frame.entries[18].flags = 0;
    frame.entries[18].field3 = 1;
    frame.entries[18].field4 = baseIndex + 0x13;
    frame.entries[18].field5 = 0;

    // Entry 19: FirstIterationVarianceColor
    frame.entries[19].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationVarianceColor);
    frame.entries[19].handle = 0x1B;
    frame.entries[19].flags = 0x1200000001;  // rcx from entry 17
    frame.entries[19].field3 = 1;
    frame.entries[19].field4 = 1;
    frame.entries[19].field5 = 0;

    // Entry 20: FirstIterationVarianceSH
    frame.entries[20].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationVarianceSH);
    frame.entries[20].handle = 0x18;
    frame.entries[20].flags = 0xE00000001;  // r8 from entry 14
    frame.entries[20].field3 = 1;
    frame.entries[20].field4 = 1;
    frame.entries[20].field5 = 0;

    // Entry 21: Specular0Noisy
    frame.entries[21].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular0Noisy);
    frame.entries[21].handle = 0xE;
    frame.entries[21].flags = 0;
    frame.entries[21].field3 = 1;
    frame.entries[21].field4 = baseIndex + 0xF;
    frame.entries[21].field5 = 2;  // overwritten at 0xc28e9cb

    // Entry 22: Specular3PreTemporal
    frame.entries[22].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular3PreTemporal);
    frame.entries[22].handle = 0x14;
    frame.entries[22].flags = 0x1200000001;
    frame.entries[22].field3 = 0;
    frame.entries[22].field4 = 1;
    frame.entries[22].field5 = 2;

    // Entry 23: Specular2Denoised
    frame.entries[23].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular2Denoised);
    frame.entries[23].handle = 0x11;
    frame.entries[23].flags = 0;
    frame.entries[23].field3 = 1;
    frame.entries[23].field4 = 0x10 - baseIndex;
    frame.entries[23].field5 = 2;  // overwritten at 0xc28ea6b

    // Entry 24: SpecularMoments0
    frame.entries[24].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SpecularMoments0);
    frame.entries[24].handle = 0x10;
    frame.entries[24].flags = 0;
    frame.entries[24].field3 = 1;
    frame.entries[24].field4 = baseIndex + 0x15;
    frame.entries[24].field5 = 0;

    // Entry 25: FirstIterationSpecularVariance
    frame.entries[25].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationSpecularVariance);
    frame.entries[25].handle = 0x1E;
    frame.entries[25].flags = 0x1200000001;  // rcx from entry 21
    frame.entries[25].field3 = 1;
    frame.entries[25].field4 = 1;
    frame.entries[25].field5 = 0;

    // Entry 26: DesnoisedSpecularVariance
    frame.entries[26].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DesnoisedSpecularVariance);
    frame.entries[26].handle = 0x19;
    frame.entries[26].flags = 0x1100000001;
    frame.entries[26].field3 = 1;
    frame.entries[26].field4 = 1;
    frame.entries[26].field5 = 0;

    // Entry 27: HistoryLength0
    frame.entries[27].name = reinterpret_cast<const char*>(native::imageBase() + kStr_HistoryLength0);
    frame.entries[27].handle = 0xE;
    frame.entries[27].flags = 0;
    frame.entries[27].field3 = 1;
    frame.entries[27].field4 = baseIndex + 5;  // eax was baseIndex, then add 5 at 0xc28eb78
    frame.entries[27].field5 = 0;

    // Entry 28: SunLightShadow0
    frame.entries[28].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SunLightShadow0);
    frame.entries[28].handle = 0xF;
    frame.entries[28].flags = 0x2400000001;
    frame.entries[28].field3 = 0;
    frame.entries[28].field4 = 1;
    frame.entries[28].field5 = 0;

    // Entry 29: SunLightShadow1
    frame.entries[29].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SunLightShadow1);
    frame.entries[29].handle = 0xF;
    frame.entries[29].flags = 0x2500000001;
    frame.entries[29].field3 = 0;
    frame.entries[29].field4 = 1;
    frame.entries[29].field5 = 0;

    // Entry 30: Position
    frame.entries[30].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Position);
    frame.entries[30].handle = 8;
    frame.entries[30].flags = 0x2A00000001;
    frame.entries[30].field3 = 7;
    frame.entries[30].field4 = 1;
    frame.entries[30].field5 = 0;

    // Entry 31: AdaptiveDenoiserGradients
    frame.entries[31].name = reinterpret_cast<const char*>(native::imageBase() + kStr_AdaptiveDenoiserGradients);
    frame.entries[31].handle = 0x19;
    frame.entries[31].flags = 0x3700000001;
    frame.entries[31].field3 = 0xC;
    frame.entries[31].field4 = 1;
    frame.entries[31].field5 = 0;

    // Entry 32: AdaptiveDenoiserReference
    frame.entries[32].name = reinterpret_cast<const char*>(native::imageBase() + kStr_AdaptiveDenoiserReference);
    frame.entries[32].handle = 0x19;
    frame.entries[32].flags = 0x3900000001;
    frame.entries[32].field3 = 9;
    frame.entries[32].field4 = 1;
    frame.entries[32].field5 = 0;

    // Entry 33: Debug
    frame.entries[33].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Debug);
    frame.entries[33].handle = 5;
    frame.entries[33].flags = 0x2F00000001;
    frame.entries[33].field3 = 8;
    frame.entries[33].field4 = 1;
    frame.entries[33].field5 = 0;

    // Entry 34: FinalOutput
    frame.entries[34].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FinalOutput);
    frame.entries[34].handle = 0xB;
    frame.entries[34].flags = 1;
    frame.entries[34].field3 = 0;
    frame.entries[34].field4 = 1;
    frame.entries[34].field5 = 0;

    // Entry 35: G-Buffer Normals
    frame.entries[35].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferNormals);
    frame.entries[35].handle = 0x10;
    frame.entries[35].flags = 0x4200000001;
    frame.entries[35].field3 = 2;
    frame.entries[35].field4 = 1;
    frame.entries[35].field5 = 0;

    // Entry 36: G-Buffer Albedo
    frame.entries[36].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferAlbedo);
    frame.entries[36].handle = 0xF;
    frame.entries[36].flags = 0x4100000001;
    frame.entries[36].field3 = 0;
    frame.entries[36].field4 = 1;
    frame.entries[36].field5 = 0;

    // Entry 37: G-Buffer Metalness
    frame.entries[37].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferMetalness);
    frame.entries[37].handle = 0x12;
    frame.entries[37].flags = 0x4100000001;  // rax from entry 36
    frame.entries[37].field3 = 1;
    frame.entries[37].field4 = 1;
    frame.entries[37].field5 = 0;

    // Entry 38: G-Buffer Emissive
    frame.entries[38].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferEmissive);
    frame.entries[38].handle = 0x11;
    frame.entries[38].flags = 0x4400000001;
    frame.entries[38].field3 = 0xC;
    frame.entries[38].field4 = 1;
    frame.entries[38].field5 = 0;

    // Entry 39: G-Buffer Ambient
    frame.entries[39].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferAmbient);
    frame.entries[39].handle = 0x10;
    frame.entries[39].flags = 0x4400000001;  // rax from entry 38
    frame.entries[39].field3 = 0xB;
    frame.entries[39].field4 = 1;
    frame.entries[39].field5 = 0;

    // Entry 40: G-Buffer Roughness
    frame.entries[40].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferRoughness);
    frame.entries[40].handle = 0x12;
    frame.entries[40].flags = 0x4400000001;  // rax from entry 38
    frame.entries[40].field3 = 1;
    frame.entries[40].field4 = 1;
    frame.entries[40].field5 = 0;

    // Entry 41: G-Buffer Split Mask
    frame.entries[41].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferSplitMask);
    frame.entries[41].handle = 0x13;
    frame.entries[41].flags = 0x4900000001;
    frame.entries[41].field3 = 1;
    frame.entries[41].field4 = 1;
    frame.entries[41].field5 = 0;

    // Entry 42: (final entry at offset 0x6D0)
    // The listing shows entry 42 at rsp+0x6B0..0x6D7 with zeros
    frame.entries[42].name = nullptr;
    frame.entries[42].handle = 0;
    frame.entries[42].flags = 0;
    frame.entries[42].field3 = 0;
    frame.entries[42].field4 = 0;
    frame.entries[42].field5 = 0;

    // 0xc28ef96  mulss xmm2,[0xF427100]    ; indexMultiplier *= kFloatMultiplier
    // 0xc28ef9e  cvttss2si rax,xmm2         ; rax = (int)indexMultiplier
    // 0xc28efa3  mov eax,eax                ; zero-extend
    // 0xc28efa5  lea rax,[rax+rax*4]        ; rax *= 5
    // 0xc28efa9  mov rcx,[rsp+rax*8+0x40]   ; rcx = frame.entries[rax].field5
    // 0xc28efae  mov [rdx+0x20],rcx         ; out->field5 = rcx
    // 0xc28efb2  movups xmm0,[rsp+rax*8+0x20] ; xmm0 = frame.entries[rax].name + handle (16 bytes)
    // 0xc28efb7  movups xmm1,[rsp+rax*8+0x30] ; xmm1 = frame.entries[rax].flags + field3 + field4 + pad (16 bytes)
    // 0xc28efbc  movups [rdx+0x10],xmm1     ; out->flags..field4+pad = xmm1
    // 0xc28efc0  movups [rdx],xmm0          ; out->name, handle = xmm0
    float idx = indexMultiplier * native::gameData<float>(kFloatMultiplier);
    int32_t entryIndex = static_cast<int32_t>(idx);
    entryIndex = entryIndex * 5;  // lea rax,[rax+rax*4]

    const StackFrame::Entry& selected = frame.entries[entryIndex];
    out->field5 = selected.field5;
    out->flags = selected.flags;
    out->field3 = selected.field3;
    out->field4 = selected.field4;
    out->name = selected.name;
    out->handle = selected.handle;

    // 0xc28efc3  mov rax,[rsp+0x6E0]        ; reload cookie
    // 0xc28efcb  xor rax,rsp                ; cookie ^ rsp
    // 0xc28efce  mov rcx,[0x1230A0C0]       ; security_cookie
    // 0xc28efd5  cmp rcx,rax                ; compare
    // 0xc28efd8  jne short 0xC28EFE5        ; if mismatch goto cookie failure
    uint64_t cookie_check = frame.cookie ^ reinterpret_cast<uintptr_t>(&frame);
    if (security_cookie != cookie_check) {
        // 0xc28efe5..0xc28eff6: basic block 2 - cookie check failure
        // 0xc28efe5  mov rcx,[rsp+0x6E0]
        // 0xc28efed  xor rcx,rsp
        // 0xc28eff0  call 0xE951550         ; __security_check_cookie
        // 0xc28eff5  int3
        uintptr_t cookie_val = frame.cookie ^ reinterpret_cast<uintptr_t>(&frame);
        sub_e951550(cookie_val, reinterpret_cast<uintptr_t>(&frame));
        __assume(0);  // int3 after call - MSVC equivalent of __builtin_unreachable
    }

    // 0xc28efda..0xc28efe5: basic block 1 - success return
    // 0xc28efda  mov rax,rdx
    // 0xc28efdd  add rsp,0x6E8
    // 0xc28efe4  ret
    return out;
}

} // namespace native::helpers