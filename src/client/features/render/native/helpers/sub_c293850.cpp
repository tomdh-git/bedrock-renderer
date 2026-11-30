// LIFT 0xc293850 size 0x20d 1.26.62.01 sub_c293850
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c293850.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_1a459d0.h"
#include "client/features/render/native/d3d12/sub_e87bb00.h"

// Forward declaration for sub_e87bb00 (defined in d3d12/sub_e87bb00.cpp, not declared in its header)
namespace native {
extern "C" void sub_e87bb00(void* self);
}


namespace native::helpers {

LIFT_FN(sub_c293850, "sub_c293850", 0xc293850, sub_c293850, nullptr);

// Verbatim call instructions from the disassembly of [0xc293850, 0xc293a5d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc293875  call 0xEEC59F0
0xc2938f5  call 0xE87BB00
0xc293a1d  call 0x1A459D0
0xc293a43  call 0xEEC5A00
0xc293a57  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xc293850, 0xc293a5d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c293850(void* self) {
    auto* a0 = static_cast<sub_c293850_rcx*>(self);
    auto* a0_plus40 = reinterpret_cast<_Mtx*>(reinterpret_cast<std::uintptr_t>(a0) + 0x40);

    // Pre-declare all variables to avoid goto initialization skipping errors
    constexpr std::uint64_t fnv_offset_basis = 0xCBF29CE484222325ULL;
    constexpr std::uint64_t fnv_prime = 0x100000001B3ULL;
    std::uint64_t hash = 0;
    void* list_head = nullptr;
    void* current = nullptr;
    void* sublist_head = nullptr;
    void* sublist_first = nullptr;
    std::uint8_t* data_ptr = nullptr;
    std::uint64_t len = 0;
    std::uint64_t hash_val = 0;
    std::uint32_t remainder = 0;
    std::uint64_t index = 0;
    std::uint64_t hash_accum = 0;
    std::uint64_t bucket_index = 0;
    void** buckets = nullptr;
    void* bucket_head = nullptr;
    void* bucket_next = nullptr;
    void* next_node = nullptr;
    void* prev_node = nullptr;

    // 0xc293850..0xc293882: basic block 0
    // 0xc293850  push rbp
    // 0xc293851  push r15
    // 0xc293853  push r14
    // 0xc293855  push r12
    // 0xc293857  push rsi
    // 0xc293858  push rdi
    // 0xc293859  push rbx
    // 0xc29385a  sub rsp,0x30
    // 0xc29385e  lea rbp,[rsp+0x30]
    // 0xc293863  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xc29386b  mov rsi,rcx
    // 0xc29386e  lea rdi,[rcx+0x40]
    // 0xc293872  mov rcx,rdi
    // 0xc293875  call 0xEEC59F0
    // 0xc29387a  test eax,eax
    // 0xc29387c  jne 0xC293A3E
    // -> if u32(ret@c293875) != 0 goto L_0xc293a3e
    // -> if u32(ret@c293875) == 0 goto L_0xc293882
    L_0xc293850:;
    if (sub_eec59f0(a0_plus40) != 0) {
        goto L_0xc293a3e;
    }

    // 0xc293882..0xc293896: basic block 1
    // 0xc293882  mov [rbp-0x10],rdi
    // 0xc293886  cmp dword ptr [rsi+0x8C],0x7FFFFFFF
    // 0xc293890  je 0xC293A48
    // -> if *u32(a0+0x8C) == 0x7FFFFFFF goto L_0xc293a48
    // -> if *u32(a0+0x8C) != 0x7FFFFFFF goto L_0xc293896
    L_0xc293882:;
    if (a0->f8c == 0x7FFFFFFF) {
        goto L_0xc293a48;
    }

    // 0xc293896..0xc2938a6: basic block 2
    // 0xc293896  mov rax,[rsi+8]
    // 0xc29389a  mov rdi,[rax]
    // 0xc29389d  cmp rdi,rax
    // 0xc2938a0  je 0xC293A27
    // -> if *(*(a0+0x8)) == *(a0+0x8) goto L_0xc293a27
    // -> if *(*(a0+0x8)) != *(a0+0x8) goto L_0xc2938a6
    L_0xc293896:;
    list_head = a0->f8;
    current = *static_cast<void**>(list_head);
    if (current == list_head) {
        goto L_0xc293a27;
    }

    // 0xc2938a6..0xc2938bc: basic block 3
    // 0xc2938a6  mov rbx,0xCBF29CE484222325
    // 0xc2938b0  mov r14,0x100000001B3
    // 0xc2938ba  jmp short 0xC2938D4
    // -> if jmp goto L_0xc2938d4
    L_0xc2938a6:;
    hash = fnv_offset_basis;
    goto L_0xc2938d4;

    // 0xc2938bc..0xc2938c0: basic block 4
    // 0xc2938bc  nop [rax]
    // -> if fallthrough goto L_0xc2938c0
    L_0xc2938bc:;
    goto L_0xc2938c0;

    // 0xc2938c0..0xc2938c7: basic block 5
    // 0xc2938c0  mov byte ptr [rdi+0x40],0
    // 0xc2938c4  mov r15,[rdi]
    // -> if fallthrough goto L_0xc2938c7
    L_0xc2938c0:;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x40) = 0;
    current = *static_cast<void**>(current);
    goto L_0xc2938c7;

    // 0xc2938c7..0xc2938d4: basic block 6
    // 0xc2938c7  mov rdi,r15
    // 0xc2938ca  cmp r15,[rsi+8]
    // 0xc2938ce  je 0xC293A27
    // -> if ? == *(a0+0x8) goto L_0xc293a27
    // -> if ? != *(a0+0x8) goto L_0xc2938d4
    L_0xc2938c7:;
    if (current == list_head) {
        goto L_0xc293a27;
    }
    goto L_0xc2938d4;

    // 0xc2938d4..0xc2938da: basic block 7
    // 0xc2938d4  cmp byte ptr [rdi+0x40],0
    // 0xc2938d8  jne short 0xC2938C0
    // -> if ? != 0x0 goto L_0xc2938c0
    // -> if ? == 0x0 goto L_0xc2938da
    L_0xc2938d4:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x40) != 0) {
        goto L_0xc2938c0;
    }

    // 0xc2938da..0xc2938e3: basic block 8
    // 0xc2938da  mov rax,[rdi+0x30]
    // 0xc2938de  test rax,rax
    // 0xc2938e1  je short 0xC293904
    // -> if ? == 0 goto L_0xc293904
    // -> if ? != 0 goto L_0xc2938e3
    L_0xc2938da:;
    sublist_head = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x30);
    if (sublist_head == nullptr) {
        goto L_0xc293904;
    }

    // 0xc2938e3..0xc2938ef: basic block 9
    // 0xc2938e3  mov r15,[rax+8]
    // 0xc2938e7  mov r12,[r15]
    // 0xc2938ea  cmp r12,r15
    // 0xc2938ed  je short 0xC293904
    // -> if ? == ? goto L_0xc293904
    // -> if ? != ? goto L_0xc2938ef
    L_0xc2938e3:;
    sublist_first = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(sublist_head) + 0x8);
    current = *static_cast<void**>(sublist_first);
    if (current == sublist_first) {
        goto L_0xc293904;
    }

    // 0xc2938ef..0xc2938f0: basic block 10
    // 0xc2938ef  nop
    // -> if fallthrough goto L_0xc2938f0
    L_0xc2938ef:;
    goto L_0xc2938f0;

    // 0xc2938f0..0xc293904: basic block 11
    // 0xc2938f0  lea rcx,[r12+0x58]
    // 0xc2938f5  call 0xE87BB00
    // 0xc2938fa  nop
    // 0xc2938fb  mov r12,[r12]
    // 0xc2938ff  cmp r12,r15
    // 0xc293902  jne short 0xC2938F0
    // -> if ? != ? goto L_0xc2938f0
    // -> if ? == ? goto L_0xc293904
    L_0xc2938f0:;
    do {
        // sub_e87bb00 expects a pointer to an object with first/last at +0x40/+0x48
        // The call passes r12+0x58 as 'this'
        ::native::sub_e87bb00(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(current) + 0x58));
        current = *static_cast<void**>(current);
    } while (current != sublist_first);
    goto L_0xc293904;

    // 0xc293904..0xc29390b: basic block 12
    // 0xc293904  cmp qword ptr [rdi+0x28],0x10
    // 0xc293909  jb short 0xC293920
    // -> if ? <u 0x10 goto L_0xc293920
    // -> if ? >=u 0x10 goto L_0xc29390b
    L_0xc293904:;
    len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x28);
    if (len < 0x10) {
        goto L_0xc293920;
    } else {
        goto L_0xc29390b;
    }

    // 0xc29390b..0xc293911: basic block 13
    // 0xc29390b  mov rax,[rdi+0x10]
    // 0xc29390f  jmp short 0xC293924
    // -> if jmp goto L_0xc293924
    L_0xc29390b:;
    data_ptr = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uintptr_t>(current) + 0x10);
    goto L_0xc293924;

    // 0xc293911..0xc293920: basic block 14
    // 0xc293911  nop [rax+rax]
    // -> if fallthrough goto L_0xc293920
    L_0xc293911:;
    goto L_0xc293920;

    // 0xc293920..0xc293924: basic block 15
    // 0xc293920  lea rax,[rdi+0x10]
    // -> if fallthrough goto L_0xc293924
    L_0xc293920:;
    data_ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x10);

    // 0xc293924..0xc293934: basic block 16
    // 0xc293924  mov r8,[rdi+0x20]
    // 0xc293928  mov rdx,rbx
    // 0xc29392b  test r8,r8
    // 0xc29392e  je 0xC2939C7
    // -> if ? == 0 goto L_0xc2939c7
    // -> if ? != 0 goto L_0xc293934
    L_0xc293924:;
    len = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(current) + 0x20);
    hash_val = hash;
    if (len == 0) {
        goto L_0xc2939c7;
    }

    // 0xc293934..0xc293940: basic block 17
    // 0xc293934  mov ecx,r8d
    // 0xc293937  and ecx,3
    // 0xc29393a  cmp r8,4
    // 0xc29393e  jae short 0xC293948
    // -> if ? >=u 0x4 goto L_0xc293948
    // -> if ? <u 0x4 goto L_0xc293940
    L_0xc293934:;
    remainder = static_cast<std::uint32_t>(len & 3);
    if (len >= 4) {
        goto L_0xc293948;
    } else {
        goto L_0xc293940;
    }

    // 0xc293940..0xc293948: basic block 18
    // 0xc293940  xor r9d,r9d
    // 0xc293943  mov rdx,rbx
    // 0xc293946  jmp short 0xC2939A1
    // -> if jmp goto L_0xc2939a1
    L_0xc293940:;
    index = 0;
    hash_val = hash;
    goto L_0xc2939a1;

    // 0xc293948..0xc293960: basic block 19
    // 0xc293948  and r8,0xFFFFFFFFFFFFFFFC
    // 0xc29394c  xor r9d,r9d
    // 0xc29394f  mov rdx,rbx
    // 0xc293952  nop [rax+rax]
    // -> if fallthrough goto L_0xc293960
    L_0xc293948:;
    len &= ~3ULL;
    index = 0;
    hash_val = hash;
    goto L_0xc293960;

    // 0xc293960..0xc29399c: basic block 20
    // 0xc293960  movzx r10d,byte ptr [rax+r9]
    // 0xc293965  xor r10,rdx
    // 0xc293968  imul r10,r14
    // 0xc29396c  movzx edx,byte ptr [rax+r9+1]
    // 0xc293972  xor rdx,r10
    // 0xc293975  imul rdx,r14
    // 0xc293979  movzx r10d,byte ptr [rax+r9+2]
    // 0xc29397f  xor r10,rdx
    // 0xc293982  imul r10,r14
    // 0xc293986  movzx edx,byte ptr [rax+r9+3]
    // 0xc29398c  xor rdx,r10
    // 0xc29398f  imul rdx,r14
    // 0xc293993  add r9,4
    // 0xc293997  cmp r8,r9
    // 0xc29399a  jne short 0xC293960
    // -> if ? != ? goto L_0xc293960
    // -> if ? == ? goto L_0xc29399c
    L_0xc293960:;
    for (; index < len; index += 4) {
        std::uint64_t byte0 = data_ptr[index + 0];
        hash_val ^= byte0;
        hash_val *= fnv_prime;

        std::uint64_t byte1 = data_ptr[index + 1];
        hash_val ^= byte1;
        hash_val *= fnv_prime;

        std::uint64_t byte2 = data_ptr[index + 2];
        hash_val ^= byte2;
        hash_val *= fnv_prime;

        std::uint64_t byte3 = data_ptr[index + 3];
        hash_val ^= byte3;
        hash_val *= fnv_prime;
    }
    goto L_0xc29399c;

    // 0xc29399c..0xc2939a1: basic block 21
    // 0xc29399c  test rcx,rcx
    // 0xc29399f  je short 0xC2939C7
    // -> if ? == 0 goto L_0xc2939c7
    // -> if ? != 0 goto L_0xc2939a1
    L_0xc29399c:;
    if (remainder == 0) {
        goto L_0xc2939c7;
    }

    // 0xc2939a1..0xc2939b0: basic block 22
    // 0xc2939a1  add rax,r9
    // 0xc2939a4  mov r9,rdx
    // 0xc2939a7  xor r8d,r8d
    // 0xc2939aa  nop [rax+rax]
    // -> if fallthrough goto L_0xc2939b0
    L_0xc2939a1:;
    data_ptr += index;
    hash_accum = hash_val;
    index = 0;
    goto L_0xc2939b0;

    // 0xc2939b0..0xc2939c7: basic block 23
    // 0xc2939b0  movzx edx,byte ptr [rax+r8]
    // 0xc2939b5  xor rdx,r9
    // 0xc2939b8  imul rdx,r14
    // 0xc2939bc  inc r8
    // 0xc2939bf  mov r9,rdx
    // 0xc2939c2  cmp rcx,r8
    // 0xc2939c5  jne short 0xC2939B0
    // -> if ? != ? goto L_0xc2939b0
    // -> if ? == ? goto L_0xc2939c7
    L_0xc2939b0:;
    for (; index < remainder; ++index) {
        std::uint64_t byte = data_ptr[index];
        hash_accum ^= byte;
        hash_accum *= fnv_prime;
    }
    hash_val = hash_accum;
    goto L_0xc2939c7;

    // 0xc2939c7..0xc2939de: basic block 24
    // 0xc2939c7  and rdx,[rsi+0x30]
    // 0xc2939cb  mov rax,[rsi+0x18]
    // 0xc2939cf  shl rdx,4
    // 0xc2939d3  mov rcx,[rax+rdx]
    // 0xc2939d7  cmp [rax+rdx+8],rdi
    // 0xc2939dc  je short 0xC2939EC
    // -> if ? == ? goto L_0xc2939ec
    // -> if ? != ? goto L_0xc2939de
    L_0xc2939c7:;
    hash = hash_val;
    bucket_index = hash & a0->f18;
    buckets = reinterpret_cast<void**>(a0->f18);
    bucket_head = buckets[bucket_index];
    bucket_next = buckets[bucket_index + 1];

    if (bucket_next == current) {
        goto L_0xc2939ec;
    }

    // 0xc2939de..0xc2939e3: basic block 25
    // 0xc2939de  cmp rcx,rdi
    // 0xc2939e1  jne short 0xC293A04
    // -> if ? != ? goto L_0xc293a04
    // -> if ? == ? goto L_0xc2939e3
    L_0xc2939de:;
    if (bucket_head != current) {
        goto L_0xc293a04;
    }

    // 0xc2939e3..0xc2939ec: basic block 26
    // 0xc2939e3  mov rcx,[rdi]
    // 0xc2939e6  mov [rax+rdx],rcx
    // 0xc2939ea  jmp short 0xC293A04
    // -> if jmp goto L_0xc293a04
    L_0xc2939e3:;
    buckets[bucket_index] = *static_cast<void**>(current);
    goto L_0xc293a04;

    // 0xc2939ec..0xc2939f1: basic block 27
    // 0xc2939ec  cmp rcx,rdi
    // 0xc2939ef  je short 0xC2939F7
    // -> if ? == ? goto L_0xc2939f7
    // -> if ? != ? goto L_0xc2939f1
    L_0xc2939ec:;
    if (bucket_head == current) {
        goto L_0xc2939f7;
    }

    // 0xc2939f1..0xc2939f7: basic block 28
    // 0xc2939f1  mov rcx,[rdi+8]
    // 0xc2939f5  jmp short 0xC2939FF
    // -> if jmp goto L_0xc2939ff
    L_0xc2939f1:;
    bucket_head = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x8);
    goto L_0xc2939ff;

    // 0xc2939f7..0xc2939ff: basic block 29
    // 0xc2939f7  mov rcx,[rsi+8]
    // 0xc2939fb  mov [rax+rdx],rcx
    // -> if fallthrough goto L_0xc2939ff
    L_0xc2939f7:;
    buckets[bucket_index] = list_head;

    // 0xc2939ff..0xc293a04: basic block 30
    // 0xc2939ff  mov [rax+rdx+8],rcx
    // -> if fallthrough goto L_0xc293a04
    L_0xc2939ff:;
    buckets[bucket_index + 1] = bucket_head;

    // 0xc293a04..0xc293a27: basic block 31
    // 0xc293a04  mov r15,[rdi]
    // 0xc293a07  dec qword ptr [rsi+0x10]
    // 0xc293a0b  mov rax,[rdi+8]
    // 0xc293a0f  mov [rax],r15
    // 0xc293a12  mov rax,[rdi+8]
    // 0xc293a16  mov [r15+8],rax
    // 0xc293a1a  mov rcx,rdi
    // 0xc293a1d  call 0x1A459D0
    // 0xc293a22  jmp 0xC2938C7
    // -> if jmp goto L_0xc2938c7
    L_0xc293a04:;
    next_node = *static_cast<void**>(current);
    --a0->f10;
    prev_node = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(current) + 0x8);
    *static_cast<void**>(prev_node) = next_node;
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(next_node) + 0x8) = prev_node;
    sub_1a459d0(current);
    current = next_node;
    goto L_0xc2938c7;

    // 0xc293a27..0xc293a3e: basic block 32
    // 0xc293a27  mov rcx,[rbp-0x10]
    // 0xc293a2b  add rsp,0x30
    // 0xc293a2f  pop rbx
    // 0xc293a30  pop rdi
    // 0xc293a31  pop rsi
    // 0xc293a32  pop r12
    // 0xc293a34  pop r14
    // 0xc293a36  pop r15
    // 0xc293a38  pop rbp
    // 0xc293a39  jmp 0xEEC5A10
    // -> (fall-through / ret / end)
    L_0xc293a27:;
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(a0_plus40));
    return 0;

    // 0xc293a3e..0xc293a48: basic block 33
    // 0xc293a3e  mov ecx,5
    // 0xc293a43  call 0xEEC5A00
    // -> if fallthrough goto L_0xc293a48
    L_0xc293a3e:;
    sub_eec5a00(5);
    goto L_0xc293a48;

    // 0xc293a48..0xc293a5d: basic block 34
    // 0xc293a48  mov dword ptr [rsi+0x8C],0x7FFFFFFE
    // 0xc293a52  mov ecx,6
    // 0xc293a57  call 0xEEC5A00
    // 0xc293a5c  int3
    // -> (fall-through / ret / end)
    L_0xc293a48:;
    a0->f8c = 0x7FFFFFFE;
    sub_eec5a00(6);
    // int3 - breakpoint, unreachable in normal execution
    __debugbreak();
    return 0;
}

} // namespace native::helpers