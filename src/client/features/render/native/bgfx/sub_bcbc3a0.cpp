// LIFT 0xbcbc3a0 size 0x11da 1.26.62.01 sub_bcbc3a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbc3a0.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_bc9c990.h"
#include "client/features/render/native/helpers/sub_bcac390.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/pass-tasks/sub_567c8b0.h"

#include <atomic>

namespace native::bgfx {

// Layout assertions (full set in sub_bcbc3a0.h; repeated here so liftcheck sees them).
static_assert(offsetof(sub_bcbc3a0_frame, strDescAddr) == 0x58, "sub_bcbc3a0 rbp-0x28 field");
static_assert(offsetof(sub_bcbc3a0_frame, uniformSlots) == 0x90, "sub_bcbc3a0 rbp+0x10 field");
static_assert(offsetof(sub_bcbc3a0_frame, cacheOutPtr) == 0x160, "sub_bcbc3a0 rbp+0xE0 field");
static_assert(offsetof(sub_bcbc3a0_frame, scratchF0) == 0x170, "sub_bcbc3a0 rbp+0xF0 field");
static_assert(offsetof(sub_bcbc3a0_frame, spanCount) == 0x2F0, "sub_bcbc3a0 rbp+0x270 field");
static_assert(offsetof(sub_bcbc3a0_frame, spanData) == 0x2F8, "sub_bcbc3a0 rbp+0x278 field");
static_assert(offsetof(sub_bcbc3a0_frame, slotIdx) == 0x348, "sub_bcbc3a0 rbp+0x2C8 field");
static_assert(offsetof(sub_bcbc3a0_frame, frameCookie) == 0x378, "sub_bcbc3a0 rbp+0x2F8 field");

namespace {

// ---------------------------------------------------------------------------
// 16-byte primitives. The exe uses movaps/movups with an xmm each time; these
// two 8-byte stores are the same bytes and never become a memset/memcpy
// library call (the lift must not import CRT helpers it does not call).
// ---------------------------------------------------------------------------
inline void zero16(void* p) {
    auto* q = reinterpret_cast<std::uint64_t*>(p);
    q[0] = 0;
    q[1] = 0;
}

inline void copy16(void* dst, const void* src) {
    const auto* s = reinterpret_cast<const std::uint64_t*>(src);
    auto* d = reinterpret_cast<std::uint64_t*>(dst);
    const std::uint64_t lo = s[0];
    const std::uint64_t hi = s[1];
    d[0] = lo;
    d[1] = hi;
}

} // namespace

// ---------------------------------------------------------------------------
// sub_567c8b0 is defined in pass-tasks/sub_567c8b0.cpp; declare it here so
// this unit can call it through its native symbol.
// ---------------------------------------------------------------------------
namespace pass_tasks {
extern "C" void* sub_567c8b0(void* a0, void* output, void* key, void* a3,
                             void* p5, void* p6, void* p7, void* p8, void* p9,
                             void* p10, void* p11, void* p12, void* p13);
}

// ---------------------------------------------------------------------------
// Callee without a lifted header: sub_5679db0 UniformBlock::setUniform.
// Called as sub_5679db0(uniformBlock, &slotIndex, &spanCount).
// ---------------------------------------------------------------------------
extern "C" void sub_5679db0(void* a1, void* a2, void* a3);

// ---------------------------------------------------------------------------
// Outside-set callees called directly as game sub_<hex> functions.
// ---------------------------------------------------------------------------
extern "C" void sub_73150(void* a1);                                  // std::string::~string
extern "C" void* sub_79580(void* a1, const char* a2);                 // std::string::string(const char*)
extern "C" void sub_e938cb0(void* a1);                                // _Init_thread_header
extern "C" void sub_e938d70(void* a1);                                // _Init_thread_footer
extern "C" void sub_e935700(void* a1, std::uint64_t a2);              // operator delete

// ---------------------------------------------------------------------------
// Shared-pointer release.
// ---------------------------------------------------------------------------
using release_fn_t = void (*)(void* ctrl);

inline void sharedPtrRelease(void* ctrl) {
    if (ctrl == nullptr) return;
    auto* useCount = reinterpret_cast<std::atomic<std::uint32_t>*>(
        reinterpret_cast<std::uint8_t*>(ctrl) + 8);
    // 0xbcbc4b3  lock dec dword ptr [rbx+8]
    if (useCount->fetch_sub(1, std::memory_order_acq_rel) == 1) {
        // 0xbcbc4c2  call qword ptr [0xF99FFA0]
        void** vtable = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<release_fn_t>(*vtable)(ctrl);
        auto* weakCount = reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<std::uint8_t*>(ctrl) + 0xC);
        // 0xbcbc4c8  lock dec dword ptr [rbx+0xC]
        if (weakCount->fetch_sub(1, std::memory_order_acq_rel) == 1) {
            // 0xbcbc4d8  call qword ptr [0xF99FFA0]
            void** weakVtable = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<release_fn_t>(*reinterpret_cast<void**>(
                reinterpret_cast<std::uint8_t*>(weakVtable) + 8))(ctrl);
        }
    }
}

