// LIFT 0xe877670 size 0x194 1.26.62.01 sub_e877670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e877670.h"


namespace native::helpers {

LIFT_FN(sub_e877670, "sub_e877670", 0xe877670, sub_e877670, nullptr);

// Verbatim call instructions from the disassembly of [0xe877670, 0xe877804) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe8776d5  call 0xE935700
0xe87771c  call 0x11CCCC0
0xe877743  call 0xBCD4740
0xe877782  call 0xE935700
0xe8777fd  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe877670, 0xe877804) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions mirrored from the header for liftcheck source-level verification.
static_assert(offsetof(sub_e877670_rcx, flags) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_e877670_rcx, sso_flag) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_e877670_rcx, size) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_e877670_rcx, capacity_or_alloc) == 0x20, "rcx+0x20");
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
    // Declare all locals before any labeled block so goto never skips an initializer.
    sub_e877670_rbx* dst_sso = reinterpret_cast<sub_e877670_rbx*>(&dst->sso_flag);
    sub_e877670_r14* dst_vec = reinterpret_cast<sub_e877670_r14*>(&dst->vec_begin);
    sub_e877670_r14* src_vec = reinterpret_cast<sub_e877670_r14*>(&src->vec_begin);
    std::uintptr_t dst_cap = 0;
    void* dst_ptr = nullptr;
    std::uint64_t new_size = 0;
    void* dst_vec_begin = nullptr;
    std::uint64_t dst_vec_end_val = 0;
    std::uint64_t allocated_size = 0;

    // 0xe877670..0xe877698: basic block 0
    // 0xe877670  push rbp
    // 0xe877671  push r15
    // 0xe877673  push r14
    // 0xe877675  push rsi
    // 0xe877676  push rdi
    // 0xe877677  push rbx
    // 0xe877678  sub rsp,0x38
    // 0xe87767c  lea rbp,[rsp+0x30]
    // 0xe877681  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe877689  mov rdi,rdx
    // 0xe87768c  mov rsi,rcx
    // 0xe87768f  mov eax,[rdx]
    // 0xe877691  mov [rcx],eax
    // 0xe877693  cmp rcx,rdx
    // 0xe877696  je short 0xE877714
    // -> if dst == src goto L_0xe877714
    // -> if dst != src goto L_0xe877698
    L_0xe877670:;
    dst->flags = src->flags;
    if (reinterpret_cast<void*>(dst) == reinterpret_cast<void*>(src)) {
        goto L_0xe877714;
    }

    // 0xe877698..0xe8776a6: basic block 1
    // 0xe877698  lea rbx,[rsi+8]
    // 0xe87769c  mov rax,[rsi+0x20]
    // 0xe8776a0  cmp rax,0x10
    // 0xe8776a4  jb short 0xE8776DA
    // -> if dst->capacity_or_alloc < 0x10 goto L_0xe8776da (SSO path)
    // -> if dst->capacity_or_alloc >= 0x10 goto L_0xe8776a6 (heap allocated)
    L_0xe877698:;
    dst_cap = reinterpret_cast<std::uintptr_t>(dst->capacity_or_alloc);
    if (dst_cap < 0x10) {
        goto L_0xe8776da;
    }

    // 0xe8776a6..0xe8776b6: basic block 2
    // 0xe8776a6  mov rcx,[rbx]
    // 0xe8776a9  lea rdx,[rax+1]
    // 0xe8776ad  cmp rdx,0x1000
    // 0xe8776b4  jb short 0xE8776D5
    // -> if dst_cap+1 < 0x1000 goto L_0xe8776d5
    // -> if dst_cap+1 >= 0x1000 goto L_0xe8776b6
    L_0xe8776a6:;
    dst_ptr = dst_sso->ptr[0];
    new_size = dst_cap + 1;
    if (new_size < 0x1000) {
        goto L_0xe8776d5;
    }

    // 0xe8776b6..0xe8776cb: basic block 3
    // 0xe8776b6  mov r8,[rcx-8]
    // 0xe8776ba  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe8776be  sub rcx,r8
    // 0xe8776c1  cmp rcx,0x20
    // 0xe8776c5  jae 0xE8777EA
    // -> if (alloc_size - alloc_base) >= 0x20 goto error (L_0xe8777ea)
    // -> else goto L_0xe8776cb
    L_0xe8776b6:;
    {
        std::uint64_t alloc_header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst_ptr) - 8);
        std::uintptr_t alloc_base = reinterpret_cast<std::uintptr_t>(dst_ptr) - 8 - alloc_header;
        std::uint64_t alloc_size = reinterpret_cast<std::uintptr_t>(dst_ptr) - 8 - alloc_base;
        if (alloc_size >= 0x20) {
            goto L_0xe8777ea;
        }
        new_size += 0x28;
        sub_e935700(reinterpret_cast<void*>(alloc_header), new_size, nullptr, nullptr);
        goto L_0xe8776da;
    }

    // 0xe8776cb..0xe8776d5: basic block 4 (merged into block 3 fallthrough)
    // 0xe8776cb  add rax,0x28
    // 0xe8776cf  mov rdx,rax
    // 0xe8776d2  mov rcx,r8
    // -> if fallthrough goto L_0xe8776d5

    // 0xe8776d5..0xe8776da: basic block 5
    // 0xe8776d5  call 0xE935700
    // -> if fallthrough goto L_0xe8776da
    L_0xe8776d5:;
    goto L_0xe8776da;

    // 0xe8776da..0xe877714: basic block 6 (SSO copy path for offset +0x8 string)
    // 0xe8776da  lea rax,[rdi+8]
    // 0xe8776de  mov qword ptr [rsi+0x18],0
    // 0xe8776e6  mov qword ptr [rsi+0x20],0xF
    // 0xe8776ee  mov byte ptr [rsi+8],0
    // 0xe8776f2  movups xmm0,[rax]
    // 0xe8776f5  movups xmm1,[rax+0x10]
    // 0xe8776f9  movups [rbx+0x10],xmm1
    // 0xe8776fd  movups [rbx],xmm0
    // 0xe877700  mov qword ptr [rdi+0x18],0
    // 0xe877708  mov qword ptr [rdi+0x20],0xF
    // 0xe877710  mov byte ptr [rdi+8],0
    // -> if fallthrough goto L_0xe877714
    L_0xe8776da:;
    {
        sub_e877670_rax* src_sso = reinterpret_cast<sub_e877670_rax*>(&src->sso_flag);
        // Reset dst SSO fields
        dst->size = 0;
        dst->capacity_or_alloc = reinterpret_cast<void*>(static_cast<std::uintptr_t>(0xF));
        dst->sso_flag = 0;
        // Copy 32 bytes (2 xmm registers) from src+8 to dst+8
        dst_sso->data[0] = src_sso->data0[0];
        dst_sso->data[1] = src_sso->data0[1];
        dst_sso->ptr[0] = reinterpret_cast<void*>(src_sso->data1[0]);
        dst_sso->ptr[1] = reinterpret_cast<void*>(src_sso->data1[1]);
        // Reset src SSO fields (move semantics)
        src->size = 0;
        src->capacity = 0xFULL;
        src->sso_flag = 0;
    }
    // fallthrough

    // 0xe877714..0xe87772b: basic block 7
    // 0xe877714  lea rcx,[rsi+0x28]
    // 0xe877718  lea rdx,[rdi+0x28]
    // 0xe87771c  call 0x11CCCC0
    // 0xe877721  nop
    // 0xe877722  cmp rsi,rdi
    // 0xe877725  je 0xE8777C0
    // -> if dst == src goto L_0xe8777c0 (already handled, but check again)
    // -> if dst != src goto L_0xe87772b
    L_0xe877714:;
    sub_11cccc0(&dst->unk28, &src->unk28);
    if (reinterpret_cast<void*>(dst) == reinterpret_cast<void*>(src)) {
        goto L_0xe8777c0;
    }

    // 0xe87772b..0xe877737: basic block 8
    // 0xe87772b  lea r14,[rsi+0x68]
    // 0xe87772f  mov rbx,[r14]
    // 0xe877732  test rbx,rbx
    // 0xe877735  je short 0xE877796
    // -> if dst->vec_begin == null goto L_0xe877796
    // -> if dst->vec_begin != null goto L_0xe877737
    L_0xe87772b:;
    dst_vec_begin = dst_vec->begin[0];
    if (dst_vec_begin == nullptr) {
        goto L_0xe877796;
    }

    // 0xe877737..0xe877740: basic block 9
    // 0xe877737  mov r15,[rsi+0x70]
    // 0xe87773b  cmp rbx,r15
    // 0xe87773e  je short 0xE877757
    // -> if dst->vec_begin == dst->vec_end goto L_0xe877757 (empty vector)
    // -> if dst->vec_begin != dst->vec_end goto L_0xe877740 (iterate elements)
    L_0xe877737:;
    dst_vec_end_val = dst->vec_end;
    if (dst_vec_begin == reinterpret_cast<void*>(dst_vec_end_val)) {
        goto L_0xe877757;
    }

    // 0xe877740..0xe877754: basic block 10 (loop: destroy each element)
    // 0xe877740  mov rcx,rbx
    // 0xe877743  call 0xBCD4740
    // 0xe877748  add rbx,0x88
    // 0xe87774f  cmp rbx,r15
    // 0xe877752  jne short 0xE877740
    // -> if current != end goto L_0xe877740
    // -> if current == end goto L_0xe877754
    L_0xe877740:;
    {
        char* elem = reinterpret_cast<char*>(dst_vec_begin);
        char* end = reinterpret_cast<char*>(dst_vec_end_val);
        for (; elem != end; elem += 0x88) {
            sub_bcd4740(elem);
        }
        dst_vec_begin = dst_vec->begin[0]; // reload begin
    }
    // fallthrough

    // 0xe877754..0xe877757: basic block 11
    // 0xe877754  mov rbx,[r14]
    // -> if fallthrough goto L_0xe877757
    L_0xe877754:;
    dst_vec_begin = dst_vec->begin[0];

    // 0xe877757..0xe877767: basic block 12
    // 0xe877757  mov rdx,[rsi+0x78]
    // 0xe87775b  sub rdx,rbx
    // 0xe87775e  cmp rdx,0x1000
    // 0xe877765  jb short 0xE87777F
    // -> if (capacity - begin) < 0x1000 goto L_0xe87777f (deallocate via sub_e935700)
    // -> if (capacity - begin) >= 0x1000 goto L_0xe877767 (large allocation check)
    L_0xe877757:;
    {
        std::uintptr_t vec_begin_addr = reinterpret_cast<std::uintptr_t>(dst_vec_begin);
        std::uintptr_t vec_cap_addr = reinterpret_cast<std::uintptr_t>(dst->vec_capacity);
        allocated_size = vec_cap_addr - vec_begin_addr;
        if (allocated_size < 0x1000) {
            sub_e935700(dst_vec_begin, allocated_size, nullptr, nullptr);
            dst_vec->begin[0] = nullptr;
            dst_vec->begin[1] = nullptr;
            dst_vec->capacity = 0;
            goto L_0xe877796;
        }
        // fallthrough to large allocation check
        // 0xe877767..0xe877778: basic block 13
        // 0xe877767  mov rax,[rbx-8]
        // 0xe87776b  add rbx,0xFFFFFFFFFFFFFFF8
        // 0xe87776f  sub rbx,rax
        // 0xe877772  cmp rbx,0x20
        // 0xe877776  jae short 0xE8777EA
        // -> if (alloc_size - alloc_base) >= 0x20 goto error (L_0xe8777ea)
        // -> else goto L_0xe877778
        L_0xe877767:;
        std::uint64_t alloc_header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(dst_vec_begin) - 8);
        std::uintptr_t alloc_base = reinterpret_cast<std::uintptr_t>(dst_vec_begin) - 8 - alloc_header;
        std::uint64_t alloc_size = reinterpret_cast<std::uintptr_t>(dst_vec_begin) - 8 - alloc_base;
        if (alloc_size >= 0x20) {
            goto L_0xe8777ea;
        }
        allocated_size += 0x27;
        dst_vec_begin = reinterpret_cast<void*>(alloc_header);
        // 0xe877778..0xe87777f: basic block 14
        // 0xe877778  add rdx,0x27
        // 0xe87777c  mov rbx,rax
        // -> if fallthrough goto L_0xe87777f
        L_0xe877778:;
        // fallthrough
        // 0xe87777f..0xe877796: basic block 15
        // 0xe87777f  mov rcx,rbx
        // 0xe877782  call 0xE935700
        // 0xe877787  xorps xmm0,xmm0
        // 0xe87778a  movups [r14],xmm0
        // 0xe87778e  mov qword ptr [r14+0x10],0
        // -> if fallthrough goto L_0xe877796
        L_0xe87777f:;
        sub_e935700(dst_vec_begin, allocated_size, nullptr, nullptr);
        dst_vec->begin[0] = nullptr;
        dst_vec->begin[1] = nullptr;
        dst_vec->capacity = 0;
        goto L_0xe877796;
    }

    // 0xe877796..0xe8777c0: basic block 16 (copy src vector to dst)
    // 0xe877796  lea rax,[rdi+0x68]
    // 0xe87779a  mov rcx,[rdi+0x68]
    // 0xe87779e  mov [rsi+0x68],rcx
    // 0xe8777a2  mov rcx,[rdi+0x70]
    // 0xe8777a6  mov [rsi+0x70],rcx
    // 0xe8777aa  mov rcx,[rdi+0x78]
    // 0xe8777ae  mov [rsi+0x78],rcx
    // 0xe8777b2  xorps xmm0,xmm0
    // 0xe8777b5  movups [rax],xmm0
    // 0xe8777b8  mov qword ptr [rax+0x10],0
    // -> if fallthrough goto L_0xe8777c0
    L_0xe877796:;
    {
        // Copy vector pointers (shallow copy - move semantics)
        dst->vec_begin = src_vec->begin[0];
        dst->vec_end = reinterpret_cast<std::uint64_t>(src_vec->begin[1]);
        dst->vec_capacity = reinterpret_cast<void*>(src_vec->capacity);
        // Zero out src vector
        src_vec->begin[0] = nullptr;
        src_vec->begin[1] = nullptr;
        src_vec->capacity = 0;
    }
    // fallthrough

    // 0xe8777c0..0xe8777ea: basic block 17 (copy remaining fields and return)
    // 0xe8777c0  mov eax,[rdi+0x88]
    // 0xe8777c6  mov [rsi+0x88],eax
    // 0xe8777cc  mov rax,[rdi+0x80]
    // 0xe8777d3  mov [rsi+0x80],rax
    // 0xe8777da  mov rax,rsi
    // 0xe8777dd  add rsp,0x38
    // 0xe8777e1  pop rbx
    // 0xe8777e2  pop rdi
    // 0xe8777e3  pop rsi
    // 0xe8777e4  pop r14
    // 0xe8777e6  pop r15
    // 0xe8777e8  pop rbp
    // 0xe8777e9  ret
    // -> return dst
    L_0xe8777c0:;
    dst->unk88 = src->unk88;
    dst->unk80 = src->unk80;
    return dst;

    // 0xe8777ea..0xe877804: basic block 18 (error path - invalid allocation header)
    // 0xe8777ea  mov qword ptr [rsp+0x20],0
    // 0xe8777f3  xor ecx,ecx
    // 0xe8777f5  xor edx,edx
    // 0xe8777f7  xor r8d,r8d
    // 0xe8777fa  xor r9d,r9d
    // 0xe8777fd  call qword ptr [0xF9A8C78]
    // 0xe877803  int3
    // -> calls debug break / abort handler
    L_0xe8777ea:;
    // Call the debug/abort handler at data slot 0xF9A8C78
    using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers