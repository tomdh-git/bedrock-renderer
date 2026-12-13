// LIFT 0xbcba340 size 0x8d5 1.26.62.01 sub_bcba340


#include "sub_bcba340.h"
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcbade0.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/passes/sub_567c8b0.h"
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"

namespace native {

// Layout assertions (also in sub_bcba340.h; repeated here for the checker).
static_assert(offsetof(Bcba340Frame, block) == 0x08, "frame [rbp-0x38] @ +0x08");
static_assert(offsetof(Bcba340Frame, at_70) == 0xB0, "frame [rbp+0x70] @ +0xB0");
static_assert(offsetof(Bcba340Frame, at_88) == 0xC8, "frame [rbp+0x88] @ +0xC8");
static_assert(offsetof(Bcba340Frame, s90) == 0xD0, "frame [rbp+0x90] @ +0xD0");
static_assert(offsetof(Bcba340Frame, sC0) == 0x100, "frame [rbp+0xC0] @ +0x100");
static_assert(offsetof(Bcba340Frame, saved_xmm) == 0x110, "frame [rbp+0xD0] @ +0x110");
static_assert(sizeof(Bcba340Frame) == 0x120, "frame sizeof 0x120");

#if 0
0xbcba3e6  call 0x567c8b0
0xbcba428  call qword ptr [0xF99FFA0]
0xbcba43e  call qword ptr [0xF99FFA0]
0xbcba47e  call 0xe86b370
0xbcba4a4  call qword ptr [0xF99FFA0]
0xbcba4bb  call qword ptr [0xF99FFA0]
0xbcba581  call 0x5679db0
0xbcba641  call 0x5679db0
0xbcba701  call 0x5679db0
0xbcba799  call 0xbcbade0
0xbcba7df  call 0xe935700
0xbcba7fc  call qword ptr [0xF99FFA0]
0xbcba812  call qword ptr [0xF99FFA0]
0xbcba838  call 0xe938cb0
0xbcba873  call 0x5668ac0
0xbcba880  call 0xe938d70
0xbcba891  call 0xe938cb0
0xbcba8b4  call 0x79580
0xbcbaac0  call 0x73150
0xbcbaacc  call 0xe938d70
0xbcba903  call 0xe938cb0
0xbcba926  call 0x79580
0xbcbab69  call 0x73150
0xbcbab75  call 0xe938d70
0xbcba975  call 0xe938cb0
0xbcba998  call 0x79580
0xbcbabff  call 0x73150
0xbcbac0b  call 0xe938d70
0xbcba9fa  call qword ptr [0xF9A8C78]
#endif

// Virtual/constructor slot call through the object's own vtable:
//   mov rax, [obj] ; mov rax, [rax+off] ; call rax   (this = obj)
static inline void vcall_slot0(void* obj) {
    using Fn = void (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    Fn fn = reinterpret_cast<Fn>(vtbl[0]);
    fn(obj);
}

static inline void vcall_slot1(void* obj) {
    using Fn = void (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    Fn fn = reinterpret_cast<Fn>(vtbl[1]);
    fn(obj);
}

// Control-block release (shared_ptr tail): the second decrement runs only
// when the first reached zero (jne skips both remaining calls otherwise).
static inline void release_ctrl(void* p) {
    if (p != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(p) + 8)) == 0) {
            vcall_slot0(p);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(p) + 0xC)) == 0)
                vcall_slot1(p);
        }
    }
}

// init-once check: flag [rva] compared against the TLS slot word at +4.
//   mov eax, [flag]; mov ecx, [0x128767C8]; mov rdx, gs:[0x58]
//   mov rcx, [rdx+rcx*8]; cmp eax, [rcx+4]; jg init
static inline bool tls_init_pending(std::uint32_t flag_rva) {
    return gameData<std::uint32_t>(flag_rva) >
           *reinterpret_cast<std::uint32_t*>(__readgsqword(0x58) +
                                             static_cast<size_t>(gameData<std::uint32_t>(0x128767C8u)) * 8 + 4);
}

