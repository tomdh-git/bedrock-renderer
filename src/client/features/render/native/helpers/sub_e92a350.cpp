// LIFT 0xe92a350 size 0x22a 1.26.62.01 sub_e92a350
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e92a350.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"


namespace native {
void sub_eec5a00(int errorCode);
}

namespace native::helpers {

LIFT_FN(sub_e92a350, "sub_e92a350", 0xe92a350, sub_e92a350, nullptr);

#if 0
0xe92a37b  call 0xEEC59F0
0xe92a3d9  call 0xEEC5A10
0xe92a432  call qword ptr [0xF99FFA0]
0xe92a536  call 0xA4C70
0xe92a548  call 0x9BC830
0xe92a558  call 0xEEC5A00
0xe92a569  call 0xEEC5A00
0xe92a573  call 0xA4EA0
#endif

extern "C" void sub_a4c70(void*, void*);
extern "C" void sub_a4ea0(void*);
extern "C" void* sub_9bc830(std::uint32_t);

struct TreeNode {
    void* f0;
    void* f8;
    void* f10;
    std::uint16_t f18;
    std::uint8_t f19;
    std::uint8_t pad0x1a[0x6];
    std::uint64_t f20;
    std::uint64_t f28;
};

inline TreeNode* nodeLeft(TreeNode* n) { return reinterpret_cast<TreeNode*>(n->f0); }
inline TreeNode* nodeParent(TreeNode* n) { return reinterpret_cast<TreeNode*>(n->f8); }
inline TreeNode* nodeRight(TreeNode* n) { return reinterpret_cast<TreeNode*>(n->f10); }
inline TreeNode* nodeChild(TreeNode* n, int idx) { return reinterpret_cast<TreeNode*>(reinterpret_cast<char*>(n) + idx * 16); }

struct AllocNode {
    void* f0;
    void* f8;
    void* f10;
    std::uint16_t f18;
    std::uint8_t pad0x1a[0x6];
    void* f20;
    std::uint64_t f28;
};

inline void* getMutexPtr(sub_e92a350_rcx* self) { return &self->f28; }
inline void** getListHeadPtr(sub_e92a350_rcx* self) { return reinterpret_cast<void**>(&self->fc8); }

// Layout assertions required by liftcheck
static_assert(offsetof(sub_e92a350_rcx, f28) == 0x28, "sub_e92a350 rcx+0x28");
static_assert(offsetof(sub_e92a350_rcx, f74) == 0x74, "sub_e92a350 rcx+0x74");
static_assert(offsetof(sub_e92a350_rcx, fb8) == 0xb8, "sub_e92a350 rcx+0xb8");
static_assert(offsetof(sub_e92a350_rcx, fc8) == 0xc8, "sub_e92a350 rcx+0xc8");
static_assert(offsetof(sub_e92a350_rcx, fd0) == 0xd0, "sub_e92a350 rcx+0xd0");

bool sub_e92a350(void* selfVoid, std::uint64_t key, void* userData) {
    sub_e92a350_rcx* self = static_cast<sub_e92a350_rcx*>(selfVoid);

    TreeNode* treeRoot = nullptr;
    TreeNode* anotherRoot = nullptr;
    TreeNode* node = nullptr;
    TreeNode* rax = nullptr;
    std::uint8_t r14b = 0;
    void* listHead = nullptr;
    void* listNext = nullptr;
    AllocNode* allocNode = nullptr;
    void** listHeadPtr = nullptr;
    TreeNode* listHeadAsTree = nullptr;
    TreeNode* r9 = nullptr;
    TreeNode* rdx = nullptr;
    TreeNode* rcx_node = nullptr;
    std::uint64_t r8 = 0;
    std::uint32_t edx = 0;
    struct { TreeNode* node; std::uint32_t dir; } stackArgs = { nullptr, 0 };
    void* globalObj = nullptr;
    void** vtable = nullptr;
    void* (*allocFn)(void*, std::uint32_t) = nullptr;

    // Block 0
    treeRoot = reinterpret_cast<TreeNode*>(self->f28);
    if (sub_eec59f0(reinterpret_cast<struct _Mtx*>(getMutexPtr(self)))) {
        goto L_0xe92a553;
    }

    // Block 1
    if (self->f74 == 0x7FFFFFFF) {
        goto L_0xe92a55d;
    }

    // Block 2
    anotherRoot = reinterpret_cast<TreeNode*>(self->fb8);
    node = nodeParent(anotherRoot);
    rax = anotherRoot;
    if (node->f19 != 0) {
        goto L_0xe92a3cd;
    }

    // Block 3
    rax = anotherRoot;

    // Block 4
    while (true) {
        std::uint8_t r8b = (node->f20 < key) ? 1 : 0;
        if (node->f20 >= key) {
            rax = node;
        }
        std::uint32_t r8 = r8b * 16;
        node = nodeChild(node, r8b);
        if (node->f19 == 0) {
            continue;
        }
        break;
    }

L_0xe92a3cd:
    // Block 5
    if (rax->f19 == 0) {
        goto L_0xe92a3f0;
    }

L_0xe92a3d3:
    // Block 6
    r14b = 0;

L_0xe92a3d6:
    // Block 7
    sub_eec5a10(reinterpret_cast<_Mtx_t>(getMutexPtr(self)));
    return r14b != 0;

L_0xe92a3f0:
    // Block 8
    r14b = 0;
    if (rax == anotherRoot) {
        goto L_0xe92a3d6;
    }

    // Block 9
    if (key < rax->f20) {
        goto L_0xe92a3d6;
    }

    // Block 10
    key = rax->f28;
    if (key == 0xFFFFFFFFFFFFFFFFULL) {
        goto L_0xe92a3d3;
    }

    // Block 11
    listHead = *getListHeadPtr(self);
    listNext = *reinterpret_cast<void**>(listHead);
    if (listNext != listHead) {
        goto L_0xe92a49c;
    }

L_0xe92a41b:
    // Block 12
    globalObj = ::native::gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void***>(globalObj);
    allocFn = reinterpret_cast<void* (*)(void*, std::uint32_t)>(vtable[1]);
    allocNode = reinterpret_cast<AllocNode*>(allocFn(globalObj, 0x30));
    if (!allocNode) {
        goto L_0xe92a543;
    }

L_0xe92a445:
    // Block 13
    allocNode->f20 = userData;
    allocNode->f28 = key;
    allocNode->f0 = listHead;
    allocNode->f8 = listHead;
    allocNode->f10 = listHead;
    allocNode->f18 = 0;

    listHeadPtr = getListHeadPtr(self);
    listHeadAsTree = reinterpret_cast<TreeNode*>(*listHeadPtr);
    r9 = nodeParent(listHeadAsTree);
    if (r9->f19 == 0) {
        goto L_0xe92a4de;
    }

    // Block 14
    rax = r9;
    treeRoot = reinterpret_cast<TreeNode*>(self->f28);
    goto L_0xe92a515;

    // Block 15 - nop

L_0xe92a490:
    // Block 16
    rax = rcx_node;
    if (rcx_node == reinterpret_cast<TreeNode*>(listHead)) {
        goto L_0xe92a41b;
    }

L_0xe92a49c:
    // Block 17
    if (reinterpret_cast<AllocNode*>(rax)->f28 == key) {
        goto L_0xe92a3d3;
    }

    // Block 18
    rdx = reinterpret_cast<TreeNode*>(reinterpret_cast<AllocNode*>(rax)->f10);
    if (rdx->f19 == 0) {
        goto L_0xe92a4d0;
    }

L_0xe92a4b0:
    // Block 19
    rcx_node = reinterpret_cast<TreeNode*>(reinterpret_cast<AllocNode*>(rax)->f8);
    if (rcx_node->f19 != 0) {
        goto L_0xe92a490;
    }

    // Block 20
    rdx = reinterpret_cast<TreeNode*>(rax);
    rax = rcx_node;
    if (rdx == nodeRight(rcx_node)) {
        goto L_0xe92a4b0;
    }

    // Block 21
    rcx_node = rax;
    goto L_0xe92a490;

    // Block 22 - nop

L_0xe92a4d0:
    // Block 23
    rcx_node = rdx;
    rdx = nodeLeft(rdx);
    if (rdx->f19 == 0) {
        goto L_0xe92a4d0;
    }

    // Block 24
    goto L_0xe92a490;

L_0xe92a4de:
    // Block 25
    treeRoot = reinterpret_cast<TreeNode*>(self->f28);

    // Block 26
    rax = r9;
    while (true) {
        r8 = rax->f20;
        edx = (reinterpret_cast<std::uintptr_t>(userData) >= r8) ? 1 : 0;
        edx <<= 4;
        rax = nodeChild(rax, static_cast<int>(edx >> 4));
        if (rax->f19 == 0) {
            continue;
        }
        break;
    }

    // Block 27
    edx = (reinterpret_cast<std::uintptr_t>(userData) < r8) ? 1 : 0;

L_0xe92a515:
    // Block 28
    if (self->fd0 == 0x555555555555555ULL) {
        goto L_0xe92a56f;
    }

    // Block 29
    stackArgs.node = rax;
    stackArgs.dir = edx;
    sub_a4c70(&stackArgs, allocNode);
    r14b = 1;
    goto L_0xe92a3d6;

L_0xe92a543:
    // Block 30
    allocNode = reinterpret_cast<AllocNode*>(sub_9bc830(0x30));
    goto L_0xe92a445;

L_0xe92a553:
    // Block 31
    native::sub_eec5a00(5);

L_0xe92a55d:
    // Block 32
    self->f74 = 0x7FFFFFFE;
    native::sub_eec5a00(6);

L_0xe92a56f:
    // Block 33
    sub_a4ea0(allocNode);
    __debugbreak();
    return false;
}

} // namespace native::helpers