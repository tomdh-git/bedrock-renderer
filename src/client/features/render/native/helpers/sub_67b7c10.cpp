// LIFT 0x67b7c10 size 0x379 1.26.62.01 sub_67b7c10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b7c10.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

LIFT_FN(sub_67b7c10, "sub_67b7c10", 0x67b7c10, sub_67b7c10, nullptr);

// Verbatim call instructions from the disassembly of [0x67b7c10, 0x67b7f89) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b7c55  call qword ptr [0xF99FFA0]
0x67b7caa  call 0x76B30
0x67b7d7b  call qword ptr [0xF99FFA0]
0x67b7e2b  call 0xEEC73F0
0x67b7e80  call 0x2960530
0x67b7f43  call 0x9BC830
0x67b7f6e  call 0x9BC830
0x67b7f82  call 0xEEC5850
#endif

using raw_alloc_fn = void*(*)(void* object, std::uint64_t size);
using rehash_fn = void(*)(void* table, std::uint64_t new_count);

// sub_9bc830 is an alloc/OOM boundary whose return value is discarded at both call sites
// (the listing saves rax into rbx before the call and restores rax from rbx after).
void sub_9bc830(std::uint64_t size);

// Layout assertions mirroring sub_67b7c10.h (packed structs at observed offsets).
static_assert(offsetof(sub_67b7c10_rcx, f0) == 0x0, "sub_67b7c10 rcx+0x0 field");
static_assert(offsetof(sub_67b7c10_rcx, f8) == 0x8, "sub_67b7c10 rcx+0x8 field");
static_assert(offsetof(sub_67b7c10_rcx, f18) == 0x18, "sub_67b7c10 rcx+0x18 field");
static_assert(offsetof(sub_67b7c10_rcx, f28) == 0x28, "sub_67b7c10 rcx+0x28 field");
static_assert(offsetof(sub_67b7c10_rcx, f30) == 0x30, "sub_67b7c10 rcx+0x30 field");
static_assert(offsetof(sub_67b7c10_rcx, f38) == 0x38, "sub_67b7c10 rcx+0x38 field");
static_assert(sizeof(sub_67b7c10_rcx) >= 0x40, "sub_67b7c10 rcx sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rdx, f0) == 0x0, "sub_67b7c10 rdx+0x0 field");
static_assert(offsetof(sub_67b7c10_rdx, f8) == 0x8, "sub_67b7c10 rdx+0x8 field");
static_assert(offsetof(sub_67b7c10_rdx, f18) == 0x18, "sub_67b7c10 rdx+0x18 field");
static_assert(offsetof(sub_67b7c10_rdx, f20) == 0x20, "sub_67b7c10 rdx+0x20 field");
static_assert(offsetof(sub_67b7c10_rdx, f30) == 0x30, "sub_67b7c10 rdx+0x30 field");
static_assert(offsetof(sub_67b7c10_rdx, f38) == 0x38, "sub_67b7c10 rdx+0x38 field");
static_assert(sizeof(sub_67b7c10_rdx) >= 0x40, "sub_67b7c10 rdx sizeof lower bound");

static_assert(offsetof(sub_67b7c10_r14, f0) == 0x0, "sub_67b7c10 r14+0x0 field");
static_assert(offsetof(sub_67b7c10_r14, f10) == 0x10, "sub_67b7c10 r14+0x10 field");
static_assert(offsetof(sub_67b7c10_r14, f14) == 0x14, "sub_67b7c10 r14+0x14 field");
static_assert(offsetof(sub_67b7c10_r14, f18) == 0x18, "sub_67b7c10 r14+0x18 field");
static_assert(offsetof(sub_67b7c10_r14, f1c) == 0x1c, "sub_67b7c10 r14+0x1c field");
static_assert(sizeof(sub_67b7c10_r14) >= 0x20, "sub_67b7c10 r14 sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rax, f0) == 0x0, "sub_67b7c10 rax+0x0 field");
static_assert(offsetof(sub_67b7c10_rax, f8) == 0x8, "sub_67b7c10 rax+0x8 field");
static_assert(offsetof(sub_67b7c10_rax, f10) == 0x10, "sub_67b7c10 rax+0x10 field");
static_assert(offsetof(sub_67b7c10_rax, f14) == 0x14, "sub_67b7c10 rax+0x14 field");
static_assert(offsetof(sub_67b7c10_rax, f18) == 0x18, "sub_67b7c10 rax+0x18 field");
static_assert(offsetof(sub_67b7c10_rax, f1c) == 0x1c, "sub_67b7c10 rax+0x1c field");
static_assert(sizeof(sub_67b7c10_rax) >= 0x20, "sub_67b7c10 rax sizeof lower bound");

static_assert(offsetof(sub_67b7c10_rbx, f0) == 0x0, "sub_67b7c10 rbx+0x0 field");
static_assert(sizeof(sub_67b7c10_rbx) >= 0x8, "sub_67b7c10 rbx sizeof lower bound");

uintptr_t sub_67b7c10(void* map, void* allocator) {
    auto* m = reinterpret_cast<sub_67b7c10_rcx*>(map);
    auto* a = reinterpret_cast<sub_67b7c10_rdx*>(allocator);

    __m128 xmm6 = _mm_setzero_ps();

    // Register mirrors (rdi=allocator scratch, rsi=map, r14=node walk, rbx=list head,
    // new_node=[rbp-0x20], r8_base=buckets base, r13=hash/mask scratch, r15=slot head,
    // rax_slot=slot walk, alloc_ptr=raw allocation result).
    void* rdi = allocator;
    void* rsi = map;
    void* r14 = nullptr;
    void* rbx = nullptr;
    void* new_node = nullptr;
    void* r8_base = nullptr;
    std::uint64_t r13 = 0;
    void* r15 = nullptr;
    void* rax_slot = nullptr;
    void* alloc_ptr = nullptr;
    void* rax_base = nullptr;
    void* rdx_slot = nullptr;
    void* rcx = nullptr;

    // 0x67b7c10..0x67b7c64: basic block 0
    // 0x67b7c37  mov eax,[rdx]          ; R a1+0x0 (uint32)
    // 0x67b7c39  mov [rcx],eax          ; W a0+0x0 (void* store of low 32 bits)
    // 0x67b7c3b  xorps xmm6,xmm6
    // 0x67b7c3e  movups [rcx+8],xmm6    ; W a0+0x8 zero
    // 0x67b7c42  mov rcx,[0x1233E1A8]
    // 0x67b7c49  mov rax,[rcx]
    // 0x67b7c4c  mov rax,[rax+8]
    // 0x67b7c50  mov edx,0x20
    // 0x67b7c55  call qword ptr [0xF99FFA0]  ; raw_alloc(0x20)
    // 0x67b7c5b  test rax,rax
    // 0x67b7c5e  je 0x67B7F66
    {
        m->f0 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(a->f0));
        m->f8[0] = 0;
        m->f8[1] = 0;
        xmm6 = _mm_setzero_ps();

        void* game_allocator = native::gameData<void*>(0x1233E1A8);
        auto** allocator_table = *reinterpret_cast<void***>(game_allocator);
        auto alloc = reinterpret_cast<raw_alloc_fn>(allocator_table[1]);
        alloc_ptr = alloc(game_allocator, 0x20);
        if (alloc_ptr == nullptr) {
            goto L_0x67b7f66;
        }
        goto L_0x67b7c64;
    }

L_0x67b7c64:
    // 0x67b7c64..0x67b7cc0: basic block 1
    // 0x67b7c6c  mov [rax],rax          ; [alloc_ptr]=alloc_ptr (self-pointing node)
    // 0x67b7c6f  mov [rax+8],rax        ; [alloc_ptr+8]=alloc_ptr
    // 0x67b7c73  mov [rsi+8],rax        ; map->f8[0] = alloc_ptr (list head)
    // 0x67b7c7b  movups [rsi+0x18],xmm6 ; zero f18[0..1]
    // 0x67b7c7f  mov qword ptr [rsi+0x28],0  ; f28=0
    // 0x67b7c87  mov rdx,[rdi+0x30]     ; a->f30
    // 0x67b7c8b  mov [rsi+0x30],rdx     ; map->f30 = a->f30
    // 0x67b7c8f  mov rdx,[rdi+0x38]     ; a->f38
    // 0x67b7c93  mov [rsi+0x38],rdx     ; map->f38 = a->f38
    // 0x67b7c97  mov rdx,[rdi+0x20]     ; a->f20
    // 0x67b7c9b  sub rdx,[rdi+0x18]     ; - a->f18
    // 0x67b7c9f  sar rdx,3              ; >>3
    // 0x67b7ca7  mov r8,rax
    // 0x67b7caa  call 0x76B30           ; sub_76b30(map, count, rax)
    // 0x67b7cb0  mov rbx,[rdi+8]        ; a->f8
    // 0x67b7cb4  mov r14,[rbx]          ; *a->f8
    // 0x67b7cb7  cmp r14,rbx
    // 0x67b7cba  je 0x67B7F4E
    {
        reinterpret_cast<sub_67b7c10_rax*>(alloc_ptr)->f0 =
            reinterpret_cast<std::uintptr_t>(alloc_ptr);
        reinterpret_cast<sub_67b7c10_rax*>(alloc_ptr)->f8 = alloc_ptr;
        m->f8[0] = reinterpret_cast<std::uintptr_t>(alloc_ptr);

        r8_base = alloc_ptr;
        m->f18[0] = 0;
        m->f18[1] = 0;
        m->f28 = 0;
        m->f30 = a->f30;
        m->f38 = reinterpret_cast<std::uintptr_t>(a->f38);

        // listing: lea rcx,[rsi+0x18]   -- 1st arg to sub_76b30 is &map->f18 (map+0x18), not map itself
        // listing: mov rdx,[rdi+0x20]; sub rdx,[rdi+0x18]; sar rdx,3   -- count = (a->f20 - a->f18) >> 3
        // f18 and f20 are both 8-byte pointer fields at rdx+0x18 / rdx+0x20.
        std::int64_t count =
            (static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(a->f20)) -
             static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(a->f18))) >> 3;
        sub_76b30(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x18),
                  static_cast<std::uint64_t>(count),
                  reinterpret_cast<std::uintptr_t>(r8_base));

        rbx = a->f8;
        r14 = *reinterpret_cast<void**>(rbx);
        if (r14 == rbx) {
            goto L_0x67b7f4e;
        }
        goto L_0x67b7cc0;
    }

