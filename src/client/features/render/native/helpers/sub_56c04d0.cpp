// LIFT 0x56c04d0 size 0x1bc 1.26.62.01 sub_56c04d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c04d0.h"
#include "client/features/render/native/helpers/sub_5667860.h"


namespace native {

// Forward declarations for callees (lift set and boundary).
void sub_75b60();
void sub_9bc830(std::uintptr_t size);
void* sub_5669770(void* dst, const void* src);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);

} // namespace native

namespace native::helpers {

LIFT_FN(sub_56c04d0, "sub_56c04d0", 0x56c04d0, sub_56c04d0, nullptr);

// Layout assertions for sub_56c04d0_state (mirror sub_56c04d0.h; every offset the
// function reads or writes is asserted here so the layout is pinned in this TU).
static_assert(offsetof(sub_56c04d0_state, buffer_begin) == 0x240, "sub_0x56c04d0 state+0x240 field");
static_assert(offsetof(sub_56c04d0_state, buffer_end) == 0x248, "sub_0x56c04d0 state+0x248 field");
static_assert(offsetof(sub_56c04d0_state, buffer_capacity) == 0x250, "sub_0x56c04d0 state+0x250 field");
static_assert(offsetof(sub_56c04d0_state, field_258) == 0x258, "sub_0x56c04d0 state+0x258 field");
static_assert(offsetof(sub_56c04d0_state, field_260) == 0x260, "sub_0x56c04d0 state+0x260 field");
static_assert(offsetof(sub_56c04d0_state, ref_obj_268) == 0x268, "sub_0x56c04d0 state+0x268 field");
static_assert(offsetof(sub_56c04d0_state, zero_270) == 0x270, "sub_0x56c04d0 state+0x270 field");
static_assert(offsetof(sub_56c04d0_state, flag_280) == 0x280, "sub_0x56c04d0 state+0x280 field");
static_assert(offsetof(sub_56c04d0_state, flag_288) == 0x288, "sub_0x56c04d0 state+0x288 field");
static_assert(sizeof(sub_56c04d0_state) >= 0x289, "sub_0x56c04d0 state sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x56c04d0, 0x56c068c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// The guarded indirect call `call qword ptr [0xF99FFA0]` calls the value that ends up in RAX:
//   rax = *(*gameData<uintptr_t>(0x1233E1A8) + 8)   (a vtable-style slot)
// and is invoked as rax(context, size).
#if 0
0x56c04f1  call 0x5667860
0x56c0508  call 0x5669770
0x56c056b  call qword ptr [0xF99FFA0]
0x56c05a0  call qword ptr [0xF99FFA0]
0x56c05e6  call 0xEEC6DE0
0x56c066a  call 0x9BC830
0x56c0678  call 0x9BC830
0x56c0685  call 0x75B60
#endif

// Allocator reached through the guarded indirect call at 0x56c056b / 0x56c05a0.
//   rcx = context = gameData<uintptr_t>(0x1233E1A8)
//   rax = *(rcx); rax = *(rax + 8)   -> function pointer in RAX
//   call rax(context, size)
static void* do_alloc(std::uintptr_t alloc_size) {
    std::uintptr_t context = native::gameData<std::uintptr_t>(0x1233E1A8);
    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(context);
    std::uintptr_t func = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
    using AllocFn = void* (*)(std::uintptr_t, std::uintptr_t);
    return reinterpret_cast<AllocFn>(func)(context, alloc_size);
}

sub_56c04d0_state* sub_56c04d0(sub_56c04d0_state* dst, const sub_56c04d0_state* src) {
    sub_56c04d0_state* r14 = nullptr;
    void* rbx = nullptr;
    std::uintptr_t size = 0;
    std::int64_t half = 0;
    void* raw = nullptr;
    std::uintptr_t alloc_size_large = 0;

    // 0x56c04d0..0x56c0545: basic block 0
    // push rbp; push r14; push rsi; push rdi; push rbx; sub rsp,0x40; lea rbp,[rsp+0x40]
    // movaps [rbp-0x10],xmm6; mov [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // mov rsi,rdx      ; rsi = src
    // mov rdi,rcx      ; rdi = dst
    // call sub_5667860 ; dst = sub_5667860(dst, src)
    r14 = reinterpret_cast<sub_56c04d0_state*>(
        sub_5667860(reinterpret_cast<sub_5667860_state*>(dst),
                    reinterpret_cast<const sub_5667860_state*>(src)));
    // mov [rbp-0x20],rdi  ; saved_dst = dst (r14 already holds it)
    // lea rcx,[rdi+0x118]; lea rdx,[rsi+0x118]
    // call sub_5669770    ; sub_5669770(&dst[0x118], &src[0x118])
    native::sub_5669770(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(dst) + 0x118),
        reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(src) + 0x118));
    // xorps xmm6,xmm6     ; xmm6 = 0
    // mov r14,[rbp-0x20]  ; r14 = dst
    // movups [r14+0x240],xmm6   ; dst->buffer_begin = 0; dst->buffer_end = 0
    // mov [r14+0x250],0         ; dst->buffer_capacity = 0
    dst->buffer_begin = nullptr;
    dst->buffer_end = nullptr;
    dst->buffer_capacity = nullptr;

