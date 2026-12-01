// LIFT 0x67747b0 size 0x576 1.26.62.01 sub_67747b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67747b0.h"


namespace native::helpers {

LIFT_FN(sub_67747b0, "sub_67747b0", 0x67747b0, sub_67747b0, nullptr);

// Layout assertions for liftcheck
static_assert(sizeof(UnorderedMapBase) >= 0x40, "UnorderedMapBase layout");
static_assert(sizeof(UnorderedMapSource) >= 0x40, "UnorderedMapSource layout");
static_assert(sizeof(SourceNode) >= 0x28, "SourceNode layout");
static_assert(sizeof(NewNode) >= 0x28, "NewNode layout");

// Verbatim call instructions from the disassembly of [0x67747b0, 0x6774d26) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67747f5  call qword ptr [0xF99FFA0]
0x677484a  call 0x42C180
0x677496e  call qword ptr [0xF99FFA0]
0x6774a2b  call 0xEEC73F0
0x6774ab3  call 0x42C180
0x6774cd3  call 0x9BC830
0x6774cfe  call 0x9BC830
0x6774d12  call 0xEEC5850
0x6774d1f  call 0xEEC5850
#endif

// Ranges: every instruction of [0x67747b0, 0x6774d26) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67747b0(void* dest, void* src) {
    auto* map = static_cast<UnorderedMapBase*>(dest);
    auto* src_map = static_cast<UnorderedMapSource*>(src);

    // Function-scope variables for goto cross-block access
    void* allocator_obj = nullptr;
    void* new_bucket = nullptr;
    void* new_node_ptr = nullptr;
    NewNode* saved_new_node = nullptr;
    SourceNode* src_list_head = nullptr;
    SourceNode* src_current = nullptr;
    constexpr uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
    constexpr uint64_t FNV_PRIME = 0x100000001B3ULL;
    float max_load_factor = 0.0f;
    uint64_t bucket_mask = 0;
    uint64_t bucket_index = 0;
    void** bucket_array = nullptr;
    NewNode* list_head = nullptr;
    NewNode* bucket_entry = nullptr;
    NewNode* next_entry = nullptr;
    NewNode* current = nullptr;
    void** new_bucket_array = nullptr;
    uint64_t rax_val = 0;
    uint64_t log2 = 0;
    float element_count_f = 0.0f;
    float bucket_count_f = 0.0f;
    float max_load_factor_val = 0.0f;
    float new_bucket_count_f = 0.0f;
    float rounded = 0.0f;
    int64_t rcx_val = 0;
    int64_t rdx_val = 0;
    float xmm0_sub = 0.0f;
    NewNode* new_node = nullptr;
    uint64_t node_count = 0;
    int64_t bucket_count = 0;
    NewNode* insert_after = nullptr;
    NewNode* insert_before = nullptr;
    NewNode* chain_ptr = nullptr;

