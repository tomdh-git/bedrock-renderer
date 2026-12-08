// LIFT 0xe83ec70 size 0x55e 1.26.62.01 reset handler RTX override (DLSS mode select)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e83ec70.h"
#include "client/features/render/native/d3d12/RendererContextD3D12_resetSlot60.h"

#include <cstdint>
#include <cstring>

// Both settings helpers are lifted in the set (helpers/sub_ed36950.cpp and
// helpers/sub_ed369b0.cpp). Declared here instead of including their headers,
// which each define a same-named kThunkSlotRva and cannot be combined in one TU.
namespace native {
std::uintptr_t sub_ed36950(void* a0, void* a1, std::uint32_t a2);
std::uintptr_t sub_ed369b0(void* a0, void* a1, std::uint32_t a2);
} // namespace native

namespace {

using Ctx    = native::d3d12::RendererContextD3D12_e83ec70;
using Params = native::d3d12::ResetParams_e81a610;

// 0xe951550: __security_check_cookie (crt boundary, docs/data/native_boundary.tsv).
// Call site 0xe83f1c8: rcx = cookieSlot ^ rsp. Only reached when the cookie differs.
native::Boundary<void, std::uintptr_t> gSecurityCheck("sub_e951550");

// 0x11d490: crt boundary. Call site 0xe83ef74: rcx = log buffer, rdx = 0x7FF, r8 = message.
native::Boundary<void, void*, std::uintptr_t, const char*> gLog("sub_11d490");

// 0xed36080: vendor boundary. Call site 0xe83eda3: rcx = feature object to release.
native::Boundary<void, void*> gReleaseFeature("sub_ed36080");

// 0xed36b30: vendor boundary. Call site 0xe83ee26: rcx = settings, rdx = name, r8 = &out.
native::Boundary<void, void*, const char*, void**> gGetCallback("sub_ed36b30");

// 0xed36ad0 / 0xed36a70: vendor boundaries. Call sites 0xe83efb3..0xe83f02f (int out)
// and 0xe83f043 (float out): rcx = settings, rdx = name, r8 = &out.
native::Boundary<void, void*, const char*, void*> gGetInt("sub_ed36ad0");
native::Boundary<void, void*, const char*, void*> gGetFloat("sub_ed36a70");

// 0xed36000: vendor boundary. Call site 0xe83f18b: rcx = create object, edx = 1,
// r8 = settings, r9 = &self->f3C56460. Returns an HRESULT-like code.
native::Boundary<std::int32_t, void*, std::uint32_t, void*, void**> gCreateFeature("sub_ed36000");

// A string that lives in the game image at the given RVA. The original loads each
// of these with a RIP-relative LEA (imageBase() + rva), so the lift passes the same
// game pointer rather than a local C string literal.
inline const char* gStr(std::uint32_t rva) {
    return reinterpret_cast<const char*>(native::imageBase() + rva);
}

} // namespace

