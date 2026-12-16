// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbb090.h"

#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_bcbade0.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

#include <cstdint>
#include <intrin.h>

namespace native::bgfx {

namespace {

// Pointer stored at [0xF9A8C78]: the invalid-heap free path at loc_bcbb605
// zeroes rcx/rdx/r8/r9 and [rsp+0x20], then calls through this pointer.
using Bcbb090FreePtrFn = void (*)(void*, void*, void*, void*, void*);

// Boundary callees (recorded/replayed by the torus tape).
native::Boundary<void, void*> bnd_e938cb0("sub_e938cb0");
native::Boundary<void, void*> bnd_e938d70("sub_e938d70");
native::Boundary<void, void*> bnd_73150("sub_73150");
native::Boundary<void, void*, const char*> bnd_79580("sub_79580");
native::Boundary<void, void*, std::uint64_t> bnd_e935700("sub_e935700");

// FNV-1a over the string bytes in order. The exe unrolls four byte steps and
// then runs a tail loop; the byte order and the stored hash are identical.
std::uint64_t bcbb090_fnv1a(const unsigned char* data, std::uint64_t len) {
    std::uint64_t h = 0xCBF29CE484222325ull;
    const unsigned char* const end = data + len;
    for (const unsigned char* p = data; p < end; ++p) {
        h = (h ^ *p) * 0x100000001B3ull;
    }
    return h;
}

// Shared-pointer control-block release chain, shared by all three sites:
//   lock dec [ctrl+8]; if the result is nonzero, stop;
//   slot0(ctrl); lock dec [ctrl+0xC]; if nonzero, stop; slot1(ctrl).
// At each site the exe loads rax = [ctrl] then rax = [rax] (or [rax+8]),
// sets rcx = ctrl (the only register argument assigned), and calls the value
// in RAX (a vtable slot of *ctrl). The second decrement belongs INSIDE the
// first if (only when the first decrement reached zero).
void bcbb090_release_ctrl(void* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(static_cast<char*>(ctrl) + 8)) != 0) {
        return;
    }
    using CtrlFn = void (*)(void*);
    reinterpret_cast<CtrlFn>((*reinterpret_cast<void***>(ctrl))[0])(ctrl);
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>(static_cast<char*>(ctrl) + 0xC)) != 0) {
        return;
    }
    reinterpret_cast<CtrlFn>((*reinterpret_cast<void***>(ctrl))[1])(ctrl);
}

} // namespace

static_assert(sizeof(Bcbb090StrObj) == 0x30, "string object size 0x30");
static_assert(sizeof(Bcbb090NameKey) == 0x30, "descriptor key size 0x30");
static_assert(sizeof(Vec4Span) == 0x10, "Vec4Span size 0x10");

