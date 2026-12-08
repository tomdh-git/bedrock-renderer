// LIFT 0xbc05af0 size 0x266 1.26.62.01 sub_bc05af0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc05af0.h"

#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc05af0, "sub_bc05af0", 0xbc05af0, sub_bc05af0, nullptr);

// Layout assertions (also in header, duplicated here for liftcheck)
static_assert(offsetof(RenderString, size) == 0x18, "RenderString size field at 0x18");
static_assert(offsetof(RenderString, capacity) == 0x20, "RenderString capacity field at 0x20");
static_assert(sizeof(RenderString) >= 0x30, "RenderString size");

// Verbatim call instructions from the disassembly of [0xbc05af0, 0xbc05d56) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc05c00  call 0x9D6D0
0xbc05c12  call 0xEEC6DE0
0xbc05c35  call 0xE938CB0
0xbc05c55  call 0x76A6F0
0xbc05c62  call 0xE935740
0xbc05c6e  call 0xE938D70
0xbc05c7f  call 0xE938CB0
0xbc05c9f  call 0x76A6F0
0xbc05cac  call 0xE935740
0xbc05cb8  call 0xE938D70
0xbc05cc9  call 0xE938CB0
0xbc05ce9  call 0x76A6F0
0xbc05cf6  call 0xE935740
0xbc05d02  call 0xE938D70
0xbc05d13  call 0xE938CB0
0xbc05d33  call 0x76A6F0
0xbc05d40  call 0xE935740
0xbc05d4c  call 0xE938D70
#endif