// FNV-1a 64 over the string bytes (offset basis 0xCBF29CE484222325,
// prime 0x100000001B3); the listing unrolls this by four bytes with a
// tail loop, computing the same hash in the same order.
static inline std::uint64_t fnv1a64(const unsigned char* p, std::uint64_t n) {
    std::uint64_t h = 0xCBF29CE484222325ULL;
    for (std::uint64_t k = 0; k < n; ++k) {
        h ^= p[k];
        h *= 0x100000001B3ULL;
    }
    return h;
}

void sub_bcba340(void* a1, void* a2, void* a3, void* a4, void* a5,
                 std::int32_t a6, void* a7, void* a8, void* a9, void* a10,
                 double* a11, std::uint8_t a12) {
    // All locals are declared before the first goto (C2362).
    Bcba340Frame fr{};
    void* rdi = a1;
    void* r14 = a2;
    void* rsi = a3;
    void* rbx = a4;
    void* r15 = nullptr;
    void* r12 = nullptr;
    void* rax = nullptr;
    void* out_ptr = nullptr;
    void* ctrl_ptr = nullptr;
    void* tmp_ptr = nullptr;
    std::uint64_t tmp_u64 = 0;
    std::uint64_t tbl = 0;
    std::uint16_t cnt = 0;
    std::uint16_t found_idx = 0;
    bool found = false;
    std::uint32_t i_loop = 0;
    float f_tmp = 0.0f;
    std::uint32_t f_bits = 0;
    std::uint64_t bc_bits = 0;
    std::uint64_t d_bits = 0;
    double d_tmp = 0.0;

    // 0xbcba340..0xbcba39c  prologue: pushes, sub rsp,0x160, lea rbp,[rsp+0x80],
    // movaps [rbp+0xD0],xmm6; mov [rbp+0xC8],0xFFFFFFFFFFFFFFFE;
    // rbx=r9, rsi=r8, r14=rdx, rdi=rcx; TLS check #1 (flag 0x12AE26C0), jg loc_bcba831
    fr.cookie = 0xFFFFFFFFFFFFFFFEULL;
    if (tls_init_pending(0x12AE26C0u))
        goto loc_bcba831;

loc_bcba39c:
    // 0xbcba39c..0xbcba45b  zero [rbp-0x40]; describe "PostFX.Debug.Texture2D"
    // (ptr at [rbp+0x90], len 0x16 at [rbp+0x98]); call sub_567c8b0 with
    // rcx=a4, rdx=&[rbp+0x70], r8=&0x12AE26B0, r9=a5, [rsp+0x20]=&[rbp+0x90],
    // [rsp+0x28]=&[rbp-0x40], remaining stack args null. Then assign-output
    // pair to [rbp+0x90]: zero the pair first, inc [ctrl+8] when [out+8]
    // is non-null (movups pair copy; the just-zeroed [rbp+0x98] release is
    // skipped), else [rbp+0x90]=[out], [rbp+0x98]=0.
    {
        std::memset(&fr.at_m40, 0, 16);
        r15 = &fr.at_m40;
        r12 = &fr.s90;
        fr.s90 = static_cast<std::uint64_t>(imageBase() + 0xF7CDF7Bu);
        fr.s98 = 0x16;
        passes::sub_567c8b0(rbx, &fr.at_70,
                            reinterpret_cast<void*>(imageBase() + 0x12AE26B0u), a5,
                            r12, r15, nullptr, nullptr, nullptr, nullptr,
                            nullptr, nullptr, nullptr);
        out_ptr = reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.at_70));
        fr.s90 = 0;
        fr.s98 = 0;
        ctrl_ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(out_ptr) + 8);
        if (ctrl_ptr != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ctrl_ptr) + 8));
            std::memcpy(&fr.s90, out_ptr, 16);
        } else {
            fr.s90 = *reinterpret_cast<std::uint64_t*>(out_ptr);
            fr.s98 = 0;
        }
    }

    // 0xbcba45b..0xbcba4c1  rax=[[[rbp+0x90]+0x18]]; [rbp-0x40]=rax;
    // rbx=&[rbp-0x38]; call sub_e86b370(rcx=rbx, rdx=[rax+0x170], r8=[a2]);
    // [rbp+0x40]=a2; release control block at [rbp+0x98] (second dec inside
    // the first-zero branch). Then TLS check #2 (flag 0x12AE26D0), jg loc_bcba88a.
    rax = reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s90));
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18);
    rax = *reinterpret_cast<void**>(rax);
    fr.at_m40 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rax));
    rbx = static_cast<void*>(fr.block);
    helpers::sub_e86b370(reinterpret_cast<helpers::sub_e86b370_rcx*>(rbx),
                         reinterpret_cast<helpers::sub_e86b370_rdx*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x170)),
                         reinterpret_cast<helpers::sub_e86b370_r8*>(*reinterpret_cast<void**>(r14)));
    fr.at_40 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r14));
    release_ctrl(reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s98)));
    if (tls_init_pending(0x12AE26D0u))
        goto loc_bcba88a;