void sub_bcbb090(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::int32_t a6, void* a7, void* a8, void* a9, void* a10,
                 void* a11) {
    // One backing array for the whole frame (sub rsp,0x160; rbp = rsp+0x80)
    // so overlapping slots alias exactly as in the exe: the zero16 at
    // [rbp-0x40] shares its second qword with the block at [rbp-0x38].
    alignas(16) std::uint8_t frame[0x160];
    std::uint8_t* const rbp = frame + 0x80;

    // Every local is declared and initialized up front so the gotos below
    // never jump over an initialization.
    auto rd64 = [](std::uint8_t* p) -> std::uint64_t {
        return *reinterpret_cast<std::uint64_t*>(p);
    };
    auto wr64 = [](std::uint8_t* p, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(p) = v;
    };
    auto rdp = [](std::uint8_t* p) -> void* {
        return *reinterpret_cast<void**>(p);
    };
    auto wrp = [](std::uint8_t* p, void* v) {
        *reinterpret_cast<void**>(p) = v;
    };
    auto tls_value_at4 = []() -> std::uint32_t {
        std::uint32_t idx = native::gameData<std::uint32_t>(kBcbb090TlsIndexRva);
        std::uint64_t base = __readgsqword(0x58);
        void* slot = *reinterpret_cast<void**>(
            base + static_cast<std::uint64_t>(idx) * 8);
        return *reinterpret_cast<std::uint32_t*>(static_cast<char*>(slot) + 4);
    };

    void* reg_rbx = a4;  // bcbb0bb mov rbx,r9
    void* reg_rsi = a3;  // bcbb0be mov rsi,r8
    void* reg_r14 = a2;  // bcbb0c1 mov r14,rdx
    void* reg_rdi = a1;  // bcbb0c4 mov rdi,rcx
    void* reg_r12 = nullptr;
    void* reg_r15 = nullptr;

    std::uint8_t* const zero16 = rbp + kBcbb090OffZero16;
    std::uint8_t* const block = rbp + kBcbb090OffBlock;
    std::uint8_t* const str90 = rbp + kBcbb090OffValStr;

    void* res = nullptr;
    void* ctrl8 = nullptr;
    void* pre_copy_ctrl = nullptr;
    void* v18 = nullptr;
    void* inner = nullptr;
    void* e86_arg_rdx = nullptr;
    void* e86_arg_r8 = nullptr;
    void* base_arr = nullptr;
    void* cur = nullptr;
    void* elem = nullptr;
    std::uint64_t want = 0;
    std::uint16_t cnt_w = 0;
    std::uint32_t byte_len = 0;
    std::uint32_t rem = 0;
    std::uint32_t idx32 = 0;
    std::uint32_t fbits = 0;
    float fvar = 0.0f;
    std::uint64_t hashvar = 0;
    std::uint64_t capvar = 0;
    std::uint64_t nsize = 0;
    std::uintptr_t probe = 0;
    void* pvar = nullptr;
    void* hvar = nullptr;
    void* relvar = nullptr;
    unsigned char* datavar = nullptr;

    // 0xbcbb0a9..0xbcbb0c4: xmm6 saved at [rbp+0xD0] (restored without any
    // memory being read back), sentinel qword at [rbp+0xC8], arg copies.
    wr64(rbp + kBcbb090OffSentinel, 0xFFFFFFFFFFFFFFFEull);  // 0xbcbb090..0xbcbb0c4

    // 0xbcbb0c7..0xbcbb0e6: signed compare of the PostFX flag with the TLS dword.
    {
        const std::uint32_t flag =
            native::gameData<std::uint32_t>(kBcbb090PostFxFlagRva);  // bcbb0c7
        if (static_cast<std::int32_t>(flag) >
            static_cast<std::int32_t>(tls_value_at4())) {             // bcbb0e0/bcbb0e6
            goto loc_bcbb4c1;
        }
    }

loc_bcbb0ec:
    // 0xbcbb0ec..0xbcbb136: zero16, PostFX name view, resource lookup.
    wr64(zero16, 0);      // bcbb0f3/bcbb0f6 (xmm6 zeroed)
    wr64(zero16 + 8, 0);
    wrp(str90, reinterpret_cast<void*>(native::imageBase() + kBcbb090LitPostFxRva));
    wr64(str90 + 8, 0x1B);
    reg_r15 = zero16;  // bcbb113 lea r15,[rbp-0x40]
    reg_r12 = str90;   // bcbb11c lea r12,[rbp+0x90]
    // r9 = a5 ([rbp+0x140]); stack arg 5 = reg_r12, stack arg 6 = reg_r15.
    native::passes::sub_567c8b0(  // 0xbcbb0ec..0xbcbb136
        reg_rbx, rbp + kBcbb090OffOut,
        reinterpret_cast<void*>(native::imageBase() + kBcbb090PostFxKeyRva),
        a5, reg_r12, reg_r15,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

    // 0xbcbb13b..0xbcbb1ab: shared_ptr copy of the lookup result.
    res = rdp(rbp + kBcbb090OffOut);  // bcbb13b mov rax,[rbp+0x70]
    wr64(str90, 0);                   // bcbb13f movaps [rbp+0x90],xmm6
    wr64(str90 + 8, 0);
    ctrl8 = rdp(static_cast<std::uint8_t*>(res) + 8);  // bcbb146 mov rcx,[rax+8]
    if (ctrl8 != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            static_cast<char*>(ctrl8) + 8));       // bcbb14f lock inc [rcx+8]
        pre_copy_ctrl = rdp(str90 + 8);            // bcbb153 mov rbx,[rbp+0x98]
        wr64(str90, rd64(static_cast<std::uint8_t*>(res)));        // bcbb15a
        wr64(str90 + 8, rd64(static_cast<std::uint8_t*>(res) + 8));  // bcbb15d
        bcbb090_release_ctrl(pre_copy_ctrl);       // 0xbcbb164..0xbcbb194
    } else {
        wrp(str90, rdp(static_cast<std::uint8_t*>(res)));  // bcbb196/bcbb199
        wr64(str90 + 8, 0);                                // bcbb1a0
    }

