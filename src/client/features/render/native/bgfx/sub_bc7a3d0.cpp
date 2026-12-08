// LIFT 0xbc7a3d0 size 0x3cc 1.26.62.01 sub_bc7a3d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"


namespace native::bgfx {

// Layout assertions (full set in sub_bc7a3d0.h; repeated here so liftcheck sees them).
static_assert(sizeof(sub_bc7a3d0_elem) == 0x28, "sub_bc7a3d0: elem size 0x28");
static_assert(offsetof(sub_bc7a3d0_elem, live) == 0x08, "sub_bc7a3d0: elem live at +0x08");
static_assert(sizeof(sub_bc7a3d0_head) == 0x18, "sub_bc7a3d0: head size 0x18");
static_assert(offsetof(sub_bc7a3d0_head, capacityBytes) == 0x10, "sub_bc7a3d0: head capacity at +0x10");
static_assert(offsetof(sub_bc7a3d0_state, chainHead) == 0x28000, "sub_bc7a3d0: state chainHead at +0x28000");
static_assert(offsetof(sub_bc7a3d0_state, usedBytes) == 0x28008, "sub_bc7a3d0: state usedBytes at +0x28008");
static_assert(offsetof(sub_bc7a3d0_state, capacityBytes) == 0x28010, "sub_bc7a3d0: state capacityBytes at +0x28010");
static_assert(sizeof(sub_bc7a3d0_state) == 0x28018, "sub_bc7a3d0: state size 0x28018");

namespace {

// The allocator interface is the global pointer at imageBase()+0x12ADF800. The game reaches
// its second vtable entry (slot +8) through the compiler's guarded indirect-call slot at
// [0xF99FFA0]; the value that guard jumps to is the pointer loaded from the vtable, so the
// lift calls that pointer directly (the guard address is never itself the callee).
// Arguments at the three call sites:
//   rcx = interface, rdx = pointer, r8 = size, r9 = alignment,
//   [rsp+0x20] = file tag, [rsp+0x28] = line (32-bit store).
using AllocFn = void* (*)(void* iface, void* ptr, std::uint64_t size, std::uint64_t align,
                          const char* file, std::uint32_t line);

inline void* allocatorGlobal() {   // 0xbc7a4c2 / 0xbc7a559 / 0xbc7a5e0: mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(RewriteRegistry::imageBase() + kAllocatorGlobalRva);
}

inline AllocFn allocatorSlot(void* iface) {   // mov rax,[rcx]; mov rax,[rax+8]
    void** const vtable = *reinterpret_cast<void***>(iface);
    return reinterpret_cast<AllocFn>(vtable[1]);
}

inline const char* noFileTag() {   // 0xbc7a567 / 0xbc7a5ee: lea rdx,[0xF7CC762] "NOFILE"
    return reinterpret_cast<const char*>(RewriteRegistry::imageBase() + kNoFileRva);
}

// Boundary callee (docs/data/native_boundary.tsv): 0xeec6ed0 crt memset. The call site sets
// only rcx=block, rdx=0, r8=0x28008.
native::Boundary<void, void*, std::uint64_t, std::uint64_t> sub_eec6ed0("sub_eec6ed0");

// Element at `index`: indices <= 0xFFF are inline at [self, self+0x28000); larger ones walk
// the chained blocks (chainHead->first, each block 0x28000 bytes of elements and its next
// pointer at block+0x28000).
sub_bc7a3d0_elem* elemPtr(std::uint8_t* self, std::uint64_t index) {
    const std::uint64_t off = index * kElemStride;              // lea rax,[r14*8]; lea r12,[rax+rax*4]
    if (index <= 0xFFFull) {                                   // cmp r14,0xFFF; ja
        return reinterpret_cast<sub_bc7a3d0_elem*>(self + off);  // add r12,rsi
    }
    std::uint64_t pageOff = off - kInlineElemBytes;            // add r12,0xFFFFFFFFFFFD8000
    std::uint8_t* block = static_cast<std::uint8_t*>(          // mov rax,[rsi+0x28000]
        *reinterpret_cast<void**>(self + kStateChainHead));
    block = *reinterpret_cast<std::uint8_t**>(block);          // mov rax,[rax]
    while (pageOff >= kBlockElemBytes) {                       // cmp r12,0x28000 / cmp r12,0x27FFF
        pageOff -= kBlockElemBytes;                            // add r12,0xFFFFFFFFFFFD8000
        block = *reinterpret_cast<std::uint8_t**>(block + kBlockElemBytes);  // mov rax,[rax+0x28000]
    }
    return reinterpret_cast<sub_bc7a3d0_elem*>(block + pageOff);  // add r12,rax
}

} // namespace

std::uint64_t sub_bc7a3d0(sub_bc7a3d0_state* self, std::uint64_t count) {
    std::uint8_t* const s = reinterpret_cast<std::uint8_t*>(self);

    // 0xbc7a3d0..0xbc7a417: prologue, then liveCount = usedBytes / 0x28 (magic multiply);
    // if count >= liveCount the destroy loop is skipped (0xbc7a411 jae 0xBC7A504).
    std::uint64_t liveCount = *reinterpret_cast<std::uint64_t*>(s + kStateUsedBytes) / kElemStride;

    // 0xbc7a417..0xbc7a504: destroy elements [count, liveCount)
    if (count < liveCount) {
        void* const tombstone = reinterpret_cast<void*>(RewriteRegistry::imageBase() + kTombstoneRva);
        std::uint64_t i = count;                                   // mov r14,rdi
        for (;;) {
            // 0xbc7a45a..0xbc7a4c0: element address (inline or paged), test dword [elem+8]
            sub_bc7a3d0_elem* const e = elemPtr(s, i);
            if (e->live != 0) {
                // 0xbc7a4c2..0xbc7a4fb: free the element handle through the allocator slot
                void* const g = allocatorGlobal();                 // 0xbc7a4c2 mov rcx,[0x12ADF800]
                if (g != nullptr) {                                // test rcx,rcx; je 0xBC7A430
                    void* const handle = e->ptr;                   // 0xbc7a4d2 mov rdx,[r12]
                    AllocFn const fn = allocatorSlot(g);           // 0xbc7a4d6/0xbc7a4d9
                    fn(g, handle, 0ull, 0ull, nullptr, 0u);        // 0xbc7a4fb call r10
                }
            }
            // 0xbc7a430..0xbc7a444: tombstone the element, reload usedBytes
            e->ptr = tombstone;                                    // 0xbc7a430 mov [r12],rbx
            e->live = 0;                                           // 0xbc7a434 mov dword ptr [r12+8],0
            ++i;                                                   // 0xbc7a44a inc r14
            liveCount = *reinterpret_cast<std::uint64_t*>(s + kStateUsedBytes) / kElemStride;
            if (i >= liveCount) break;                             // 0xbc7a451 cmp r14,rdx; jae 0xBC7A504
        }
    }

    // 0xbc7a504..0xbc7a6be: grow the storage so `count` elements fit; rdx entering 0xbc7a6be is
    //   count                       when count < 0x1001        (0xbc7a50b -> 0xbc7a683)
    //   count                       when count <= capElems     (0xbc7a532)
    //   headCapacity/0x28 + 0x1000  after the grow path         (0xbc7a6a6..0xbc7a6b0)
    std::uint64_t rdx;
    if (count < 0x1001ull) {
        rdx = count;                                               // 0xbc7a683 mov rdx,rdi
    } else {
        const std::uint64_t capElems =
            *reinterpret_cast<std::uint64_t*>(s + kStateCapacityBytes) / kElemStride;
        if (count > capElems) {                                    // 0xbc7a52f cmp rdi,rax; jbe
            // 0xbc7a538..0xbc7a54e: remaining bytes beyond the inline array; head descriptor
            std::uint64_t remaining = count * kElemStride - kInlineElemBytes;
            sub_bc7a3d0_head* head = self->chainHead;              // 0xbc7a540 mov rax,[rsi+0x28000]
            if (remaining == 0) {                                  // 0xbc7a54e je 0xBC7A688
                rdx = head != nullptr
                    ? head->capacityBytes / kElemStride + kInlineElemCount
                    : kInlineElemCount;                            // 0xbc7a688..0xbc7a6b0
            } else {
                if (head == nullptr) {                             // 0xbc7a554 test rax,rax; jne
                    // 0xbc7a559..0xbc7a59d: allocate and zero the 0x18-byte head descriptor
                    void* const g = allocatorGlobal();
                    AllocFn const fn = allocatorSlot(g);
                    head = reinterpret_cast<sub_bc7a3d0_head*>(
                        fn(g, nullptr, 0x18ull, 8ull, noFileTag(), 0u));  // 0xbc7a589
                    head->first = nullptr;                         // 0xbc7a592 movups [rax],xmm0
                    head->tail = nullptr;
                    head->capacityBytes = 0;                       // 0xbc7a595 mov qword ptr [rax+0x10],0
                    self->chainHead = head;                        // 0xbc7a59d mov [rsi+0x28000],rax
                }
                // 0xbc7a5a4..0xbc7a5ab: does the head capacity already cover it?
                const std::uint64_t headCapacity = head->capacityBytes;
                if (remaining <= headCapacity) {                   // sub r12,rcx; jbe 0xBC7A6A6
                    rdx = headCapacity / kElemStride + kInlineElemCount;
                } else {
                    remaining -= headCapacity;                     // 0xbc7a5a8 sub r12,rcx
                    // 0xbc7a5b1..0xbc7a5c3: next = tail ? &tail->next : &head->tail
                    std::uint8_t* next = head->tail != nullptr
                        ? static_cast<std::uint8_t*>(head->tail) + kBlockElemBytes
                        : reinterpret_cast<std::uint8_t*>(&head->tail);
                    for (;;) {
                        if (*reinterpret_cast<void**>(next) == nullptr) {   // 0xbc7a5cc cmp qword [r13],0
                            // 0xbc7a5e0..0xbc7a658: allocate and zero a block, link it in
                            void* const g = allocatorGlobal();
                            AllocFn const fn = allocatorSlot(g);
                            void* const block =
                                fn(g, nullptr, kBlockSize, 8ull, noFileTag(), 0u);  // 0xbc7a610
                            sub_eec6ed0(block, 0ull, kBlockSize);               // 0xbc7a624 call 0xEEC6ED0
                            *reinterpret_cast<void**>(next) = block;            // 0xbc7a629 mov [r13],r14
                            head->tail = block;                                 // 0xbc7a634 mov [rax+8],r14
                            head->capacityBytes += kBlockElemBytes;             // 0xbc7a63f add qword ptr [rax+0x10],0x28000
                            if (head->first == nullptr) {                       // 0xbc7a64e cmp qword [rax],0
                                head->first = *reinterpret_cast<void**>(next);  // 0xbc7a654/0xbc7a658
                            }
                        }
                        // 0xbc7a660..0xbc7a691: enough blocks now?
                        if (remaining <= kBlockElemBytes) {                 // cmp r12,0x28001; jb 0xBC7A691
                            rdx = head->capacityBytes / kElemStride + kInlineElemCount;
                            break;
                        }
                        next = static_cast<std::uint8_t*>(                // 0xbc7a669 mov r13,[r13]
                                   *reinterpret_cast<void**>(next)) +
                               kBlockElemBytes;                            // 0xbc7a66d add r13,rbx
                        remaining -= kBlockElemBytes;                      // 0xbc7a670 add r12,0xFFFFFFFFFFFD8000
                        if (*reinterpret_cast<void**>(next) != nullptr) {  // 0xbc7a677 cmp qword [r13],0
                            continue;                                      // 0xbc7a67c jne 0xBC7A660
                        }
                    }
                }
            }
        } else {
            rdx = count;                                           // 0xbc7a532 jbe 0xBC7A6BE
        }
    }

    // 0xbc7a6be..0xbc7a6da: capacityBytes = max(capacityBytes, rdx * 0x28)
    {
        std::uint64_t r8 = rdx * kElemStride;                      // shl rdx,3; lea r8,[rdx+rdx*4]
        const std::uint64_t capacity =
            *reinterpret_cast<std::uint64_t*>(s + kStateCapacityBytes);
        if (capacity > r8) r8 = capacity;                          // cmp rax,r8; cmova r8,rax
        *reinterpret_cast<std::uint64_t*>(s + kStateCapacityBytes) = r8;  // 0xbc7a6da mov [rsi+0x28010],r8
    }

    // 0xbc7a6d4..0xbc7a6e8: liveCount = usedBytes / 0x28; if liveCount >= count, finalize
    liveCount = *reinterpret_cast<std::uint64_t*>(s + kStateUsedBytes) / kElemStride;
    if (liveCount < count) {
        // 0xbc7a6ee..0xbc7a77a: zero-initialize elements [liveCount, count)
        void* const tombstone = reinterpret_cast<void*>(RewriteRegistry::imageBase() + kTombstoneRva);
        std::uint64_t idx = liveCount;                             // rdx = liveCount
        for (;;) {
            sub_bc7a3d0_elem* const e = elemPtr(s, idx);           // 0xbc7a728..0xbc7a777
            e->ptr = tombstone;                                    // 0xbc7a703 mov [rcx],rax
            e->live = 0;                                           // 0xbc7a706 mov dword ptr [rcx+8],0
            ++idx;                                                 // 0xbc7a70d inc rdx
            reinterpret_cast<std::uint64_t*>(e->zero0x10)[0] = 0;  // 0xbc7a710 movups [rcx+0x10],xmm0
            reinterpret_cast<std::uint64_t*>(e->zero0x10)[1] = 0;
            e->b0x20 = 0;                                          // 0xbc7a714 mov byte ptr [rcx+0x20],0
            e->d0x22 = 0;                                          // 0xbc7a718 mov dword ptr [rcx+0x22],0
            e->b0x26 = 0;                                          // 0xbc7a71f mov byte ptr [rcx+0x26],0
            if (idx == count) break;                               // 0xbc7a723 cmp rdx,rdi; je 0xBC7A77C
        }
    }

    // 0xbc7a77c..0xbc7a79b: usedBytes = count * 0x28, returned in rax
    const std::uint64_t usedBytes = count * kElemStride;            // shl rdi,3; lea rax,[rdi+rdi*4]
    *reinterpret_cast<std::uint64_t*>(s + kStateUsedBytes) = usedBytes;  // 0xbc7a784 mov [rsi+0x28008],rax
    return usedBytes;
}

static native::Footprint sub_bc7a3d0_footprint(sub_bc7a3d0_state* self, std::uint64_t) {
    // Bytes written directly by this function: [self, self+0x28018) covers the inline element
    // array plus chainHead/usedBytes/capacityBytes. Block pages reached through chainHead are
    // written by the zero-init loop and by the boundary allocator/memset calls; those side
    // effects are compared through the boundary tape (same convention as sub_bc6e550).
    return { { self, 0x28018ull } };
}

// Verbatim log of every call instruction in [0xbc7a3d0, 0xbc7a79c) (rdis dis output):
#if 0
0xbc7a4fb  call r10
0xbc7a589  call qword ptr [0xF99FFA0]
0xbc7a610  call qword ptr [0xF99FFA0]
0xbc7a624  call 0xEEC6ED0
#endif
// Calls out of lifted code:
//   0xbc7a4fb / 0xbc7a589 / 0xbc7a610: indirect call through the allocator vtable slot +8,
//     target = *(void**)(*(void**)(imageBase()+0x12ADF800) + 8). Arguments: the destroy call is
//     (iface, elem->ptr, 0, 0, nullptr, 0); the head/block allocations are
//     (iface, nullptr, 0x18|0x28008, 8, "NOFILE"@imageBase()+0xF7CC762, 0).
//   0xbc7a624: sub_eec6ed0 (0xeec6ed0, crt boundary, docs/data/native_boundary.tsv) =
//     memset(block, 0, 0x28008).
//   UNRESOLVED CALL = none: the indirect target is the allocator's vtable entry and the direct
//   call is a boundary row; no other call targets exist in the range.

LIFT_FN(sub_bc7a3d0, "sub_bc7a3d0", 0xbc7a3d0, sub_bc7a3d0, sub_bc7a3d0_footprint);

} // namespace native::bgfx