// Reversed source for 0xe83ec70. 0xe83ec70..0xe83f1cd is the whole function; each
// block below also cites its own sub-range. Every call is quoted verbatim in the
// block at the bottom of this file.
extern "C" int sub_e83ec70(void* self_, const Params* params)
{
    Ctx* self = static_cast<Ctx*>(self_);

    // 0xe83ec70..0xe83ec8d: prologue + security cookie store.
    std::uintptr_t cookieStore =
        native::gameData<std::uintptr_t>(native::d3d12::kE83CookieRva) ^
        reinterpret_cast<std::uintptr_t>(&cookieStore);

    std::int32_t  ret = 0;
    std::int32_t  hr = 0;
    std::uint8_t  r14b = 0;
    std::uint8_t  bpl = 0;
    std::uint32_t r12d = 0;
    std::uint32_t r15d = 0;
    std::uint32_t r13d = 0;
    std::uint32_t flagsWord = 0;
    std::uint32_t widthL = 0;
    std::uint32_t heightL = 0;
    std::uint32_t outWidth = 0;
    std::uint32_t outHeight = 0;
    float         sharpnessOut = 0.0f;
    void*         callback = nullptr;

    // 0xe83ec92..0xe83ece3: mode select. mode is the current mode after the update.
    if (self->f3C5641C != self->f3C5642C) {
        const std::uint32_t desired = self->f3C5642C;
        if (desired == 0) {
            self->f3C56458 = 1;
            self->f3C56459 = 0;
        } else if (desired == 1) {
            self->f3C56458 = 0;
            self->f3C56459 = 1;
        } else {
            self->f3C56458 = 0;
            self->f3C56459 = 0;
        }
        self->f3C5641C = desired;
    }
    const std::uint32_t mode = self->f3C5641C;
    if (self->f3C56418 == 0) {
        self->f3C56458 = 0;
        self->f3C56459 = (mode != 2) ? 1 : 0;
    }

    // 0xe83ecea..0xe83ed58: cached float refresh, flag dword, release decision,
    // and the first sub_e81a610 call (width/height equal path).
    if (!(self->f3C56428 == self->f3C56438))
        self->f3C56428 = self->f3C56438;

    std::memcpy(&flagsWord, &self->f3C56458, 4);
    if (self->f3C56460 == nullptr) {
        r14b = 0;
        bpl = static_cast<std::uint8_t>(flagsWord);
    } else {
        r14b = static_cast<std::uint8_t>((flagsWord ^ 1u) & 0xFFu);
        bpl = 0;
    }

    if (self->f19F78 != params->f0 || self->f19F7C != params->f4)
        goto loc_d78;
    r15d = self->f19F80;
    r12d = params->flags8;
    ret = sub_e81a610(self, params);
    if (r15d != r12d)
        goto loc_d82;
    if (self->f3C56420 == self->f3C56430)
        goto loc_d96;
    if (self->f3C56458 != 0)
        goto loc_d8b;
    goto loc_d96;

loc_d78:
    // 0xe83ed78..0xe83eda8: mismatch path and feature release.
    ret = sub_e81a610(self, params);
loc_d82:
    if (self->f3C56458 != 1)
        goto loc_d96;
loc_d8b:
    r14b = (self->f3C56460 != nullptr) ? 1 : 0;
    bpl = 1;
loc_d96:
    if (r14b != 0 && self->f3C56460 != nullptr) {
        gReleaseFeature(self->f3C56460);
        self->f3C56460 = nullptr;
    }

    // 0xe83edaf..0xe83ee83: quality refresh and the callback/apply block.
    r12d = self->f3C56420;
    if (r12d != self->f3C56430) {
        self->f3C56420 = self->f3C56430;
        r12d = self->f3C56430;
    }

    if (bpl == 0) {
        if (self->f3C56458 == 0)
            goto loc_eedc;
        goto loc_eed0;
    }

    if (self->f3C56418 != 1 || self->f3C56410 == nullptr)
        goto loc_eeb0;

    widthL = self->f19F78;
    heightL = self->f19F7C;
    outWidth = widthL;
    outHeight = heightL;
    sharpnessOut = 1.0f;
    callback = nullptr;

    gGetCallback(self->f3C56410, gStr(0xf5abf1eu), &callback);   // "DLSSOptimalSettingsCallback"
    if (callback == nullptr)
        goto loc_ee99;

    native::sub_ed36950(self->f3C56410, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5aeed2u))), widthL);          // "Width"
    native::sub_ed36950(self->f3C56410, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf53b446u))), heightL);        // "Height"
    native::sub_ed369b0(self->f3C56410, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5bf37au))), r12d);           // "PerfQualityValue"
    native::sub_ed369b0(self->f3C56410, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5bf6b2u))), 0);              // "RTXValue"

    {
        using OptimalSettingsFn = std::int32_t (*)(void*);
        hr = reinterpret_cast<OptimalSettingsFn>(callback)(self->f3C56410);
    }
    if ((static_cast<std::uint32_t>(hr) & 0xFFF00000u) != 0xBAD00000u)
        goto loc_efa4;

