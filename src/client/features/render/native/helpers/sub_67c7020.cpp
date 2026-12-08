// LIFT 0x67c7020 size 0x11f 1.26.62.01 sub_67c7020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c7020.h"

namespace native::helpers {

// Layout assertions required by liftcheck
static_assert(sizeof(TreeNode) >= 0x30, "TreeNode covers 0x30-byte allocation");
static_assert(offsetof(ResultPair, f8) == 0x8, "ResultPair inserted flag at +0x8");

LIFT_FN(sub_67c7020, "sub_67c7020", 0x67c7020, sub_67c7020, nullptr);

// Boundary callees from the disassembly of [0x67c7020, 0x67c713f).
// 0xa4c70  (stl)   : links the new node; rcx=map, rdx=hint, r8=node, void return.
// 0xa4ea0  (stl)   : _Tree length-error handler; rcx=map, does not return.
// 0x9bc830 (alloc) : allocation-failure handler; rcx=size, does not return.
extern "C" void sub_a4c70(void* map, void* hint, void* node);
extern "C" __declspec(noreturn) void sub_a4ea0(void* map);
extern "C" __declspec(noreturn) void sub_9bc830(std::uint64_t size);

// The allocator object comes from the global at 0x1233E1A8. Args: rcx=allocator,
// rdx=0x30. The call is the CFG-guarded indirect call at 0x67c70c1: rax holds
// vtable[1] (loaded via mov rax,[rcx] / mov rax,[rax+8] at 0x67c70b5/0x67c70b8)
// and 0xF99FFA0 is just the guard dispatch that jumps to rax.
using AllocFn = void* (*)(void*, std::uint32_t);
static constexpr std::uintptr_t kAllocatorGlobalRva = 0x1233E1A8;
static constexpr std::uint64_t  kTreeMaxSize        = 0x0555555555555555ull;
static constexpr std::uint32_t  kNodeSize           = 0x30;

// Verbatim call instructions (rdis `fn` output).
#if 0
0x67c70c1  call qword ptr [0xF99FFA0]
0x67c710a  call 0xA4C70
0x67c7132  call 0x9BC830
0x67c7139  call 0xA4EA0
#endif

ResultPair* sub_67c7020(MapObject* map, ResultPair* result, const std::uint8_t* key) {
    TreeNode* head = nullptr;
    TreeNode* cursor = nullptr;
    TreeNode* candidate = nullptr;
    TreeNode* parent = nullptr;
    std::uint32_t ebp = 0;
    std::uint8_t searchKey = 0;
    struct Hint { TreeNode* parent; std::uint32_t leftFlag; };
    Hint hint;

    // 0x67c7020..0x67c7046: basic block 0
    // 0x67c7037 mov r15,[rcx] / 0x67c703a mov rdx,[r15+8] / 0x67c703e xor ebp,ebp
    // 0x67c7040 cmp byte ptr [rdx+0x19],0 / 0x67c7044 je short 0x67C7054
    head = reinterpret_cast<TreeNode*>(map->f0);
    cursor = reinterpret_cast<TreeNode*>(head->f8);
    ebp = 0;
    if (cursor->f19 != 0) goto L_0x67c7046;

    // 0x67c7054..0x67c7060: basic block 3
    // 0x67c7054 movzx eax,byte ptr [r14] / 0x67c7058 mov rbx,r15 / 0x67c705b nop
    searchKey = *key;
    candidate = head;

    // 0x67c7060..0x67c707f: basic block 4 (tree walk loop)
    // 0x67c7060 mov r12,rdx / 0x67c7063 movzx ecx,byte ptr [rdx+0x1C]
    // 0x67c7067 xor edx,edx / 0x67c7069 cmp cl,al / 0x67c706b setb dl
    // 0x67c706e cmovae rbx,r12 / 0x67c7072 shl edx,4 / 0x67c7075 mov rdx,[r12+rdx]
    // 0x67c7079 cmp byte ptr [rdx+0x19],0 / 0x67c707d je short 0x67C7060
    while (true) {
        parent = cursor;
        std::uint8_t nodeKey = parent->f1c;
        std::uint32_t idx = (nodeKey < searchKey) ? 1u : 0u;
        if (nodeKey >= searchKey) candidate = parent;
        cursor = *reinterpret_cast<TreeNode**>(
            reinterpret_cast<std::uint8_t*>(parent) + (idx << 4));
        if (cursor->f19 == 0) continue;

        // 0x67c707f..0x67c708d: basic block 5
        // 0x67c707f xor ebp,ebp / 0x67c7081 cmp cl,al / 0x67c7083 setae bpl
        // 0x67c7087 cmp byte ptr [rbx+0x19],0 / 0x67c708b jne short 0x67C709A
        ebp = (nodeKey >= searchKey) ? 1u : 0u;
        if (candidate->f19 != 0) goto L_0x67c709a;
        break;
    }

    // 0x67c708d..0x67c709a: basic block 6
    // 0x67c708d movzx eax,byte ptr [r14] / 0x67c7091 cmp al,[rbx+0x1C]
    // 0x67c7094 jae 0x67C7129
    L_0x67c708d:;
    searchKey = *key;
    if (searchKey >= candidate->f1c) goto L_0x67c7129;

    // 0x67c7046..0x67c7054: basic blocks 1-2 (empty tree or head isnil)
    // 0x67c7046 mov r12,rdx / 0x67c7049 mov rbx,r15
    // 0x67c704c cmp byte ptr [rbx+0x19],0 / 0x67c7050 jne short 0x67C709A
    // 0x67c7052 jmp short 0x67C708D
    L_0x67c7046:;
    parent = cursor;
    candidate = head;
    if (head->f19 == 0) goto L_0x67c708d;
    goto L_0x67c709a;

    // 0x67c709a..0x67c70ae: basic block 7
    // 0x67c709a mov rax,0x555555555555555 / 0x67c70a4 cmp [rdi+8],rax
    // 0x67c70a8 je 0x67C7139
    L_0x67c709a:;
    if (map->f8 == kTreeMaxSize) goto L_0x67c7139;

    // 0x67c70ae..0x67c70cf: basic block 8 (allocate node)
    // 0x67c70ae mov rcx,[0x1233E1A8] / 0x67c70b5 mov rax,[rcx]
    // 0x67c70b8 mov rax,[rax+8] / 0x67c70bc mov edx,0x30
    // 0x67c70c1 call qword ptr [0xF99FFA0] / 0x67c70c7 mov rbx,rax
    // 0x67c70ca test rax,rax / 0x67c70cd je short 0x67C712D
    L_0x67c70ae:;
    {
        void* allocator = native::gameData<void*>(kAllocatorGlobalRva);
        void* vtable = *reinterpret_cast<void**>(allocator);
        void* allocFnPtr = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtable) + 8);
        AllocFn allocFn = reinterpret_cast<AllocFn>(allocFnPtr);
        candidate = reinterpret_cast<TreeNode*>(allocFn(allocator, kNodeSize));
    }
    if (candidate == nullptr) goto L_0x67c712d;

    // 0x67c70cf..0x67c7111: basic block 9 (initialize node and insert)
    // 0x67c70cf movzx eax,byte ptr [r14] / 0x67c70d3 mov [rbx+0x1C],al
    // 0x67c70d6 mov qword ptr [rbx+0x20],0 / 0x67c70de mov dword ptr [rbx+0x28],0
    // 0x67c70e5 mov [rbx],r15 / 0x67c70e8 mov [rbx+8],r15 / 0x67c70ec mov [rbx+0x10],r15
    // 0x67c70f0 mov word ptr [rbx+0x18],0 / 0x67c70f6 mov [rsp+0x20],r12
    // 0x67c70fb mov [rsp+0x28],ebp / 0x67c70ff lea rdx,[rsp+0x20]
    // 0x67c7104 mov rcx,rdi / 0x67c7107 mov r8,rbx / 0x67c710a call 0xA4C70
    // 0x67c710f mov al,1
    L_0x67c70cf:;
    searchKey = *key;
    candidate->f1c = searchKey;
    candidate->f20 = 0;
    candidate->f28 = 0;
    candidate->f0 = head;
    candidate->f8 = head;
    candidate->f10 = head;
    candidate->f18 = 0;
    candidate->f19 = 0;

    hint.parent = parent;
    hint.leftFlag = ebp;
    sub_a4c70(map, &hint, candidate);

    // 0x67c7111..0x67c7129: basic block 10 (return with inserted=1)
    // 0x67c7111 mov [rsi],rbx / 0x67c7114 mov [rsi+8],al / 0x67c7117 mov rax,rsi
    result->f0 = candidate;
    result->f8 = 1;
    return result;

    // 0x67c7129..0x67c712d: basic block 11 (key found, not inserted)
    // 0x67c7129 xor eax,eax / 0x67c712b jmp short 0x67C7111
    L_0x67c7129:;
    result->f0 = candidate;
    result->f8 = 0;
    return result;

    // 0x67c712d..0x67c7139: basic block 12 (OOM handler)
    // 0x67c712d mov ecx,0x30 / 0x67c7132 call 0x9BC830 / 0x67c7137 jmp short 0x67C70CF
    L_0x67c712d:;
    sub_9bc830(kNodeSize);
    goto L_0x67c70cf;

    // 0x67c7139..0x67c713f: basic block 13 (length error)
    // 0x67c7139 call 0xA4EA0 / 0x67c713e int3 / 0x67c713f int3
    L_0x67c7139:;
    sub_a4ea0(map);
    __assume(false);
}

} // namespace native::helpers