loc_bcba4e6:
    // 0xbcba4e6..0xbcba587  DebugMode uniform: broadcast (float)a6 into
    // [rbp+0x90]; span {[rbp+0x80]=1, [rbp+0x88]=r12}; look up hash
    // [0x12AE26C8] in the 16-byte slot table at block+0x30 (count word at
    // block+0x3A, node->[+0x28]); on hit store index word at [rbp+0xC4],
    // byte 1 at [rbp+0xC6] and call sub_5679db0(rcx=rbx, rdx=&[rbp+0xC4],
    // r8=&[rbp+0x80]).
    {
        f_tmp = static_cast<float>(a6);
        std::memcpy(&f_bits, &f_tmp, 4);
        bc_bits = static_cast<std::uint64_t>(f_bits) | (static_cast<std::uint64_t>(f_bits) << 32);
        fr.s90 = bc_bits;
        fr.s98 = bc_bits;
        fr.at_80 = 1;
        fr.at_88 = r12;
        tbl = *reinterpret_cast<std::uint64_t*>(fr.block + 0x30);
        cnt = *reinterpret_cast<std::uint16_t*>(fr.block + 0x3A);
        found = false;
        found_idx = 0;
        for (i_loop = 0; i_loop < cnt; ++i_loop) {
            tmp_ptr = *reinterpret_cast<void**>(tbl + static_cast<std::uint64_t>(i_loop) * 16);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tmp_ptr) + 0x28) == gameData<std::uint64_t>(0x12AE26C8u)) {
                found = true;
                found_idx = static_cast<std::uint16_t>(i_loop);
                break;
            }
        }
        if (found) {
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4) = found_idx;
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(&fr.sC0) + 6) = 1;
            passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(rbx),
                                reinterpret_cast<const std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4),
                                reinterpret_cast<const Vec4Span*>(&fr.at_80));
        }
    }

loc_bcba587:
    // 0xbcba587..0xbcba647  TLS check #3 (flag 0x12AE26E0), jg loc_bcba8fc;
    // ClipPlanes uniform: movsd from [a11] into [rbp+0x90] (high qword 0),
    // same span/table lookup with hash [0x12AE26D8], call sub_5679db0.
    if (tls_init_pending(0x12AE26E0u))
        goto loc_bcba8fc;

loc_bcba5ac:
    {
        d_tmp = *a11;
        std::memcpy(&d_bits, &d_tmp, 8);
        fr.s90 = d_bits;
        fr.s98 = 0;
        fr.at_80 = 1;
        fr.at_88 = r12;
        tbl = *reinterpret_cast<std::uint64_t*>(fr.block + 0x30);
        cnt = *reinterpret_cast<std::uint16_t*>(fr.block + 0x3A);
        found = false;
        found_idx = 0;
        for (i_loop = 0; i_loop < cnt; ++i_loop) {
            tmp_ptr = *reinterpret_cast<void**>(tbl + static_cast<std::uint64_t>(i_loop) * 16);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tmp_ptr) + 0x28) == gameData<std::uint64_t>(0x12AE26D8u)) {
                found = true;
                found_idx = static_cast<std::uint16_t>(i_loop);
                break;
            }
        }
        if (found) {
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4) = found_idx;
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(&fr.sC0) + 6) = 1;
            passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(rbx),
                                reinterpret_cast<const std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4),
                                reinterpret_cast<const Vec4Span*>(&fr.at_80));
        }
    }

loc_bcba647:
    // 0xbcba647..0xbcba707  TLS check #4 (flag 0x12AE26F0), jg loc_bcba96e;
    // MipLevel uniform: broadcast (float)(uint32_t)a12 into [rbp+0x90],
    // same span/table lookup with hash [0x12AE26E8], call sub_5679db0.
    if (tls_init_pending(0x12AE26F0u))
        goto loc_bcba96e;

loc_bcba66c:
    {
        f_tmp = static_cast<float>(static_cast<std::uint32_t>(a12));
        std::memcpy(&f_bits, &f_tmp, 4);
        bc_bits = static_cast<std::uint64_t>(f_bits) | (static_cast<std::uint64_t>(f_bits) << 32);
        fr.s90 = bc_bits;
        fr.s98 = bc_bits;
        fr.at_80 = 1;
        fr.at_88 = r12;
        tbl = *reinterpret_cast<std::uint64_t*>(fr.block + 0x30);
        cnt = *reinterpret_cast<std::uint16_t*>(fr.block + 0x3A);
        found = false;
        found_idx = 0;
        for (i_loop = 0; i_loop < cnt; ++i_loop) {
            tmp_ptr = *reinterpret_cast<void**>(tbl + static_cast<std::uint64_t>(i_loop) * 16);
            if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tmp_ptr) + 0x28) == gameData<std::uint64_t>(0x12AE26E8u)) {
                found = true;
                found_idx = static_cast<std::uint16_t>(i_loop);
                break;
            }
        }
        if (found) {
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4) = found_idx;
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(&fr.sC0) + 6) = 1;
            passes::sub_5679db0(reinterpret_cast<UniformBlockHeader*>(rbx),
                                reinterpret_cast<const std::uint16_t*>(reinterpret_cast<char*>(&fr.sC0) + 4),
                                reinterpret_cast<const Vec4Span*>(&fr.at_80));
        }
    }

loc_bcba707:
    // 0xbcba707..0xbcba818  build key at [rbp+0x90] (qword 0xA82B002CF6873267)
    // and "DebugBlit" string at [rbp+0x98] (size 9 at [rbp+0xA8], cap 0xF at
    // [rbp+0xB0]); call sub_bcbade0(rcx=a1, rdx=a3, r8=a7, r9=&[rbp+0x90],
    // stack: a8, r15=&[rbp-0x40], a9, a10). Then the MSVC string free over
    // [rbp+0x98]/[rbp+0xB0]: cap<0x10 skip; size=cap+1<0x1000 call
    // sub_e935700(ptr,size); else h=*(ptr-8), (ptr-8)-h>=0x20 goes to the
    // error call, else sub_e935700(h,cap+0x28). Finally release the control
    // block at [rbp+0x78].
    {
        fr.sA0 = 0;
        fr.sB0 = 0xF;
        fr.sB8 = 0;
        fr.sA8 = 9;
        fr.s98 = 0x696C426775626544ULL;
        *reinterpret_cast<std::uint8_t*>(&fr.sA0) = 0x74;
        fr.s90 = 0xA82B002CF6873267ULL;
        helpers::sub_bcbade0(rdi, rsi, a7, &fr.s90, a8, r15, a9, a10);
        if (fr.sB0 >= 0x10) {
            tmp_ptr = reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s98));
            if (fr.sB0 + 1 >= 0x1000) {
                std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tmp_ptr) - 8);
                std::uint64_t diff = static_cast<std::uint64_t>(
                    reinterpret_cast<char*>(tmp_ptr) - 8 - reinterpret_cast<char*>(static_cast<std::uintptr_t>(hdr)));
                if (diff >= 0x20)
                    goto loc_bcba9e7;
                sub_e935700(hdr, fr.sB0 + 0x28);
            } else {
                sub_e935700(static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(tmp_ptr)), fr.sB0 + 1);
            }
        }
        release_ctrl(reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.at_78)));
    }