    // mov rdi,[rsi+0x248]   ; rdi = src->buffer_end
    // mov rcx,[rsi+0x240]   ; rcx = src->buffer_begin
    void* src_begin = src->buffer_begin;
    void* src_end = src->buffer_end;
    // mov rax,rdi; sub rax,rcx   ; rax = src_end - src_begin
    // sub rdi,rcx                ; rdi = src_end - src_begin (= size)
    size = reinterpret_cast<std::uintptr_t>(src_end)
       - reinterpret_cast<std::uintptr_t>(src_begin);

    L_0x56c053f:;
    // je 0x56c05f5   ; if size == 0 goto L_0x56c05f5
    if (size == 0) goto L_0x56c05f5;

    // 0x56c0545..0x56c054e: basic block 1
    // sar rax,1      ; rax = size >>s 1 (half)
    // js 0x56c0685   ; if half < 0 goto abort
    half = static_cast<std::int64_t>(size) >> 1;
    L_0x56c0545:;
    if (half < 0) {
        native::sub_75b60();
        std::terminate();  // original: int3 after call (unreachable if sub_75b60 doesn't return)
    }

    // 0x56c054e..0x56c0556: basic block 2
    // cmp rax,0x800; jb short 0x56c058f   ; if half <u 0x800 goto small_alloc
    L_0x56c054e:;
    if (static_cast<std::uint64_t>(half) < 0x800ULL) goto L_0x56c058f;

    // 0x56c0556..0x56c057e: basic block 3 — large allocation
    // lea r14,[rdi+0x27]   ; alloc_size_large = size + 0x27 (rdi == size here)
    alloc_size_large = size + 0x27ULL;
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
    // mov rdx,r14          ; rdx = alloc_size_large
    // call qword ptr [0xF99FFA0]  ; raw = alloc(context, alloc_size_large)
    raw = do_alloc(alloc_size_large);
    L_0x56c0556:;
    // mov rbx,rax; test rax,rax; je 0x56c0667   ; if raw == nullptr goto OOM_large
    if (raw == nullptr) goto L_0x56c0667;

