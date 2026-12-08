// LIFT 0xbc74a80 size 0x5c5 1.26.62.01 sub_bc74a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc74a80.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include <intrin.h>

// 0xbc74a80..0xbc75045
namespace native::bgfx {

static_assert(sizeof(sub_bc74a80_state) >= 0x1ebf1e1, "state size lower bound");
static_assert(sizeof(sub_bc74a80_r14) >= 0xdc6820, "r14 size lower bound");
static_assert(sizeof(sub_bc74a80_elem) == 0x28, "elem size");
static_assert(offsetof(sub_bc74a80_state, f1cfd0c8) == 0x1cfd0c8, "state f1cfd0c8");
static_assert(offsetof(sub_bc74a80_state, f1dfb48c) == 0x1dfb48c, "state f1dfb48c");
static_assert(offsetof(sub_bc74a80_state, f1dfb48e) == 0x1dfb48e, "state f1dfb48e");
static_assert(offsetof(sub_bc74a80_state, f1dfb490) == 0x1dfb490, "state f1dfb490");
static_assert(offsetof(sub_bc74a80_state, f1e55ab8) == 0x1e55ab8, "state f1e55ab8");
static_assert(offsetof(sub_bc74a80_state, f1e7dab8) == 0x1e7dab8, "state f1e7dab8");
static_assert(offsetof(sub_bc74a80_state, f1e7dac0) == 0x1e7dac0, "state f1e7dac0");
static_assert(offsetof(sub_bc74a80_state, f1e7dad0) == 0x1e7dad0, "state f1e7dad0");
static_assert(offsetof(sub_bc74a80_state, f1ebf1d8) == 0x1ebf1d8, "state f1ebf1d8");
static_assert(offsetof(sub_bc74a80_state, f1ebf1e0) == 0x1ebf1e0, "state f1ebf1e0");
static_assert(offsetof(sub_bc74a80_r14, fdc5818) == 0xdc5818, "r14 fdc5818");
static_assert(offsetof(sub_bc74a80_r14, fdc5820) == 0xdc5820, "r14 fdc5820");

template<typename T>
inline T& fieldAt(std::uint8_t* base, std::size_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}
inline void* ptrAt(void* base, std::size_t offset) {
    return *reinterpret_cast<void**>(static_cast<std::uint8_t*>(base) + offset);
}

inline const char* guardPageString() {
    return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + kGuardPageStringRva);
}

inline std::uint64_t magicDiv40(std::uint64_t divisor) {
    std::uint64_t high = 0;
    _umul128(kMagicMul, divisor, &high);
    return high >> kShift5;
}

inline std::uint64_t magicDivBlock(std::uint64_t dividend) {
    std::uint64_t high = 0;
    _umul128(kMagicMul, dividend, &high);
    return high >> kShift17;
}

void sub_bc74a80(void* state, void* out_word, std::uint8_t flag, const std::uint16_t* src_words, std::uint8_t stack_arg) {
    // locals hoisted to avoid goto-past-initialization
    std::uint8_t* const rbx = static_cast<std::uint8_t*>(state);
    std::uint16_t* const out_word_ = static_cast<std::uint16_t*>(out_word);
    const std::uint16_t* const rdi = src_words;
    const std::uint8_t flag_ = flag;

    std::uint16_t counter = 0, limit = 0, idx = 0, array_val = 0, out_val = 0, src_first = 0, src_val = 0, src_val3 = 0;
    std::uint8_t byte14 = 0, byte0 = 0, flag_byte = 0, flag_byte3 = 0;
    std::uint8_t* r14 = nullptr; std::uint8_t* r14_buffer = nullptr; std::uint8_t* r15 = nullptr; std::uint8_t* r14_state = nullptr;
    std::uint8_t* r8 = nullptr; std::uint8_t* r8_2 = nullptr;
    void* r9 = nullptr; void* r9_2 = nullptr; void* headObj = nullptr; void* headObj2 = nullptr;
    std::uint32_t pos = 0, pos2 = 0, r12 = 0, i = 0, r13 = 0, i3 = 0, r8d = 0, esi = 0, rdx32 = 0, raw = 0, raw2 = 0, rdx2 = 0;
    std::uint64_t elem_idx = 0, idx3 = 0, byte_off = 0, pageOff = 0, rcx2 = 0, idx3_3 = 0, byte_off3 = 0, pageOff2 = 0, rcx2_2 = 0;
    std::uint64_t quot = 0, quot3 = 0, aligned = 0, aligned3 = 0;

    void* const lock_ptr = rbx + kOfsLock;
    // 0xbc74ab5  call 0xEBDBF10
    native::sub_ebdbf10(lock_ptr);

    // 0xbc74aba..0xbc74acf
    counter = fieldAt<std::uint16_t>(rbx, kOfsF1dfb48c);
    limit = fieldAt<std::uint16_t>(rbx, kOfsF1dfb48e);

    if (counter >= limit) {
        *out_word_ = kSentinelWord;
        if (stack_arg != 0) goto phase3;
        goto unlock_return;
    }

    idx = counter;
    fieldAt<std::uint16_t>(rbx, kOfsF1dfb48c) = counter + 1;
    array_val = fieldAt<std::uint16_t>(rbx, kOfsF1dfb490 + (std::size_t)idx * 2);
    fieldAt<std::uint16_t>(rbx, kOfsF1dfb490 + (std::size_t)array_val * 2) = counter;
    *out_word_ = array_val;

    if (array_val == kSentinelWord) {
        if (stack_arg != 0) goto phase3;
        goto unlock_return;
    }

    r14 = static_cast<std::uint8_t*>(ptrAt(rbx, kOfsF1cfd0c8));
    r14_buffer = r14 + kOfsR14Buffer;
    pos = fieldAt<std::uint32_t>(r14, kOfsR14Counter);
    byte14 = kByte14;
    byte0 = 0;
    // 0xbc74b31  call 0xEBCE390
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(&byte14)), 1);
    pos = (pos & 0xFFFFFFFEu) + 2;
    fieldAt<std::uint32_t>(r14, kOfsR14Counter) = pos;
    // 0xbc74b5f  call 0xEBCE390
    sub_ebce390(r14_buffer + pos, out_word_, 2);
    pos += 2;
    fieldAt<std::uint32_t>(r14, kOfsR14Counter) = pos;
    // 0xbc74b8e  call 0xEBCE390
    sub_ebce390(r14_buffer + pos, &byte0, 1);
    pos += 1;
    fieldAt<std::uint32_t>(r14, kOfsR14Counter) = pos;
    // 0xbc74bb8  call 0xEBCE390
    sub_ebce390(r14_buffer + pos, const_cast<void*>(static_cast<const void*>(&flag_)), 1);
    pos += 1;
    fieldAt<std::uint32_t>(r14, kOfsR14Counter) = pos;

    out_val = *out_word_;
    elem_idx = (std::uint64_t)out_val * 3;
    r15 = rbx + kOfsElements + (std::size_t)elem_idx * 8;
    r15[0x10] = 0;
    // 0xbc74bee  call 0xEBCE430
    sub_ebce430(r15, kFillValue, 0x10);

    if (flag_ != 0) {
        src_first = rdi[0];
        flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

        // Guard check: if (src_first >= 0x1000 && flag_byte) -> jump to recheck_guard (al=1)
        if (src_first >= kLimit0x1000 && flag_byte) {
            goto initial_recheck_guard;
        }

        // MagicDiv check: quot = magicDiv40(divisor); if (quot > src_first) -> jump to recheck_other (al=flag_byte)
        quot = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
        if (quot > src_first) {
            goto initial_recheck_other;
        }

        // Grow path: call bc7a3d0, reload flag_byte, fall through to recheck_other
        aligned = (src_first & 0xF000) + 0x1000;
        sub_bc7a3d0(reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(rbx + kOfsF1e55ab8), aligned);
        flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
        goto initial_recheck_other;

    initial_recheck_guard:
        // Guard path: al=1, src_first >= 0x1000 guaranteed -> always call bc5f110
        sub_bc5f110(0, guardPageString(), 0, 0);
        goto initial_chain_traversal;

    initial_recheck_other:
        // MagicDiv/Grow path: al=flag_byte
        if (src_first < kLimit0x1000) goto initial_chain_traversal;
        if (flag_byte == 0) goto initial_chain_traversal;
        sub_bc5f110(0, guardPageString(), 0, 0);

    initial_chain_traversal:
        ;
    }

    r12 = 0;

phase1_cond:
    if (r12 >= (std::uint32_t)flag_) goto phase2;