loc_bcbb1ab:
    // 0xbcbb1ab..0xbcbb1ce: descend to the resource object and fill the
    // uniform block at [rbp-0x38] from its state + *a2.
    v18 = rdp(str90);                                      // bcbb1ab
    v18 = rdp(static_cast<std::uint8_t*>(v18) + 0x18);     // bcbb1b2
    inner = rdp(static_cast<std::uint8_t*>(v18));          // bcbb1b6
    wrp(zero16, inner);                                    // bcbb1b9
    e86_arg_r8 = rdp(static_cast<std::uint8_t*>(reg_r14)); // bcbb1c1 mov r8,[r14]
    e86_arg_rdx = rdp(static_cast<std::uint8_t*>(inner) + 0x170);  // bcbb1c4
    native::helpers::sub_e86b370(  // 0xbcbb1bd..0xbcbb1d3
        reinterpret_cast<native::helpers::sub_e86b370_rcx*>(block),
        reinterpret_cast<native::helpers::sub_e86b370_rdx*>(e86_arg_rdx),
        reinterpret_cast<native::helpers::sub_e86b370_r8*>(e86_arg_r8));

    // 0xbcbb1d4..0xbcbb20b: a2 saved into block+0x78, then the copied
    // control block released.
    wrp(rbp + kBcbb090OffBlockA2, a2);  // bcbb1d4 mov [rbp+0x40],r14
    relvar = rdp(str90 + 8);            // bcbb1d8 mov r14,[rbp+0x98]
    bcbb090_release_ctrl(relvar);       // 0xbcbb1df..0xbcbb20b

loc_bcbb211:
    // 0xbcbb211..0xbcbb230: DebugMode flag cookie.
    {
        const std::uint32_t flag =
            native::gameData<std::uint32_t>(kBcbb090DebugModeFlagRva);  // bcbb211
        if (static_cast<std::int32_t>(flag) >
            static_cast<std::int32_t>(tls_value_at4())) {              // bcbb22a/bcbb230
            goto loc_bcbb51a;
        }
    }

loc_bcbb236:
    // 0xbcbb236..0xbcbb2d1: broadcast (float)a6 into value buffer, then set
    // the "DebugMode" uniform slot when it exists.
    fvar = static_cast<float>(a6);  // bcbb239 cvtsi2ss xmm0,dword [rbp+0x148]
    fbits = *reinterpret_cast<std::uint32_t*>(&fvar);
    wr64(str90, (static_cast<std::uint64_t>(fbits) << 32) | fbits);        // bcbb241/bcbb245
    wr64(str90 + 8, (static_cast<std::uint64_t>(fbits) << 32) | fbits);
    wr64(rbp + kBcbb090OffSpan, 1);            // bcbb24c
    wrp(rbp + kBcbb090OffSpan + 8, reg_r12);   // bcbb257
    base_arr = rdp(block + 0x30);              // bcbb25e mov rax,[rbp-8]
    cnt_w = *reinterpret_cast<std::uint16_t*>(block + 0x3A);  // bcbb262
    byte_len = static_cast<std::uint32_t>(cnt_w) << 4;        // bcbb267/bcbb26a
    cur = base_arr;
    if (cnt_w != 0) {
        want = reinterpret_cast<std::uint64_t>(
            native::gameData<void*>(kBcbb090DebugModeHashRva));  // bcbb275
        rem = byte_len;
        for (;;) {
            elem = rdp(static_cast<std::uint8_t*>(cur));         // bcbb290
            if (rd64(static_cast<std::uint8_t*>(elem) + 0x28) == want) {
                break;                                           // bcbb297 je
            }
            cur = static_cast<std::uint8_t*>(cur) + 0x10;        // bcbb299
            rem -= 0x10;                                         // bcbb29d
            if (rem == 0) {
                break;                                           // bcbb2a1 jne
            }
        }
    }
    if (reinterpret_cast<std::uintptr_t>(cur) <
        reinterpret_cast<std::uintptr_t>(base_arr) + byte_len) {  // bcbb2a8/bcbb2ab
        idx32 = static_cast<std::uint32_t>(
                    reinterpret_cast<std::uintptr_t>(cur) -
                    reinterpret_cast<std::uintptr_t>(base_arr)) >>
                4;                                            // bcbb2ad/bcbb2af
        *reinterpret_cast<std::uint16_t*>(rbp + kBcbb090OffIdxRec) =
            static_cast<std::uint16_t>(idx32);                // bcbb2b2
        *reinterpret_cast<std::uint8_t*>(rbp + kBcbb090OffIdxRec + 2) = 1;  // bcbb2b9
        native::passes::sub_5679db0(  // 0xbcbb2c0..0xbcbb2d1
            reinterpret_cast<UniformBlockHeader*>(block),
            reinterpret_cast<const std::uint16_t*>(rbp + kBcbb090OffIdxRec),
            reinterpret_cast<const Vec4Span*>(rbp + kBcbb090OffSpan));
    }