loc_bcba818:
    // 0xbcba818..0xbcba831  epilogue: movaps xmm6,[rbp+0xD0]; add rsp,0x160; pops; ret
    return;

loc_bcba831:
    // 0xbcba831..0xbcba88a  init PostFX: call sub_e938cb0(&[0x12AE26C0]);
    // flag != -1 goes back; zero [rbp+0x50]; [rbp+0x60]=&"PostFX.Debug.Texture2D",
    // [rbp+0x68]=0x16; call sub_5668ac0(rcx=&0x12AE26B0, rdx=&[rbp+0x60],
    // r8=&[rbp+0x50]); call sub_e938d70(&[0x12AE26C0]); jmp loc_bcba39c
    {
        sub_e938cb0(&gameData<std::uint32_t>(0x12AE26C0u));
        if (gameData<std::uint32_t>(0x12AE26C0u) != 0xFFFFFFFFu)
            goto loc_bcba39c;
        fr.at_50 = 0;
        fr.at_58 = 0;
        fr.at_60 = static_cast<std::uint64_t>(imageBase() + 0xF7CDF7Bu);
        fr.at_68 = 0x16;
        helpers::sub_5668ac0(reinterpret_cast<void*>(imageBase() + 0x12AE26B0u), &fr.at_60, &fr.at_50);
        sub_e938d70(&gameData<std::uint32_t>(0x12AE26C0u));
        goto loc_bcba39c;
    }

loc_bcba88a:
    // 0xbcba88a..0xbcba8fc  init DebugMode head: call sub_e938cb0(&[0x12AE26D0]);
    // flag != -1 goes to loc_bcba4e6; call sub_79580(rcx=&[rbp+0x90],
    // rdx=&"DebugMode"); data = cap<0x10 ? &[rbp+0x90] : [rbp+0x90],
    // len = [rbp+0xA0].
    // 0xbcbaa00..0xbcbaa2d  len 0 -> hash = offset basis
    // 0xbcbaa2d..0xbcbaad6  FNV-1a unrolled/tail; store [0x12AE26C8]=hash;
    // call sub_73150(&[rbp+0x90]); call sub_e938d70(&[0x12AE26D0]); jmp loc_bcba4e6
    {
        sub_e938cb0(&gameData<std::uint32_t>(0x12AE26D0u));
        if (gameData<std::uint32_t>(0x12AE26D0u) != 0xFFFFFFFFu)
            goto loc_bcba4e6;
        sub_79580(&fr.s90, reinterpret_cast<const char*>(imageBase() + 0xF5E4CB1u));
        tmp_ptr = (fr.sA8 < 0x10) ? static_cast<void*>(&fr.s90)
                                  : reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s90));
        tmp_u64 = fnv1a64(reinterpret_cast<const unsigned char*>(tmp_ptr), fr.sA0);
        gameData<std::uint64_t>(0x12AE26C8u) = tmp_u64;
        sub_73150(&fr.s90);
        sub_e938d70(&gameData<std::uint32_t>(0x12AE26D0u));
        goto loc_bcba4e6;
    }

