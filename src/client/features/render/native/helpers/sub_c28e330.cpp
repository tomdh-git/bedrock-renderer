// LIFT 0xc28e330 size 0xcc6 1.26.62.01 sub_c28e330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28e330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c28e330, "sub_c28e330", 0xc28e330, sub_c28e330, nullptr);

#if 0
0xc28eff0  call 0xE951550
#endif

OutputEntry* sub_c28e330(FrameContext* ctx, OutputEntry* out, float indexMultiplier) {
    StackFrame frame;
    uint64_t security_cookie = *reinterpret_cast<const uint64_t*>(native::imageBase() + kStackCookiePtr);
    frame.cookie = security_cookie ^ reinterpret_cast<uintptr_t>(&frame);

    uint32_t baseIndex = ctx->baseIndex;

    // Entry 0: name = &data_f5bac48 (code pointer), handle=3, flags=0, field3=0, field4=1, field5=0
    frame.entries[0].name = reinterpret_cast<const char*>(native::imageBase() + kEntry0Name);
    frame.entries[0].handle = 3;
    frame.entries[0].flags = 0;
    frame.entries[0].field3 = 0;
    frame.entries[0].field4 = 1;
    frame.entries[0].field5 = 0;

    // Entry 1: PrimaryHitT0, handle=0xC, flags=1|(baseIndex+1)<<32, field3=0, field4=1, field5=0
    frame.entries[1].name = reinterpret_cast<const char*>(native::imageBase() + kStr_PrimaryHitT0);
    frame.entries[1].handle = 0xC;
    frame.entries[1].flags = 1ULL | ((uint64_t)(baseIndex + 1) << 32);
    frame.entries[1].field3 = 0;
    frame.entries[1].field4 = 1;
    frame.entries[1].field5 = 0;

    // Entry 2: MotionVectors, handle=0xD, flags=0x1F00000001, field3=4, field4=1, field5=0
    frame.entries[2].name = reinterpret_cast<const char*>(native::imageBase() + kStr_MotionVectors);
    frame.entries[2].handle = 0xD;
    frame.entries[2].flags = 0x1F00000001ULL;
    frame.entries[2].field3 = 4;
    frame.entries[2].field4 = 1;
    frame.entries[2].field5 = 0;

    // Entry 3: TaaOutput, handle=9, flags=1|(baseIndex+0x19)<<32, field3=0, field4=1, field5=0
    frame.entries[3].name = reinterpret_cast<const char*>(native::imageBase() + kStr_TaaOutput);
    frame.entries[3].handle = 9;
    frame.entries[3].flags = 1ULL | ((uint64_t)(baseIndex + 0x19) << 32);
    frame.entries[3].field3 = 0;
    frame.entries[3].field4 = 1;
    frame.entries[3].field5 = 0;

    // Entry 4: ToneMappingButNoBloom, handle=0x15, flags=2, field3=0, field4=1, field5=0
    frame.entries[4].name = reinterpret_cast<const char*>(native::imageBase() + kStr_ToneMappingButNoBloom);
    frame.entries[4].handle = 0x15;
    frame.entries[4].flags = 2;
    frame.entries[4].field3 = 0;
    frame.entries[4].field4 = 1;
    frame.entries[4].field5 = 0;

    // Entry 5: Colour, handle=6, flags=0x1B00000001, field3=0, field4=1, field5=0
    frame.entries[5].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Colour);
    frame.entries[5].handle = 6;
    frame.entries[5].flags = 0x1B00000001ULL;
    frame.entries[5].field3 = 0;
    frame.entries[5].field4 = 1;
    frame.entries[5].field5 = 0;

    // Entry 6: Emissive, handle=8, flags=0x1C00000001, field3=0, field4=1, field5=0
    frame.entries[6].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Emissive);
    frame.entries[6].handle = 8;
    frame.entries[6].flags = 0x1C00000001ULL;
    frame.entries[6].field3 = 0;
    frame.entries[6].field4 = 1;
    frame.entries[6].field5 = 0;

    // Entry 7: Metalness, handle=9, flags=0x1B00000001, field3=1, field4=1, field5=0
    frame.entries[7].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Metalness);
    frame.entries[7].handle = 9;
    frame.entries[7].flags = 0x1B00000001ULL;
    frame.entries[7].field3 = 1;
    frame.entries[7].field4 = 1;
    frame.entries[7].field5 = 0;

    // Entry 8: Roughness, handle=9, flags=0x1C00000001, field3=1, field4=1, field5=0
    frame.entries[8].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Roughness);
    frame.entries[8].handle = 9;
    frame.entries[8].flags = 0x1C00000001ULL;
    frame.entries[8].field3 = 1;
    frame.entries[8].field4 = 1;
    frame.entries[8].field5 = 0;

    // Entry 9: SurfaceOpacityAndObjectCategory, handle=0x1F, flags=0x1E00000001, field3=0, field4=1, field5=0
    frame.entries[9].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SurfaceOpacityAndObjectCategory);
    frame.entries[9].handle = 0x1F;
    frame.entries[9].flags = 0x1E00000001ULL;
    frame.entries[9].field3 = 0;
    frame.entries[9].field4 = 1;
    frame.entries[9].field5 = 0;

    // Entry 10: SurfaceNormals, handle=0xE, flags=1|(baseIndex+3)<<32, field3=2, field4=1, field5=0
    frame.entries[10].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SurfaceNormals);
    frame.entries[10].handle = 0xE;
    frame.entries[10].flags = 1ULL | ((uint64_t)(baseIndex + 3) << 32);
    frame.entries[10].field3 = 2;
    frame.entries[10].field4 = 1;
    frame.entries[10].field5 = 0;

    // Entry 11: GeometryNormal0, handle=0xF, flags=1|(baseIndex+0x34)<<32, field3=2, field4=1, field5=0
    frame.entries[11].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GeometryNormal0);
    frame.entries[11].handle = 0xF;
    frame.entries[11].flags = 1ULL | ((uint64_t)(baseIndex + 0x34) << 32);
    frame.entries[11].field3 = 2;
    frame.entries[11].field4 = 1;
    frame.entries[11].field5 = 0;

    // Entry 12: Diffuse0Noisy, handle=0xD, flags=1|(baseIndex+7)<<32, field3=0, field4=0, field5=1
    frame.entries[12].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse0Noisy);
    frame.entries[12].handle = 0xD;
    frame.entries[12].flags = 1ULL | ((uint64_t)(baseIndex + 7) << 32);
    frame.entries[12].field3 = 0;
    frame.entries[12].field4 = 0;
    frame.entries[12].field5 = 1;

    // Entry 13: DiffuseChroma0Noisy, handle=0x13, flags=1|(baseIndex+0xB)<<32, field3=6, field4=1, field5=1
    frame.entries[13].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma0Noisy);
    frame.entries[13].handle = 0x13;
    frame.entries[13].flags = 1ULL | ((uint64_t)(baseIndex + 0xB) << 32);
    frame.entries[13].field3 = 6;
    frame.entries[13].field4 = 1;
    frame.entries[13].field5 = 1;

    // Entry 14: Diffuse3PreTemporal, handle=0x13, flags=0xA00000001, field3=0, field4=1, field5=1
    frame.entries[14].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse3PreTemporal);
    frame.entries[14].handle = 0x13;
    frame.entries[14].flags = 0xA00000001ULL;
    frame.entries[14].field3 = 0;
    frame.entries[14].field4 = 1;
    frame.entries[14].field5 = 1;

    // Entry 15: DiffuseChroma3PreTemporal, handle=0x19, flags=0xE00000001, field3=6, field4=1, field5=1
    frame.entries[15].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma3PreTemporal);
    frame.entries[15].handle = 0x19;
    frame.entries[15].flags = 0xE00000001ULL;
    frame.entries[15].field3 = 6;
    frame.entries[15].field4 = 1;
    frame.entries[15].field5 = 1;

    // Entry 16: Diffuse2Denoised, handle=0x10, flags=1|(8-baseIndex)<<32, field3=0, field4=1, field5=1
    frame.entries[16].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Diffuse2Denoised);
    frame.entries[16].handle = 0x10;
    frame.entries[16].flags = 1ULL | ((uint64_t)(8 - (int32_t)baseIndex) << 32);
    frame.entries[16].field3 = 0;
    frame.entries[16].field4 = 1;
    frame.entries[16].field5 = 1;

    // Entry 17: DiffuseChroma2Denoised, handle=0x16, flags=1|(0xC-baseIndex)<<32, field3=6, field4=1, field5=1
    frame.entries[17].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseChroma2Denoised);
    frame.entries[17].handle = 0x16;
    frame.entries[17].flags = 1ULL | ((uint64_t)(0xC - (int32_t)baseIndex) << 32);
    frame.entries[17].field3 = 6;
    frame.entries[17].field4 = 1;
    frame.entries[17].field5 = 1;

    // Entry 18: IncomingIrradianceCache, handle=0x17, flags=0x2100000001, field3=0, field4=1, field5=1
    frame.entries[18].name = reinterpret_cast<const char*>(native::imageBase() + kStr_IncomingIrradianceCache);
    frame.entries[18].handle = 0x17;
    frame.entries[18].flags = 0x2100000001ULL;
    frame.entries[18].field3 = 0;
    frame.entries[18].field4 = 1;
    frame.entries[18].field5 = 1;

    // Entry 19: DiffuseMoments0, handle=0xF, flags=1|(baseIndex+0x13)<<32, field3=0, field4=1, field5=0
    frame.entries[19].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DiffuseMoments0);
    frame.entries[19].handle = 0xF;
    frame.entries[19].flags = 1ULL | ((uint64_t)(baseIndex + 0x13) << 32);
    frame.entries[19].field3 = 0;
    frame.entries[19].field4 = 1;
    frame.entries[19].field5 = 0;

    // Entry 20: FirstIterationVarianceColor, handle=0x1B, flags=0x1B00000001, field3=1, field4=1, field5=0
    frame.entries[20].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationVarianceColor);
    frame.entries[20].handle = 0x1B;
    frame.entries[20].flags = 0x1B00000001ULL;
    frame.entries[20].field3 = 1;
    frame.entries[20].field4 = 1;
    frame.entries[20].field5 = 0;

    // Entry 21: FirstIterationVarianceSH, handle=0x18, flags=0xE00000001, field3=1, field4=1, field5=0
    frame.entries[21].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationVarianceSH);
    frame.entries[21].handle = 0x18;
    frame.entries[21].flags = 0xE00000001ULL;
    frame.entries[21].field3 = 1;
    frame.entries[21].field4 = 1;
    frame.entries[21].field5 = 0;

    // Entry 22: Specular0Noisy, handle=0xE, flags=1|(baseIndex+0xF)<<32, field3=0, field4=0, field5=2
    frame.entries[22].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular0Noisy);
    frame.entries[22].handle = 0xE;
    frame.entries[22].flags = 1ULL | ((uint64_t)(baseIndex + 0xF) << 32);
    frame.entries[22].field3 = 0;
    frame.entries[22].field4 = 0;
    frame.entries[22].field5 = 2;

    // Entry 23: Specular3PreTemporal, handle=0x14, flags=0x1200000001, field3=0, field4=1, field5=2
    frame.entries[23].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular3PreTemporal);
    frame.entries[23].handle = 0x14;
    frame.entries[23].flags = 0x1200000001ULL;
    frame.entries[23].field3 = 0;
    frame.entries[23].field4 = 1;
    frame.entries[23].field5 = 2;

    // Entry 24: Specular2Denoised, handle=0x11, flags=1|(0x10-baseIndex)<<32, field3=0, field4=1, field5=2
    frame.entries[24].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Specular2Denoised);
    frame.entries[24].handle = 0x11;
    frame.entries[24].flags = 1ULL | ((uint64_t)(0x10 - (int32_t)baseIndex) << 32);
    frame.entries[24].field3 = 0;
    frame.entries[24].field4 = 1;
    frame.entries[24].field5 = 2;

    // Entry 25: SpecularMoments0, handle=0x10, flags=1|(baseIndex+0x15)<<32, field3=0, field4=1, field5=0
    frame.entries[25].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SpecularMoments0);
    frame.entries[25].handle = 0x10;
    frame.entries[25].flags = 1ULL | ((uint64_t)(baseIndex + 0x15) << 32);
    frame.entries[25].field3 = 0;
    frame.entries[25].field4 = 1;
    frame.entries[25].field5 = 0;

    // Entry 26: FirstIterationSpecularVariance, handle=0x1E, flags=0x1200000001, field3=1, field4=1, field5=0
    frame.entries[26].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FirstIterationSpecularVariance);
    frame.entries[26].handle = 0x1E;
    frame.entries[26].flags = 0x1200000001ULL;
    frame.entries[26].field3 = 1;
    frame.entries[26].field4 = 1;
    frame.entries[26].field5 = 0;

    // Entry 27: DesnoisedSpecularVariance, handle=0x19, flags=0x1100000001, field3=1, field4=1, field5=0
    frame.entries[27].name = reinterpret_cast<const char*>(native::imageBase() + kStr_DesnoisedSpecularVariance);
    frame.entries[27].handle = 0x19;
    frame.entries[27].flags = 0x1100000001ULL;
    frame.entries[27].field3 = 1;
    frame.entries[27].field4 = 1;
    frame.entries[27].field5 = 0;

    // Entry 28: HistoryLength0, handle=0xE, flags=1|(baseIndex+5)<<32, field3=0, field4=1, field5=0
    frame.entries[28].name = reinterpret_cast<const char*>(native::imageBase() + kStr_HistoryLength0);
    frame.entries[28].handle = 0xE;
    frame.entries[28].flags = 1ULL | ((uint64_t)(baseIndex + 5) << 32);
    frame.entries[28].field3 = 0;
    frame.entries[28].field4 = 1;
    frame.entries[28].field5 = 0;

    // Entry 29: SunLightShadow0, handle=0xF, flags=0x2400000001, field3=0, field4=1, field5=0
    frame.entries[29].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SunLightShadow0);
    frame.entries[29].handle = 0xF;
    frame.entries[29].flags = 0x2400000001ULL;
    frame.entries[29].field3 = 0;
    frame.entries[29].field4 = 1;
    frame.entries[29].field5 = 0;

    // Entry 30: SunLightShadow1, handle=0xF, flags=0x2500000001, field3=0, field4=1, field5=0
    frame.entries[30].name = reinterpret_cast<const char*>(native::imageBase() + kStr_SunLightShadow1);
    frame.entries[30].handle = 0xF;
    frame.entries[30].flags = 0x2500000001ULL;
    frame.entries[30].field3 = 0;
    frame.entries[30].field4 = 1;
    frame.entries[30].field5 = 0;

    // Entry 31: Position, handle=8, flags=0x2A00000001, field3=7, field4=1, field5=0
    frame.entries[31].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Position);
    frame.entries[31].handle = 8;
    frame.entries[31].flags = 0x2A00000001ULL;
    frame.entries[31].field3 = 7;
    frame.entries[31].field4 = 1;
    frame.entries[31].field5 = 0;

    // Entry 32: AdaptiveDenoiserGradients, handle=0x19, flags=0x3700000001, field3=0xC, field4=1, field5=0
    frame.entries[32].name = reinterpret_cast<const char*>(native::imageBase() + kStr_AdaptiveDenoiserGradients);
    frame.entries[32].handle = 0x19;
    frame.entries[32].flags = 0x3700000001ULL;
    frame.entries[32].field3 = 0xC;
    frame.entries[32].field4 = 1;
    frame.entries[32].field5 = 0;

    // Entry 33: AdaptiveDenoiserReference, handle=0x19, flags=0x3900000001, field3=9, field4=1, field5=0
    frame.entries[33].name = reinterpret_cast<const char*>(native::imageBase() + kStr_AdaptiveDenoiserReference);
    frame.entries[33].handle = 0x19;
    frame.entries[33].flags = 0x3900000001ULL;
    frame.entries[33].field3 = 9;
    frame.entries[33].field4 = 1;
    frame.entries[33].field5 = 0;

    // Entry 34: Debug, handle=5, flags=0x2F00000001, field3=8, field4=1, field5=0
    frame.entries[34].name = reinterpret_cast<const char*>(native::imageBase() + kStr_Debug);
    frame.entries[34].handle = 5;
    frame.entries[34].flags = 0x2F00000001ULL;
    frame.entries[34].field3 = 8;
    frame.entries[34].field4 = 1;
    frame.entries[34].field5 = 0;

    // Entry 35: FinalOutput, handle=0xB, flags=1, field3=0, field4=1, field5=0
    frame.entries[35].name = reinterpret_cast<const char*>(native::imageBase() + kStr_FinalOutput);
    frame.entries[35].handle = 0xB;
    frame.entries[35].flags = 1;
    frame.entries[35].field3 = 0;
    frame.entries[35].field4 = 1;
    frame.entries[35].field5 = 0;

    // Entry 36: G-Buffer Normals, handle=0x10, flags=0x4200000001, field3=2, field4=1, field5=0
    frame.entries[36].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferNormals);
    frame.entries[36].handle = 0x10;
    frame.entries[36].flags = 0x4200000001ULL;
    frame.entries[36].field3 = 2;
    frame.entries[36].field4 = 1;
    frame.entries[36].field5 = 0;

    // Entry 37: G-Buffer Albedo, handle=0xF, flags=0x4100000001, field3=0, field4=1, field5=0
    frame.entries[37].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferAlbedo);
    frame.entries[37].handle = 0xF;
    frame.entries[37].flags = 0x4100000001ULL;
    frame.entries[37].field3 = 0;
    frame.entries[37].field4 = 1;
    frame.entries[37].field5 = 0;

    // Entry 38: G-Buffer Metalness, handle=0x12, flags=0x4100000001, field3=1, field4=1, field5=0
    frame.entries[38].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferMetalness);
    frame.entries[38].handle = 0x12;
    frame.entries[38].flags = 0x4100000001ULL;
    frame.entries[38].field3 = 1;
    frame.entries[38].field4 = 1;
    frame.entries[38].field5 = 0;

    // Entry 39: G-Buffer Emissive, handle=0x11, flags=0x4400000001, field3=0xC, field4=1, field5=0
    frame.entries[39].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferEmissive);
    frame.entries[39].handle = 0x11;
    frame.entries[39].flags = 0x4400000001ULL;
    frame.entries[39].field3 = 0xC;
    frame.entries[39].field4 = 1;
    frame.entries[39].field5 = 0;

    // Entry 40: G-Buffer Ambient, handle=0x10, flags=0x4400000001, field3=0xB, field4=1, field5=0
    frame.entries[40].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferAmbient);
    frame.entries[40].handle = 0x10;
    frame.entries[40].flags = 0x4400000001ULL;
    frame.entries[40].field3 = 0xB;
    frame.entries[40].field4 = 1;
    frame.entries[40].field5 = 0;

    // Entry 41: G-Buffer Roughness, handle=0x12, flags=0x4400000001, field3=1, field4=1, field5=0
    frame.entries[41].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferRoughness);
    frame.entries[41].handle = 0x12;
    frame.entries[41].flags = 0x4400000001ULL;
    frame.entries[41].field3 = 1;
    frame.entries[41].field4 = 1;
    frame.entries[41].field5 = 0;

    // Entry 42: G-Buffer Split Mask, handle=0x13, flags=0x4900000001, field3=1, field4=1, field5=0
    frame.entries[42].name = reinterpret_cast<const char*>(native::imageBase() + kStr_GBufferSplitMask);
    frame.entries[42].handle = 0x13;
    frame.entries[42].flags = 0x4900000001ULL;
    frame.entries[42].field3 = 1;
    frame.entries[42].field4 = 1;
    frame.entries[42].field5 = 0;

    // Index computation: mulss xmm2,kFloatMultiplier; cvttss2si rax,xmm2; lea rax,[rax+rax*4]
    float kFloatVal = *reinterpret_cast<const float*>(native::imageBase() + kFloatMultiplier);
    float idx = indexMultiplier * kFloatVal;
    int32_t entryIndex = static_cast<int32_t>(idx);
    // lea rax,[rax+rax*4] is byte-stride (5 qwords = 40 bytes = one Entry), not array index

    // Select entry
    const StackFrame::Entry& selected = frame.entries[entryIndex];

    // Write output in same order as original: field5 first, then movups xmm1, then movups xmm0
    out->field5 = selected.field5;
    out->flags = selected.flags;
    out->field3 = selected.field3;
    out->field4 = selected.field4;
    out->pad0x1D[0] = 0;
    out->pad0x1D[1] = 0;
    out->pad0x1D[2] = 0;
    out->name = selected.name;
    out->handle = selected.handle;

    // Cookie check
    uint64_t cookie_check = frame.cookie ^ reinterpret_cast<uintptr_t>(&frame);
    if (security_cookie != cookie_check) {
        uintptr_t cookie_val = frame.cookie ^ reinterpret_cast<uintptr_t>(&frame);
        sub_e951550(cookie_val);
        __assume(0);
    }

    return out;
}

} // namespace native::helpers