loc_ee99:
    // 0xe83ee99..0xe83eec5: direct-dims fallback, disable, and log branch.
    self->f3C5643C = widthL;
    self->f3C56440 = heightL;
    self->f3C56424 = 0.0f;
loc_eeb0:
    self->f3C56458 = 0;
loc_eeb7:
    self->f3C56418 = 0;
    native::gameData<std::uint8_t>(native::d3d12::kE83DlssEnableWord) &= 0xFEu;
    goto loc_eedc;

loc_efa4:
    // 0xe83efa4..0xe83f1cd: settings read-back, feature create, and outcome log.
    gGetInt(self->f3C56410, gStr(0xf5aed1au), &outWidth);        // "OutWidth"
    gGetInt(self->f3C56410, gStr(0xf53b227u), &outHeight);       // "OutHeight"
    {
        std::uint32_t maxWidth = outWidth;
        std::uint32_t maxHeight = outHeight;
        std::uint32_t minWidth = outWidth;
        std::uint32_t minHeight = outHeight;
        gGetInt(self->f3C56410, gStr(0xf5aee80u), &maxWidth);    // "DLSS.Get.Dynamic.Max.Render.Width"
        gGetInt(self->f3C56410, gStr(0xf53b3fau), &maxHeight);   // "DLSS.Get.Dynamic.Max.Render.Height"
        gGetInt(self->f3C56410, gStr(0xf5aeea2u), &minWidth);    // "DLSS.Get.Dynamic.Min.Render.Width"
        gGetInt(self->f3C56410, gStr(0xf53b41du), &minHeight);   // "DLSS.Get.Dynamic.Min.Render.Height"
        gGetFloat(self->f3C56410, gStr(0xf547a61u), &sharpnessOut); // "Sharpness"
    }

    r13d = outWidth;
    self->f3C5643C = r13d;
    r12d = outHeight;
    self->f3C56440 = r12d;
    self->f3C56424 = sharpnessOut;

    {
        std::uint32_t quality = self->f3C56420;
        if (quality == 5) {
            // 0xe83f079..0xe83f0a1: copy width,height,outWidth over the render dims.
            const std::uint32_t copyOutWidth = self->f19F80;
            self->f3C56444 = copyOutWidth;
            std::memcpy(&self->f3C5643C, &self->f19F78, 8);
            r13d = self->f3C5643C;
            r12d = self->f3C56440;
            quality = 2;
        }

        const std::uint32_t outWidthNode = self->f19F78;
        const std::uint32_t outHeightNode = self->f19F7C;
        void* settings = self->f3C56410;
        void* owner = reinterpret_cast<void*>(static_cast<std::uintptr_t>(self->f19F58));
        void* createObject = *reinterpret_cast<void**>(
            static_cast<char*>(owner) + native::d3d12::kE83FeatureCreateArg);

        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5a737eu))), 1);  // "CreationNodeMask"
        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5a736bu))), 1);  // "VisibilityNodeMask"
        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5aeed2u))), r13d); // "Width"
        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf53b446u))), r12d); // "Height"
        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5aed1au))), outWidthNode); // "OutWidth"
        native::sub_ed36950(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf53b227u))), outHeightNode); // "OutHeight"
        native::sub_ed369b0(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf5bf37au))), quality); // "PerfQualityValue"
        native::sub_ed369b0(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf555238u))), 3);   // "DLSS.Feature.Create.Flags"
        native::sub_ed369b0(settings, reinterpret_cast<void*>(const_cast<char*>(gStr(0xf546a4du))), 0);   // "DLSS.Enable.Output.Subrects"

        hr = gCreateFeature(createObject, 1, settings, &self->f3C56460);
    }
    if ((static_cast<std::uint32_t>(hr) & 0xFFF00000u) == 0xBAD00000u)
        goto loc_eeb0;
    if (self->f3C56460 == nullptr)
        goto loc_eeb0;
    if (self->f3C56458 == 0)
        goto loc_eeb7;
    goto loc_eed0;