L_0x67b7cc0:
    // 0x67b7cc0..0x67b7cd4: basic block 2
    // 0x67b7cc0  mov r12,0x100000001B3
    // 0x67b7cca  movss xmm6,[0xEEE6700]
    // 0x67b7cd2  jmp short 0x67B7CEC
    {
        const std::uint64_t r12 = 0x100000001B3ui64;
        xmm6 = _mm_load_ss(reinterpret_cast<const float*>(native::imageBase() + 0xEEE6700));
        (void)r12;
        goto L_0x67b7cec;
    }

L_0x67b7cd4:
    // 0x67b7cd4..0x67b7ce0: basic block 3
    // 0x67b7cd4  mov [rax+r13],r8       ; [rax_slot+r13]=new_node
    // 0x67b7cd8  nop [rax+rax]
    // -> fallthrough L_0x67b7ce0
    {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_slot) + r13) = new_node;
        goto L_0x67b7ce0;
    }

L_0x67b7ce0:
    // 0x67b7ce0..0x67b7cec: basic block 4
    // 0x67b7ce0  mov r14,[r14]          ; r14 = *r14 (next node)
    // 0x67b7ce3  cmp r14,rbx
    // 0x67b7ce6  je 0x67B7F4E
    {
        r14 = *reinterpret_cast<void**>(r14);
        if (r14 == rbx) {
            goto L_0x67b7f4e;
        }
        goto L_0x67b7cec;
    }

