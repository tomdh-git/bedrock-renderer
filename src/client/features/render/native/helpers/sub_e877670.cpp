// LIFT 0xe877670 size 0x194 1.26.62.01 sub_e877670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e877670.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

void sub_bcd4740(void* element);
void sub_11cccc0(void* dst, void* src);
void sub_e935700(void* ptr, std::uint64_t size);

#if 0
0xe8776d5  call 0xE935700
0xe87771c  call 0x11CCCC0
0xe877743  call 0xBCD4740
0xe877782  call 0xE935700
0xe8777fd  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_e877670_rcx, flags) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_e877670_rcx, sso_flag) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_e877670_rcx, size) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_e877670_rcx, capacity) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_e877670_rcx, unk28) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_e877670_rcx, vec_begin) == 0x68, "rcx+0x68");
static_assert(offsetof(sub_e877670_rcx, vec_end) == 0x70, "rcx+0x70");
static_assert(offsetof(sub_e877670_rcx, vec_capacity) == 0x78, "rcx+0x78");
static_assert(offsetof(sub_e877670_rcx, unk80) == 0x80, "rcx+0x80");
static_assert(offsetof(sub_e877670_rcx, unk88) == 0x88, "rcx+0x88");
static_assert(sizeof(sub_e877670_rcx) >= 0x8c, "rcx sizeof");
static_assert(offsetof(sub_e877670_rdx, flags) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_e877670_rdx, sso_flag) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_e877670_rdx, size) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_e877670_rdx, capacity) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_e877670_rdx, unk28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_e877670_rdx, vec_begin) == 0x68, "rdx+0x68");
static_assert(offsetof(sub_e877670_rdx, vec_end) == 0x70, "rdx+0x70");
static_assert(offsetof(sub_e877670_rdx, vec_capacity) == 0x78, "rdx+0x78");
static_assert(offsetof(sub_e877670_rdx, unk80) == 0x80, "rdx+0x80");
static_assert(offsetof(sub_e877670_rdx, unk88) == 0x88, "rdx+0x88");
static_assert(sizeof(sub_e877670_rdx) >= 0x8c, "rdx sizeof");