phase1_body:
    i = r12;
    idx3 = (std::uint64_t)i * 3;
    src_val = rdi[idx3];
    *(reinterpret_cast<std::uint16_t*>(r15) + i) = src_val;

    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

    // Guard check: if (src_val >= 0x1000 && flag_byte) -> jump to phase1_recheck_guard (al=1)
    if (src_val >= kLimit0x1000 && flag_byte) {
        goto phase1_recheck_guard;
    }

    // MagicDiv check: quot = magicDiv40(divisor); if (quot > src_val) -> jump to phase1_recheck_other (al=flag_byte)
    quot = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
    if (quot > src_val) {
        goto phase1_recheck_other;
    }

    // Grow path: call bc7a3d0, reload flag_byte, fall through to phase1_recheck_other
    aligned = (src_val & 0xF000) + 0x1000;
    sub_bc7a3d0(reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(rbx + kOfsF1e55ab8), aligned);
    flag_byte = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
    goto phase1_recheck_other;

phase1_recheck_guard:
    // Guard path: al=1, src_val >= 0x1000 guaranteed -> always call bc5f110
    sub_bc5f110(0, guardPageString(), 0, 0);
    goto phase1_chain_traversal;

phase1_recheck_other:
    // MagicDiv/Grow path: al=flag_byte
    if (src_val < kLimit0x1000) goto phase1_chain_traversal;
    if (flag_byte == 0) goto phase1_chain_traversal;
    sub_bc5f110(0, guardPageString(), 0, 0);

phase1_chain_traversal:
    ;

    byte_off = (std::uint64_t)src_val * 40;

    if (src_val <= kLimit0xFFF) {
        r8 = rbx + kOfsF1e55ab8 + (std::size_t)byte_off;
        goto phase1_inc;
    }

    pageOff = byte_off - kInlineBytes;
    headObj = ptrAt(rbx, kOfsF1e7dab8);
    r9 = ptrAt(headObj, 0);
    if (pageOff < kInlineBytes) {
        r8 = static_cast<std::uint8_t*>(r9) + (std::size_t)pageOff;
        goto phase1_add;
    }
    rcx2 = byte_off - 0x50000ULL;
    raw = (std::uint32_t)magicDivBlock(rcx2);
    if (((~raw) & 7u) == 0) goto phase1_db3;
    rdx32 = (raw + 1) & 7u;
phase1_da0:
    pageOff -= kInlineBytes;
    r9 = ptrAt(r9, kInlineBytes);
    if (--rdx32 != 0) goto phase1_da0;
phase1_db3:
    if (rcx2 < kLimit0x118000) {
        r8 = static_cast<std::uint8_t*>(r9) + (std::size_t)pageOff;
        goto phase1_add;
    }
phase1_dc0:
    {
        void* rax = r9;
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        rax = ptrAt(rax, kInlineBytes);
        pageOff -= 0x140000ULL;
        r9 = ptrAt(rax, kInlineBytes);
        if (pageOff > kLimit0x27FFF) goto phase1_dc0;
        r8 = static_cast<std::uint8_t*>(r9) + (std::size_t)pageOff;
        goto phase1_add;
    }

phase1_add:
    goto phase1_inc;

phase1_inc:
    // inline path skips the add r8,r9
    goto phase1_inc_common;

phase1_inc_common:
    // 0xbc74c90: add r8, r9 (already folded into r8 above for chain path)
    // 0xbc74c93: inc [r8+0x1C]; 0xbc74c98: inc r12
    *reinterpret_cast<std::uint16_t*>(r8 + 0x1C) += 1;
    ++r12;
    goto phase1_cond;

phase2:
    esi = r12 * 6;
    r8d = esi;
    pos2 = fieldAt<std::uint32_t>(r14, kOfsR14Counter);
    // 0xbc74e52  call 0xEBCE390
    sub_ebce390(r14_buffer + pos2, const_cast<void*>(static_cast<const void*>(rdi)), r8d);
    pos2 += r8d;
    fieldAt<std::uint32_t>(r14, kOfsR14Counter) = pos2;
    if (stack_arg == 0) goto unlock_return;

phase3:
    r14_state = rbx + kOfsF1e55ab8;
    r13 = 0;

phase3_cond:
    if (r13 >= (std::uint32_t)flag_) goto unlock_return;