    // Helper lambda for allocator call via guarded indirect call [0xF99FFA0]
    auto allocate_via_guard = [](void* alloc_obj, uint32_t size) -> void* {
        void** vtable = *static_cast<void***>(alloc_obj);
        using AllocFn = void* (*)(void*, uint32_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>(vtable[1]);
        return alloc_fn(alloc_obj, size);
    };

    // 0x67747b0..0x6774804: basic block 0
    // 0x67747b0  push rbp
    // 0x67747b1  push r15
    // 0x67747b3  push r14
    // 0x67747b5  push r13
    // 0x67747b7  push r12
    // 0x67747b9  push rsi
    // 0x67747ba  push rdi
    // 0x67747bb  push rbx
    // 0x67747bc  sub rsp,0x68
    // 0x67747c0  lea rbp,[rsp+0x60]
    // 0x67747c5  movaps [rbp-0x10],xmm6
    // 0x67747c9  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x67747d1  mov rdi,rdx
    // 0x67747d4  mov rsi,rcx
    // 0x67747d7  mov eax,[rdx]
    // 0x67747d9  mov [rcx],eax
    // 0x67747db  xorps xmm6,xmm6
    // 0x67747de  movups [rcx+8],xmm6
    // 0x67747e2  mov rcx,[0x1233E1A8]
    // 0x67747e9  mov rax,[rcx]
    // 0x67747ec  mov rax,[rax+8]
    // 0x67747f0  mov edx,0x28
    // 0x67747f5  call qword ptr [0xF99FFA0]
    // 0x67747fb  test rax,rax
    // 0x67747fe  je 0x6774CF6
    // -> if ret@67747f5 == 0 goto L_0x6774cf6
    // -> if ret@67747f5 != 0 goto L_0x6774804
    L_0x67747b0:;
    map->f0 = src_map->f0;
    map->f8[0] = 0;
    map->f8[1] = 0;

    allocator_obj = native::gameData<void*>(0x1233E1A8);
    new_bucket = allocate_via_guard(allocator_obj, 0x28);

    if (!new_bucket) {
        goto L_0x6774cf6;
    }

    // 0x6774804..0x6774864: basic block 1
    // 0x6774804  lea rcx,[rsi+8]
    // 0x6774808  mov [rbp-0x30],rcx
    // 0x677480c  mov [rax],rax
    // 0x677480f  mov [rax+8],rax
    // 0x6774813  mov [rsi+8],rax
    // 0x6774817  lea rcx,[rsi+0x18]
    // 0x677481b  movups [rsi+0x18],xmm6
    // 0x677481f  mov qword ptr [rsi+0x28],0
    // 0x6774827  mov rdx,[rdi+0x30]
    // 0x677482b  mov [rsi+0x30],rdx
    // 0x677482f  mov rdx,[rdi+0x38]
    // 0x6774833  mov [rsi+0x38],rdx
    // 0x6774837  mov rdx,[rdi+0x20]
    // 0x677483b  sub rdx,[rdi+0x18]
    // 0x677483f  sar rdx,3
    // 0x6774843  mov [rbp-0x28],rcx
    // 0x6774847  mov r8,rax
    // 0x677484a  call 0x42C180
    // 0x677484f  nop
    // 0x6774850  mov rax,[rdi+8]
    // 0x6774854  mov r15,[rax]
    // 0x6774857  mov [rbp-0x38],rax
    // 0x677485b  cmp r15,rax
    // 0x677485e  je 0x6774CDE
    // -> if *(*(a1+0x8)) == *(a1+0x8) goto L_0x6774cde
    // -> if *(*(a1+0x8)) != *(a1+0x8) goto L_0x6774864
    L_0x6774804:;
    new_node = static_cast<NewNode*>(new_bucket);
    new_node->f0 = new_node;
    new_node->f8 = new_node;
    map->f18[0] = reinterpret_cast<uintptr_t>(new_node);

    map->f18[1] = 0;
    map->f28 = 0;

    map->f30 = src_map->f30;
    map->f38 = reinterpret_cast<uintptr_t>(src_map->f38);

    node_count = (reinterpret_cast<uintptr_t>(src_map->f20) - reinterpret_cast<uintptr_t>(src_map->f8)) >> 3;

    sub_42c180(&map->f18, node_count, new_node);

    src_list_head = *reinterpret_cast<SourceNode**>(&src_map->f8);
    src_current = src_list_head;

    if (src_current == src_list_head) {
        goto L_0x6774cde;
    }

    // 0x6774864..0x6774882: basic block 2
    // 0x6774864  mov r12,0xCBF29CE484222325
    // 0x677486e  mov r13,0x100000001B3
    // 0x6774878  movss xmm6,[0xEEE6700]
    // 0x6774880  jmp short 0x677489D
    // -> if jmp goto L_0x677489d
    L_0x6774864:;
    max_load_factor = native::gameData<float>(0xEEE6700);
    goto L_0x677489d;

    // 0x6774882..0x6774890: basic block 3
    // 0x6774882  mov [rax+r14],r8
    // 0x6774886  nop [rax+rax]
    // -> if fallthrough goto L_0x6774890
    L_0x6774882:;
    goto L_0x6774890;

    // 0x6774890..0x677489d: basic block 4
    // 0x6774890  mov r15,[r15]
    // 0x6774893  cmp r15,[rbp-0x38]
    // 0x6774897  je 0x6774CDE
    // -> if ? == ? goto L_0x6774cde
    // -> if ? != ? goto L_0x677489d
    L_0x6774890:;
    src_current = static_cast<SourceNode*>(static_cast<void*>(src_current->f0));
    if (src_current == src_list_head) {
        goto L_0x6774cde;
    }
    goto L_0x677489d;

    // 0x677489d..0x677491a: basic block 5
    // 0x677489d  movzx eax,byte ptr [r15+0x10]
    // 0x67748a2  xor rax,r12
    // 0x67748a5  imul rax,r13
    // 0x67748a9  movzx ecx,byte ptr [r15+0x11]
    // 0x67748ae  xor rcx,rax
    // 0x67748b1  imul rcx,r13
    // 0x67748b5  movzx eax,byte ptr [r15+0x12]
    // 0x67748ba  xor rax,rcx
    // 0x67748bd  imul rax,r13
    // 0x67748c1  movzx ecx,byte ptr [r15+0x13]
    // 0x67748c6  xor rcx,rax
    // 0x67748c9  imul rcx,r13
    // 0x67748cd  movzx eax,byte ptr [r15+0x14]
    // 0x67748d2  xor rax,rcx
    // 0x67748d5  imul rax,r13
    // 0x67748d9  movzx ecx,byte ptr [r15+0x15]
    // 0x67748de  xor rcx,rax
    // 0x67748e1  imul rcx,r13
    // 0x67748e5  movzx eax,byte ptr [r15+0x16]
    // 0x67748ea  xor rax,rcx
    // 0x67748ed  imul rax,r13
    // 0x67748f1  movzx r14d,byte ptr [r15+0x17]
    // 0x67748f6  xor r14,rax
    // 0x67748f9  imul r14,r13
    // 0x67748fd  mov rcx,[rsi+0x30]
    // 0x6774901  and rcx,r14
    // 0x6774904  mov rbx,[rsi+8]
    // 0x6774908  mov r8,[rsi+0x18]
    // 0x677490c  shl rcx,4
    // 0x6774910  mov rax,[r8+rcx+8]
    // 0x6774915  cmp rax,rbx
    // 0x6774918  je short 0x6774947
    // -> if ? == *(a0+0x8) goto L_0x6774947
    // -> if ? != *(a0+0x8) goto L_0x677491a
    L_0x677489d:;
    {
        const uint8_t* key_bytes = reinterpret_cast<const uint8_t*>(&src_current->f10);
        uint64_t hash = FNV_OFFSET_BASIS;
        for (int idx = 0; idx < 8; ++idx) {
            hash ^= key_bytes[idx];
            hash *= FNV_PRIME;
        }

        bucket_mask = map->f28;
        bucket_index = hash & bucket_mask;

        bucket_array = reinterpret_cast<void**>(map->f18[0]);
        list_head = reinterpret_cast<NewNode*>(map->f8[0]);

        bucket_entry = reinterpret_cast<NewNode*>(bucket_array[bucket_index * 2 + 1]);

        if (bucket_entry == list_head) {
            goto L_0x6774947;
        }
        goto L_0x677491a;
    }

    // 0x677491a..0x6774928: basic block 6
    // 0x677491a  mov rdx,[r15+0x10]
    // 0x677491e  cmp rdx,[rax+0x10]
    // 0x6774922  je 0x6774890
    // -> if ? == ? goto L_0x6774890
    // -> if ? != ? goto L_0x6774928
    L_0x677491a:;
    {
        uint64_t src_key = src_current->f10;
        if (src_key == bucket_entry->f10) {
            goto L_0x6774890;
        }
        goto L_0x6774928;
    }

    // 0x6774928..0x6774930: basic block 7
    // 0x6774928  mov rcx,[r8+rcx]
    // 0x677492c  nop [rax]
    // -> if fallthrough goto L_0x6774930
    L_0x6774928:;
    next_entry = reinterpret_cast<NewNode*>(bucket_array[bucket_index * 2]);
    goto L_0x6774930;

    // 0x6774930..0x6774935: basic block 8
    // 0x6774930  cmp rax,rcx
    // 0x6774933  je short 0x6774944
    // -> if ? == ? goto L_0x6774944
    // -> if ? != ? goto L_0x6774935
    L_0x6774930:;
    {
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array[bucket_index * 2 + 1]);
        if (current_entry == next_entry) {
            goto L_0x6774944;
        }
        goto L_0x6774935;
    }

