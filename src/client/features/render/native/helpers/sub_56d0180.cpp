// LIFT 0x56d0180 size 0x216 1.26.62.01 sub_56d0180
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d0180.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

// Layout assertions for sub_56d0180 state structs (mirrored from .h for liftcheck visibility)
static_assert(offsetof(sub_56d0180_rcx, listHead) == 0x8, "sub_0x56d0180 rcx+0x8 field");
static_assert(offsetof(sub_56d0180_rcx, buckets) == 0x18, "sub_0x56d0180 rcx+0x18 field");
static_assert(offsetof(sub_56d0180_rcx, bucketMask) == 0x30, "sub_0x56d0180 rcx+0x30 field");
static_assert(offsetof(sub_56d0180_rcx, bucketCount) == 0x38, "sub_0x56d0180 rcx+0x38 field");
static_assert(sizeof(sub_56d0180_rcx) >= 0x39, "sub_0x56d0180 rcx sizeof lower bound");

static_assert(offsetof(sub_56d0180_node, next) == 0x0, "sub_0x56d0180 node+0x0 field");
static_assert(offsetof(sub_56d0180_node, backSlot) == 0x8, "sub_0x56d0180 node+0x8 field");
static_assert(offsetof(sub_56d0180_node, hash) == 0x10, "sub_0x56d0180 node+0x10 field");
static_assert(sizeof(sub_56d0180_node) >= 0x18, "sub_0x56d0180 node sizeof lower bound");

LIFT_FN(sub_56d0180, "sub_56d0180", 0x56d0180, sub_56d0180, nullptr);

// Verbatim call instructions from the disassembly of [0x56d0180, 0x56d0396).
#if 0
0x56d01d0  call 0x76B30
0x56d0390  call 0xEEC5850
#endif