    // 0x56c057e..0x56c058f: basic block 4 — align_down(raw + 0x27, 32), header store
    // mov rax,rbx
    // add rbx,0x27; and rbx,0xFFFFFFFFFFFFFFE0   ; rbx = align_down(raw + 0x27, 32)
    // mov [rbx-8],rax             ; *(rbx - 8) = raw
    L_0x56c057e:;
    {
        std::uintptr_t raw_val = reinterpret_cast<std::uintptr_t>(rbx);
        rbx = reinterpret_cast<void*>((raw_val + 0x27) & ~0x1FULL);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8)
            = reinterpret_cast<void*>(raw_val);
    }
    goto L_0x56c05b3;

    // 0x56c058f..0x56c05b3: basic block 5 — small allocation
    L_0x56c058f:;
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
    // mov rdx,rdi             ; rdx = size
    // call qword ptr [0xF99FFA0]  ; raw = alloc(context, size)
    raw = do_alloc(size);
    // mov rbx,rax; test rax,rax; je 0x56c0675   ; if raw == nullptr goto OOM_small
    if (raw == nullptr) goto L_0x56c0675;
    rbx = raw;

    // 0x56c05b3..0x56c05f5: basic block 6 — install buffer, memmove, finish
    L_0x56c05b3:;
    // mov r14,[rbp-0x20]   ; r14 = dst (already)
    // mov [r14+0x240],rbx  ; dst->buffer_begin = rbx
    // mov [r14+0x248],rbx  ; dst->buffer_end = rbx
    // add rdi,rbx          ; rdi = rbx + size (rdi == size here)
    // mov [r14+0x250],rdi  ; dst->buffer_capacity = rbx + size
    dst->buffer_begin = rbx;
    dst->buffer_end = rbx;
    dst->buffer_capacity = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(rbx) + size);
    // mov rdx,[rsi+0x240]   ; rdx = src->buffer_begin
    // mov rdi,[rsi+0x248]   ; rdi = src->buffer_end
    // sub rdi,rdx           ; rdi = size
    // mov rcx,rbx           ; rcx = rbx (dest)
    // mov r8,rdi            ; r8 = size
    // call sub_eec6de0      ; memmove(rbx, src_begin, size)
    native::sub_eec6de0(rbx, src_begin, size);
    // add rdi,rbx           ; rdi = rbx + size
    // mov [r14+0x248],rdi   ; dst->buffer_end = rbx + size
    dst->buffer_end = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(rbx) + size);

    // 0x56c05f5..0x56c0617: basic block 7
    L_0x56c05f5:;
    // mov rax,[rsi+0x258]   ; rax = src->field_258
    // mov [r14+0x258],rax   ; dst->field_258 = src->field_258
    dst->field_258 = src->field_258;
    // movups [r14+0x260],xmm6   ; dst->field_260 = 0; dst->ref_obj_268 = nullptr
    dst->field_260 = 0;
    dst->ref_obj_268 = nullptr;
    // mov rax,[rsi+0x268]   ; rax = src->ref_obj_268
    // test rax,rax; je short 0x56c061b   ; if null skip refcount
    if (src->ref_obj_268 != nullptr) {
        // 0x56c0617: lock inc dword ptr [rax+8]   ; refcount++
        *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(src->ref_obj_268) + 8) += 1;
    }

    // 0x56c061b..0x56c0667: basic block 9
    L_0x56c061b:;
    // mov rax,[rsi+0x260]; mov [r14+0x260],rax   ; dst->field_260 = src->field_260
    // mov rax,[rsi+0x268]; mov [r14+0x268],rax   ; dst->ref_obj_268 = src->ref_obj_268
    dst->field_260 = src->field_260;
    dst->ref_obj_268 = src->ref_obj_268;
    // xorps xmm0,xmm0; movups [r14+0x270],xmm0   ; dst->zero_270 = {0, 0}
    dst->zero_270[0] = 0;
    dst->zero_270[1] = 0;
    // mov [r14+0x280],0   ; dst->flag_280 = 0
    dst->flag_280 = 0;
    // mov byte ptr [r14+0x288],1   ; dst->flag_288 = 1
    dst->flag_288 = 1;
    // mov rax,r14   ; return dst
    return dst;

    // 0x56c0667..0x56c0675: basic block 10 — OOM on large alloc
    L_0x56c0667:;
    // mov rcx,r14   ; rcx = alloc_size_large (r14 was set to size + 0x27 in block 3)
    // call sub_9bc830   ; OOM handler
    native::sub_9bc830(alloc_size_large);
    // jmp 0x56c057E   ; retry alignment (rbx is nullptr, will crash)
    goto L_0x56c057e;

    // 0x56c0675..0x56c0685: basic block 11 — OOM on small alloc
    L_0x56c0675:;
    // mov rcx,rdi   ; rcx = size
    // call sub_9bc830   ; OOM handler
    native::sub_9bc830(size);
    // xor ebx,ebx   ; rbx = 0
    rbx = nullptr;
    // jmp 0x56c05B3   ; retry block 6 (buf is nullptr, memmove will crash)
    goto L_0x56c05b3;

    // 0x56c0685..0x56c068c: basic block 12 — abort
    L_0x56c0685:;
    // call sub_75b60
    native::sub_75b60();
    // int3 (unreachable)
    return dst;
}

} // namespace native::helpers