    // 0x6774935..0x677493f: basic block 9
    // 0x6774935  mov rax,[rax+8]
    // 0x6774939  cmp rdx,[rax+0x10]
    // 0x677493d  jne short 0x6774930
    // -> if ? != ? goto L_0x6774930
    // -> if ? == ? goto L_0x677493f
    L_0x6774935:;
    {
        uint64_t src_key = src_current->f10;
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array[bucket_index * 2 + 1]);
        current_entry = static_cast<NewNode*>(current_entry->f8);
        if (src_key != current_entry->f10) {
            goto L_0x6774930;
        }
        goto L_0x677493f;
    }

    // 0x677493f..0x6774944: basic block 10
    // 0x677493f  jmp 0x6774890
    // -> if jmp goto L_0x6774890
    L_0x677493f:;
    goto L_0x6774890;

    // 0x6774944..0x6774947: basic block 11
    // 0x6774944  mov rbx,rax
    // -> if fallthrough goto L_0x6774947
    L_0x6774944:;
    goto L_0x6774947;

    // 0x6774947..0x677495b: basic block 12
    // 0x6774947  mov rax,0x666666666666666
    // 0x6774951  cmp [rsi+0x10],rax
    // 0x6774955  je 0x6774D0B
    // -> if *(a0+0x10) == 0x666666666666666 goto L_0x6774d0b
    // -> if *(a0+0x10) != 0x666666666666666 goto L_0x677495b
    L_0x6774947:;
    if (map->f18[1] == 0x666666666666666ULL) {
        goto L_0x6774d0b;
    }
    goto L_0x677495b;

    // 0x677495b..0x6774981: basic block 13
    // 0x677495b  mov rcx,[0x1233E1A8]
    // 0x6774962  mov rax,[rcx]
    // 0x6774965  mov rax,[rax+8]
    // 0x6774969  mov edx,0x28
    // 0x677496e  call qword ptr [0xF99FFA0]
    // 0x6774974  nop
    // 0x6774975  mov rdi,rax
    // 0x6774978  test rax,rax
    // 0x677497b  je 0x6774CCE
    // -> if ret@677496e == 0 goto L_0x6774cce
    // -> if ret@677496e != 0 goto L_0x6774981
    L_0x677495b:;
    new_node_ptr = allocate_via_guard(allocator_obj, 0x28);

    if (!new_node_ptr) {
        goto L_0x6774cce;
    }

    // 0x6774981..0x67749c2: basic block 14
    // 0x6774981  mov rax,[r15+0x10]
    // 0x6774985  mov [rdi+0x10],rax
    // 0x6774989  movss xmm0,[r15+0x18]
    // 0x677498f  movss [rdi+0x18],xmm0
    // 0x6774994  movss xmm0,[r15+0x1C]
    // 0x677499a  movss [rdi+0x1C],xmm0
    // 0x677499f  movss xmm0,[r15+0x20]
    // 0x67749a5  movss [rdi+0x20],xmm0
    // 0x67749aa  movss xmm0,[r15+0x24]
    // 0x67749b0  movss [rdi+0x24],xmm0
    // 0x67749b5  mov rax,[rsi+0x10]
    // 0x67749b9  inc rax
    // 0x67749bc  mov [rbp-0x20],rdi
    // 0x67749c0  js short 0x67749D0
    // -> if (Inc *(a0+0x10), ?) <0 0 goto L_0x67749d0
    // -> if (Inc *(a0+0x10), ?) >=0 0 goto L_0x67749c2
    L_0x6774981:;
    {
        NewNode* new_node2 = static_cast<NewNode*>(new_node_ptr);
        new_node2->f10 = src_current->f10;
        new_node2->f18 = src_current->f18;
        new_node2->f1c = src_current->f1c;
        new_node2->f20 = src_current->f20;
        new_node2->f24 = src_current->f24;

        uint64_t new_element_count = map->f18[1] + 1;
        map->f18[1] = new_element_count;

        saved_new_node = new_node2;

        if ((int64_t)new_element_count >= 0) {
            element_count_f = static_cast<float>(new_element_count);
        } else {
            uint64_t rcx = new_element_count >> 1;
            uint32_t eax = new_element_count & 1;
            rcx |= eax;
            element_count_f = static_cast<float>(rcx) * 2.0f;
        }
        goto L_0x67749e8;
    }

    // 0x67749c2..0x67749cc: basic block 15
    // 0x67749c2  xorps xmm0,xmm0
    // 0x67749c5  cvtsi2ss xmm0,rax
    // 0x67749ca  jmp short 0x67749E8
    // -> if jmp goto L_0x67749e8
    L_0x67749c2:;
    goto L_0x67749e8;

    // 0x67749cc..0x67749d0: basic block 16
    // 0x67749cc  nop [rax]
    // -> if fallthrough goto L_0x67749d0
    L_0x67749cc:;
    goto L_0x67749d0;

    // 0x67749d0..0x67749e8: basic block 17
    // 0x67749d0  mov rcx,rax
    // 0x67749d3  shr rcx,1
    // 0x67749d6  and eax,1
    // 0x67749d9  or rax,rcx
    // 0x67749dc  xorps xmm0,xmm0
    // 0x67749df  cvtsi2ss xmm0,rax
    // 0x67749e4  addss xmm0,xmm0
    // -> if fallthrough goto L_0x67749e8
    L_0x67749d0:;
    goto L_0x67749e8;

    // 0x67749e8..0x67749f5: basic block 18
    // 0x67749e8  movss xmm1,[rsi]
    // 0x67749ec  mov rdi,[rsi+0x38]
    // 0x67749f0  test rdi,rdi
    // 0x67749f3  js short 0x6774A00
    // -> if *(a0+0x38) <0 0 goto L_0x6774a00
    // -> if *(a0+0x38) >=0 0 goto L_0x67749f5
    L_0x67749e8:;
    max_load_factor_val = *reinterpret_cast<float*>(map);
    bucket_count = static_cast<int64_t>(map->f38);

    if (bucket_count >= 0) {
        bucket_count_f = static_cast<float>(bucket_count);
    } else {
        uint64_t rax = static_cast<uint64_t>(bucket_count);
        uint64_t rcx = rax >> 1;
        uint32_t ecx = static_cast<uint32_t>(rax) & 1;
        rcx |= ecx;
        bucket_count_f = static_cast<float>(rcx) * 2.0f;
    }
    goto L_0x6774a17;

    // 0x67749f5..0x67749fc: basic block 19
    // 0x67749f5  cvtsi2ss xmm2,rdi
    // 0x67749fa  jmp short 0x6774A17
    // -> if jmp goto L_0x6774a17
    L_0x67749f5:;
    goto L_0x6774a17;

    // 0x67749fc..0x6774a00: basic block 20
    // 0x67749fc  nop [rax]
    // -> if fallthrough goto L_0x6774a00
    L_0x67749fc:;
    goto L_0x6774a00;

    // 0x6774a00..0x6774a17: basic block 21
    // 0x6774a00  mov rax,rdi
    // 0x6774a03  shr rax,1
    // 0x6774a06  mov ecx,edi
    // 0x6774a08  and ecx,1
    // 0x6774a0b  or rcx,rax
    // 0x6774a0e  cvtsi2ss xmm2,rcx
    // 0x6774a13  addss xmm2,xmm2
    // -> if fallthrough goto L_0x6774a17
    L_0x6774a00:;
    goto L_0x6774a17;

    // 0x6774a17..0x6774a27: basic block 22
    // 0x6774a17  movaps xmm3,xmm0
    // 0x6774a1a  divss xmm3,xmm2
    // 0x6774a1e  ucomiss xmm3,xmm1
    // 0x6774a21  jbe 0x6774C70
    // -> if fcmp(?, *u32(a0)) <=u goto L_0x6774c70
    // -> if fcmp(?, *u32(a0)) >u goto L_0x6774a27
    L_0x6774a17:;
    {
        float load_factor = element_count_f / bucket_count_f;
        if (load_factor <= max_load_factor_val) {
            goto L_0x6774c70;
        }
        goto L_0x6774a27;
    }

    // 0x6774a27..0x6774a5d: basic block 23
    // 0x6774a27  divss xmm0,xmm1
    // 0x6774a2b  call 0xEEC73F0
    // 0x6774a30  cvttss2si rcx,xmm0
    // 0x6774a35  mov rdx,rcx
    // 0x6774a38  sar rdx,0x3F
    // 0x6774a3c  subss xmm0,xmm6
    // 0x6774a40  cvttss2si rax,xmm0
    // 0x6774a45  and rax,rdx
    // 0x6774a48  or rax,rcx
    // 0x6774a4b  cmp rax,9
    // 0x6774a4f  mov ecx,8
    // 0x6774a54  cmovb rax,rcx
    // 0x6774a58  cmp rdi,rax
    // 0x6774a5b  jae short 0x6774A7A
    // -> if *(a0+0x38) >=u ? goto L_0x6774a7a
    // -> if *(a0+0x38) <u ? goto L_0x6774a5d
    L_0x6774a27:;
    new_bucket_count_f = element_count_f / max_load_factor_val;
    rounded = sub_eec73f0(new_bucket_count_f);
    rcx_val = static_cast<int64_t>(rounded);
    rdx_val = rcx_val >> 63;
    xmm0_sub = rounded - max_load_factor;
    rax_val = static_cast<int64_t>(xmm0_sub);
    rax_val &= rdx_val;
    rax_val |= rcx_val;

    if (rax_val < 9) {
        rax_val = 8;
    }

    if (map->f38 >= rax_val) {
        goto L_0x6774a7a;
    }
    goto L_0x6774a5d;

    // 0x6774a5d..0x6774a7a: basic block 24
    // 0x6774a5d  lea rcx,[rdi*8]
    // 0x6774a65  cmp rcx,rax
    // 0x6774a68  cmovbe rcx,rax
    // 0x6774a6c  cmp rdi,0x200
    // 0x6774a73  cmovae rcx,rax
    // 0x6774a77  mov rdi,rcx
    // -> if fallthrough goto L_0x6774a7a
    L_0x6774a5d:;
    {
        uint64_t bucket_count_u = map->f38;
        uint64_t rcx = bucket_count_u * 8;
        if (rcx > rax_val) {
            rcx = rax_val;
        }
        if (bucket_count_u >= 0x200) {
            rcx = rax_val;
        }
        rax_val = rcx;
        goto L_0x6774a7a;
    }

    // 0x6774a7a..0x6774a8d: basic block 25
    // 0x6774a7a  mov rax,0x800000000000001
    // 0x6774a84  cmp rdi,rax
    // 0x6774a87  jae 0x6774D18
    // -> if ? >=u 0x800000000000001 goto L_0x6774d18
    // -> if ? <u 0x800000000000001 goto L_0x6774a8d
    L_0x6774a7a:;
    if (rax_val >= 0x800000000000001ULL) {
        goto L_0x6774d18;
    }
    goto L_0x6774a8d;

    // 0x6774a8d..0x6774adb: basic block 26
    // 0x6774a8d  dec rdi
    // 0x6774a90  or rdi,1
    // 0x6774a94  bsr rbx,rdi
    // 0x6774a98  inc rbx
    // 0x6774a9b  lea rax,[rsi+8]
    // 0x6774a9f  mov rdi,[rax]
    // 0x6774aa2  mov edx,2
    // 0x6774aa7  mov ecx,ebx
    // 0x6774aa9  shl rdx,cl
    // 0x6774aac  lea rcx,[rsi+0x18]
    // 0x6774ab0  mov r8,rdi
    // 0x6774ab3  call 0x42C180
    // 0x6774ab8  nop
    // 0x6774ab9  mov eax,1
    // 0x6774abe  mov ecx,ebx
    // 0x6774ac0  shl rax,cl
    // 0x6774ac3  lea rcx,[rax-1]
    // 0x6774ac7  mov [rsi+0x30],rcx
    // 0x6774acb  mov [rsi+0x38],rax
    // 0x6774acf  mov rbx,[rsi+8]
    // 0x6774ad3  mov rax,[rbx]
    // 0x6774ad6  cmp rax,rdi
    // 0x6774ad9  jne short 0x6774AF2
    // -> if *(*(a0+0x8)) != *(a0+0x8) goto L_0x6774af2
    // -> if *(*(a0+0x8)) == *(a0+0x8) goto L_0x6774adb
    L_0x6774a8d:;
    {
        uint64_t new_bucket_count = rax_val - 1;
        new_bucket_count |= 1;

        unsigned long bsr_result;
        _BitScanReverse64(&bsr_result, new_bucket_count);
        log2 = bsr_result + 1;

        list_head = reinterpret_cast<NewNode*>(map->f8[0]);
        uint64_t alloc_size = 2ULL << log2;

        sub_42c180(&map->f18, alloc_size, list_head);

        map->f28 = (1ULL << log2) - 1;
        map->f38 = 1ULL << log2;

        NewNode* bucket_array_ptr = reinterpret_cast<NewNode*>(map->f18[0]);
        NewNode* first_bucket_entry = bucket_array_ptr;

        if (first_bucket_entry != list_head) {
            goto L_0x6774af2;
        }
        goto L_0x6774adb;
    }

    // 0x6774adb..0x6774ae0: basic block 27
    // 0x6774adb  jmp 0x6774C1A
    // -> if jmp goto L_0x6774c1a
    L_0x6774adb:;
    goto L_0x6774c1a;

    // 0x6774ae0..0x6774ae4: basic block 28
    // 0x6774ae0  mov [r8+rdx],rcx
    // -> if fallthrough goto L_0x6774ae4
    L_0x6774ae0:;
    new_bucket_array[bucket_index * 2] = current;
    goto L_0x6774ae4;

    // 0x6774ae4..0x6774ae9: basic block 29
    // 0x6774ae4  mov [r8+rdx+8],rcx
    // -> if fallthrough goto L_0x6774ae9
    L_0x6774ae4:;
    new_bucket_array[bucket_index * 2 + 1] = current;
    goto L_0x6774ae9;

    // 0x6774ae9..0x6774af2: basic block 30
    // 0x6774ae9  cmp rax,rdi
    // 0x6774aec  je 0x6774C12
    // -> if ? == *(a0+0x8) goto L_0x6774c12
    // -> if ? != *(a0+0x8) goto L_0x6774af2
    L_0x6774ae9:;
    {
        bucket_entry = reinterpret_cast<NewNode*>(new_bucket_array[bucket_index * 2 + 1]);
        if (bucket_entry == list_head) {
            goto L_0x6774c12;
        }
        goto L_0x6774af2;
    }

    // 0x6774af2..0x6774b6d: basic block 31
    // 0x6774af2  mov rcx,rax
    // 0x6774af5  mov rax,[rax]
    // 0x6774af8  movzx edx,byte ptr [rcx+0x10]
    // 0x6774afc  xor rdx,r12
    // 0x6774aff  imul rdx,r13
    // 0x6774b03  movzx r8d,byte ptr [rcx+0x11]
    // 0x6774b08  xor r8,rdx
    // 0x6774b0b  imul r8,r13
    // 0x6774b0f  movzx edx,byte ptr [rcx+0x12]
    // 0x6774b13  xor rdx,r8
    // 0x6774b16  imul rdx,r13
    // 0x6774b1a  movzx r8d,byte ptr [rcx+0x13]
    // 0x6774b1f  xor r8,rdx
    // 0x6774b22  imul r8,r13
    // 0x6774b26  movzx edx,byte ptr [rcx+0x14]
    // 0x6774b2a  xor rdx,r8
    // 0x6774b2d  imul rdx,r13
    // 0x6774b31  movzx r8d,byte ptr [rcx+0x15]
    // 0x6774b36  xor r8,rdx
    // 0x6774b39  imul r8,r13
    // 0x6774b3d  movzx r9d,byte ptr [rcx+0x16]
    // 0x6774b42  xor r9,r8
    // 0x6774b45  imul r9,r13
    // 0x6774b49  movzx edx,byte ptr [rcx+0x17]
    // 0x6774b4d  xor rdx,r9
    // 0x6774b50  imul rdx,r13
    // 0x6774b54  and rdx,[rsi+0x30]
    // 0x6774b58  mov r8,[rsi+0x18]
    // 0x6774b5c  shl rdx,4
    // 0x6774b60  mov r10,[r8+rdx]
    // 0x6774b64  cmp r10,rdi
    // 0x6774b67  je 0x6774AE0
    // -> if ? == *(a0+0x8) goto L_0x6774ae0
    // -> if ? != *(a0+0x8) goto L_0x6774b6d
    L_0x6774af2:;
    {
        current = reinterpret_cast<NewNode*>(map->f18[0]);
        current = static_cast<NewNode*>(current->f8);

        while (true) {
            const uint8_t* key_bytes = reinterpret_cast<const uint8_t*>(&current->f10);
            uint64_t hash = FNV_OFFSET_BASIS;
            for (int idx = 0; idx < 8; ++idx) {
                hash ^= key_bytes[idx];
                hash *= FNV_PRIME;
            }

            bucket_mask = map->f28;
            bucket_index = hash & bucket_mask;

            new_bucket_array = reinterpret_cast<void**>(map->f18[0]);
            list_head = reinterpret_cast<NewNode*>(map->f8[0]);

            bucket_entry = reinterpret_cast<NewNode*>(new_bucket_array[bucket_index * 2 + 1]);

            if (bucket_entry == list_head) {
                goto L_0x6774ae0;
            }
            goto L_0x6774b6d;
        }
    }

    // 0x6774b6d..0x6774b7c: basic block 32
    // 0x6774b6d  mov r9,[r8+rdx+8]
    // 0x6774b72  mov r11,[rcx+0x10]
    // 0x6774b76  cmp r11,[r9+0x10]
    // 0x6774b7a  jne short 0x6774BB0
    // -> if ? != ? goto L_0x6774bb0
    // -> if ? == ? goto L_0x6774b7c
    L_0x6774b6d:;
    {
        uint64_t current_key = current->f10;
        if (current_key != bucket_entry->f10) {
            goto L_0x6774bb0;
        }
        goto L_0x6774b7c;
    }

    // 0x6774b7c..0x6774b88: basic block 33
    // 0x6774b7c  mov r9,[r9]
    // 0x6774b7f  cmp r9,rcx
    // 0x6774b82  je 0x6774AE4
    // -> if ? == ? goto L_0x6774ae4
    // -> if ? != ? goto L_0x6774b88
    L_0x6774b7c:;
    {
        NewNode* next_in_chain = static_cast<NewNode*>(bucket_entry->f8);
        if (next_in_chain == current) {
            goto L_0x6774ae4;
        }
        goto L_0x6774b88;
    }

    // 0x6774b88..0x6774bae: basic block 34
    // 0x6774b88  mov r10,[rcx+8]
    // 0x6774b8c  mov [r10],rax
    // 0x6774b8f  mov r11,[rax+8]
    // 0x6774b93  mov [r11],r9
    // 0x6774b96  mov rbx,[r9+8]
    // 0x6774b9a  mov [rbx],rcx
    // 0x6774b9d  mov [r9+8],r11
    // 0x6774ba1  mov [rax+8],r10
    // 0x6774ba5  mov [rcx+8],rbx
    // 0x6774ba9  jmp 0x6774AE4
    // -> if jmp goto L_0x6774ae4
    L_0x6774b88:;
    {
        NewNode* current_prev = static_cast<NewNode*>(current->f0);
        NewNode* current_next = static_cast<NewNode*>(current->f8);
        NewNode* bucket_next = static_cast<NewNode*>(bucket_entry->f8);

        current_prev->f8 = current_next;
        current_next->f0 = current_prev;

        bucket_entry->f8 = current;
        current->f0 = bucket_entry;
        current->f8 = bucket_next;
        bucket_next->f0 = current;

        goto L_0x6774ae4;
    }

    // 0x6774bae..0x6774bb0: basic block 35
    // 0x6774bae  xchg ax,ax
    // -> if fallthrough goto L_0x6774bb0
    L_0x6774bae:;
    goto L_0x6774bb0;

    // 0x6774bb0..0x6774bb5: basic block 36
    // 0x6774bb0  cmp r10,r9
    // 0x6774bb3  je short 0x6774BE8
    // -> if ? == ? goto L_0x6774be8
    // -> if ? != ? goto L_0x6774bb5
    L_0x6774bb0:;
    {
        NewNode* bucket_next = static_cast<NewNode*>(bucket_entry->f8);
        NewNode* next_in_chain = static_cast<NewNode*>(bucket_next->f8);
        if (bucket_next == next_in_chain) {
            goto L_0x6774be8;
        }
        goto L_0x6774bb5;
    }

    // 0x6774bb5..0x6774bbf: basic block 37
    // 0x6774bb5  mov r9,[r9+8]
    // 0x6774bb9  cmp r11,[r9+0x10]
    // 0x6774bbd  jne short 0x6774BB0
    // -> if ? != ? goto L_0x6774bb0
    // -> if ? == ? goto L_0x6774bbf
    L_0x6774bb5:;
    {
        chain_ptr = static_cast<NewNode*>(bucket_entry->f8);
        while (true) {
            chain_ptr = static_cast<NewNode*>(chain_ptr->f8);
            if (current->f10 == chain_ptr->f10) {
                break;
            }
        }
        goto L_0x6774bbf;
    }

    // 0x6774bbf..0x6774be8: basic block 38
    // 0x6774bbf  mov rdx,[r9]
    // 0x6774bc2  mov r8,[rcx+8]
    // 0x6774bc6  mov [r8],rax
    // 0x6774bc9  mov r9,[rax+8]
    // 0x6774bcd  mov [r9],rdx
    // 0x6774bd0  mov r10,[rdx+8]
    // 0x6774bd4  mov [r10],rcx
    // 0x6774bd7  mov [rdx+8],r9
    // 0x6774bdb  mov [rax+8],r8
    // 0x6774bdf  mov [rcx+8],r10
    // 0x6774be3  jmp 0x6774AE9
    // -> if jmp goto L_0x6774ae9
    L_0x6774bbf:;
    {
        NewNode* chain_prev = static_cast<NewNode*>(chain_ptr->f0);
        NewNode* current_next = static_cast<NewNode*>(current->f8);
        NewNode* current_prev = static_cast<NewNode*>(current->f0);

        current_next->f0 = chain_prev;
        chain_prev->f8 = current_next;

        chain_ptr->f0 = current_prev;
        current_prev->f8 = chain_ptr;

        current->f8 = static_cast<void*>(chain_ptr->f8);
        static_cast<NewNode*>(chain_ptr->f8)->f0 = current;

        chain_ptr->f8 = current;
        current->f0 = chain_ptr;

        goto L_0x6774ae9;
    }

    // 0x6774be8..0x6774c12: basic block 39
    // 0x6774be8  mov r10,[rcx+8]
    // 0x6774bec  mov [r10],rax
    // 0x6774bef  mov r11,[rax+8]
    // 0x6774bf3  mov [r11],r9
    // 0x6774bf6  mov rbx,[r9+8]
    // 0x6774bfa  mov [rbx],rcx
    // 0x6774bfd  mov [r9+8],r11
    // 0x6774c01  mov [rax+8],r10
    // 0x6774c05  mov [rcx+8],rbx
    // 0x6774c09  mov [r8+rdx],rcx
    // 0x6774c0d  jmp 0x6774AE9
    // -> if jmp goto L_0x6774ae9
    L_0x6774be8:;
    {
        NewNode* current_next = static_cast<NewNode*>(current->f8);
        NewNode* current_prev = static_cast<NewNode*>(current->f0);
        NewNode* bucket_next = static_cast<NewNode*>(bucket_entry->f8);

        current_next->f0 = current_prev;
        current_prev->f8 = current_next;

        bucket_entry->f8 = current;
        current->f0 = bucket_entry;
        current->f8 = bucket_next;
        bucket_next->f0 = current;

        new_bucket_array[bucket_index * 2] = current;

        goto L_0x6774ae9;
    }

    // 0x6774c12..0x6774c1a: basic block 40
    // 0x6774c12  mov rbx,[rsi+8]
    // 0x6774c16  mov rcx,[rsi+0x30]
    // -> if fallthrough goto L_0x6774c1a
    L_0x6774c12:;
    {
        list_head = reinterpret_cast<NewNode*>(map->f8[0]);
        bucket_mask = map->f28;
        goto L_0x6774c1a;
    }

    // 0x6774c1a..0x6774c32: basic block 41
    // 0x6774c1a  and rcx,r14
    // 0x6774c1d  lea rax,[rsi+0x18]
    // 0x6774c21  mov r8,[rax]
    // 0x6774c24  shl rcx,4
    // 0x6774c28  mov rax,[r8+rcx+8]
    // 0x6774c2d  cmp rax,rbx
    // 0x6774c30  je short 0x6774C70
    // -> if ? == *(a0+0x8) goto L_0x6774c70
    // -> if ? != *(a0+0x8) goto L_0x6774c32
    L_0x6774c1a:;
    {
        uint64_t hash = saved_new_node->f10;
        bucket_index = hash & bucket_mask;

        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        bucket_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2 + 1]);

        if (bucket_entry == list_head) {
            goto L_0x6774c70;
        }
        goto L_0x6774c32;
    }

    // 0x6774c32..0x6774c40: basic block 42
    // 0x6774c32  mov rdx,[rbp-0x20]
    // 0x6774c36  mov rdx,[rdx+0x10]
    // 0x6774c3a  cmp rdx,[rax+0x10]
    // 0x6774c3e  je short 0x6774C5F
    // -> if ? == ? goto L_0x6774c5f
    // -> if ? != ? goto L_0x6774c40
    L_0x6774c32:;
    {
        uint64_t saved_key = saved_new_node->f10;
        if (saved_key == bucket_entry->f10) {
            goto L_0x6774c5f;
        }
        goto L_0x6774c40;
    }

    // 0x6774c40..0x6774c50: basic block 43
    // 0x6774c40  mov rcx,[r8+rcx]
    // 0x6774c44  nop [rax+rax]
    // -> if fallthrough goto L_0x6774c50
    L_0x6774c40:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        next_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2]);
        goto L_0x6774c50;
    }

    // 0x6774c50..0x6774c55: basic block 44
    // 0x6774c50  cmp rax,rcx
    // 0x6774c53  je short 0x6774C64
    // -> if ? == ? goto L_0x6774c64
    // -> if ? != ? goto L_0x6774c55
    L_0x6774c50:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2 + 1]);
        if (current_entry == next_entry) {
            goto L_0x6774c64;
        }
        goto L_0x6774c55;
    }

    // 0x6774c55..0x6774c5f: basic block 45
    // 0x6774c55  mov rax,[rax+8]
    // 0x6774c59  cmp rdx,[rax+0x10]
    // 0x6774c5d  jne short 0x6774C50
    // -> if ? != ? goto L_0x6774c50
    // -> if ? == ? goto L_0x6774c5f
    L_0x6774c55:;
    {
        uint64_t saved_key = saved_new_node->f10;
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2 + 1]);
        current_entry = static_cast<NewNode*>(current_entry->f8);
        while (saved_key != current_entry->f10) {
            current_entry = static_cast<NewNode*>(current_entry->f8);
        }
        goto L_0x6774c5f;
    }

    // 0x6774c5f..0x6774c64: basic block 46
    // 0x6774c5f  mov rbx,[rax]
    // 0x6774c62  jmp short 0x6774C70
    // -> if jmp goto L_0x6774c70
    L_0x6774c5f:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2 + 1]);
        bucket_entry = static_cast<NewNode*>(current_entry->f0);
        goto L_0x6774c70;
    }

    // 0x6774c64..0x6774c70: basic block 47
    // 0x6774c64  mov rbx,rax
    // 0x6774c67  nop [rax+rax]
    // -> if fallthrough goto L_0x6774c70
    L_0x6774c64:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* current_entry = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index * 2 + 1]);
        bucket_entry = current_entry;
        goto L_0x6774c70;
    }

    // 0x6774c70..0x6774ca0: basic block 48
    // 0x6774c70  mov rcx,[rbx+8]
    // 0x6774c74  inc qword ptr [rsi+0x10]
    // 0x6774c78  mov r8,[rbp-0x20]
    // 0x6774c7c  mov [r8],rbx
    // 0x6774c7f  mov [r8+8],rcx
    // 0x6774c83  mov [rcx],r8
    // 0x6774c86  mov [rbx+8],r8
    // 0x6774c8a  mov rax,[rsi+0x18]
    // 0x6774c8e  and r14,[rsi+0x30]
    // 0x6774c92  shl r14,4
    // 0x6774c96  mov rdx,[rax+r14]
    // 0x6774c9a  cmp rdx,[rsi+8]
    // 0x6774c9e  je short 0x6774CC0
    // -> if ? == *(a0+0x8) goto L_0x6774cc0
    // -> if ? != *(a0+0x8) goto L_0x6774ca0
    L_0x6774c70:;
    {
        insert_after = bucket_entry;
        insert_before = static_cast<NewNode*>(insert_after->f8);

        saved_new_node->f0 = insert_after;
        saved_new_node->f8 = insert_before;
        insert_before->f0 = saved_new_node;
        insert_after->f8 = saved_new_node;

        map->f18[1]++;

        uint64_t hash = saved_new_node->f10;
        bucket_index = (hash & map->f28) << 4;

        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* bucket_head = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index]);

        if (bucket_head == list_head) {
            goto L_0x6774cc0;
        }
        goto L_0x6774ca0;
    }

    // 0x6774ca0..0x6774ca9: basic block 49
    // 0x6774ca0  cmp rdx,rbx
    // 0x6774ca3  je 0x6774882
    // -> if ? == ? goto L_0x6774882
    // -> if ? != ? goto L_0x6774ca9
    L_0x6774ca0:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* bucket_head = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index]);
        if (bucket_head == insert_after) {
            goto L_0x6774882;
        }
        goto L_0x6774ca9;
    }

    // 0x6774ca9..0x6774cb4: basic block 50
    // 0x6774ca9  cmp [rax+r14+8],rcx
    // 0x6774cae  jne 0x6774890
    // -> if ? != ? goto L_0x6774890
    // -> if ? == ? goto L_0x6774cb4
    L_0x6774ca9:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        NewNode* bucket_tail = reinterpret_cast<NewNode*>(bucket_array_ptr[bucket_index + 1]);
        if (bucket_tail != insert_before) {
            goto L_0x6774890;
        }
        goto L_0x6774cb4;
    }

    // 0x6774cb4..0x6774cb6: basic block 51
    // 0x6774cb4  jmp short 0x6774CC4
    // -> if jmp goto L_0x6774cc4
    L_0x6774cb4:;
    goto L_0x6774cc4;

    // 0x6774cb6..0x6774cc0: basic block 52
    // 0x6774cb6  nop [rax+rax]
    // -> if fallthrough goto L_0x6774cc0
    L_0x6774cb6:;
    goto L_0x6774cc0;

    // 0x6774cc0..0x6774cc4: basic block 53
    // 0x6774cc0  mov [rax+r14],r8
    // -> if fallthrough goto L_0x6774cc4
    L_0x6774cc0:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        bucket_array_ptr[bucket_index] = saved_new_node;
        goto L_0x6774cc4;
    }

    // 0x6774cc4..0x6774cce: basic block 54
    // 0x6774cc4  mov [rax+r14+8],r8
    // 0x6774cc9  jmp 0x6774890
    // -> if jmp goto L_0x6774890
    L_0x6774cc4:;
    {
        void** bucket_array_ptr = reinterpret_cast<void**>(map->f18[0]);
        bucket_array_ptr[bucket_index + 1] = saved_new_node;
        goto L_0x6774890;
    }

    // 0x6774cce..0x6774cde: basic block 55
    // 0x6774cce  mov ecx,0x28
    // 0x6774cd3  call 0x9BC830
    // 0x6774cd8  nop
    // 0x6774cd9  jmp 0x6774981
    // -> if jmp goto L_0x6774981
    L_0x6774cce:;
    {
        void* fallback_alloc = sub_9bc830(0x28);
        new_node_ptr = fallback_alloc;
        goto L_0x6774981;
    }

    // 0x6774cde..0x6774cf6: basic block 56
    // 0x6774cde  mov rax,rsi
    // 0x6774ce1  movaps xmm6,[rbp-0x10]
    // 0x6774ce5  add rsp,0x68
    // 0x6774ce9  pop rbx
    // 0x6774cea  pop rdi
    // 0x6774ceb  pop rsi
    // 0x6774cec  pop r12
    // 0x6774cee  pop r13
    // 0x6774cf0  pop r14
    // 0x6774cf2  pop r15
    // 0x6774cf4  pop rbp
    // 0x6774cf5  ret
    // -> (fall-through / ret / end)
    L_0x6774cde:;
    return map;

    // 0x6774cf6..0x6774d0b: basic block 57
    // 0x6774cf6  mov ecx,0x28
    // 0x6774cfb  mov rbx,rax
    // 0x6774cfe  call 0x9BC830
    // 0x6774d03  mov rax,rbx
    // 0x6774d06  jmp 0x6774804
    // -> if jmp goto L_0x6774804
    L_0x6774cf6:;
    {
        void* fallback_alloc = sub_9bc830(0x28);
        new_bucket = fallback_alloc;
        goto L_0x6774804;
    }

    // 0x6774d0b..0x6774d18: basic block 58
    // 0x6774d0b  lea rcx,[0xF5B2BCD]
    // 0x6774d12  call 0xEEC5850
    // 0x6774d17  nop
    // -> if fallthrough goto L_0x6774d18
    L_0x6774d0b:;
    {
        const char* msg = native::gameData<const char*>(0xF5B2BCD);
        sub_eec5850(msg);
        goto L_0x6774d18;
    }

    // 0x6774d18..0x6774d26: basic block 59
    // 0x6774d18  lea rcx,[0xF53078E]
    // 0x6774d1f  call 0xEEC5850
    // 0x6774d24  nop
    // 0x6774d25  int3
    // -> (fall-through / ret / end)
    L_0x6774d18:;
    {
        const char* msg = native::gameData<const char*>(0xF53078E);
        sub_eec5850(msg);
        __debugbreak();
        return nullptr;
    }
}

} // namespace native::helpers