uintptr_t sub_56d0180(void* self, std::uint64_t bucketCount) {
    auto* s = reinterpret_cast<sub_56d0180_rcx*>(self);

    // Working registers: all as uintptr_t to match x64 register typelessness.
    // rbx_hash holds the FNV hash value (rbx life 1); rbx_ptr holds backSlot pointers (rbx life 2).
    // r9i holds hash/index (r9 life 1); r9 holds node pointer (r9 life 2 in block 16).
    uintptr_t rdi = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uintptr_t r14 = 0;
    uintptr_t r15 = 0;
    uintptr_t rax = 0;
    std::uint64_t rbx_hash = 0;
    uintptr_t rbx_ptr = 0;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r9i = 0;
    std::uint64_t idx = 0;   // r9i as a bucket-array index
    uintptr_t retval = 0;

    // Convenience lambda for node access
    auto node = [](uintptr_t p) noexcept -> sub_56d0180_node* {
        return reinterpret_cast<sub_56d0180_node*>(p);
    };

    // 0x56d0180..0x56d019f: basic block 0 (prologue + bucket-count guard)
    // 0x56d0180  push r15
    // 0x56d0182  push r14
    // 0x56d0184  push rsi
    // 0x56d0185  push rdi
    // 0x56d0186  push rbp
    // 0x56d0187  push rbx
    // 0x56d0188  sub rsp,0x28
    // 0x56d018c  mov rax,0x800000000000001
    // 0x56d0196  cmp rdx,rax
    // 0x56d0199  jae 0x56D0389
    // -> if bucketCount >=u 0x800000000000001 goto L_0x56d0389
    L_0x56d0180:;
    if (bucketCount >= 0x800000000000001ULL) goto L_0x56d0389;

    // 0x56d019f..0x56d01f1: basic block 1
    // 0x56d019f  mov rsi,rcx
    // 0x56d01a2  dec rdx
    // 0x56d01a5  or rdx,1
    // 0x56d01a9  bsr rcx,rdx
    // 0x56d01ad  xor ecx,0x3F
    // 0x56d01b0  neg cl
    // 0x56d01b2  mov ebx,1
    // 0x56d01b7  shl rbx,cl
    // 0x56d01ba  lea rax,[rsi+0x18]
    // 0x56d01be  mov rdi,[rsi+8]
    // 0x56d01c2  mov edx,2
    // 0x56d01c7  shl rdx,cl
    // 0x56d01ca  mov rcx,rax
    // 0x56d01cd  mov r8,rdi
    // 0x56d01d0  call 0x76B30
    // 0x56d01d5  lea rax,[rbx-1]
    // 0x56d01d9  mov [rsi+0x30],rax
    // 0x56d01dd  mov [rsi+0x38],rbx
    // 0x56d01e1  mov rax,[rsi+8]
    // 0x56d01e5  mov r8,[rax]
    // 0x56d01e8  cmp r8,rdi
    // 0x56d01eb  je 0x56D037C
    // -> if *(*(a0+0x8)) == *(a0+0x8) goto L_0x56d037c
    L_0x56d019f:;
    rdi = reinterpret_cast<uintptr_t>(s->listHead);
    {
        std::uint64_t n = bucketCount - 1;
        n |= 1;
        unsigned long b = 0;
        _BitScanReverse64(&b, n);
        std::uint8_t cl = static_cast<std::uint8_t>(static_cast<std::uint64_t>(b) ^ 0x3FULL);
        cl = static_cast<std::uint8_t>(0 - cl);                    // neg cl
        std::uint64_t shift = cl & 63;
        rbx_hash = 1ULL << shift;                                       // bucketCountPow2
        rdx = 2ULL << shift;
    }
    sub_76b30(reinterpret_cast<void*>(&s->buckets), rdx,
              rdi);
    s->bucketMask = rbx_hash - 1;
    s->bucketCount = rbx_hash;
    rax = reinterpret_cast<uintptr_t>(s->listHead);
    r8 = *reinterpret_cast<uintptr_t*>(s->listHead);
    if (r8 == rdi) {
        retval = rax;
        goto L_0x56d037c;
    }

    // 0x56d01f1..0x56d0207: basic block 2
    // 0x56d01f1  mov rax,0xCBF29CE484222325
    // 0x56d01fb  mov rcx,0x100000001B3
    // 0x56d0205  jmp short 0x56D0222
    L_0x56d01f1:;
    rax = 0xCBF29CE484222325ULL;   // FNV-1a 64-bit offset basis
    rcx = 0x100000001B3ULL;         // FNV-1a 64-bit prime
    goto L_0x56d0222;

    // 0x56d0207..0x56d0210: basic block 3
    // 0x56d0207  nop [rax+rax]
    // -> fallthrough to L_0x56d0210 (unreachable: block 2 jumps over it)
    L_0x56d0207:;
    goto L_0x56d0210;

    // 0x56d0210..0x56d0214: basic block 4
    // 0x56d0210  mov [r10+r9],rdx
    // -> fallthrough to L_0x56d0214
    L_0x56d0210:;
    reinterpret_cast<uintptr_t*>(r10)[idx] = rdx;
    goto L_0x56d0214;

    // 0x56d0214..0x56d0219: basic block 5
    // 0x56d0214  mov [r10+r9+8],rdx
    // -> fallthrough to L_0x56d0219
    L_0x56d0214:;
    reinterpret_cast<uintptr_t*>(r10)[idx + 1] = rdx;
    goto L_0x56d0219;

    // 0x56d0219..0x56d0222: basic block 6
    // 0x56d0219  cmp r8,rdi
    // 0x56d021c  je 0x56D037C
    // -> if next node == listHead goto L_0x56d037c, else L_0x56d0222
    L_0x56d0219:;
    if (r8 == rdi) {
        retval = rax;
        goto L_0x56d037c;
    }
    goto L_0x56d0222;

    // 0x56d0222..0x56d0232: basic block 7
    // 0x56d0222  mov rdx,r8
    // 0x56d0225  mov rbx,[r8+0x10]
    // 0x56d0229  test rbx,rbx
    // 0x56d022c  je 0x56D02B0
    // -> if node->hash == 0 goto L_0x56d02b0, else L_0x56d0232
    L_0x56d0222:;
    rdx = r8;
    rbx_hash = node(rdx)->hash;
    if (rbx_hash == 0) goto L_0x56d02b0;

    // 0x56d0232..0x56d02ad: basic block 8
    // 0x56d0232  movzx r8d,bl
    // 0x56d0236  xor r8,rax
    // 0x56d0239  imul r8,rcx
    // 0x56d023d  movzx ebp,bh
    // 0x56d0240  xor rbp,r8
    // 0x56d0243  imul rbp,rcx
    // 0x56d0247  mov r8d,ebx
    // 0x56d024a  shr r8d,0x10
    // 0x56d024e  movzx r8d,r8b
    // 0x56d0252  xor r8,rbp
    // 0x56d0255  imul r8,rcx
    // 0x56d0259  mov r9d,ebx
    // 0x56d025c  shr r9d,0x18
    // 0x56d0260  xor r9,r8
    // 0x56d0263  imul r9,rcx
    // 0x56d0267  mov r8,rbx
    // 0x56d026a  shr r8,0x20
    // 0x56d026e  movzx r8d,r8b
    // 0x56d0272  xor r8,r9
    // 0x56d0275  imul r8,rcx
    // 0x56d0279  mov r9,rbx
    // 0x56d027c  shr r9,0x28
    // 0x56d0280  movzx r9d,r9b
    // 0x56d0284  xor r9,r8
    // 0x56d0287  imul r9,rcx
    // 0x56d028b  mov r8,rbx
    // 0x56d028e  shr r8,0x30
    // 0x56d0292  movzx r8d,r8b
    // 0x56d0296  xor r8,r9
    // 0x56d0299  imul r8,rcx
    // 0x56d029d  mov r9,rbx
    // 0x56d02a0  shr r9,0x38
    // 0x56d02a4  xor r9,r8
    // 0x56d02a7  imul r9,rcx
    // 0x56d02ab  jmp short 0x56D02B3
    // FNV-1a 64-bit over the 8 bytes of rbx_hash (little-endian first),
    // running *= 0x100000001B3 after each xor.
    {
        std::uint64_t t = (rbx_hash & 0xFFULL) ^ rax;
        t *= rcx;
        t = (((rbx_hash >> 8) & 0xFFULL) ^ t) * rcx;
        t = (((rbx_hash >> 16) & 0xFFULL) ^ t) * rcx;
        r9i = (((rbx_hash >> 24) & 0xFFULL) ^ t) * rcx;
        t = (((rbx_hash >> 32) & 0xFFULL) ^ r9i) * rcx;
        r9i = (((rbx_hash >> 40) & 0xFFULL) ^ t) * rcx;
        t = (((rbx_hash >> 48) & 0xFFULL) ^ r9i) * rcx;
        r9i = (((rbx_hash >> 56) & 0xFFULL) ^ t) * rcx;
    }
    goto L_0x56d02ad;

    // 0x56d02ad..0x56d02b0: basic block 9
    // 0x56d02ad  nop [rax]
    // -> fallthrough to L_0x56d02b0
    L_0x56d02ad:;
    goto L_0x56d02b0;

    // 0x56d02b0..0x56d02b3: basic block 10
    // 0x56d02b0  xor r9d,r9d
    // -> fallthrough to L_0x56d02b3
    L_0x56d02b0:;
    r9i = 0;
    goto L_0x56d02b3;

    // 0x56d02b3..0x56d02cf: basic block 11
    // 0x56d02b3  mov r8,[rdx]
    // 0x56d02b6  and r9,[rsi+0x30]
    // 0x56d02ba  mov r10,[rsi+0x18]
    // 0x56d02be  shl r9,4
    // 0x56d02c2  mov r14,[r10+r9]
    // 0x56d02c6  cmp r14,rdi
    // 0x56d02c9  je 0x56D0210
    // -> if bucket[idx] == listHead goto L_0x56d0210, else L_0x56d02cf
    L_0x56d02b3:;
    r8 = reinterpret_cast<uintptr_t>(node(rdx)->next);
    r9i &= s->bucketMask;
    r10 = reinterpret_cast<uintptr_t>(s->buckets);
    idx = static_cast<std::uint64_t>(r9i);
    r14 = reinterpret_cast<uintptr_t*>(r10)[idx];
    if (r14 == rdi) goto L_0x56d0210;

    // 0x56d02cf..0x56d02da: basic block 12
    // 0x56d02cf  mov r11,[r10+r9+8]
    // 0x56d02d4  cmp rbx,[r11+0x10]
    // 0x56d02d8  je short 0x56D0320
    // -> if node->hash == bucket[idx+1]->hash goto L_0x56d0320, else L_0x56d02da
    L_0x56d02cf:;
    r11 = reinterpret_cast<uintptr_t*>(r10)[idx + 1];
    if (rbx_hash == node(r11)->hash) goto L_0x56d0320;

    // 0x56d02da..0x56d02e0: basic block 13
    // 0x56d02da  nop [rax+rax]
    // -> fallthrough to L_0x56d02e0
    L_0x56d02da:;
    goto L_0x56d02e0;

    // 0x56d02e0..0x56d02e5: basic block 14
    // 0x56d02e0  cmp r14,r11
    // 0x56d02e3  je short 0x56D0352
    // -> if bucket[idx] == bucket[idx+1] goto L_0x56d0352, else L_0x56d02e5
    L_0x56d02e0:;
    if (r14 == r11) goto L_0x56d0352;

    // 0x56d02e5..0x56d02ef: basic block 15
    // 0x56d02e5  mov r11,[r11+8]
    // 0x56d02e9  cmp rbx,[r11+0x10]
    // 0x56d02ed  jne short 0x56D02E0
    // -> if node->hash != rbx_hash goto L_0x56d02e0, else fallthrough to L_0x56d02ef
    L_0x56d02e5:;
    r11 = reinterpret_cast<uintptr_t>(node(r11)->backSlot);
    if (rbx_hash != node(r11)->hash) goto L_0x56d02e0;
    // fallthrough to L_0x56d02ef

    // 0x56d02ef..0x56d0318: basic block 16
    // 0x56d02ef  mov r9,[r11]
    // 0x56d02f2  mov r10,[rdx+8]
    // 0x56d02f6  mov [r10],r8
    // 0x56d02f9  mov r11,[r8+8]
    // 0x56d02fd  mov [r11],r9
    // 0x56d0300  mov rbx,[r9+8]
    // 0x56d0304  mov [rbx],rdx
    // 0x56d0307  mov [r9+8],r11
    // 0x56d030b  mov [r8+8],r10
    // 0x56d030f  mov [rdx+8],rbx
    // 0x56d0313  jmp 0x56D0219
    L_0x56d02ef:;
    r9 = reinterpret_cast<uintptr_t>(node(r11)->next);
    r10 = reinterpret_cast<uintptr_t>(node(rdx)->backSlot);
    *reinterpret_cast<uintptr_t*>(r10) = r8;
    r11 = reinterpret_cast<uintptr_t>(node(r8)->backSlot);
    *reinterpret_cast<uintptr_t*>(r11) = r9;
    rbx_ptr = reinterpret_cast<uintptr_t>(node(r9)->backSlot);
    *reinterpret_cast<uintptr_t*>(rbx_ptr) = rdx;
    node(r9)->backSlot = reinterpret_cast<void*>(r11);
    node(r8)->backSlot = reinterpret_cast<void*>(r10);
    node(rdx)->backSlot = reinterpret_cast<void*>(rbx_ptr);
    (void)r9; // dead register write mirrored from original
    goto L_0x56d0219;

    // 0x56d0318..0x56d0320: basic block 17
    // 0x56d0318  nop [rax+rax]
    // -> fallthrough to L_0x56d0320 (unreachable: block 16 jumps to L_0x56d0219)
    L_0x56d0318:;
    goto L_0x56d0320;

    // 0x56d0320..0x56d032c: basic block 18
    // 0x56d0320  mov r11,[r11]
    // 0x56d0323  cmp r11,rdx
    // 0x56d0326  je 0x56D0214
    // -> if node->next == rdx goto L_0x56d0214, else L_0x56d032c
    L_0x56d0320:;
    r11 = reinterpret_cast<uintptr_t>(node(r11)->next);
    if (r11 == rdx) goto L_0x56d0214;
    goto L_0x56d032c;

    // 0x56d032c..0x56d0352: basic block 19
    // 0x56d032c  mov rbx,[rdx+8]
    // 0x56d0330  mov [rbx],r8
    // 0x56d0333  mov r14,[r8+8]
    // 0x56d0337  mov [r14],r11
    // 0x56d033a  mov r15,[r11+8]
    // 0x56d033e  mov [r15],rdx
    // 0x56d0341  mov [r11+8],r14
    // 0x56d0345  mov [r8+8],rbx
    // 0x56d0349  mov [rdx+8],r15
    // 0x56d034d  jmp 0x56D0214
    L_0x56d032c:;
    rbx_ptr = reinterpret_cast<uintptr_t>(node(rdx)->backSlot);
    *reinterpret_cast<uintptr_t*>(rbx_ptr) = r8;
    r14 = reinterpret_cast<uintptr_t>(node(r8)->backSlot);
    *reinterpret_cast<uintptr_t*>(r14) = r11;
    r15 = reinterpret_cast<uintptr_t>(node(r11)->backSlot);
    *reinterpret_cast<uintptr_t*>(r15) = rdx;
    node(r11)->backSlot = reinterpret_cast<void*>(r14);
    node(r8)->backSlot = reinterpret_cast<void*>(rbx_ptr);
    node(rdx)->backSlot = reinterpret_cast<void*>(r15);
    goto L_0x56d0214;

    // 0x56d0352..0x56d037c: basic block 20
    // 0x56d0352  mov rbx,[rdx+8]
    // 0x56d0356  mov [rbx],r8
    // 0x56d0359  mov r14,[r8+8]
    // 0x56d035d  mov [r14],r11
    // 0x56d0360  mov r15,[r11+8]
    // 0x56d0364  mov [r15],rdx
    // 0x56d0367  mov [r11+8],r14
    // 0x56d036b  mov [r8+8],rbx
    // 0x56d036f  mov [rdx+8],r15
    // 0x56d0373  mov [r10+r9],rdx
    // 0x56d0377  jmp 0x56D0219
    L_0x56d0352:;
    rbx_ptr = reinterpret_cast<uintptr_t>(node(rdx)->backSlot);
    *reinterpret_cast<uintptr_t*>(rbx_ptr) = r8;
    r14 = reinterpret_cast<uintptr_t>(node(r8)->backSlot);
    *reinterpret_cast<uintptr_t*>(r14) = r11;
    r15 = reinterpret_cast<uintptr_t>(node(r11)->backSlot);
    *reinterpret_cast<uintptr_t*>(r15) = rdx;
    node(r11)->backSlot = reinterpret_cast<void*>(r14);
    node(r8)->backSlot = reinterpret_cast<void*>(rbx_ptr);
    node(rdx)->backSlot = reinterpret_cast<void*>(r15);
    reinterpret_cast<uintptr_t*>(r10)[idx] = rdx;
    goto L_0x56d0219;

    // 0x56d037c..0x56d0389: basic block 21
    // 0x56d037c  add rsp,0x28
    // 0x56d0380  pop rbx
    // 0x56d0381  pop rbp
    // 0x56d0382  pop rdi
    // 0x56d0383  pop rsi
    // 0x56d0384  pop r14
    // 0x56d0386  pop r15
    // 0x56d0388  ret
    L_0x56d037c:;
    return retval;

    // 0x56d0389..0x56d0396: basic block 22
    // 0x56d0389  lea rcx,[0xF53078E]   "invalid hash bucket count" at imageBase() + 0xF53078E
    // 0x56d0390  call 0xEEC5850       native::sub_eec5850 (throws std::length_error, never returns)
    // 0x56d0395  int3                 (unreachable)
    L_0x56d0389:;
    native::sub_eec5850(reinterpret_cast<const char*>(
        static_cast<uintptr_t>(native::imageBase()) + 0xF53078EULL));
    return static_cast<uintptr_t>(0); // unreachable; original ends in int3
}

} // namespace native::helpers