phase3_body:
    i3 = r13;
    idx3_3 = (std::uint64_t)i3 * 3;
    src_val3 = rdi[idx3_3];
    flag_byte3 = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);

    // Guard check: if (src_val3 >= 0x1000 && flag_byte3) -> jump to phase3_recheck_guard (al=1)
    if (src_val3 >= kLimit0x1000 && flag_byte3) {
        goto phase3_recheck_guard;
    }

    // MagicDiv check: quot3 = magicDiv40(divisor); if (quot3 > src_val3) -> jump to phase3_recheck_other (al=flag_byte3)
    quot3 = magicDiv40(fieldAt<std::uint64_t>(rbx, kOfsF1e7dac0));
    if (quot3 > src_val3) {
        goto phase3_recheck_other;
    }

    // Grow path: call bc7a3d0, reload flag_byte3, fall through to phase3_recheck_other
    aligned3 = (src_val3 & 0xF000) + 0x1000;
    sub_bc7a3d0(reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(r14_state), aligned3);
    flag_byte3 = fieldAt<std::uint8_t>(rbx, kOfsF1e7dad0);
    goto phase3_recheck_other;

phase3_recheck_guard:
    // Guard path: al=1, src_val3 >= 0x1000 guaranteed -> always call bc5f110
    sub_bc5f110(0, guardPageString(), 0, 0);
    goto phase3_chain_traversal;

phase3_recheck_other:
    // MagicDiv/Grow path: al=flag_byte3
    if (src_val3 < kLimit0x1000) goto phase3_chain_traversal;
    if (flag_byte3 == 0) goto phase3_chain_traversal;
    sub_bc5f110(0, guardPageString(), 0, 0);

phase3_chain_traversal:
    ;

    byte_off3 = (std::uint64_t)src_val3 * 40;

    r8_2 = nullptr;
    if (src_val3 <= kLimit0xFFF) {
        r8_2 = r14_state + (std::size_t)byte_off3;
    } else {
        pageOff2 = byte_off3 - kInlineBytes;
        headObj2 = ptrAt(rbx, kOfsF1e7dab8);
        r9_2 = ptrAt(headObj2, 0);
        if (pageOff2 < kInlineBytes) {
            r8_2 = static_cast<std::uint8_t*>(r9_2) + (std::size_t)pageOff2;
        } else {
            rcx2_2 = byte_off3 - 0x50000ULL;
            raw2 = (std::uint32_t)magicDivBlock(rcx2_2);
            if (((~raw2) & 7u) != 0) {
                rdx2 = (raw2 + 1) & 7u;
            phase3_da0:
                pageOff2 -= kInlineBytes;
                r9_2 = ptrAt(r9_2, kInlineBytes);
                if (--rdx2 != 0) goto phase3_da0;
            }
            if (rcx2_2 < kLimit0x118000) {
                r8_2 = static_cast<std::uint8_t*>(r9_2) + (std::size_t)pageOff2;
            } else {
            phase3_dc0:
                void* rax2 = r9_2;
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                rax2 = ptrAt(rax2, kInlineBytes);
                pageOff2 -= 0x140000ULL;
                r9_2 = ptrAt(rax2, kInlineBytes);
                if (pageOff2 > kLimit0x27FFF) goto phase3_dc0;
                r8_2 = static_cast<std::uint8_t*>(r9_2) + (std::size_t)pageOff2;
            }
        }
    }

    if (*reinterpret_cast<std::uint8_t*>(r8_2 + 0x24) != 0) {
        ++r13;
        goto phase3_cond;
    }
    *reinterpret_cast<std::uint8_t*>(r8_2 + 0x24) = 1;
    // 0xbc7501b  call 0xBC79ED0
    native::helpers::sub_bc79ed0(rbx, src_val3);
    ++r13;
    goto phase3_cond;

unlock_return:
    // 0xbc7502a  call 0xEBDBF20
    native::sub_ebdbf20(lock_ptr);
    return;
}

#if 0
0xbc74ab5  call 0xEBDBF10
0xbc74b31  call 0xEBCE390
0xbc74b5f  call 0xEBCE390
0xbc74b8e  call 0xEBCE390
0xbc74bb8  call 0xEBCE390
0xbc74bee  call 0xEBCE430
0xbc74c4a  call 0xBC7A3D0
0xbc74c6f  call 0xBC5F110
0xbc74cfc  call 0xBC7A3D0
0xbc74d22  call 0xBC5F110
0xbc74e52  call 0xEBCE390
0xbc74ee9  call 0xBC7A3D0
0xbc74f0a  call 0xBC5F110
0xbc7501b  call 0xBC79ED0
0xbc7502a  call 0xEBDBF20
#endif

LIFT_FN(sub_bc74a80, "sub_bc74a80", 0xbc74a80, sub_bc74a80, nullptr);

} // namespace native::bgfx