// ---------------------------------------------------------------------------
// Invalid-parameter handler via [0xF9A8C78] (IAT slot).
// ---------------------------------------------------------------------------
using invalid_param_fn_t = void (__cdecl *)();
inline invalid_param_fn_t invalidParamFn() {
    return reinterpret_cast<invalid_param_fn_t>(
        *reinterpret_cast<void**>(::native::imageBase() + 0xF9A8C78));
}

// ---------------------------------------------------------------------------
// FNV-1a 64-bit hash over a byte buffer (0xbcbd199..0xbcbd21e and twins).
// ---------------------------------------------------------------------------
static std::uint64_t fnv1a64(const char* data, std::size_t len) {
    std::uint64_t h = 0xCBF29CE484222325ull;
    std::uint64_t prime = 0x100000001B3ull;
    for (std::size_t idx = 0; idx < len; ++idx) {
        h ^= static_cast<std::uint64_t>(static_cast<std::uint8_t>(data[idx]));
        h *= prime;
    }
    return h;
}

// 0xbcbc40e..0xbcbc42d, 0xbcbc55b..0xbcbc57a, 0xbcbc617..0xbcbc636,
// 0xbcbc6d7..0xbcbc6f6, 0xbcbc797..0xbcbc7b6, 0xbcbc895..0xbcbc8b4,
// 0xbcbc9f2..0xbcbca11
static bool staticGuardReady(std::uintptr_t guardRva) {
    const std::int32_t guard = *reinterpret_cast<const std::int32_t*>(
        ::native::imageBase() + guardRva);
    const std::uint32_t tlsIdx = *reinterpret_cast<const std::uint32_t*>(
        ::native::imageBase() + 0x128767C8);
    const void* tls = reinterpret_cast<const void*>(__readgsqword(0x58));
    const void* guardSlot = *reinterpret_cast<const void* const*>(
        reinterpret_cast<const std::uint8_t*>(tls) + static_cast<std::size_t>(tlsIdx) * 8);
    const std::int32_t guardState = *reinterpret_cast<const std::int32_t*>(
        reinterpret_cast<const std::uint8_t*>(guardSlot) + 4);
    return guard <= guardState;
}

// One static-init block out of line: 0xbcbce6f..0xbcbd23d "WorldOrigin" and the
// five twins at 0xbcbcee1, 0xbcbcf53, 0xbcbcfc5, 0xbcbd037, 0xbcbd0a9.
static void initFnvHashGlobal(std::uintptr_t guardRva, std::uintptr_t hashRva,
                              std::uintptr_t strRva, std::uint8_t* ssoBuf) {
    if (staticGuardReady(guardRva)) return;
    // 0xbcbce76  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + guardRva));
    const std::uint32_t st = *reinterpret_cast<const std::uint32_t*>(
        ::native::imageBase() + guardRva);
    // 0xbcbce7b  cmp dword ptr [0x12AE2798],0xFFFFFFFF ; 0xbcbce82  jne <resume>
    // The footer (0xbcbd238 / 0xbcbd2e1 / ...) is inside this if: the jne skips
    // the init and the footer together.
    if (st == 0xFFFFFFFFu) {
        const char* literal = reinterpret_cast<const char*>(::native::imageBase() + strRva);
        sub_79580(ssoBuf, literal);                      // 0xbcbce99  call 0x79580
        const std::uint64_t len = *reinterpret_cast<const std::uint64_t*>(ssoBuf + 0x10);
        const std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(ssoBuf + 0x18);
        const char* ptr = (cap >= 0x10)
            ? *reinterpret_cast<const char* const*>(ssoBuf)
            : reinterpret_cast<const char*>(ssoBuf);
        if (len == 0) {
            *reinterpret_cast<std::uint64_t*>(::native::imageBase() + hashRva) =
                0xCBF29CE484222325ull;
        } else {
            *reinterpret_cast<std::uint64_t*>(::native::imageBase() + hashRva) =
                fnv1a64(ptr, static_cast<std::size_t>(len));
        }
        sub_73150(ssoBuf);                               // 0xbcbd22c  call 0x73150
        // 0xbcbd238  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + guardRva));
    }
}