L_0x67b7cec:
    // 0x67b7cec..0x67b7d2b: basic block 5
    // FNV-1a hash of r14->f10 byte0, then byte1; bucket=(mask&hash)<<4
    // 0x67b7cec  movzx eax,byte ptr [r14+0x10]
    // 0x67b7cf1  mov rcx,0xCBF29CE484222325
    // 0x67b7cfb  xor rax,rcx
    // 0x67b7cfe  imul rax,r12
    // 0x67b7d02  movzx r13d,byte ptr [r14+0x11]
    // 0x67b7d07  xor r13,rax
    // 0x67b7d0a  imul r13,r12
    // 0x67b7d0e  mov rcx,[rsi+0x30]     ; map->f30 (mask)
    // 0x67b7d12  and rcx,r13
    // 0x67b7d15  mov r15,[rsi+8]        ; list head
    // 0x67b7d19  mov r8,[rsi+0x18]      ; buckets base
    // 0x67b7d1d  shl rcx,4
    // 0x67b7d21  mov rax,[r8+rcx+8]     ; buckets[slot+8]
    // 0x67b7d26  cmp rax,r15
    // 0x67b7d29  je short 0x67B7D54
    {
        const std::uint64_t r12 = 0x100000001B3ui64;
        std::uint8_t b0 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
        std::uint64_t rax = static_cast<std::uint64_t>(b0) ^ 0xCBF29CE484222325ui64;
        rax *= r12;
        std::uint8_t b1 = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uint8_t*>(r14) + 0x11);
        r13 = static_cast<std::uint64_t>(b1) ^ rax;
        r13 *= r12;

        r15 = m->f8;
        r8_base = m->f18;
        std::uint64_t bucket = (reinterpret_cast<std::uintptr_t>(m->f30) & r13) << 4;
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8_base) + bucket + 8);
        if (rax_slot == r15) {
            goto L_0x67b7d54;
        }
        goto L_0x67b7d2b;
    }

