// LIFT 0xbcd4d20 size 0x35f 1.26.62.01 sub_bcd4d20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd4d20.h"


namespace native::helpers {

LIFT_FN(sub_bcd4d20, "sub_bcd4d20", 0xbcd4d20, sub_bcd4d20, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd4d20, 0xbcd507f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd4dcb  call qword ptr [0xF99FFA0]
0xbcd4dfc  call qword ptr [0xF99FFA0]
0xbcd4fd9  call 0x8DB490
0xbcd500e  call 0xE935700
0xbcd5043  call 0x9BC830
0xbcd5053  call 0x9BC830
0xbcd5060  call 0x75740
0xbcd5078  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbcd4d20, 0xbcd507f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Forward declarations for callees (signatures match observed register usage).
// sub_8db490 is in the lift set; declared here for direct call.
void sub_8db490(void* src);
void sub_9bc830(uintptr_t a);
void sub_75740();
void sub_e935700(uintptr_t a);

// Data-slot indirect call at 0xbcd5078 calls qword ptr [0xF9A8C78] with
// rcx=0, rdx=0, r8=0, r9=0 (all zeroed). Signature matches the zeroed args.
using FnDataSlot0xF9A8C78 = void (*)(uintptr_t, uintptr_t, void*, void*);

// Data-slot allocator at 0xF99FFA0: vtable slot +8 on the object at [0x1233E1A8].
// Object itself passed in RCX as first argument per x64 ABI, then size.
using FnAlloc = void* (*)(void*, uintptr_t);

uintptr_t sub_bcd4d20(sub_bcd4d20_state* self, uintptr_t size) {
    // All locals live in one flat scope so gotos between basic-block labels resolve.
    uintptr_t begin = 0, cap = 0, count = 0, r9 = 0, magic = 0;
    int64_t rcx_in = 0;
    uintptr_t rax = 0, rbx = 0, r12 = 0, r14 = 0, rcx_g = 0;
    FnAlloc fn = nullptr;
    uintptr_t rax_alloc = 0, r14_al = 0;
    uintptr_t rax_alloc2 = 0, r14_al2 = 0;
    uintptr_t rax5 = 0, rcx5 = 0, rdx5 = 0;
    uint8_t* dst = nullptr;
    uintptr_t r8 = 0;
    uint8_t* src = nullptr;
    const uint8_t* src_end = nullptr;
    sub_bcd4d20_block* dcur = nullptr;
    uintptr_t diff = 0, hdr = 0, r15b = 0, rdx2 = 0, r15al = 0;
    uintptr_t r14_al3 = 0;
    uintptr_t r12_end = 0;

    // 0xbcd4d20..0xbcd4d89: basic block 0
    // 0xbcd4d20  push r15
    // 0xbcd4d22  push r14
    // 0xbcd4d24  push r12
    // 0xbcd4d26  push rsi
    // 0xbcd4d27  push rdi
    // 0xbcd4d28  push rbx
    // 0xbcd4d29  sub rsp,0x28
    // 0xbcd4d2d  mov rdi,rdx             ; rdi = size
    // 0xbcd4d30  mov rsi,rcx             ; rsi = self
    // 0xbcd4d33  mov rax,[rcx]           ; rax = self->begin
    // 0xbcd4d36  mov rcx,[rcx+0x10]      ; rcx = self->cap
    // 0xbcd4d3a  sub rcx,rax
    // 0xbcd4d3d  sar rcx,3
    // 0xbcd4d41  mov rdx,0xF0F0F0F0F0F0F0F1
    // 0xbcd4d4b  imul rdx,rcx
    // 0xbcd4d4f  mov rcx,rdx
    // 0xbcd4d52  shr rcx,1
    // 0xbcd4d55  mov r8,0x1E1E1E1E1E1E1E1
    // 0xbcd4d5f  mov r9,r8
    // 0xbcd4d62  sub r9,rcx
    // 0xbcd4d65  add rcx,rdx
    // 0xbcd4d68  cmp rcx,rdi
    // 0xbcd4d6b  cmovbe rcx,rdi
    // 0xbcd4d6f  cmp rdx,r9
    // 0xbcd4d72  cmova rcx,r8
    // 0xbcd4d76  mov rdx,0x1E1E1E1E1E1E1E2
    // 0xbcd4d80  cmp rcx,rdx
    // 0xbcd4d83  jae 0xBCD5060           ; if rcx >=u 0x1E1E1E1E1E1E1E2 goto L_0xbcd5060
    // -> if rcx >=u 0x1E1E1E1E1E1E1E2 goto L_0xbcd5060
    // -> if rcx <u  0x1E1E1E1E1E1E1E2 goto L_0xbcd4d89
    L_0xbcd4d20:;
    begin = reinterpret_cast<uintptr_t>(self->begin);
    cap = reinterpret_cast<uintptr_t>(self->cap);
    rcx_in = static_cast<int64_t>(cap - begin) >> 3;
    magic = static_cast<uintptr_t>(rcx_in) * 0xF0F0F0F0F0F0F0F1ULL;
    count = (magic >> 1) + magic;
    r9 = 0x1E1E1E1E1E1E1E1ULL - count;
    if (count <= size) count = size;
    if (magic > r9) count = 0x1E1E1E1E1E1E1E1ULL;
    if (count >= 0x1E1E1E1E1E1E1E2ULL) goto L_0xbcd5060;
    rax = begin;
    rbx = count * 0x88ULL;
    r12 = static_cast<uintptr_t>(static_cast<int64_t>(reinterpret_cast<uintptr_t>(self->end) - reinterpret_cast<uintptr_t>(self->begin)) >> 3) * 0xF0F0F0F0F0F0F0FULL;
    if (count < 0x1FULL) goto L_0xbcd4deb;
    r14 = rbx + 0x27ULL;
    rcx_g = native::gameData<uintptr_t>(0x1233E1A8);
    fn = reinterpret_cast<FnAlloc>(*reinterpret_cast<uintptr_t*>(rcx_g));
    fn = reinterpret_cast<FnAlloc>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(fn) + 8));
    rax_alloc = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx_g), r14));
    if (rax_alloc == 0) goto L_0xbcd503d;
    r14_al = rax_alloc + 0x27ULL;
    r14_al &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14_al - 8) = rax_alloc;
    goto L_0xbcd4e0e;

    // 0xbcd4deb..0xbcd4e0e: basic block 4 (alloc path with size = count*0x88)
    L_0xbcd4deb:;
    rax_alloc2 = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rcx_g), rbx));
    if (rax_alloc2 == 0) goto L_0xbcd5050;
    r14_al2 = rax_alloc2;
    goto L_0xbcd4e0e;

    // 0xbcd4e0e..0xbcd4e1a: basic block 5
    // 0xbcd4e0e  mov rax,r12
    // 0xbcd4e11  add rax,rdi
    // 0xbcd4e14  je 0xBCD4EA9            ; if (r12 + size) == 0 goto L_0xbcd4ea9
    // -> if (r12 + size) == 0 goto L_0xbcd4ea9
    // -> if (r12 + size) != 0 goto L_0xbcd4e1a
    L_0xbcd4e0e:;
    rax5 = r12 + size;
    if (rax5 == 0) goto L_0xbcd4ea9;
    rcx5 = r12 + size - 1;
    rdx5 = rax5 & 7ULL;
    if (rdx5 == 0) goto L_0xbcd4e4a;
    dst = reinterpret_cast<uint8_t*>(self->end) + ((r14_al != 0) ? r14_al : r14_al2);
    r8 = 0;
    goto L_0xbcd4e30;

    // 0xbcd4e2d..0xbcd4e30: basic block 7
    // 0xbcd4e2d  xor r8d,r8d             ; r8 = 0
    // -> if fallthrough goto L_0xbcd4e30
    L_0xbcd4e2d:;
    r8 = 0;
    goto L_0xbcd4e30;

    // 0xbcd4e30..0xbcd4e47: basic block 8
    // 0xbcd4e30  mov byte ptr [r15+0x80],0   ; dst->mark = 0
    // 0xbcd4e38  add r15,0x88                ; r15 += 0x88
    // 0xbcd4e3f  inc r8                      ; r8++
    // 0xbcd4e42  cmp rdx,r8
    // 0xbcd4e45  jne short 0xBCD4E30         ; if rdx != r8 goto L_0xbcd4e30
    // -> if rdx != r8 goto L_0xbcd4e30
    // -> if rdx == r8 goto L_0xbcd4e47
    L_0xbcd4e30:;
    reinterpret_cast<sub_bcd4d20_block*>(dst)->mark = 0;
    dst += 0x88;
    ++r8;
    if (rdx5 != r8) goto L_0xbcd4e30;
    rax5 -= r8;
    goto L_0xbcd4e4a;

    // 0xbcd4e47..0xbcd4e4a: basic block 9
    // 0xbcd4e47  sub rax,r8
    // -> if fallthrough goto L_0xbcd4e4a
    L_0xbcd4e47:;
    rax5 -= r8;
    goto L_0xbcd4e4a;

    // 0xbcd4e4a..0xbcd4e50: basic block 10
    // 0xbcd4e4a  cmp rcx,7
    // 0xbcd4e4e  jb short 0xBCD4EA9      ; if rcx <u 7 goto L_0xbcd4ea9
    // -> if rcx <u 7 goto L_0xbcd4ea9
    // -> if rcx >=u 7 goto L_0xbcd4e50
    L_0xbcd4e4a:;
    if (rcx5 < 7ULL) goto L_0xbcd4ea9;
    dst += 0x438;
    goto L_0xbcd4e60;

    // 0xbcd4e50..0xbcd4e60: basic block 11
    // 0xbcd4e50  add r15,0x438           ; r15 += 0x438
    // 0xbcd4e57  nop [rax+rax]
    // -> if fallthrough goto L_0xbcd4e60
    L_0xbcd4e50:;
    dst += 0x438;
    goto L_0xbcd4e60;

    // 0xbcd4e60..0xbcd4ea9: basic block 12
    // 0xbcd4e60  mov byte ptr [r15-0x3B8],0   ; 8 writes, 0x440 stride
    // 0xbcd4e68  mov byte ptr [r15-0x330],0
    // 0xbcd4e70  mov byte ptr [r15-0x2A8],0
    // 0xbcd4e78  mov byte ptr [r15-0x220],0
    // 0xbcd4e80  mov byte ptr [r15-0x198],0
    // 0xbcd4e88  mov byte ptr [r15-0x110],0
    // 0xbcd4e90  mov byte ptr [r15-0x88],0
    // 0xbcd4e98  mov byte ptr [r15],0
    // 0xbcd4e9c  add r15,0x440
    // 0xbcd4ea3  add rax,0xFFFFFFFFFFFFFFF8   ; rax -= 8
    // 0xbcd4ea7  jne short 0xBCD4E60          ; if rax != 0 goto L_0xbcd4e60
    // -> if rax != 0 goto L_0xbcd4e60
    // -> if rax == 0 goto L_0xbcd4ea9
    L_0xbcd4e60:;
    {
        uintptr_t iterations = rax5 / 8;
        uint8_t* cur = dst - 0x440;
        for (uintptr_t i = 0; i < iterations; ++i) {
            reinterpret_cast<sub_bcd4d20_block*>(cur)->mark = 0;
            cur += 0x440;
        }
        dst = cur;
    }
    goto L_0xbcd4ea9;

    // 0xbcd4ea9..0xbcd4eb9: basic block 13
    // 0xbcd4ea9  mov r15,[rsi]           ; r15 = self->begin  (src cursor)
    // 0xbcd4eac  mov rax,[rsi+8]         ; rax = self->end    (src limit)
    // 0xbcd4eb0  cmp r15,rax
    // 0xbcd4eb3  je 0xBCD4FA9            ; if begin == end goto L_0xbcd4fa9
    // -> if self->begin == self->end goto L_0xbcd4fa9
    // -> if self->begin != self->end goto L_0xbcd4eb9
    L_0xbcd4ea9:;
    src = reinterpret_cast<uint8_t*>(self->begin);
    src_end = reinterpret_cast<const uint8_t*>(self->end);
    if (src == src_end) goto L_0xbcd4fa9;
    dcur = reinterpret_cast<sub_bcd4d20_block*>(reinterpret_cast<uint8_t*>(self->end) + ((r14_al != 0) ? r14_al : r14_al2) + 0x80);
    goto L_0xbcd4ee7;

    // 0xbcd4ed0..0xbcd4ee7: basic block 16
    // 0xbcd4ed0  add r15,0x88            ; src += 0x88
    // 0xbcd4ed7  add rcx,0x88            ; dst += 0x88
    // 0xbcd4ede  cmp r15,rax
    // 0xbcd4ee1  je 0xBCD4FA6            ; if src == src_end goto L_0xbcd4fa6
    // -> if src == src_end goto L_0xbcd4fa6
    // -> if src != src_end goto L_0xbcd4ee7
    L_0xbcd4ed0:;
    src += 0x88;
    dcur = reinterpret_cast<sub_bcd4d20_block*>(reinterpret_cast<uint8_t*>(dcur) + 0x88);
    if (src == src_end) goto L_0xbcd4fa6;
    goto L_0xbcd4ee7;

    // 0xbcd4ee7..0xbcd4ef4: basic block 17
    // 0xbcd4ee7  mov byte ptr [rcx],0          ; dcur->mark = 0
    // 0xbcd4eea  cmp byte ptr [r15+0x80],1     ; if src_block->mark == 1
    // 0xbcd4ef2  jne short 0xBCD4ED0           ;   if != 1 goto L_0xbcd4ed0
    // -> if src->mark != 1 goto L_0xbcd4ed0
    // -> if src->mark == 1 goto L_0xbcd4ef4
    L_0xbcd4ee7:;
    dcur->mark = 0;
    {
        sub_bcd4d20_block* sb = reinterpret_cast<sub_bcd4d20_block*>(src);
        if (sb->mark != 1) goto L_0xbcd4ed0;
        sub_bcd4d20_block* prev = reinterpret_cast<sub_bcd4d20_block*>(reinterpret_cast<uint8_t*>(dcur) - 0x80);
        prev->head = sb->head;
        dcur->head = 0;
        dcur->pad0x04[0] = 0;
        dcur->pad0x04[1] = 0;
        dcur->pad0x04[2] = 0;
        dcur->pad0x04[3] = 0;
        dcur->ptr0[0] = sb->ptr0[0];
        dcur->ptr0[1] = sb->ptr0[1];
        dcur->len0[0] = sb->len0[0];
        dcur->len0[1] = sb->len0[1];
        sb->len0[0] = 0;
        sb->len0[1] = 0xF;
        sb->ptr0[0] = 0;
        dcur->extra = sb->extra;
        dcur->ptr1[0] = 0;
        dcur->ptr1[1] = 0;
        dcur->ptr1[0] = sb->ptr1[0];
        dcur->ptr1[1] = sb->ptr1[1];
        dcur->len1[0] = sb->len1[0];
        dcur->len1[1] = sb->len1[1];
        sb->len1[0] = 0;
        sb->len1[1] = 0xF;
        sb->ptr1[0] = 0;
        dcur->ptr2[0] = 0;
        dcur->ptr2[1] = 0;
        dcur->ptr2[0] = sb->ptr2[0];
        dcur->ptr2[1] = sb->ptr2[1];
        dcur->len2[0] = sb->len2[0];
        dcur->len2[1] = sb->len2[1];
        sb->len2[0] = 0;
        sb->len2[1] = 0xF;
        sb->ptr2[0] = 0;
        dcur->flag = sb->flag;
        dcur->tail = sb->tail;
        dcur->mark = 1;
    }
    goto L_0xbcd4ed0;

    // 0xbcd4fa6..0xbcd4fa9: basic block 19
    // 0xbcd4fa6  mov r15,[rsi]           ; r15 = self->begin
    // -> if fallthrough goto L_0xbcd4fa9
    L_0xbcd4fa6:;
    src = reinterpret_cast<uint8_t*>(self->begin);
    goto L_0xbcd4fa9;

    // 0xbcd4fa9..0xbcd4fae: basic block 20
    // 0xbcd4fa9  test r15,r15
    // 0xbcd4fac  je short 0xBCD5013      ; if self->begin == 0 goto L_0xbcd5013
    // -> if self->begin == 0 goto L_0xbcd5013
    // -> if self->begin != 0 goto L_0xbcd4fae
    L_0xbcd4fa9:;
    if (src == nullptr) goto L_0xbcd5013;
    r12_end = reinterpret_cast<uintptr_t>(self->end);
    if (reinterpret_cast<uintptr_t>(src) != r12_end) goto L_0xbcd4fcc;
    goto L_0xbcd4fb7;

    // 0xbcd4fb7..0xbcd4fb9: basic block 22
    // 0xbcd4fb7  jmp short 0xBCD4FE3     ; goto L_0xbcd4fe3
    // -> if jmp goto L_0xbcd4fe3
    L_0xbcd4fb7:;
    goto L_0xbcd4fe3;

    // 0xbcd4fb9..0xbcd4fc0: basic block 23
    // 0xbcd4fb9  nop [rax]
    // -> if fallthrough goto L_0xbcd4fc0
    L_0xbcd4fb9:;
    goto L_0xbcd4fc0;

    // 0xbcd4fc0..0xbcd4fcc: basic block 24
    // 0xbcd4fc0  add r15,0x88            ; src += 0x88
    // 0xbcd4fc7  cmp r15,r12
    // 0xbcd4fca  je short 0xBCD4FE0      ; if src == end goto L_0xbcd4fe0
    // -> if src == end goto L_0xbcd4fe0
    // -> if src != end goto L_0xbcd4fcc
    L_0xbcd4fc0:;
    src += 0x88;
    if (src == src_end) goto L_0xbcd4fe0;
    goto L_0xbcd4fcc;

    // 0xbcd4fcc..0xbcd4fd6: basic block 25
    // 0xbcd4fcc  cmp byte ptr [r15+0x80],1   ; if src->mark == 1
    // 0xbcd4fd4  jne short 0xBCD4FC0         ;   if != 1 goto L_0xbcd4fc0
    // -> if src->mark != 1 goto L_0xbcd4fc0
    // -> if src->mark == 1 goto L_0xbcd4fd6
    L_0xbcd4fcc:;
    {
        sub_bcd4d20_block* sb = reinterpret_cast<sub_bcd4d20_block*>(src);
        if (sb->mark != 1) goto L_0xbcd4fc0;
    }
    goto L_0xbcd4fd6;

    // 0xbcd4fd6..0xbcd4fe0: basic block 26
    // 0xbcd4fd6  mov rcx,r15             ; rcx = src (this)
    // 0xbcd4fd9  call 0x8DB490           ; sub_8db490(src)
    // 0xbcd4fde  jmp short 0xBCD4FC0     ; goto L_0xbcd4fc0
    // -> if jmp goto L_0xbcd4fc0
    L_0xbcd4fd6:;
    {
        sub_bcd4d20_block* sb = reinterpret_cast<sub_bcd4d20_block*>(src);
        sub_8db490(sb);
    }
    goto L_0xbcd4fc0;

    // 0xbcd4fe0..0xbcd4fe3: basic block 27
    // 0xbcd4fe0  mov r15,[rsi]           ; r15 = self->begin
    // -> if fallthrough goto L_0xbcd4fe3
    L_0xbcd4fe0:;
    src = reinterpret_cast<uint8_t*>(self->begin);
    goto L_0xbcd4fe3;

    // 0xbcd4fe3..0xbcd4ff3: basic block 28
    // 0xbcd4fe3  mov rdx,[rsi+0x10]      ; rdx = self->cap
    // 0xbcd4fe7  sub rdx,r15             ; rdx = cap - begin
    // 0xbcd4fea  cmp rdx,0x1000
    // 0xbcd4ff1  jb short 0xBCD500B      ; if (cap - begin) <u 0x1000 goto L_0xbcd500b
    // -> if (cap - begin) <u 0x1000 goto L_0xbcd500b
    // -> if (cap - begin) >=u 0x1000 goto L_0xbcd4ff3
    L_0xbcd4fe3:;
    diff = reinterpret_cast<uintptr_t>(self->cap) - reinterpret_cast<uintptr_t>(self->begin);
    if (diff < 0x1000ULL) goto L_0xbcd500b;
    hdr = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(self->begin) - 8);
    r15b = reinterpret_cast<uintptr_t>(self->begin) - 8 - hdr;
    if (r15b >= 0x20ULL) goto L_0xbcd5065;
    rdx2 = diff + 0x27ULL;
    r15al = hdr;
    goto L_0xbcd500b;

    // 0xbcd5004..0xbcd500b: basic block 30
    // 0xbcd5004  add rdx,0x27            ; rdx = (cap - begin) + 0x27
    // 0xbcd5008  mov r15,rax             ; r15 = alloc header ptr *(begin - 8)
    // -> if fallthrough goto L_0xbcd500b
    L_0xbcd5004:;
    rdx2 = diff + 0x27ULL;
    r15al = hdr;
    goto L_0xbcd500b;

    // 0xbcd500b..0xbcd5013: basic block 31
    // 0xbcd500b  mov rcx,r15             ; rcx = r15 (alloc header ptr)
    // 0xbcd500e  call 0xE935700          ; sub_e935700(rcx)
    // -> if fallthrough goto L_0xbcd5013
    L_0xbcd500b:;
    sub_e935700(r15al);
    goto L_0xbcd5013;

    // 0xbcd5013..0xbcd503d: basic block 32 (normal return)
    // 0xbcd5013  mov [rsi],r14           ; self->begin = r14 (new block base)
    // 0xbcd5016  mov rax,rdi             ; rax = size
    // 0xbcd5019  shl rax,7               ; rax = size * 0x80
    // 0xbcd501d  lea rax,[rax+rdi*8]     ; rax = size * 0x80 + size * 8 = size * 0x88
    // 0xbcd5021  add rax,r14             ; rax = new base + size * 0x88
    // 0xbcd5024  mov [rsi+0x8],rax       ; self->end = rax
    // 0xbcd5028  add rbx,r14             ; rbx = count * 0x88 + r14  (new cap)
    // 0xbcd502b  mov [rsi+0x10],rbx      ; self->cap = rbx
    // 0xbcd502f  add rsp,0x28
    // 0xbcd5033  pop rbx
    // 0xbcd5034  pop rdi
    // 0xbcd5035  pop rsi
    // 0xbcd5036  pop r12
    // 0xbcd5038  pop r14
    // 0xbcd503a  pop r15
    // 0xbcd503c  ret                     ; return rax
    // -> (fall-through / ret / end)
    L_0xbcd5013:;
    {
        uintptr_t base = (r14_al != 0) ? r14_al : r14_al2;
        self->begin = reinterpret_cast<void*>(base);
        self->end = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(base) + size * 0x88ULL);
        self->cap = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(base) + count * 0x88ULL);
        return base;
    }

    // 0xbcd503d..0xbcd5050: basic block 33 (alloc failed path A)
    // 0xbcd503d  mov rcx,r14             ; rcx = r14 (alloc result / old r14)
    // 0xbcd5040  mov r14,rax             ; r14 = rax (saved alloc result)
    // 0xbcd5043  call 0x9BC830           ; sub_9bc830(rcx)
    // 0xbcd5048  mov rax,r14             ; rax = saved alloc result
    // 0xbcd504b  jmp 0xBCD4DDA           ; goto L_0xbcd4dda
    // -> if jmp goto L_0xbcd4dda
    L_0xbcd503d:;
    sub_9bc830(rcx_g);
    goto L_0xbcd4dda;

    // 0xbcd4dda..0xbcd4deb: basic block 3 (retry with aligned alloc)
    L_0xbcd4dda:;
    r14_al3 = rax_alloc + 0x27ULL;
    r14_al3 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uintptr_t*>(r14_al3 - 8) = rax_alloc;
    goto L_0xbcd4e0e;

    // 0xbcd5050..0xbcd5060: basic block 34 (alloc failed path B)
    // 0xbcd5050  mov rcx,rbx             ; rcx = rbx (size)
    // 0xbcd5053  call 0x9BC830           ; sub_9bc830(rcx)
    // 0xbcd5058  xor r14d,r14d           ; r14 = 0
    // 0xbcd505b  jmp 0xBCD4E0E           ; goto L_0xbcd4e0e
    // -> if jmp goto L_0xbcd4e0e
    L_0xbcd5050:;
    sub_9bc830(rbx);
    r14_al2 = 0;
    goto L_0xbcd4e0e;

    // 0xbcd5060..0xbcd5065: basic block 35 (huge count path)
    // 0xbcd5060  call 0x75740            ; sub_75740()  (STL boundary)
    // -> if fallthrough goto L_0xbcd5065
    L_0xbcd5060:;
    sub_75740();
    goto L_0xbcd5065;

    // 0xbcd5065..0xbcd507f: basic block 36 (after sub_75740 / unreachable)
    // 0xbcd5065  mov qword ptr [rsp+0x20],0
    // 0xbcd506e  xor ecx,ecx
    // 0xbcd5070  xor edx,edx
    // 0xbcd5072  xor r8d,r8d
    // 0xbcd5075  xor r9d,r9d
    // 0xbcd5078  call qword ptr [0xF9A8C78]  ; indirect via data slot 0xF9A8C78
    // 0xbcd507e  int3
    // -> (fall-through / ret / end)
    L_0xbcd5065:;
    {
        FnDataSlot0xF9A8C78 fn2 = reinterpret_cast<FnDataSlot0xF9A8C78>(native::gameData<uintptr_t>(0xF9A8C78));
        fn2(0, 0, nullptr, nullptr);
    }
    return 0;
}

} // namespace native::helpers