loc_bcbb2d7:
    // 0xbcbb2d7..0xbcbb2f6: ClipPlanes flag cookie.
    {
        const std::uint32_t flag =
            native::gameData<std::uint32_t>(kBcbb090ClipPlanesFlagRva);  // bcbb2d7
        if (static_cast<std::int32_t>(flag) >
            static_cast<std::int32_t>(tls_value_at4())) {               // bcbb2f0/bcbb2f6
            goto loc_bcbb58c;
        }
    }

loc_bcbb2fc:
    // 0xbcbb2fc..0xbcbb397: copy the double at *a11 into the value buffer and
    // set the "ClipPlanes" uniform slot when it exists.
    wr64(str90, *reinterpret_cast<std::uint64_t*>(a11));  // bcbb303 movsd + bcbb307
    wr64(str90 + 8, 0);                                   // movsd zeroes high half
    wr64(rbp + kBcbb090OffSpan, 1);                       // bcbb30e
    wrp(rbp + kBcbb090OffSpan + 8, reg_r12);              // bcbb319
    base_arr = rdp(block + 0x30);                         // bcbb320
    cnt_w = *reinterpret_cast<std::uint16_t*>(block + 0x3A);  // bcbb324
    byte_len = static_cast<std::uint32_t>(cnt_w) << 4;        // bcbb329/bcbb32c
    cur = base_arr;
    if (cnt_w != 0) {
        want = reinterpret_cast<std::uint64_t>(
            native::gameData<void*>(kBcbb090ClipPlanesHashRva));  // bcbb337
        rem = byte_len;
        for (;;) {
            elem = rdp(static_cast<std::uint8_t*>(cur));          // bcbb350
            if (rd64(static_cast<std::uint8_t*>(elem) + 0x28) == want) {
                break;                                            // bcbb357 je
            }
            cur = static_cast<std::uint8_t*>(cur) + 0x10;         // bcbb359
            rem -= 0x10;                                          // bcbb35d
            if (rem == 0) {
                break;                                            // bcbb361 jne
            }
        }
    }
    if (reinterpret_cast<std::uintptr_t>(cur) <
        reinterpret_cast<std::uintptr_t>(base_arr) + byte_len) {  // bcbb368/bcbb36b
        idx32 = static_cast<std::uint32_t>(
                    reinterpret_cast<std::uintptr_t>(cur) -
                    reinterpret_cast<std::uintptr_t>(base_arr)) >>
                4;                                            // bcbb36d/bcbb36f
        *reinterpret_cast<std::uint16_t*>(rbp + kBcbb090OffIdxRec) =
            static_cast<std::uint16_t>(idx32);                // bcbb372
        *reinterpret_cast<std::uint8_t*>(rbp + kBcbb090OffIdxRec + 2) = 1;  // bcbb379
        native::passes::sub_5679db0(  // 0xbcbb380..0xbcbb391
            reinterpret_cast<UniformBlockHeader*>(block),
            reinterpret_cast<const std::uint16_t*>(rbp + kBcbb090OffIdxRec),
            reinterpret_cast<const Vec4Span*>(rbp + kBcbb090OffSpan));
    }