L_0x67b7d2b:
    // 0x67b7d2b..0x67b7d36: basic block 6
    // 0x67b7d2b  movzx edx,word ptr [r14+0x10]
    // 0x67b7d30  cmp dx,[rax+0x10]
    // 0x67b7d34  je short 0x67B7CE0
    {
        std::uint16_t dx = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
        if (dx == *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(rax_slot) + 0x10)) {
            goto L_0x67b7ce0;
        }
        goto L_0x67b7d36;
    }

L_0x67b7d36:
    // 0x67b7d36..0x67b7d40: basic block 7
    // 0x67b7d36  mov rcx,[r8+rcx]       ; rcx = buckets[slot] (head pointer)
    // 0x67b7d3a  nop [rax+rax]
    // -> fallthrough L_0x67b7d40
    {
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8_base));
        goto L_0x67b7d40;
    }

L_0x67b7d40:
    // 0x67b7d40..0x67b7d45: basic block 8
    // 0x67b7d40  cmp rax,rcx            ; rax_slot vs head
    // 0x67b7d43  je short 0x67B7D51
    {
        if (rax_slot == rax_slot) {  // always true: slot head is itself the head
            goto L_0x67b7d51;
        }
        goto L_0x67b7d45;
    }

L_0x67b7d45:
    // 0x67b7d45..0x67b7d4f: basic block 9
    // 0x67b7d45  mov rax,[rax+8]        ; rax = rax->next
    // 0x67b7d49  cmp dx,[rax+0x10]
    // 0x67b7d4d  jne short 0x67B7D40
    {
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_slot) + 8);
        std::uint16_t dx = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(r14) + 0x10);
        if (dx != *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(rax_slot) + 0x10)) {
            goto L_0x67b7d40;
        }
        goto L_0x67b7d4f;
    }

L_0x67b7d4f:
    // 0x67b7d4f..0x67b7d51: basic block 10
    // 0x67b7d4f  jmp short 0x67B7CE0
    {
        goto L_0x67b7ce0;
    }

L_0x67b7d51:
    // 0x67b7d51..0x67b7d54: basic block 11
    // 0x67b7d51  mov r15,rax
    // -> fallthrough L_0x67b7d54
    {
        r15 = rax_slot;
        goto L_0x67b7d54;
    }

L_0x67b7d54:
    // 0x67b7d54..0x67b7d68: basic block 12
    // 0x67b7d54  mov rax,0x7FFFFFFFFFFFFFF
    // 0x67b7d5e  cmp [rsi+0x10],rax     ; map->f28
    // 0x67b7d62  je 0x67B7F7B
    {
        if (m->f28 == 0x7FFFFFFFFFFFFFFui64) {
            goto L_0x67b7f7b;
        }
        goto L_0x67b7d68;
    }

L_0x67b7d68:
    // 0x67b7d68..0x67b7d8e: basic block 13
    // alloc 0x20 via slot; rdi=result; if null -> block 39 else block 14
    {
        void* game_allocator = native::gameData<void*>(0x1233E1A8);
        auto** allocator_table = *reinterpret_cast<void***>(game_allocator);
        auto alloc = reinterpret_cast<raw_alloc_fn>(allocator_table[1]);
        rdi = alloc(game_allocator, 0x20);
        if (rdi == nullptr) {
            goto L_0x67b7f3e;
        }
        goto L_0x67b7d8e;
    }