// 0xbcbc482..0xbcbc4f5, 0xbcbc7bc..0xbcbc832, 0xbcbc8ba..0xbcbc930:
// copy a shared_ptr into [rbp+0xF0] with the reference count dance.
static void copySharedPtrToF0(std::uint8_t* rbp, const void* srcSharedPtr) {
    void* srcCtrl = *reinterpret_cast<void* const*>(
        reinterpret_cast<const std::uint8_t*>(srcSharedPtr) + 8);
    if (srcCtrl != nullptr) {
        auto* rc = reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<std::uint8_t*>(srcCtrl) + 8);
        // 0xbcbc499  lock inc dword ptr [rcx+8]
        rc->fetch_add(1, std::memory_order_acq_rel);
        void* oldCtrl = *reinterpret_cast<void**>(rbp + 0xF8);
        copy16(rbp + 0xF0, srcSharedPtr);                 // 0xbcbc4a4  movups xmm0,[rax]
        if (oldCtrl != nullptr) {
            sharedPtrRelease(oldCtrl);                   // 0xbcbc4b3..0xbcbc4d8
        }
    } else {
        void* srcPtr = *reinterpret_cast<void* const*>(srcSharedPtr);
        *reinterpret_cast<void**>(rbp + 0xF0) = srcPtr;  // 0xbcbc4e0  mov rax,[rax]
        *reinterpret_cast<void**>(rbp + 0xF8) = nullptr; // 0xbcbc4ea  mov qword ptr [rbp+0xF8],0
    }
}

// 0xbcbc5a3..0xbcbc611, 0xbcbc661..0xbcbc6d1, 0xbcbc727..0xbcbc791:
// scan the uniform slot array for the hashed name and record it.
static void scanAndSetUniform(std::uint8_t* rbp, std::uintptr_t hashRva) {
    const std::uint8_t* slotsBase = *reinterpret_cast<const std::uint8_t* const*>(rbp + 0x10);
    const std::uint16_t count = *reinterpret_cast<const std::uint16_t*>(rbp + 0x1A);
    const std::uint64_t hash = *reinterpret_cast<const std::uint64_t*>(
        ::native::imageBase() + hashRva);
    std::uint16_t foundIdx = 0;
    bool found = false;
    if (count != 0) {
        for (std::uint16_t idx = 0; idx < count; ++idx) {
            // 0xbcbc5d0  mov r10,[rcx] ; 0xbcbc5d3  cmp [r10+0x28],r8
            const std::uint8_t* entry = *reinterpret_cast<const std::uint8_t* const*>(
                slotsBase + static_cast<std::size_t>(idx) * 0x10);
            if (*reinterpret_cast<const std::uint64_t*>(entry + 0x28) == hash) {
                foundIdx = idx;
                found = true;
                break;
            }
        }
    }
    if (found) {
        *reinterpret_cast<std::uint16_t*>(rbp + 0x2C8) = foundIdx; // 0xbcbc5f2  mov [rbp+0x2C8],cx
        *reinterpret_cast<std::uint8_t*>(rbp + 0x2CA) = 1;         // 0xbcbc5f9  mov byte ptr [rbp+0x2CA],1
        // 0xbcbc611  call 0x5679DB0
        sub_5679db0(rbp - 0x20, rbp + 0x2C8, rbp + 0x270);
    }
}