sub_e877670_rcx* sub_e877670(sub_e877670_rcx* dst, sub_e877670_rdx* src) {
    sub_e877670_rbx* dst_sso = reinterpret_cast<sub_e877670_rbx*>(&dst->sso_flag);
    sub_e877670_r14* dst_vec = reinterpret_cast<sub_e877670_r14*>(&dst->vec_begin);
    sub_e877670_r14* src_vec = reinterpret_cast<sub_e877670_r14*>(&src->vec_begin);
    std::uint64_t dst_cap = 0;
    void* dst_ptr = nullptr;
    std::uint64_t dst_vec_end_val = 0;
    void* dst_vec_begin = nullptr;
    std::uint64_t vec_diff = 0;
    std::uint64_t alloc_header = 0;

    // 0xe877670..0xe877698
    L_0xe877670:;
    dst->flags = src->flags;
    if (reinterpret_cast<void*>(dst) == reinterpret_cast<void*>(src)) goto L_0xe877714;

    // 0xe877698..0xe8776a6
    L_0xe877698:;
    dst_cap = dst->capacity;
    if (dst_cap < 0x10) goto L_0xe8776da;

    // 0xe8776a6..0xe8776b6
    L_0xe8776a6:;
    dst_ptr = dst_sso->ptr[0];
    {
        std::uint64_t new_size = dst_cap + 1;
        if (new_size < 0x1000) goto L_0xe8776d5;
    }

    // 0xe8776b6..0xe8776cb
    L_0xe8776b6:;
    {
        alloc_header = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(dst_ptr) - 8);
        std::uintptr_t base = reinterpret_cast<std::uintptr_t>(dst_ptr) - 8 - static_cast<std::uintptr_t>(alloc_header);
        if (base >= 0x20) goto L_0xe8777ea;
        sub_e935700(reinterpret_cast<void*>(alloc_header), dst_cap + 0x28);
        goto L_0xe8776da;
    }

    // 0xe8776d5..0xe8776da
    L_0xe8776d5:;
    sub_e935700(dst_ptr, dst_cap + 1);
    goto L_0xe8776da;

    // 0xe8776da..0xe877714
    L_0xe8776da:;
    {
        sub_e877670_rax* src_sso = reinterpret_cast<sub_e877670_rax*>(&src->sso_flag);
        dst->size = 0;
        dst->capacity = 0xF;
        dst->sso_flag = 0;
        dst_sso->ptr[0] = reinterpret_cast<void*>(static_cast<std::uintptr_t>(src_sso->data0[0]));
        dst_sso->ptr[1] = reinterpret_cast<void*>(static_cast<std::uintptr_t>(src_sso->data0[1]));
        dst_sso->data[0] = static_cast<std::uint64_t>(src_sso->data1[0]);
        dst_sso->data[1] = static_cast<std::uint64_t>(src_sso->data1[1]);
        src->size = 0;
        src->capacity = 0xF;
        src->sso_flag = 0;
    }

    // 0xe877714..0xe87772b
    L_0xe877714:;
    sub_11cccc0(&dst->unk28, &src->unk28);
    if (reinterpret_cast<void*>(dst) == reinterpret_cast<void*>(src)) goto L_0xe8777c0;

    // 0xe87772b..0xe877737
    L_0xe87772b:;
    dst_vec_begin = dst_vec->begin[0];
    if (dst_vec_begin == nullptr) goto L_0xe877796;

    // 0xe877737..0xe877740
    L_0xe877737:;
    dst_vec_end_val = dst->vec_end;
    if (dst_vec_begin == reinterpret_cast<void*>(dst_vec_end_val)) goto L_0xe877757;

    // 0xe877740..0xe877754
    L_0xe877740:;
    {
        char* elem = reinterpret_cast<char*>(dst_vec_begin);
        char* end = reinterpret_cast<char*>(dst_vec_end_val);
        for (; elem != end; elem += 0x88) {
            sub_bcd4740(elem);
        }
        dst_vec_begin = dst_vec->begin[0];
    }

    // 0xe877754..0xe877757
    L_0xe877754:;
    dst_vec_begin = dst_vec->begin[0];

    // 0xe877757..0xe877767
    L_0xe877757:;
    {
        std::uintptr_t begin_addr = reinterpret_cast<std::uintptr_t>(dst_vec_begin);
        std::uintptr_t cap_addr = reinterpret_cast<std::uintptr_t>(dst->vec_capacity);
        vec_diff = cap_addr - begin_addr;
        if (vec_diff < 0x1000) {
            sub_e935700(dst_vec_begin, vec_diff);
            goto L_0xe87777f;
        }
        // fall through to 0xe877767 large-allocation path
        alloc_header = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const char*>(dst_vec_begin) - 8);
        std::uintptr_t base = reinterpret_cast<std::uintptr_t>(dst_vec_begin) - 8 - static_cast<std::uintptr_t>(alloc_header);
        if (base >= 0x20) goto L_0xe8777ea;
        vec_diff += 0x27;
        dst_vec_begin = reinterpret_cast<void*>(alloc_header);
    }

    // 0xe87777f..0xe877796
    L_0xe87777f:;
    sub_e935700(dst_vec_begin, vec_diff);
    dst_vec->begin[0] = nullptr;
    dst_vec->begin[1] = nullptr;
    dst_vec->capacity = 0;
    goto L_0xe877796;

    // 0xe877796..0xe8777c0
    L_0xe877796:;
    {
        dst->vec_begin = src_vec->begin[0];
        dst->vec_end = reinterpret_cast<std::uint64_t>(src_vec->begin[1]);
        dst->vec_capacity = reinterpret_cast<void*>(static_cast<std::uintptr_t>(src_vec->capacity));
        src_vec->begin[0] = nullptr;
        src_vec->begin[1] = nullptr;
        src_vec->capacity = 0;
    }

    // 0xe8777c0..0xe8777ea
    L_0xe8777c0:;
    dst->unk88 = src->unk88;
    dst->unk80 = src->unk80;
    return dst;

    // 0xe8777ea..0xe877804
    L_0xe8777ea:;
    {
        using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0);
        __debugbreak();
        return dst;
    }
}

LIFT_FN(sub_e877670, "sub_e877670", 0xe877670, sub_e877670, nullptr);

} // namespace native::helpers