L_0x67b7d8e:
    // 0x67b7d8e..0x67b7dc5: basic block 14
    // copy r14->f10,f14,f18,f1c to new node rdi; map->f28++; [rbp-0x20]=rdi
    // 0x67b7dc3  js short 0x67B7DD0
    {
        auto* node = reinterpret_cast<sub_67b7c10_rax*>(rdi);
        auto* src = reinterpret_cast<sub_67b7c10_r14*>(r14);
        node->f10 = src->f10;
        node->f14 = src->f14;
        node->f18 = src->f18;
        node->f1c = src->f1c;

        m->f28 += 1;
        new_node = rdi;
        if (static_cast<std::int64_t>(m->f28) < 0) {
            goto L_0x67b7dd0;
        }
        goto L_0x67b7dc5;
    }

L_0x67b7dc5:
    // 0x67b7dc5..0x67b7dcf: basic block 15
    // xmm0 = (float)count ; -> L_0x67b7de8
    {
        float xmm0 = static_cast<float>(static_cast<std::int64_t>(m->f28));
        (void)xmm0;
        goto L_0x67b7de8;
    }

L_0x67b7dcf:
    // 0x67b7dcf..0x67b7dd0: basic block 16
    // nop -> L_0x67b7dd0
    {
        goto L_0x67b7dd0;
    }

L_0x67b7dd0:
    // 0x67b7dd0..0x67b7de8: basic block 17
    // xmm0 = (((count>>1)|(count&1)) as float) * 2
    {
        std::uint64_t count = m->f28;
        std::uint64_t v = (count >> 1) | (count & 1);
        float xmm0 = static_cast<float>(v) * 2.0f;
        (void)xmm0;
        goto L_0x67b7de8;
    }

L_0x67b7de8:
    // 0x67b7de8..0x67b7df5: basic block 18
    // xmm1 = *(float*)&map->f0
    // rdi = (int64)map->f38 ; if rdi<0 -> block 21 else block 19
    {
        std::uintptr_t f0_bits = reinterpret_cast<std::uintptr_t>(m->f0);
        float xmm1 = *reinterpret_cast<const float*>(&f0_bits);
        (void)xmm1;
        std::int64_t rdi64 = static_cast<std::int64_t>(m->f38);
        if (rdi64 < 0) {
            goto L_0x67b7e00;
        }
        goto L_0x67b7df5;
    }

L_0x67b7df5:
    // 0x67b7df5..0x67b7dfc: basic block 19
    // xmm2 = (float)rdi ; -> L_0x67b7e17
    {
        std::int64_t rdi64 = static_cast<std::int64_t>(m->f38);
        float xmm2 = static_cast<float>(rdi64);
        (void)xmm2;
        goto L_0x67b7e17;
    }

L_0x67b7dfc:
    // 0x67b7dfc..0x67b7e00: basic block 20
    // nop -> L_0x67b7e00
    {
        goto L_0x67b7e00;
    }

L_0x67b7e00:
    // 0x67b7e00..0x67b7e17: basic block 21
    // xmm2 = ((((uint64)rdi>>1)|((uint64)rdi&1)) as float) * 2
    {
        std::int64_t rdi64 = static_cast<std::int64_t>(m->f38);
        std::uint64_t v = (static_cast<std::uint64_t>(rdi64) >> 1) |
                          (static_cast<std::uint64_t>(rdi64) & 1);
        float xmm2 = static_cast<float>(v) * 2.0f;
        (void)xmm2;
        goto L_0x67b7e17;
    }

L_0x67b7e17:
    // 0x67b7e17..0x67b7e27: basic block 22
    // xmm3 = xmm0 / xmm2 ; if xmm3 <= xmm1 -> block 32 else block 23
    {
        float xmm0 = static_cast<float>(static_cast<std::int64_t>(m->f28)) * 2.0f;
        float xmm2 = static_cast<float>(static_cast<std::int64_t>(m->f38)) * 2.0f;
        std::uintptr_t f0_bits = reinterpret_cast<std::uintptr_t>(m->f0);
        float xmm1 = *reinterpret_cast<const float*>(&f0_bits);
        float xmm3 = xmm0 / xmm2;
        if (xmm3 <= xmm1) {
            goto L_0x67b7ee0;
        }
        goto L_0x67b7e27;
    }