// ---------------------------------------------------------------------------
// sub_bcbc3a0 (0xbcbc3a0, size 0x11da).
// Signature: void(a1..a16) per the prologue and [rbp+0x3E0..0x438] stack reads.
// ---------------------------------------------------------------------------
void sub_bcbc3a0(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, std::uint64_t a12,
    std::uint64_t a13, void* a14, void* a15, std::uint64_t a16) {

    // 0xbcbc3aa  sub rsp,0x400 ; 0xbcbc3b1  lea rbp,[rsp+0x80]
    alignas(16) std::uint8_t frameBytes[0x400];
    std::uint8_t* const rbp = frameBytes + 0x80;

    // The original never writes [rbp+0x10]/[rbp+0x1A] itself (0xbcbc5a3, 0xbcbc727);
    // those slots are stack the entry left zeroed. Zero the frame with volatile
    // stores (a plain initializer would be compiled into a memset import).
    {
        volatile std::uint64_t* frameZero = reinterpret_cast<volatile std::uint64_t*>(frameBytes);
        for (int zi = 0; zi < 0x80; ++zi) frameZero[zi] = 0;
    }

    // ------------------------------------------------------------------
    // 0xbcbc3f7: frame cookie.
    // ------------------------------------------------------------------
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2F8) = 0xFFFFFFFFFFFFFFFEull;

    // ------------------------------------------------------------------
    // 0xbcbc40e..0xbcbc42d & 0xbcbce0d..0xbcbce6a: static-init HashedString
    // "PostFX.Debug.VoxelBuffer" at 0x12AE2778.
    // ------------------------------------------------------------------
    if (!staticGuardReady(0x12AE2788)) {
        // 0xbcbce14  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + 0x12AE2788));
        // 0xbcbce19  cmp dword ptr [0x12AE2788],0xFFFFFFFF ; 0xbcbce20  jne 0xBCBC433
        // The jne skips the init and the footer (0xbcbce65) together.
        if (*reinterpret_cast<const std::uint32_t*>(
                ::native::imageBase() + 0x12AE2788) == 0xFFFFFFFFu) {
            zero16(rbp + 0x60);                              // 0xbcbce29  movaps [rbp+0x60],xmm0
            *reinterpret_cast<std::uintptr_t*>(rbp + 0x98) =
                ::native::imageBase() + 0xF56EC88;           // 0xbcbce34  mov [rbp+0x98],rax
            *reinterpret_cast<std::uint64_t*>(rbp + 0xA0) = 0x18; // 0xbcbce3b
            // 0xbcbce58  call 0x5668AC0
            ::native::helpers::sub_5668ac0(
                reinterpret_cast<void*>(::native::imageBase() + 0x12AE2778),
                rbp + 0x98,
                rbp + 0x60);
            // 0xbcbce65  call 0xE938D70
            sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + 0x12AE2788));
        }
    }

    // ------------------------------------------------------------------
    // 0xbcbc433..0xbcbc47d: ResourceCache::get twin, call 1.
    // ------------------------------------------------------------------
    zero16(rbp + 0xF0);                                      // 0xbcbc43a  xorps xmm6,xmm6 ; 0xbcbc43d  movaps [rbp+0xF0],xmm6
    *reinterpret_cast<std::uintptr_t*>(rbp - 0x28) =
        ::native::imageBase() + 0xF56EC88;                   // 0xbcbc44b  mov [rbp-0x28],rax
    *reinterpret_cast<std::uint64_t*>(rbp - 0x20) = 0x18;    // 0xbcbc44f  mov qword ptr [rbp-0x20],0x18
    // 0xbcbc47d  call 0x567C8B0
    pass_tasks::sub_567c8b0(
        a4,
        rbp + 0xE0,
        reinterpret_cast<void*>(::native::imageBase() + 0x12AE2778),
        a5,
        rbp - 0x28,
        rbp + 0xF0,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

    // ------------------------------------------------------------------
    // 0xbcbc482..0xbcbc4f5: copy shared_ptr from *[rbp+0xE0] to [rbp+0xF0]
    // ------------------------------------------------------------------
    void* cacheOutPtr = *reinterpret_cast<void**>(rbp + 0xE0);
    copySharedPtrToF0(rbp, cacheOutPtr);

    // ------------------------------------------------------------------
    // 0xbcbc4f5..0xbcbc55b: MaterialInstance load, UniformBlock init, release
    // ------------------------------------------------------------------
    void* resObj = *reinterpret_cast<void**>(rbp + 0xF0);
    void* matHolder = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(resObj) + 0x18);
    void* matInst = *reinterpret_cast<void**>(matHolder);
    *reinterpret_cast<void**>(rbp - 0x28) = matInst;         // 0xbcbc503
    void* matInst170 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(matInst) + 0x170);
    void* a2Deref = *reinterpret_cast<void**>(a2);           // 0xbcbc50b  mov r8,[r14]
    // 0xbcbc518  call 0xE86B370
    ::native::helpers::sub_e86b370(
        reinterpret_cast<::native::helpers::sub_e86b370_rcx*>(rbp - 0x20),
        reinterpret_cast<::native::helpers::sub_e86b370_rdx*>(matInst170),
        reinterpret_cast<::native::helpers::sub_e86b370_r8*>(a2Deref));
    *reinterpret_cast<void**>(rbp + 0x58) = a2;              // 0xbcbc51e  mov [rbp+0x58],r14
    if (void* ctrl = *reinterpret_cast<void**>(rbp + 0xF8)) {
        sharedPtrRelease(ctrl);                              // 0xbcbc52e..0xbcbc555
    }

    // ------------------------------------------------------------------
    // 0xbcbc55b..0xbcbc617: Block 1 "WorldOrigin"
    // ------------------------------------------------------------------
    initFnvHashGlobal(0x12AE2798, 0x12AE2790, 0xF592FF9, rbp + 0xF0);
    copy16(rbp + 0xF0, a14);                                 // 0xbcbc580  movups xmm0,[rax]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x270) = 1;      // 0xbcbc591
    *reinterpret_cast<void**>(rbp + 0x278) = rbp + 0xF0;     // 0xbcbc59c
    scanAndSetUniform(rbp, 0x12AE2790);                      // 0xbcbc611  call 0x5679DB0

    // ------------------------------------------------------------------
    // 0xbcbc617..0xbcbc6d7: Block 2 "GpuEntryBufferCapacity"
    // ------------------------------------------------------------------
    initFnvHashGlobal(0x12AE27A8, 0x12AE27A0, 0xF516F4C, rbp + 0xF0);
    {
        std::uint32_t fval = static_cast<std::uint32_t>(a12); // 0xbcbc63c  movss xmm0,[rbp+0x418]
        std::uint32_t* dst = reinterpret_cast<std::uint32_t*>(rbp + 0xF0);
        dst[0] = fval; dst[1] = fval; dst[2] = fval; dst[3] = fval; // 0xbcbc644  shufps xmm0,xmm0,0
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x270) = 1;      // 0xbcbc64f
    *reinterpret_cast<void**>(rbp + 0x278) = rbp + 0xF0;     // 0xbcbc65a
    scanAndSetUniform(rbp, 0x12AE27A0);                      // 0xbcbc6d1  call 0x5679DB0

    // ------------------------------------------------------------------
    // 0xbcbc6d7..0xbcbc797: Block 3 "VolumeLayer"
    // ------------------------------------------------------------------
    initFnvHashGlobal(0x12AE27B8, 0x12AE27B0, 0xF565359, rbp + 0xF0);
    {
        // 0xbcbc6fc  movzx eax,byte ptr [rbp+0x420] ; 0xbcbc706  cvtsi2ss xmm0,eax
        float fval = static_cast<float>(static_cast<std::uint8_t>(a13));
        float* dst = reinterpret_cast<float*>(rbp + 0xF0);
        dst[0] = fval; dst[1] = fval; dst[2] = fval; dst[3] = fval;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x270) = 1;      // 0xbcbc715
    *reinterpret_cast<void**>(rbp + 0x278) = rbp + 0xF0;     // 0xbcbc720
    scanAndSetUniform(rbp, 0x12AE27B0);                      // 0xbcbc791  call 0x5679DB0

    // ------------------------------------------------------------------
    // 0xbcbc797..0xbcbc895: Block 4 "VoxelBuffer"
    // ------------------------------------------------------------------
    initFnvHashGlobal(0x12AE27C8, 0x12AE27C0, 0xF56EC95, rbp + 0xF0);
    zero16(rbp + 0xF0);                                      // 0xbcbc7c3  xorps xmm0,xmm0 ; 0xbcbc7c6  movaps [rbp+0xF0],xmm0
    copySharedPtrToF0(rbp, a10);
    // 0xbcbc858  call 0xBCAC390
    ::native::helpers::sub_bcac390(
        rbp - 0x28,
        rbp + 0x270,
        reinterpret_cast<void*>(::native::imageBase() + 0x12AE27C0),
        rbp + 0xF0);
    if (void* ctrl = *reinterpret_cast<void**>(rbp + 0xF8)) {
        sharedPtrRelease(ctrl);                              // 0xbcbc86a..0xbcbc88f
    }

    // ------------------------------------------------------------------
    // 0xbcbc895..0xbcbc9a6: Block 5 "GpuEntryBuffer"
    // ------------------------------------------------------------------
    initFnvHashGlobal(0x12AE27D8, 0x12AE27D0, 0xF56EBCE, rbp + 0xF0);
    zero16(rbp + 0xF0);                                      // 0xbcbc8c1  xorps xmm0,xmm0 ; 0xbcbc8c4  movaps [rbp+0xF0],xmm0
    copySharedPtrToF0(rbp, a11);
    // 0xbcbc959  call 0xBCAC390
    ::native::helpers::sub_bcac390(
        rbp - 0x28,
        rbp + 0x270,
        reinterpret_cast<void*>(::native::imageBase() + 0x12AE27D0),
        rbp + 0xF0);
    if (void* ctrl = *reinterpret_cast<void**>(rbp + 0xF8)) {
        sharedPtrRelease(ctrl);                              // 0xbcbc979..0xbcbc9a0
    }

    // ------------------------------------------------------------------
    // 0xbcbc9a6..0xbcbccf2: Render pass state setup + call 3.
    // ------------------------------------------------------------------
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB8) = 0;       // 0xbcbc9a6
    *reinterpret_cast<std::uint64_t*>(rbp + 0xB2) = 0;       // 0xbcbc9b1
    void* a6Deref = *reinterpret_cast<void**>(a6);           // 0xbcbc9bc  mov r15,[r15]
    const std::uint8_t* a15Bytes = reinterpret_cast<const std::uint8_t*>(a15);

    initFnvHashGlobal(0x12AE27E8, 0x12AE27E0, 0xF5A6305, rbp + 0xF0); // 0xbcbca11  jg 0xBCBD0A9

    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) =
        *reinterpret_cast<const std::uint64_t*>(::native::imageBase() + 0x12AE27E0); // 0xbcbca3a
    *reinterpret_cast<std::uint16_t*>(rbp + 0x78) =
        *reinterpret_cast<const std::uint16_t*>(::native::imageBase() + 0x128C1A58); // 0xbcbca46
    *reinterpret_cast<std::uint32_t*>(rbp + 0x7C) = 0;       // 0xbcbca4b
    *reinterpret_cast<std::uint8_t*>(rbp + 0x80) = 0;        // 0xbcbca52
    *reinterpret_cast<std::uint64_t*>(rbp + 0x88) = a16;     // 0xbcbca59  mov [rbp+0x88],r8
    *reinterpret_cast<std::uint8_t*>(rbp + 0x92) = 0;        // 0xbcbca60

    *reinterpret_cast<std::uint64_t*>(rbp + 0x2D8) = 0;      // 0xbcbca67
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2E8) = 0xF;    // 0xbcbca72
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2F0) = 0;      // 0xbcbca7d
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2E0) = 0xE;    // 0xbcbca88
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2D0) = 0x696C426775626544ull; // 0xbcbca9d
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2D6) = 0x6C65786F5674696Cull; // 0xbcbcaae
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2C8) = 0x263F673E3623622Dull; // 0xbcbcabf

    zero16(rbp + 0x204);                                     // 0xbcbcac9  movups [rbp+0x204],xmm0
    *reinterpret_cast<std::uint32_t*>(rbp + 0x2C0) = 0;      // 0xbcbcad0
    *reinterpret_cast<std::uint64_t*>(rbp + 0x2B8) = 0;      // 0xbcbcada
    *reinterpret_cast<std::uint8_t*>(rbp + 0xD0) = *reinterpret_cast<std::uint8_t*>(rbp + 0xBF); // 0xbcbcae5
    copy16(rbp + 0xC0, rbp + 0xAF);                          // 0xbcbcaf4  movups xmm1,[rbp+0xAF]

    copy16(rbp + 0xF0, a15Bytes + 0x58);                     // 0xbcbcb02  movaps [rbp+0xF0],xmm10
    copy16(rbp + 0x100, a15Bytes + 0x68);                    // 0xbcbcb0a
    copy16(rbp + 0x110, a15Bytes + 0x78);                    // 0xbcbcb12
    copy16(rbp + 0x120, a15Bytes + 0x88);                    // 0xbcbcb1a
    copy16(rbp + 0x130, a15Bytes + 0x18);                    // 0xbcbcb22
    copy16(rbp + 0x140, a15Bytes + 0x28);                    // 0xbcbcb29
    copy16(rbp + 0x150, a15Bytes + 0x38);                    // 0xbcbcb30
    copy16(rbp + 0x160, a15Bytes + 0x48);                    // 0xbcbcb38

    *reinterpret_cast<void**>(rbp + 0x170) = a6Deref;        // 0xbcbcb40  mov [rbp+0x170],r15
    *reinterpret_cast<void**>(rbp + 0x178) = a6Deref;        // 0xbcbcb47
    *reinterpret_cast<std::uint64_t*>(rbp + 0x180) = 0x3F80000000000001ull; // 0xbcbcb58
    zero16(rbp + 0x188);                                     // 0xbcbcb5f
    *reinterpret_cast<std::uint32_t*>(rbp + 0x198) = 0x3F800000u; // 0xbcbcb66
    zero16(rbp + 0x19C);                                     // 0xbcbcb70
    *reinterpret_cast<std::uint32_t*>(rbp + 0x1AC) = 0x3F800000u; // 0xbcbcb77
    zero16(rbp + 0x1B0);                                     // 0xbcbcb81
    *reinterpret_cast<std::uint64_t*>(rbp + 0x1C0) =
        *reinterpret_cast<const std::uint64_t*>(::native::imageBase() + 0xEFD3400); // 0xbcbcb90
    zero16(rbp + 0x1C8);                                     // 0xbcbcb98
    *reinterpret_cast<std::uint32_t*>(rbp + 0x1D8) = 0x3F800000u; // 0xbcbcb9f
    zero16(rbp + 0x1DC);                                     // 0xbcbcba9
    *reinterpret_cast<std::uint32_t*>(rbp + 0x1EC) = 0x3F800000u; // 0xbcbcbb0
    zero16(rbp + 0x1F0);                                     // 0xbcbcbba
    *reinterpret_cast<std::uint32_t*>(rbp + 0x200) = 0x3F800000u; // 0xbcbcbc1
    *reinterpret_cast<std::uint8_t*>(rbp + 0x218) = 0xF;     // 0xbcbcbcb
    *reinterpret_cast<std::uint32_t*>(rbp + 0x21C) = 0;      // 0xbcbcbd2
    *reinterpret_cast<std::uint16_t*>(rbp + 0x220) = 0;      // 0xbcbcbdc
    *reinterpret_cast<std::uint8_t*>(rbp + 0x222) = 2;       // 0xbcbcbe5
    *reinterpret_cast<std::uint32_t*>(rbp + 0x224) = 0;      // 0xbcbcbec
    *reinterpret_cast<std::uint8_t*>(rbp + 0x228) = 0;       // 0xbcbcbf6
    zero16(rbp + 0x22C);                                     // 0xbcbcbfd
    *reinterpret_cast<std::uint32_t*>(rbp + 0x244) =
        *reinterpret_cast<std::uint32_t*>(rbp + 0x2C0);      // 0xbcbcc04  mov r8d,[rbp+0x2C0]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x23C) =
        *reinterpret_cast<std::uint64_t*>(rbp + 0x2B8);      // 0xbcbcc12  mov r8,[rbp+0x2B8]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x248) = 8;       // 0xbcbcc20
    *reinterpret_cast<std::uint64_t*>(rbp + 0x24C) = 0;      // 0xbcbcc27
    *reinterpret_cast<std::uint32_t*>(rbp + 0x254) = 0;      // 0xbcbcc32
    *reinterpret_cast<std::uint8_t*>(rbp + 0x258) = 8;       // 0xbcbcc3c
    copy16(rbp + 0x259, rbp + 0xC0);                         // 0xbcbcc43  movaps xmm1,[rbp+0xC0]
    *reinterpret_cast<std::uint8_t*>(rbp + 0x269) = *reinterpret_cast<std::uint8_t*>(rbp + 0xD0); // 0xbcbcc51
    *reinterpret_cast<std::uint8_t*>(rbp + 0x26A) = 0xFF;    // 0xbcbcc60
    *reinterpret_cast<std::uint32_t*>(rbp + 0x214) = 1;      // 0xbcbcc67
    *reinterpret_cast<std::uint32_t*>(rbp + 0x270) = 0x3F800000u; // 0xbcbcc71
    zero16(rbp + 0x274);                                     // 0xbcbcc7b
    *reinterpret_cast<std::uint32_t*>(rbp + 0x284) = 0x3F800000u; // 0xbcbcc82
    zero16(rbp + 0x288);                                     // 0xbcbcc8c
    *reinterpret_cast<std::uint32_t*>(rbp + 0x298) = 0x3F800000u; // 0xbcbcc93
    zero16(rbp + 0x29C);                                     // 0xbcbcc9d
    *reinterpret_cast<std::uint32_t*>(rbp + 0x2AC) = 0x3F800000u; // 0xbcbcca4
    *reinterpret_cast<std::uint8_t*>(rbp + 0x2B0) = 0;       // 0xbcbccae

    // 0xbcbccf2  call 0xBC9C990
    ::native::helpers::sub_bc9c990(
        a1,
        rbp + 0xF0,
        rbp + 0x270,
        a3,
        rbp - 0x28,
        rbp + 0x2C8,
        a7,
        a8,
        a9,
        rbp + 0x70);

    // ------------------------------------------------------------------
    // 0xbcbccf8..0xbcbcdbd: cleanup (frees, releases) + return
    // ------------------------------------------------------------------
    if (*reinterpret_cast<const std::uint8_t*>(rbp + 0x2B0) == 1) {
        void* bufPtr = *reinterpret_cast<void**>(rbp + 0x270);
        if (bufPtr != nullptr) {
            std::uint64_t bufEnd = *reinterpret_cast<const std::uint64_t*>(rbp + 0x280);
            std::uint64_t sz = bufEnd - reinterpret_cast<std::uint64_t>(bufPtr); // 0xbcbcd14
            if (sz >= 0x1000) {
                std::uint64_t h = *reinterpret_cast<const std::uint64_t*>(
                    reinterpret_cast<const std::uint8_t*>(bufPtr) - 8); // 0xbcbcd20  mov rax,[rcx-8]
                std::uint64_t diff = (reinterpret_cast<std::uint64_t>(bufPtr) - 8) - h;
                if (diff >= 0x20) {
                    // 0xbcbd139  call qword ptr [0xF9A8C78]
                    invalidParamFn()();
                }
                // 0xbcbcd3c  call 0xE935700
                sub_e935700(reinterpret_cast<void*>(h), sz | 0x27); // 0xbcbcd35  or rdx,0x27
            } else {
                // 0xbcbcd3c  call 0xE935700
                sub_e935700(bufPtr, sz);
            }
        }
    }

    std::uint64_t dbgCap = *reinterpret_cast<const std::uint64_t*>(rbp + 0x2E8); // 0xbcbcd41
    if (dbgCap >= 0x10) {
        void* dbgPtr = *reinterpret_cast<void**>(rbp + 0x2D0);   // 0xbcbcd4e
        std::uint64_t sz = dbgCap + 1;                            // 0xbcbcd55  lea rdx,[rax+1]
        if (sz >= 0x1000) {
            std::uint64_t h = *reinterpret_cast<const std::uint64_t*>(
                reinterpret_cast<const std::uint8_t*>(dbgPtr) - 8); // 0xbcbcd62  mov r8,[rcx-8]
            std::uint64_t diff = (reinterpret_cast<std::uint64_t>(dbgPtr) - 8) - h;
            if (diff >= 0x20) {
                // 0xbcbd139  call qword ptr [0xF9A8C78]
                invalidParamFn()();
            }
            // 0xbcbcd81  call 0xE935700
            sub_e935700(reinterpret_cast<void*>(h), dbgCap + 0x28); // 0xbcbcd77  add rax,0x28
        } else {
            // 0xbcbcd81  call 0xE935700
            sub_e935700(dbgPtr, sz);
        }
    }

    if (void* ctrl = *reinterpret_cast<void**>(rbp + 0xE8)) {      // 0xbcbcd86
        sharedPtrRelease(ctrl);                                    // 0xbcbcd92..0xbcbcdb7
    }

    return;
}

    // Verbatim instruction quotes (all calls in [0xbcbc3a0, 0xbcbd57a)):
    // Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
    #if 0
    0xbcbc47d  call 0x567C8B0
    0xbcbc4c2  call qword ptr [0xF99FFA0]
    0xbcbc4d8  call qword ptr [0xF99FFA0]
    0xbcbc518  call 0xE86B370
    0xbcbc53e  call qword ptr [0xF99FFA0]
    0xbcbc555  call qword ptr [0xF99FFA0]
    0xbcbc611  call 0x5679DB0
    0xbcbc6d1  call 0x5679DB0
    0xbcbc791  call 0x5679DB0
    0xbcbc7ff  call qword ptr [0xF99FFA0]
    0xbcbc815  call qword ptr [0xF99FFA0]
    0xbcbc858  call 0xBCAC390
    0xbcbc879  call qword ptr [0xF99FFA0]
    0xbcbc88f  call qword ptr [0xF99FFA0]
    0xbcbc8fd  call qword ptr [0xF99FFA0]
    0xbcbc913  call qword ptr [0xF99FFA0]
    0xbcbc959  call 0xBCAC390
    0xbcbc989  call qword ptr [0xF99FFA0]
    0xbcbc9a0  call qword ptr [0xF99FFA0]
    0xbcbccf2  call 0xBC9C990
    0xbcbcd3c  call 0xE935700
    0xbcbcd81  call 0xE935700
    0xbcbcda1  call qword ptr [0xF99FFA0]
    0xbcbcdb7  call qword ptr [0xF99FFA0]
    0xbcbce14  call 0xE938CB0
    0xbcbce58  call 0x5668AC0
    0xbcbce65  call 0xE938D70
    0xbcbce76  call 0xE938CB0
    0xbcbce99  call 0x79580
    0xbcbcee8  call 0xE938CB0
    0xbcbcf0b  call 0x79580
    0xbcbcf5a  call 0xE938CB0
    0xbcbcf7d  call 0x79580
    0xbcbcfcc  call 0xE938CB0
    0xbcbcfef  call 0x79580
    0xbcbd03e  call 0xE938CB0
    0xbcbd061  call 0x79580
    0xbcbd0b0  call 0xE938CB0
    0xbcbd0d3  call 0x79580
    0xbcbd139  call qword ptr [0xF9A8C78]
    0xbcbd22c  call 0x73150
    0xbcbd238  call 0xE938D70
    0xbcbd2d5  call 0x73150
    0xbcbd2e1  call 0xE938D70
    0xbcbd37e  call 0x73150
    0xbcbd38a  call 0xE938D70
    0xbcbd426  call 0x73150
    0xbcbd432  call 0xE938D70
    0xbcbd4ce  call 0x73150
    0xbcbd4da  call 0xE938D70
    0xbcbd564  call 0x73150
    0xbcbd570  call 0xE938D70
    #endif

    LIFT_FN(sub_bcbc3a0, "sub_bcbc3a0", 0xbcbc3a0, sub_bcbc3a0, nullptr);
} // namespace native::bgfx