loc_bcbb397:
    // 0xbcbb397..0xbcbb429: build the {hash, "DebugBilt"} descriptor and
    // hand it to sub_bcbade0 with a7/a8/a9/a10 on the stack.
    wr64(rbp + 0xA0, 0);         // bcbb3b3 mov qword ptr [rbp+0xA0],0
    wr64(rbp + 0xB0, 0xF);       // bcbb3be mov qword ptr [rbp+0xB0],0xF
    wr64(rbp + 0xB8, 0);         // bcbb3c9 mov qword ptr [rbp+0xB8],0
    wr64(rbp + 0xA8, 9);         // bcbb3d4 mov qword ptr [rbp+0xA8],9
    wr64(rbp + 0x98, 0x696C426775626544ull);  // bcbb3df/bcbb3e9 "DebugBil"
    *reinterpret_cast<std::uint8_t*>(rbp + 0xA0) = 0x74;  // bcbb3f0 't'
    wr64(rbp + 0x90, 0xA82B002CF6873267ull);   // bcbb3f7/bcbb401 hash
    native::helpers::sub_bcbade0(  // 0xbcbb408..0xbcbb429
        reg_rdi,                       // rcx = a1
        reg_rsi,                       // rdx = a3
        a7,                            // r8
        rbp + kBcbb090OffValStr,       // r9 = &key
        a8,                            // stack arg 5
        reg_r15,                       // stack arg 6 = &zero16
        a9,                            // stack arg 7
        a10);                          // stack arg 8

    // 0xbcbb42e..0xbcbb474: release the descriptor string's heap block.
    capvar = rd64(rbp + 0xB0);  // bcbb42f mov rax,[rbp+0xB0]
    if (capvar >= 0x10) {       // bcbb436 cmp rax,0x10
        pvar = rdp(rbp + 0x98); // bcbb43c mov rcx,[rbp+0x98]
        nsize = capvar + 1;     // bcbb443 lea rdx,[rax+1]
        if (nsize < 0x1000) {   // bcbb447 cmp rdx,0x1000
            bnd_e935700(pvar, nsize);  // bcbb46f
        } else {
            hvar = rdp(static_cast<std::uint8_t*>(pvar) - 8);  // bcbb450
            probe = reinterpret_cast<std::uintptr_t>(pvar) - 8 -
                    reinterpret_cast<std::uintptr_t>(hvar);    // bcbb454/bcbb458
            if (probe >= 0x20) {                               // bcbb45b
                goto loc_bcbb605;
            }
            bnd_e935700(hvar, capvar + 0x28);  // bcbb465..bcbb46f
        }
    }

    // 0xbcbb474..0xbcbb4a8: release the lookup result control block.
    relvar = rdp(rbp + 0x78);  // bcbb474 mov rsi,[rbp+0x78]
    bcbb090_release_ctrl(relvar);  // 0xbcbb478..0xbcbb4a2
    return;  // 0xbcbb4a8..0xbcbb4c0 epilogue

loc_bcbb4c1:
    // 0xbcbb4c1..0xbcbb515: PostFX key/flag retrieval, then back to the
    // resource lookup.
    bnd_e938cb0(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090PostFxFlagRva));  // bcbb4c1/bcbb4c8
    if (native::gameData<std::uint32_t>(kBcbb090PostFxFlagRva) !=
        0xFFFFFFFFu) {  // bcbb4cd/bcbb4d4
        goto loc_bcbb0ec;
    }
    wr64(rbp + kBcbb090OffSlowZero, 0);      // bcbb4da
    wr64(rbp + kBcbb090OffSlowZero + 8, 0);  // bcbb4dd
    wrp(rbp + kBcbb090OffSlowStr,
        reinterpret_cast<void*>(native::imageBase() + kBcbb090LitPostFxRva));  // bcbb4e1
    wr64(rbp + kBcbb090OffSlowStr + 8, 0x1B);  // bcbb4ec
    native::helpers::sub_5668ac0(  // 0xbcbb4f4..0xbcbb503
        reinterpret_cast<void*>(native::imageBase() + kBcbb090PostFxKeyRva),
        rbp + kBcbb090OffSlowStr,
        rbp + kBcbb090OffSlowZero);
    bnd_e938d70(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090PostFxFlagRva));  // bcbb509/bcbb510
    goto loc_bcbb0ec;

loc_bcbb51a:
    // 0xbcbb51a..0xbcbb6e0: DebugMode hash from the string built by sub_79580.
    bnd_e938cb0(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090DebugModeFlagRva));  // bcbb51a/bcbb521
    if (native::gameData<std::uint32_t>(kBcbb090DebugModeFlagRva) !=
        0xFFFFFFFFu) {  // bcbb526/bcbb52d
        goto loc_bcbb236;
    }
    bnd_79580(rbp + kBcbb090OffValStr,
              reinterpret_cast<const char*>(native::imageBase() +
                                            kBcbb090LitDebugModeRva));  // bcbb533/bcbb544
    datavar = (rd64(rbp + 0xA8) >= 0x10)
                  ? static_cast<unsigned char*>(rdp(rbp + 0x90))
                  : rbp + kBcbb090OffValStr;  // bcbb54a..bcbb55b
    hashvar = bcbb090_fnv1a(datavar, rd64(rbp + 0xA0));  // 0xbcbb562..0xbcbb6bf