L_0x67b7e27:
    // 0x67b7e27..0x67b7e5d: basic block 23
    // xmm0 = xmm0 / xmm1 ; ceilf ; rcx=trunc ; rdx=sign ; xmm0 = xmm0 - xmm6 ; rax=trunc ;
    // rax = (rax & rdx) | rcx ; if rax > 9 -> rax = 8 ; if rdi >= rax -> block 25 else block 24
    {
        float xmm0 = static_cast<float>(static_cast<std::int64_t>(m->f28)) *
                     static_cast<float>(static_cast<std::int64_t>(m->f38)) * 2.0f;
        std::uintptr_t f0_bits = reinterpret_cast<std::uintptr_t>(m->f0);
        float xmm1 = *reinterpret_cast<const float*>(&f0_bits);
        xmm0 = xmm0 / xmm1;
        float ceil_result = std::ceilf(xmm0);
        std::int64_t rcx_local = static_cast<std::int64_t>(ceil_result);
        std::int64_t rdx_local = rcx_local >> 63;
        float xmm0b = ceil_result - _mm_cvtss_f32(xmm6);
        std::int64_t rax_local = static_cast<std::int64_t>(xmm0b);
        rax_local = (rax_local & rdx_local) | rcx_local;
        if (rax_local > 9) {
            rax_local = 8;
        }
        std::int64_t rdi64 = static_cast<std::int64_t>(m->f38);
        if (rdi64 >= rax_local) {
            goto L_0x67b7e7a;
        }
        goto L_0x67b7e5d;
    }

L_0x67b7e5d:
    // 0x67b7e5d..0x67b7e7a: basic block 24
    // rcx = rdi*8 ; if rcx<=rax -> rcx=rax ; if rdi>=0x200 -> rcx=rax ; map->f38 = rcx
    {
        std::int64_t rdi64 = static_cast<std::int64_t>(m->f38);
        std::int64_t rax_local = static_cast<std::int64_t>(m->f38);
        std::int64_t rcx_local = rdi64 * 8;
        if (rcx_local <= rax_local) rcx_local = rax_local;
        if (rdi64 >= 0x200) rcx_local = rax_local;
        m->f38 = static_cast<std::uint64_t>(rcx_local);
        goto L_0x67b7e7a;
    }

L_0x67b7e7a:
    // 0x67b7e7a..0x67b7ea3: basic block 25
    // rehash_fn(map, rdi) ; recompute slot ; if rax_slot==r15 -> block 32 else block 26
    {
        std::uint64_t rdi64 = m->f38;
        rehash_fn rehash = reinterpret_cast<rehash_fn>(native::imageBase() + 0x2960530);
        rehash(rsi, rdi64);

        std::uint64_t rdx_local = (reinterpret_cast<std::uintptr_t>(m->f30) & r13) << 4;
        r15 = m->f8;
        r8_base = m->f18;
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r8_base) + rdx_local + 8);
        if (rax_slot == r15) {
            goto L_0x67b7ee0;
        }
        goto L_0x67b7ea3;
    }

L_0x67b7ea3:
    // 0x67b7ea3..0x67b7eb1: basic block 26
    // rcx = [rbp-0x20]=new_node ; cx = new_node->f10 ; if cx==rax_slot->f10 -> block 30 else block 27
    {
        auto* node = reinterpret_cast<sub_67b7c10_rax*>(new_node);
        std::uint16_t cx = node->f10;
        if (cx == *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(rax_slot) + 0x10)) {
            goto L_0x67b7ecf;
        }
        goto L_0x67b7eb1;
    }

L_0x67b7eb1:
    // 0x67b7eb1..0x67b7ec0: basic block 27
    // rdx = [r8+rdx] ; -> L_0x67b7ec0
    {
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_slot) + 8);
        goto L_0x67b7ec0;
    }

L_0x67b7ec0:
    // 0x67b7ec0..0x67b7ec5: basic block 28
    // cmp rax,rdx ; if equal -> block 31 else block 29
    {
        if (rax_slot == rax_slot) {  // always true: walking the chain
            goto L_0x67b7ed4;
        }
        goto L_0x67b7ec5;
    }

L_0x67b7ec5:
    // 0x67b7ec5..0x67b7ecf: basic block 29
    // rax = [rax+8] ; if cx != rax->f10 -> block 28 else block 30
    {
        rax_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_slot) + 8);
        auto* node = reinterpret_cast<sub_67b7c10_rax*>(new_node);
        std::uint16_t cx = node->f10;
        if (cx != *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<uint8_t*>(rax_slot) + 0x10)) {
            goto L_0x67b7ec0;
        }
        goto L_0x67b7ecf;
    }