loc_bcba8fc:
    // 0xbcba8fc..0xbcba96e  init ClipPlanes head: call sub_e938cb0(&[0x12AE26E0]);
    // flag != -1 goes to loc_bcba5ac; call sub_79580(rcx=&[rbp+0x90],
    // rdx=&"ClipPlanes"); data/len as above ([rbp+0xA0] size, [rbp+0xA8] cap).
    // 0xbcbaa0f..0xbcbaa2d  len 0 -> hash = offset basis
    // 0xbcbaad6..0xbcbab7f  FNV-1a unrolled/tail; store [0x12AE26D8]=hash;
    // call sub_73150(&[rbp+0x90]); call sub_e938d70(&[0x12AE26E0]); jmp loc_bcba5ac
    {
        sub_e938cb0(&gameData<std::uint32_t>(0x12AE26E0u));
        if (gameData<std::uint32_t>(0x12AE26E0u) != 0xFFFFFFFFu)
            goto loc_bcba5ac;
        sub_79580(&fr.s90, reinterpret_cast<const char*>(imageBase() + 0xF557E80u));
        tmp_ptr = (fr.sA8 < 0x10) ? static_cast<void*>(&fr.s90)
                                  : reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s90));
        tmp_u64 = fnv1a64(reinterpret_cast<const unsigned char*>(tmp_ptr), fr.sA0);
        gameData<std::uint64_t>(0x12AE26D8u) = tmp_u64;
        sub_73150(&fr.s90);
        sub_e938d70(&gameData<std::uint32_t>(0x12AE26E0u));
        goto loc_bcba5ac;
    }

loc_bcba96e:
    // 0xbcba96e..0xbcba9e7  init MipLevel head: call sub_e938cb0(&[0x12AE26F0]);
    // flag != -1 goes to loc_bcba66c; call sub_79580(rcx=&[rbp+0x90],
    // rdx=&"MipLevel"); len=[rbp+0xA0], cap=[rbp+0xA8], data select as above.
    // 0xbcbaa1e..0xbcbaa2d  len 0 -> hash = offset basis
    // 0xbcbab7f..0xbcbac15  FNV-1a unrolled/tail; store [0x12AE26E8]=hash;
    // call sub_73150(&[rbp+0x90]); call sub_e938d70(&[0x12AE26F0]); jmp loc_bcba66c
    {
        sub_e938cb0(&gameData<std::uint32_t>(0x12AE26F0u));
        if (gameData<std::uint32_t>(0x12AE26F0u) != 0xFFFFFFFFu)
            goto loc_bcba66c;
        sub_79580(&fr.s90, reinterpret_cast<const char*>(imageBase() + 0xF5A3336u));
        tmp_ptr = (fr.sA8 < 0x10) ? static_cast<void*>(&fr.s90)
                                  : reinterpret_cast<void*>(static_cast<std::uintptr_t>(fr.s90));
        tmp_u64 = fnv1a64(reinterpret_cast<const unsigned char*>(tmp_ptr), fr.sA0);
        gameData<std::uint64_t>(0x12AE26E8u) = tmp_u64;
        sub_73150(&fr.s90);
        sub_e938d70(&gameData<std::uint32_t>(0x12AE26F0u));
        goto loc_bcba66c;
    }

loc_bcba9e7:
    // 0xbcba9e7..0xbcbaa2d  error path: [rsp+0x20]=0; ecx=edx=r8d=r9d=0;
    // call the pointer stored at 0xF9A8C78 with five zero arguments
    {
        using Fn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        Fn fn = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(gameData<std::uintptr_t>(0xF9A8C78u)));
        fn(0, 0, 0, 0, 0);
        goto loc_bcba818;
    }
}

LIFT_FN(sub_bcba340, "sub_bcba340", 0xBCBA340, native::sub_bcba340, nullptr);

} // namespace native