// Boundary function declarations (os/stl class from native_boundary.tsv)
// 0x9d6d0: std::string grow (stl) - reads rcx, rdx, r8 (leftover), r9
extern "C" void sub_9d6d0(void* rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
// 0x76a6f0: std::string ctor/assign from c-string (stl)
extern "C" void sub_76a6f0(void* rcx, const char* rdx);
// 0xe935740: TLS get wrapper returning -1/0 (os)
extern "C" int32_t sub_e935740(void* rcx);
// 0xe938cb0: SRW lock acquire + condvar wait (os)
extern "C" void sub_e938cb0(void* rcx);
// 0xe938d70: SRW lock acquire + counter increment + wake (os)
extern "C" void sub_e938d70(void* rcx);
// 0xeec6de0: memmove (boundary via IAT)
extern "C" void* memmove(void* dst, const void* src, uint64_t size);

// Game data addresses (RVA from image base)
static constexpr uint32_t kTlsIndexRva        = 0x128767C8;
static constexpr uint32_t kStateCounter0Rva   = 0x12ADF480; // Transparent
static constexpr uint32_t kStateCounter1Rva   = 0x12ADF4B8; // AlphaTest
static constexpr uint32_t kStateCounter2Rva   = 0x12ADF4F0; // Opaque
static constexpr uint32_t kStateCounter3Rva   = 0x12ADF528; // Blend
static constexpr uint32_t kStringPtrArrayRva  = 0xF440AB8;  // array of 4 string* for indices 0-3
static constexpr uint32_t kDefaultStringRva   = 0x12ADF450; // index >= 3
// Target string objects for each state
static constexpr uint32_t kTargetString0Rva   = 0x12ADF488; // AlphaTest target
static constexpr uint32_t kTargetString1Rva   = 0x12ADF4C0; // Opaque target
static constexpr uint32_t kTargetString2Rva   = 0x12ADF4F8; // Blend target
// String literal addresses
static constexpr uint32_t kStrTransparentRva  = 0xF53432F;
static constexpr uint32_t kStrAlphaTestRva    = 0xF52CF6A;
static constexpr uint32_t kStrOpaqueRva       = 0xF5BE087;
static constexpr uint32_t kStrBlendRva        = 0xF5ED9FB;
// Init thunk addresses
static constexpr uint32_t kInitThunk0Rva      = 0xBC05E50;
static constexpr uint32_t kInitThunk1Rva      = 0xBC05EE0;
static constexpr uint32_t kInitThunk2Rva      = 0xBC05F70;
static constexpr uint32_t kInitThunk3Rva      = 0xBC06000;

// Helper to read TLS slot value for current thread
inline uint64_t readTlsSlot(uint32_t tlsIndex) {
    uint64_t teb = __readgsqword(0x58);
    return *reinterpret_cast<uint64_t*>(teb + tlsIndex * 8);
}

// Helper to check if state counter > TLS slot value (signed 'jg')
inline bool isStateInitialized(uint32_t counterRva) {
    uint32_t counter = native::gameData<uint32_t>(counterRva);
    uint32_t tlsIndex = native::gameData<uint32_t>(kTlsIndexRva);
    uint64_t tlsValue = readTlsSlot(tlsIndex);
    uint32_t tlsCounter = *reinterpret_cast<uint32_t*>(tlsValue + 4);
    return static_cast<int32_t>(counter) > static_cast<int32_t>(tlsCounter);
}

RenderString* sub_bc05af0(RenderString* self, int32_t index) {
    int32_t idx = index;
    RenderString* out = self;
    RenderString* src = nullptr;
    uint64_t len = 0;
    uintptr_t srcPtr = 0;

    // 0xbc05af0..0xbc05b2f: check Transparent state (counter 0)
    // -> if counter0 > tlsCounter goto init Transparent
    if (isStateInitialized(kStateCounter0Rva)) {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter0Rva));
        if (native::gameData<uint32_t>(kStateCounter0Rva) == 0xFFFFFFFFu) {
            sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kDefaultStringRva),
                       reinterpret_cast<const char*>(native::imageBase() + kStrTransparentRva));
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk0Rva));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter0Rva));
        }
    }

    // 0xbc05b2f..0xbc05b54: check AlphaTest state (counter 1)
    if (isStateInitialized(kStateCounter1Rva)) {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter1Rva));
        if (native::gameData<uint32_t>(kStateCounter1Rva) == 0xFFFFFFFFu) {
            sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString0Rva),
                       reinterpret_cast<const char*>(native::imageBase() + kStrAlphaTestRva));
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk1Rva));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter1Rva));
        }
    }

    // 0xbc05b54..0xbc05b79: check Opaque state (counter 2)
    if (isStateInitialized(kStateCounter2Rva)) {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter2Rva));
        if (native::gameData<uint32_t>(kStateCounter2Rva) == 0xFFFFFFFFu) {
            sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString1Rva),
                       reinterpret_cast<const char*>(native::imageBase() + kStrOpaqueRva));
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk2Rva));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter2Rva));
        }
    }

    // 0xbc05b79..0xbc05b9e: check Blend state (counter 3)
    if (isStateInitialized(kStateCounter3Rva)) {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter3Rva));
        if (native::gameData<uint32_t>(kStateCounter3Rva) == 0xFFFFFFFFu) {
            sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString2Rva),
                       reinterpret_cast<const char*>(native::imageBase() + kStrBlendRva));
            sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk3Rva));
            sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter3Rva));
        }
    }

    // 0xbc05b9e..0xbc05bb4: decrement index and bounds check
    // -> if idx >= 3u goto default string; else goto string array
    idx--;
    if (static_cast<uint32_t>(idx) >= 3u) {
        src = reinterpret_cast<RenderString*>(native::imageBase() + kDefaultStringRva);
    } else {
        RenderString** stringArray = reinterpret_cast<RenderString**>(native::imageBase() + kStringPtrArrayRva);
        src = stringArray[static_cast<uint32_t>(idx)];
    }

    // 0xbc05bbb..0xbc05bda: zero initialize output string, then self-check
    out->ptr = 0;
    out->buf = 0;
    out->bufHi = 0;
    out->size = 0;
    out->capacity = 0xF;
    out->aux = 0;
    if (out == src) {
        out->ptr = src->ptr;
        return out;
    }

    // 0xbc05bda..0xbc05be5: len = [src+0x18]; capacity check
    len = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const char*>(src) + 0x18);
    if (*reinterpret_cast<const uint64_t*>(reinterpret_cast<const char*>(src) + 0x20) < 0x10) {
        srcPtr = reinterpret_cast<uintptr_t>(reinterpret_cast<const char*>(src) + 8);
    } else {
        srcPtr = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const char*>(src) + 8);
    }

    // 0xbc05bef..0xbc05c08: if len <= 0xF use memmove (SSO), else grow
    if (len <= 0xF) {
        *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(out) + 0x18) = len;
        memmove(reinterpret_cast<char*>(out) + 8, reinterpret_cast<const void*>(srcPtr), len);
        *reinterpret_cast<char*>(reinterpret_cast<char*>(out) + 8 + len) = 0;
    } else {
        sub_9d6d0(reinterpret_cast<char*>(out) + 8, len, 0, srcPtr);
    }

    // 0xbc05c1c..0xbc05c2e: copy source pointer to dest and return
    out->ptr = src->ptr;
    return out;
}

} // namespace native::helpers