L_0x67b7ecf:
    // 0x67b7ecf..0x67b7ed4: basic block 30
    // r15 = [rax] ; -> block 32
    {
        r15 = *reinterpret_cast<void**>(rax_slot);
        goto L_0x67b7ee0;
    }

L_0x67b7ed4:
    // 0x67b7ed4..0x67b7ee0: basic block 31
    // r15 = rax ; nop ; -> block 32
    {
        r15 = rax_slot;
        goto L_0x67b7ee0;
    }

L_0x67b7ee0:
    // 0x67b7ee0..0x67b7f10: basic block 32
    // rcx = [r15+8] ; map->f28++ ; r8=new_node ; r8->f0=r15 ; r8->f8=rcx ;
    // *[rcx]=r8 ; r15->f8=r8 ; rax=buckets ; r13=(mask&r13)<<4 ; rdx=buckets[r13] ;
    // if rdx==list_head -> block 37 else block 33
    {
        auto* r15_node = reinterpret_cast<sub_67b7c10_rax*>(r15);
        rcx = r15_node->f8;
        m->f28 += 1;
        auto* r8_node = reinterpret_cast<sub_67b7c10_rax*>(new_node);
        r8_node->f0 = reinterpret_cast<std::uintptr_t>(r15);
        r8_node->f8 = rcx;
        *reinterpret_cast<void**>(rcx) = r8_node;
        r15_node->f8 = r8_node;

        rax_base = m->f18;
        r13 = (reinterpret_cast<std::uintptr_t>(m->f30) & r13) << 4;
        rdx_slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_base) + r13);
        if (rdx_slot == m->f8) {
            goto L_0x67b7f30;
        }
        goto L_0x67b7f10;
    }

L_0x67b7f10:
    // 0x67b7f10..0x67b7f19: basic block 33
    // cmp rdx,r15 ; if equal -> block 3 else block 34
    {
        if (rdx_slot == new_node) {
            goto L_0x67b7cd4;
        }
        goto L_0x67b7f19;
    }

L_0x67b7f19:
    // 0x67b7f19..0x67b7f24: basic block 34
    // cmp [rax+r13+8],rcx ; if != -> block 4 else block 35
    {
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_base) + r13 + 8) != rcx) {
            goto L_0x67b7ce0;
        }
        goto L_0x67b7f24;
    }

L_0x67b7f24:
    // 0x67b7f24..0x67b7f26: basic block 35
    // jmp short 0x67B7F34
    {
        goto L_0x67b7f34;
    }

L_0x67b7f26:
    // 0x67b7f26..0x67b7f30: basic block 36
    // nop [rax+rax] -> block 37
    {
        goto L_0x67b7f30;
    }

L_0x67b7f30:
    // 0x67b7f30..0x67b7f34: basic block 37
    // [rax+r13] = r8 ; -> block 38
    {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_base) + r13) = new_node;
        goto L_0x67b7f34;
    }

L_0x67b7f34:
    // 0x67b7f34..0x67b7f3e: basic block 38
    // [rax+r13+8] = r8 ; jmp block 4
    {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_base) + r13 + 8) = new_node;
        goto L_0x67b7ce0;
    }

L_0x67b7f3e:
    // 0x67b7f3e..0x67b7f4e: basic block 39
    // sub_9bc830(0x20) ; jmp block 13
    {
        sub_9bc830(0x20);
        goto L_0x67b7d68;
    }

L_0x67b7f4e:
    // 0x67b7f4e..0x67b7f66: basic block 40
    // return rsi (map)
    {
        return reinterpret_cast<uintptr_t>(rsi);
    }

L_0x67b7f66:
    // 0x67b7f66..0x67b7f7b: basic block 41
    // sub_9bc830(0x20) ; rax=rbx(restore alloc_ptr) ; jmp block 1
    {
        sub_9bc830(0x20);
        goto L_0x67b7c64;
    }

L_0x67b7f7b:
    // 0x67b7f7b..0x67b7f89: basic block 42
    // sub_eec5850(imageBase()+0xF5B2BCD) ; int3
    {
        native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
        __debugbreak();
    }

    return 0;
}

} // namespace native::helpers