loc_bcbb6c1:
    native::gameData<std::uint64_t>(kBcbb090DebugModeHashRva) = hashvar;  // bcbb6c1
    bnd_73150(rbp + kBcbb090OffValStr);  // bcbb6c8/bcbb6cf
    bnd_e938d70(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090DebugModeFlagRva));  // bcbb6d4/bcbb6db
    goto loc_bcbb236;

loc_bcbb605:
    // 0xbcbb605..0xbcbb61e: invalid-heap free through the data slot, then
    // the zero-length DebugMode hash finalisation.
    native::gameData<Bcbb090FreePtrFn>(
        kBcbb090FreePtrRva)(nullptr, nullptr, nullptr, nullptr, nullptr);  // bcbb605/bcbb618
    hashvar = 0xCBF29CE484222325ull;  // bcbb61e
    goto loc_bcbb6c1;

loc_bcbb58c:
    // 0xbcbb58c..0xbcbb776: ClipPlanes hash from the string built by sub_79580.
    bnd_e938cb0(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090ClipPlanesFlagRva));  // bcbb58c/bcbb593
    if (native::gameData<std::uint32_t>(kBcbb090ClipPlanesFlagRva) !=
        0xFFFFFFFFu) {  // bcbb598/bcbb59f
        goto loc_bcbb2fc;
    }
    bnd_79580(rbp + kBcbb090OffValStr,
              reinterpret_cast<const char*>(native::imageBase() +
                                            kBcbb090LitClipPlanesRva));  // bcbb5a5/bcbb5b6
    datavar = (rd64(rbp + 0xA8) >= 0x10)
                  ? static_cast<unsigned char*>(rdp(rbp + 0x90))
                  : rbp + kBcbb090OffValStr;  // bcbb5bc..bcbb5cd
    hashvar = bcbb090_fnv1a(datavar, rd64(rbp + 0xA0));  // 0xbcbb5d4..0xbcbb755
    native::gameData<std::uint64_t>(kBcbb090ClipPlanesHashRva) = hashvar;  // bcbb757
    bnd_73150(rbp + kBcbb090OffValStr);  // bcbb75e/bcbb765
    bnd_e938d70(reinterpret_cast<void*>(native::imageBase() +
                                        kBcbb090ClipPlanesFlagRva));  // bcbb76a/bcbb771
    goto loc_bcbb2fc;
}

// Verbatim log of every call instruction in [0xbcbb090, 0xbcbb77b) (rdis dis):
#if 0
0xbcbb136  call 0x567C8B0
0xbcbb178  call qword ptr [0xF99FFA0]
0xbcbb18e  call qword ptr [0xF99FFA0]
0xbcbb1ce  call 0xE86B370
0xbcbb1f4  call qword ptr [0xF99FFA0]
0xbcbb20b  call qword ptr [0xF99FFA0]
0xbcbb2d1  call 0x5679DB0
0xbcbb391  call 0x5679DB0
0xbcbb429  call 0xBCBADE0
0xbcbb46f  call 0xE935700
0xbcbb48c  call qword ptr [0xF99FFA0]
0xbcbb4a2  call qword ptr [0xF99FFA0]
0xbcbb4c8  call 0xE938CB0
0xbcbb503  call 0x5668AC0
0xbcbb510  call 0xE938D70
0xbcbb521  call 0xE938CB0
0xbcbb544  call 0x79580
0xbcbb593  call 0xE938CB0
0xbcbb5b6  call 0x79580
0xbcbb618  call qword ptr [0xF9A8C78]
0xbcbb6cf  call 0x73150
0xbcbb6db  call 0xE938D70
0xbcbb765  call 0x73150
0xbcbb771  call 0xE938D70
#endif

LIFT_FN(sub_bcbb090, "sub_bcbb090", 0xbcbb090, sub_bcbb090, nullptr);

} // namespace native::bgfx