loc_eed0:
    // 0xe83eed0..0xe83ef91: mode string selection and log emission.
    gLog(reinterpret_cast<void*>(native::imageBase() + native::d3d12::kE83LogBuffer),
         native::d3d12::kE83LogCapacity, gStr(0xf7c9076u));      // "Upscaling Mode: DLSS"
    goto loc_ef68;

loc_eedc:
    if (self->f3C56459 == 1) {
        // 0xe83eee5..0xe83ef5f: fallback scaling and saved dimensions.
        self->f3C56450 = self->f3C56444;
        std::memcpy(&self->f3C56448, &self->f3C5643C, 8);
        const float scale = self->f3C56454;
        self->f3C5643C = static_cast<std::uint32_t>(scale * static_cast<float>(self->f19F78));
        self->f3C56440 = static_cast<std::uint32_t>(scale * static_cast<float>(self->f19F7C));
        gLog(reinterpret_cast<void*>(native::imageBase() + native::d3d12::kE83LogBuffer),
             native::d3d12::kE83LogCapacity, gStr(0xf5abf05u));  // "Upscaling Mode: Fallback"
    } else {
        gLog(reinterpret_cast<void*>(native::imageBase() + native::d3d12::kE83LogBuffer),
             native::d3d12::kE83LogCapacity, gStr(0xf5bac38u));  // "Upscaling Mode: Off"
    }

loc_ef68:
    // 0xe83ef68..0xe83ef93: buffer flush and epilogue.
    if ((cookieStore ^ reinterpret_cast<std::uintptr_t>(&cookieStore)) !=
        native::gameData<std::uintptr_t>(native::d3d12::kE83CookieRva)) {
        gSecurityCheck(cookieStore ^ reinterpret_cast<std::uintptr_t>(&cookieStore));
        __assume(0);
    }
    return ret;
}

// Original call lines, quoted verbatim from the rdis listing of
// [0xe83ec70, 0xe83f1ce). The security-cookie call at 0xe83f1c8 is the epilogue
// check; the call at 0xe83ee83 goes through the CFG dispatch cell at 0xF99FFA0
// (sub_eea6040: `jmp rax`, rax = the callback just read from [rsp+0x58]).
#if 0
0xe83ed53  call 0xE81A610                                ; -> sub_e81a610
0xe83ed7b  call 0xE81A610                                ; -> sub_e81a610
0xe83eda3  call 0xED36080                                ; -> sub_ed36080
0xe83ee26  call 0xED36B30                                ; -> sub_ed36b30
0xe83ee40  call 0xED36950                                ; -> sub_ed36950
0xe83ee52  call 0xED36950                                ; -> sub_ed36950
0xe83ee64  call 0xED369B0                                ; -> sub_ed369b0
0xe83ee76  call 0xED369B0                                ; -> sub_ed369b0
0xe83ee83  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe83ef74  call 0x11D490                                 ; -> sub_11d490
0xe83efb3  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83efc7  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83eff3  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83f007  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83f01b  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83f02f  call 0xED36AD0                                ; -> sub_ed36ad0
0xe83f043  call 0xED36A70                                ; -> sub_ed36a70
0xe83f0de  call 0xED36950                                ; -> sub_ed36950
0xe83f0f3  call 0xED36950                                ; -> sub_ed36950
0xe83f105  call 0xED36950                                ; -> sub_ed36950
0xe83f117  call 0xED36950                                ; -> sub_ed36950
0xe83f129  call 0xED36950                                ; -> sub_ed36950
0xe83f13d  call 0xED36950                                ; -> sub_ed36950
0xe83f14f  call 0xED369B0                                ; -> sub_ed369b0
0xe83f164  call 0xED369B0                                ; -> sub_ed369b0
0xe83f176  call 0xED369B0                                ; -> sub_ed369b0
0xe83f18b  call 0xED36000                                ; -> sub_ed36000
0xe83f1c8  call 0xE951550                                ; -> sub_e951550
#endif

// LIFT_FN registry entry (RENDER_NATIVE_SPEC.md section 1.4)
LIFT_FN(e83ec70, "sub_e83ec70", 0xE83EC70, sub_e83ec70, nullptr);
