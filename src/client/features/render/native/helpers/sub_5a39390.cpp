// LIFT 0x5a39390 size 0x16f 1.26.62.01 sub_5a39390
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5a39390.h"
#include "client/features/render/native/helpers/sub_eec6eb0.h"


namespace native::helpers {

static_assert(offsetof(sub_5a39390_rcx, f30) == 0x30, "sub_5a39390 self+0x30 mask");
static_assert(offsetof(sub_5a39390_rdx, f10) == 0x10, "sub_5a39390 key+0x10 size");
static_assert(offsetof(sub_5a39390_r14, f20) == 0x20, "sub_5a39390 node+0x20 key size");

LIFT_FN(sub_5a39390, "sub_5a39390", 0x5a39390, sub_5a39390, nullptr);

// Verbatim call instructions from the disassembly of [0x5a39390, 0x5a394ff) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5a394aa  call 0xEEC6EB0
#endif

// FNV-1a hash of the key, then a bucket walk of the hash set looking for an
// equal key. self (rcx) is the set, a1 (rdx) is the key (an MSVC std::string).
// Returns true when a matching node is found.
bool sub_5a39390(void* self, void* a1) {
    sub_5a39390_rcx* selfPtr = reinterpret_cast<sub_5a39390_rcx*>(self);
    sub_5a39390_rdx* key = reinterpret_cast<sub_5a39390_rdx*>(a1);

    const std::uint8_t* keyData;
    std::uint64_t size;
    std::uint64_t hash;
    std::uint64_t prime;
    std::uint64_t rem;
    std::uint64_t i;
    std::uint64_t limit;
    std::uint64_t t;
    std::uint64_t idx;
    std::uint64_t endNode;
    std::uint8_t* bucketBase;
    sub_5a39390_r14* node;
    sub_5a39390_r14* bucketEnd;
    const void* nodeKey;

    // 0x5a39390..0x5a393a9: basic block 0
    // 0x5a39390  push r15
    // 0x5a39392  push r14
    // 0x5a39394  push rsi
    // 0x5a39395  push rdi
    // 0x5a39396  push rbx
    // 0x5a39397  sub rsp,0x20
    // 0x5a3939b  mov rsi,rdx
    // 0x5a3939e  mov rdi,[rdx+0x10]
    // 0x5a393a2  cmp qword ptr [rdx+0x18],0x10
    // 0x5a393a7  jb short 0x5A393AC
    // -> if *(a1+0x18) <u 0x10 goto L_0x5a393ac
    // -> if *(a1+0x18) >=u 0x10 goto L_0x5a393a9
    L_0x5a39390:;
    keyData = reinterpret_cast<const std::uint8_t*>(key);
    size = key->f10;
    if (key->f18 < 0x10) goto L_0x5a393ac;

    // 0x5a393a9..0x5a393ac: basic block 1
    // 0x5a393a9  mov rsi,[rsi]
    // -> if fallthrough goto L_0x5a393ac
    L_0x5a393a9:;
    keyData = reinterpret_cast<const std::uint8_t*>(key->f0);

    // 0x5a393ac..0x5a393bf: basic block 2
    // 0x5a393ac  mov rax,0xCBF29CE484222325
    // 0x5a393b6  test rdi,rdi
    // 0x5a393b9  je 0x5A39457
    // -> if *(a1+0x10) == 0 goto L_0x5a39457
    // -> if *(a1+0x10) != 0 goto L_0x5a393bf
    L_0x5a393ac:;
    hash = 0xCBF29CE484222325ULL;
    if (size == 0) goto L_0x5a39457;

    // 0x5a393bf..0x5a393d6: basic block 3
    // 0x5a393bf  mov rdx,0x100000001B3
    // 0x5a393c9  mov r8d,edi
    // 0x5a393cc  and r8d,3
    // 0x5a393d0  cmp rdi,4
    // 0x5a393d4  jae short 0x5A393DB
    // -> if *(a1+0x10) >=u 0x4 goto L_0x5a393db
    // -> if *(a1+0x10) <u 0x4 goto L_0x5a393d6
    L_0x5a393bf:;
    prime = 0x100000001B3ULL;
    rem = size & 3;
    if (size >= 4) goto L_0x5a393db;

    // 0x5a393d6..0x5a393db: basic block 4
    // 0x5a393d6  xor r9d,r9d
    // 0x5a393d9  jmp short 0x5A39431
    // -> if jmp goto L_0x5a39431
    L_0x5a393d6:;
    i = 0;
    goto L_0x5a39431;

    // 0x5a393db..0x5a393f0: basic block 5
    // 0x5a393db  mov r10,rdi
    // 0x5a393de  and r10,0xFFFFFFFFFFFFFFFC
    // 0x5a393e2  xor r9d,r9d
    // 0x5a393e5  nop [rax+rax]
    // -> if fallthrough goto L_0x5a393f0
    L_0x5a393db:;
    limit = size & ~0x3ULL;
    i = 0;

    // 0x5a393f0..0x5a3942c: basic block 6
    // 0x5a393f0  movzx r11d,byte ptr [rsi+r9]
    // 0x5a393f5  xor r11,rax
    // 0x5a393f8  imul r11,rdx
    // 0x5a393fc  movzx eax,byte ptr [rsi+r9+1]
    // 0x5a39402  xor rax,r11
    // 0x5a39405  imul rax,rdx
    // 0x5a39409  movzx r11d,byte ptr [rsi+r9+2]
    // 0x5a3940f  xor r11,rax
    // 0x5a39412  imul r11,rdx
    // 0x5a39416  movzx eax,byte ptr [rsi+r9+3]
    // 0x5a3941c  xor rax,r11
    // 0x5a3941f  imul rax,rdx
    // 0x5a39423  add r9,4
    // 0x5a39427  cmp r10,r9
    // 0x5a3942a  jne short 0x5A393F0
    // -> if limit != i goto L_0x5a393f0
    // -> if limit == i goto L_0x5a3942c
    L_0x5a393f0:;
    t = *(keyData + i);
    t ^= hash;
    t *= prime;
    hash = *(keyData + i + 1);
    hash ^= t;
    hash *= prime;
    t = *(keyData + i + 2);
    t ^= hash;
    t *= prime;
    hash = *(keyData + i + 3);
    hash ^= t;
    hash *= prime;
    i += 4;
    if (limit != i) goto L_0x5a393f0;

    // 0x5a3942c..0x5a39431: basic block 7
    // 0x5a3942c  test r8,r8
    // 0x5a3942f  je short 0x5A39457
    // -> if rem == 0 goto L_0x5a39457
    // -> if rem != 0 goto L_0x5a39431
    L_0x5a3942c:;
    if (rem == 0) goto L_0x5a39457;

    // 0x5a39431..0x5a39440: basic block 8
    // 0x5a39431  add r9,rsi
    // 0x5a39434  xor r10d,r10d
    // 0x5a39437  mov r11,rax
    // 0x5a3943a  nop [rax+rax]
    // -> if fallthrough goto L_0x5a39440
    L_0x5a39431:;
    keyData += i;
    i = 0;
    t = hash;

    // 0x5a39440..0x5a39457: basic block 9
    // 0x5a39440  movzx eax,byte ptr [r9+r10]
    // 0x5a39445  xor rax,r11
    // 0x5a39448  imul rax,rdx
    // 0x5a3944c  inc r10
    // 0x5a3944f  mov r11,rax
    // 0x5a39452  cmp r8,r10
    // 0x5a39455  jne short 0x5A39440
    // -> if rem != i goto L_0x5a39440
    // -> if rem == i goto L_0x5a39457
    L_0x5a39440:;
    hash = *(keyData + i);
    hash ^= t;
    hash *= prime;
    i += 1;
    t = hash;
    if (rem != i) goto L_0x5a39440;

    // 0x5a39457..0x5a39471: basic block 10
    // 0x5a39457  and rax,[rcx+0x30]
    // 0x5a3945b  mov rbx,[rcx+8]
    // 0x5a3945f  mov rcx,[rcx+0x18]
    // 0x5a39463  shl rax,4
    // 0x5a39467  mov r14,[rcx+rax+8]
    // 0x5a3946c  cmp r14,rbx
    // 0x5a3946f  je short 0x5A394E2
    // -> if node == endNode goto L_0x5a394e2
    // -> if node != endNode goto L_0x5a39471
    L_0x5a39457:;
    endNode = selfPtr->f8;
    bucketBase = reinterpret_cast<std::uint8_t*>(selfPtr->f18);
    idx = (hash & selfPtr->f30) << 4;
    node = reinterpret_cast<sub_5a39390_r14*>(
        *reinterpret_cast<void**>(bucketBase + idx + 8));
    if (node == reinterpret_cast<sub_5a39390_r14*>(endNode)) goto L_0x5a394e2;

    // 0x5a39471..0x5a3947a: basic block 11
    // 0x5a39471  mov r15,[rcx+rax]
    // 0x5a39475  test rdi,rdi
    // 0x5a39478  je short 0x5A394D9
    // -> if *(a1+0x10) == 0 goto L_0x5a394d9
    // -> if *(a1+0x10) != 0 goto L_0x5a3947a
    L_0x5a39471:;
    bucketEnd = reinterpret_cast<sub_5a39390_r14*>(
        *reinterpret_cast<void**>(bucketBase + idx));
    if (size == 0) goto L_0x5a394d9;

    // 0x5a3947a..0x5a39486: basic block 12
    // 0x5a3947a  nop [rax+rax]
    // 0x5a39480  cmp rdi,[r14+0x20]
    // 0x5a39484  jne short 0x5A394B3
    // -> if size != node->f20 goto L_0x5a394b3
    // -> if size == node->f20 goto L_0x5a39486
    L_0x5a3947a:;
    if (size != node->f20) goto L_0x5a394b3;

    // 0x5a39486..0x5a3948d: basic block 13
    // 0x5a39486  cmp qword ptr [r14+0x28],0x10
    // 0x5a3948b  jb short 0x5A394A0
    // -> if node->f28 <u 0x10 goto L_0x5a394a0
    // -> if node->f28 >=u 0x10 goto L_0x5a3948d
    L_0x5a39486:;
    if (node->f28 < 0x10) goto L_0x5a394a0;

    // 0x5a3948d..0x5a39493: basic block 14
    // 0x5a3948d  mov rdx,[r14+0x10]
    // 0x5a39491  jmp short 0x5A394A4
    // -> if jmp goto L_0x5a394a4
    L_0x5a3948d:;
    nodeKey = reinterpret_cast<const void*>(node->f10);
    goto L_0x5a394a4;

    // 0x5a39493..0x5a394a0: basic block 15
    // 0x5a39493  nop [rax+rax]
    // -> if fallthrough goto L_0x5a394a0
    L_0x5a39493:;

    // 0x5a394a0..0x5a394a4: basic block 16
    // 0x5a394a0  lea rdx,[r14+0x10]
    // -> if fallthrough goto L_0x5a394a4
    L_0x5a394a0:;
    nodeKey = reinterpret_cast<const void*>(&node->f10);

    // 0x5a394a4..0x5a394b3: basic block 17
    // 0x5a394a4  mov rcx,rsi
    // 0x5a394a7  mov r8,rdi
    // 0x5a394aa  call 0xEEC6EB0
    // 0x5a394af  test eax,eax
    // 0x5a394b1  je short 0x5A394E5
    // -> if u32(ret@5a394aa) == 0 goto L_0x5a394e5
    // -> if u32(ret@5a394aa) != 0 goto L_0x5a394b3
    L_0x5a394a4:;
    if (native::sub_eec6eb0(keyData, nodeKey, size) == 0) goto L_0x5a394e5;

    // 0x5a394b3..0x5a394b8: basic block 18
    // 0x5a394b3  cmp r14,r15
    // 0x5a394b6  je short 0x5A394E2
    // -> if node == bucketEnd goto L_0x5a394e2
    // -> if node != bucketEnd goto L_0x5a394b8
    L_0x5a394b3:;
    if (node == bucketEnd) goto L_0x5a394e2;

    // 0x5a394b8..0x5a394c2: basic block 19
    // 0x5a394b8  mov r14,[r14+8]
    // 0x5a394bc  cmp rdi,[r14+0x20]
    // 0x5a394c0  je short 0x5A39486
    // -> if size == node->f20 goto L_0x5a39486
    // -> if size != node->f20 goto L_0x5a394c2
    L_0x5a394b8:;
    node = reinterpret_cast<sub_5a39390_r14*>(node->f8);
    if (size == node->f20) goto L_0x5a39486;

    // 0x5a394c2..0x5a394c4: basic block 20
    // 0x5a394c2  jmp short 0x5A394B3
    // -> if jmp goto L_0x5a394b3
    L_0x5a394c2:;
    goto L_0x5a394b3;

    // 0x5a394c4..0x5a394d0: basic block 21
    // 0x5a394c4  nop [rax+rax]
    // -> if fallthrough goto L_0x5a394d0
    L_0x5a394c4:;

    // 0x5a394d0..0x5a394d5: basic block 22
    // 0x5a394d0  cmp r14,r15
    // 0x5a394d3  je short 0x5A394E2
    // -> if node == bucketEnd goto L_0x5a394e2
    // -> if node != bucketEnd goto L_0x5a394d5
    L_0x5a394d0:;
    if (node == bucketEnd) goto L_0x5a394e2;

    // 0x5a394d5..0x5a394d9: basic block 23
    // 0x5a394d5  mov r14,[r14+8]
    // -> if fallthrough goto L_0x5a394d9
    L_0x5a394d5:;
    node = reinterpret_cast<sub_5a39390_r14*>(node->f8);

    // 0x5a394d9..0x5a394e0: basic block 24
    // 0x5a394d9  cmp qword ptr [r14+0x20],0
    // 0x5a394de  jne short 0x5A394D0
    // -> if node->f20 != 0 goto L_0x5a394d0
    // -> if node->f20 == 0 goto L_0x5a394e0
    L_0x5a394d9:;
    if (node->f20 != 0) goto L_0x5a394d0;

    // 0x5a394e0..0x5a394e2: basic block 25
    // 0x5a394e0  jmp short 0x5A394E5
    // -> if jmp goto L_0x5a394e5
    L_0x5a394e0:;
    goto L_0x5a394e5;

    // 0x5a394e2..0x5a394e5: basic block 26
    // 0x5a394e2  xor r14d,r14d
    // -> if fallthrough goto L_0x5a394e5
    L_0x5a394e2:;
    node = nullptr;

    // 0x5a394e5..0x5a394ff: basic block 27
    // 0x5a394e5  test r14,r14
    // 0x5a394e8  setne cl
    // 0x5a394eb  cmp r14,rbx
    // 0x5a394ee  setne al
    // 0x5a394f1  and al,cl
    // 0x5a394f3  add rsp,0x20
    // 0x5a394f7  pop rbx
    // 0x5a394f8  pop rdi
    // 0x5a394f9  pop rsi
    // 0x5a394fa  pop r14
    // 0x5a394fc  pop r15
    // 0x5a394fe  ret
    // -> (fall-through / ret / end)
    L_0x5a394e5:;
    return node != nullptr && node != reinterpret_cast<sub_5a39390_r14*>(endNode);
}

} // namespace native::helpers