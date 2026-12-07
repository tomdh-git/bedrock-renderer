// LIFT 0x675e440 size 0x4ec 1.26.62.01 ResourceCache::get
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_675e440.h"
#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d050.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/bgfx/sub_bcbf730.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

// Every call of [0x675e440, 0x675e92c), quoted verbatim from the exe.
// The `call qword ptr [0xF99FFA0]` lines are the compiler's indirect-call guard: the
// real targets are the pointers loaded into RAX just before them (allocator vtable
// slots at 0x1233E1B0/+0x10, 0x1233E1A8/+0x08 and shared_ptr control vtables).
#if 0
0x675e480  call qword ptr [0xF99FFA0]
0x675e493  call 0xEEC59F0
0x675e5a7  call 0x567D280
0x675e600  call 0x58F330
0x675e60c  call 0x567CF50
0x675e61c  call 0x567D9F0
0x675e62f  call 0x567D280
0x675e6c4  call 0x567D050
0x675e6d2  call 0x567E2B0
0x675e6e3  call 0x567E2B0
0x675e701  call 0xBCBF730
0x675e70e  call 0x82BE0
0x675e717  call 0x82BE0
0x675e74c  call qword ptr [0xF99FFA0]
0x675e762  call qword ptr [0xF99FFA0]
0x675e783  call qword ptr [0xF99FFA0]
0x675e799  call qword ptr [0xF99FFA0]
0x675e7a3  call 0x82BE0
0x675e7db  call qword ptr [0xF99FFA0]
0x675e839  call qword ptr [0xF99FFA0]
0x675e850  call qword ptr [0xF99FFA0]
0x675e887  call 0xEEC5A10
0x675e89c  call qword ptr [0xF99FFA0]
0x675e8bd  call 0x9BC830
0x675e8cd  call 0xEEC5A00
0x675e8e3  call 0xEEC5A00
0x675e8f0  call 0xE938CB0
0x675e909  call 0x567DB00
0x675e916  call 0xE935740
0x675e922  call 0xE938D70
#endif
// All calls resolved: 0x82be0 stl, 0x58f330 stl, 0x9bc830 alloc, 0xe935740 os,
// 0xe938cb0 os, 0xe938d70 os in docs/data/native_boundary.tsv; the rest of the lift set.
//
// Contiguous instruction coverage of [0x675e440, 0x675e92c):
// 0x675e440..0x675e488   prologue, tag
// 0x675e489..0x675e4a6   lock, error 5
// 0x675e4a7..0x675e4be   mutex overflow, error 6
// 0x675e4bf..0x675e598   hash + stale-set search
// 0x675e59a..0x675e5b4   first map insert, retired push head
// 0x675e5b4..0x675e5f0   retired push inline path
// 0x675e5f0..0x675e606   not-found path + retired grow path
// 0x675e606..0x675e622   map erase, set erase, reloaded
// 0x675e622..0x675e648   second insert
// 0x675e649..0x675e684   used mark, holder, static epoch
// 0x675e685..0x675e706   request build, two moves, load
// 0x675e707..0x675e7a8   destructors, resource install, releases
// 0x675e7a8..0x675e7c7   out pair, strong inc
// 0x675e7c8..0x675e86c   holder allocation
// 0x675e86d..0x675e8c7   return tail, tag restore
// 0x675e8c8..0x675e8e8   error 5 / error 6 blocks
// 0x675e8e9..0x675e92c   thread-safe static init

// ABI of the two-argument move used at 0x675e6d2 / 0x675e6e3 (rcx = destination,
// rdx = source). Same declaration as the other caller (sub_bcbf730.cpp line 33).
namespace native::helpers {
std::uintptr_t sub_567e2b0(void* dest, const void* src);
} // namespace native::helpers

namespace native::framebuilder {
namespace {

// Boundary callees (docs/data/native_boundary.tsv), resolved through Sigs.json and
// recorded/replayed in Shadow/Verify mode.
Boundary<void, void*> sub_82be0("sub_82be0");                       // stl: LoadRequest destructor
Boundary<void, void*, void*, void*> sub_58f330("sub_58f330");       // stl: vector grow + emplace
Boundary<void, std::uint64_t> sub_9bc830("sub_9bc830");             // alloc: allocation-failure handler
Boundary<void, void*> sub_e935740("sub_e935740");                   // os: register static destructor
Boundary<void, void*> sub_e938cb0("sub_e938cb0");                   // os: _Init_thread_header
Boundary<void, void*> sub_e938d70("sub_e938d70");                   // os: _Init_thread_footer

constexpr std::uintptr_t kTagAllocatorSlot = 0x1233E1B0;  // 0x675e470, 0x675e88c
constexpr std::uintptr_t kAllocatorSlot    = 0x1233E1A8;  // 0x675e7c8
constexpr std::uintptr_t kFnValueRva       = 0xF09AA70;   // 0x675e7ff control vtable
constexpr std::uintptr_t kStaticObjRva     = 0x129CA568;  // 0x675e902
constexpr std::uintptr_t kStaticDtorRva    = 0x567DBA0;   // 0x675e90f
constexpr std::uintptr_t kStaticGuardRva   = 0x129CA5E0;  // 0x675e8e9, 0x675e8f5, 0x675e91b
constexpr std::uintptr_t kTlsIndexRva      = 0x128767C8;  // 0x675e65c

using AllocFn = void* (__fastcall*)(void*, std::uint64_t);
using TagFn   = std::uint32_t (__fastcall*)(void*, std::uint8_t);
using DisposeFn = void (__fastcall*)(void*);
// The listing's calls at 0x675e8cd / 0x675e8e3 are ordinary calls with instructions
// after them, so this lift views std::_Throw_Cpp_error as returning at machine level.
using RaiseErrorFn = void (*)(int);

std::uint32_t setAllocatorTag(std::uint8_t tag) {
    // 0x675e470..0x675e480
    // 0x675e470  mov rcx,[0x1233E1B0]
    // 0x675e477  mov rax,[rcx]
    // 0x675e47a  mov rax,[rax+0x10]
    // 0x675e47e  mov dl,0x30
    // 0x675e480  call qword ptr [0xF99FFA0]
    void* allocator = *reinterpret_cast<void**>(native::imageBase() + kTagAllocatorSlot);
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<TagFn>(vtable[2])(allocator, tag);
}

void* allocateBlock(std::uint64_t bytes) {
    // 0x675e7c8..0x675e7db
    // 0x675e7c8  mov rcx,[0x1233E1A8]
    // 0x675e7cf  mov rax,[rcx]
    // 0x675e7d2  mov rax,[rax+8]
    // 0x675e7d6  mov edx,0x20
    // 0x675e7db  call qword ptr [0xF99FFA0]
    void* allocator = *reinterpret_cast<void**>(native::imageBase() + kAllocatorSlot);
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1])(allocator, bytes);
}

// Release one shared_ptr control block the MSVC way: --strong; if it reaches zero call
// vtable[0] (destroy the object), then --weak; if that reaches zero call vtable[1].
void releaseSharedControl(void* control) {
    if (control == nullptr)
        return;
    // 0x675e738  test rdi,rdi ; 0x675e73b  je
    auto* c = static_cast<std::uint8_t*>(control);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x08)) == 0) {
        // 0x675e743..0x675e74c
        void** vtable = *reinterpret_cast<void***>(c);
        reinterpret_cast<DisposeFn>(vtable[0])(c);
        // 0x675e752..0x675e762
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0x0C)) == 0)
            reinterpret_cast<DisposeFn>(vtable[1])(c);
    }
}

} // namespace

LIFT_FN(sub_675e440, "sub_675e440", 0x675e440, sub_675e440, nullptr);

void* sub_675e440(void* self, void* out, const void* key, void* loader,
                  const void* nameView, const void* definesSpan) {
    auto* cache = static_cast<ResourceCache*>(self);
    auto* outPair = static_cast<void**>(out);
    auto* keyValue = static_cast<const CacheKey*>(key);

    std::uint8_t req1[0x80];       // rbp+0x28: LoadRequest built by sub_567d050
    std::uint8_t req2[0x80];       // rbp-0x50: first move target
    alignas(16) std::uint8_t req3[0x80];  // rbp+0xA0: request handed to sub_bcbf730
    alignas(16) std::uint8_t nameCopy[0x10];    // rbp+0x120
    alignas(16) std::uint8_t definesCopy[0x10]; // rbp+0x130
    void* outResource[2];          // rbp+0x140: shared_ptr<Resource> from the loader

    // 0x675e440..0x675e48b: prologue, SEH/reference cookie, argument aliases, allocator tag.
    volatile std::int64_t frameCookie = -2;             // 0x675e459  mov qword ptr [rbp+0x168],0xFFFFFFFFFFFFFFFE
    (void)frameCookie;
    const std::uint32_t savedTag = setAllocatorTag(0x30); // 0x675e470..0x675e486
    const int lockResult = native::sub_eec59f0(           // 0x675e493  call 0xEEC59F0
        reinterpret_cast<struct _Mtx*>(cache->mutex));    // 0x675e489  lea r15,[r14+0x98]
    RaiseErrorFn raiseError = &native::sub_eec5a00;
    auto* mutexCount = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(cache) + 0xE4);
    CacheEntry* entry = nullptr;                          // r15 at 0x675e7ae
    void* rbxValue = nullptr;                             // rbx at 0x675e67b
    void* savedMutexArg = nullptr;                        // [rbp+0x158], used by the unlock
    std::uint8_t reloaded = static_cast<std::uint8_t>(savedTag); // r12b: still the tag on the cold paths

    do {
        bool runStatic = false;
        // 0x675e498..0x675e4a1: lock failed -> cold block at 0x675e8c8 (error 5 falls
        // through error 6 and the static init, then jumps to 0x675e67b).
        if (lockResult != 0) {                            // 0x675e498  test eax,eax
            raiseError(5);                                // 0x675e8c8  mov ecx,5 ; 0x675e8cd  call 0xEEC5A00
            *mutexCount = 0x7FFFFFFE;                     // 0x675e8d3  mov dword ptr [r14+0xE4],0x7FFFFFFE
            raiseError(6);                                // 0x675e8de..0x675e8e3  call 0xEEC5A00
            entry = reinterpret_cast<CacheEntry*>(cache->mutex); // 0x675e489  r15 = this+0x98 on this path
            rbxValue = const_cast<CacheKey*>(keyValue);   // 0x675e467  rbx = key on this path
            runStatic = true;
            goto SharedTail;                              // 0x675e8e9
        }

        // 0x675e4a7..0x675e4be: overflow of the recursive mutex owner count.
        savedMutexArg = cache->mutex;                     // 0x675e4a7  mov [rbp+0x158],r15
        if (*mutexCount == 0x7FFFFFFF) {                  // 0x675e4ae  cmp dword ptr [r14+0xE4],0x7FFFFFFF
            *mutexCount = 0x7FFFFFFE;                     // 0x675e8d3  mov dword ptr [r14+0xE4],0x7FFFFFFE
            raiseError(6);                                // 0x675e8de..0x675e8e3  call 0xEEC5A00
            entry = reinterpret_cast<CacheEntry*>(cache->mutex);
            rbxValue = const_cast<CacheKey*>(keyValue);
            runStatic = true;
            goto SharedTail;                              // 0x675e8e9
        }

        {
        // 0x675e4bf..0x675e598: FNV-1a over key+0x08..+0x0f, hash_combine with key.lo,
        // then find the key in the stale set (bucket chain from last node backwards).
        std::uint64_t fnv = 0xCBF29CE484222325ull;        // 0x675e4c6
        const auto* keyBytes = reinterpret_cast<const std::uint8_t*>(key);
        for (int byteIndex = 8; byteIndex < 16; ++byteIndex) { // 0x675e4c2..0x675e52e
            fnv ^= keyBytes[byteIndex];
            fnv *= 0x100000001B3ull;
        }
        const std::uint64_t lo = keyValue->lo;            // 0x675e4bf  mov rax,[rbx]
        std::uint64_t index = (lo << 6) + (lo >> 2) + 0x9E3779B9ull + fnv; // 0x675e532..0x675e548
        index ^= lo;                                      // 0x675e54e
        index &= cache->stale.mask;                       // 0x675e551  and rdx,[r14+0x70]
        const std::uint64_t bucketOffset = index << 4;    // 0x675e55d
        StaleNode* sentinel = cache->stale.endNode;       // 0x675e555  mov rcx,[r14+0x48]
        auto* bucket = reinterpret_cast<std::uint8_t*>(cache->stale.buckets) + bucketOffset; // 0x675e559
        StaleNode* staleNode = *reinterpret_cast<StaleNode**>(bucket + 8); // 0x675e561
        bool stale = false;
        if (staleNode != sentinel) {                      // 0x675e566  cmp r15,rcx
            StaleNode* first = *reinterpret_cast<StaleNode**>(bucket); // 0x675e56f
            const std::uint64_t hi = keyValue->hi;        // 0x675e573  mov r8,[rbx+8]
            for (;;) {
                if (staleNode->key0 == lo) {              // 0x675e577, 0x675e589
                    if (staleNode->key1 == hi) {          // 0x675e58f
                        stale = true;
                        break;
                    }
                }
                if (staleNode == first)                   // 0x675e580  cmp r15,rdx
                    break;
                staleNode = staleNode->next;              // 0x675e585  mov r15,[r15+8]
            }
            if (stale && staleNode == sentinel)           // 0x675e595  cmp r15,rcx
                stale = false;
        }

        reloaded = 0;                                     // 0x675e5f0  xor r12d,r12d

        if (stale) {
            // 0x675e59a..0x675e5a7: entry node of the key (insert-or-find).
            helpers::sub_567d280_rdx inserted{};
            helpers::sub_567d280(cache, &inserted, reinterpret_cast<helpers::sub_567d280_r8*>(const_cast<CacheKey*>(keyValue)));
            auto* oldEntry = reinterpret_cast<CacheEntry*>(inserted.node); // 0x675e5ad  mov r8,[rbp+0xA0]
            // 0x675e5b4..0x675e5ee: retired.push_back(oldEntry->holder) (inline or grow).
            auto* retiredEnd = static_cast<std::uint8_t*>(cache->retiredEnd); // 0x675e5b4
            if (retiredEnd == cache->retiredCap) {        // 0x675e5bb  cmp rdx,[r14+0x90]
                sub_58f330(&cache->retiredBegin, retiredEnd, &oldEntry->holder); // 0x675e5f5..0x675e600
            } else {
                *reinterpret_cast<std::uint64_t*>(retiredEnd) = 0;              // 0x675e5c4..0x675e5c7
                *reinterpret_cast<std::uint64_t*>(retiredEnd + 8) = 0;
                void* control = oldEntry->holderControl;  // 0x675e5ca  mov rax,[r8+0x28]
                if (control != nullptr)                   // 0x675e5ce  test rax,rax
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(control) + 8)); // 0x675e5d3
                *reinterpret_cast<void**>(retiredEnd) = oldEntry->holder;       // 0x675e5d7..0x675e5db
                *reinterpret_cast<void**>(retiredEnd + 8) = oldEntry->holderControl; // 0x675e5de..0x675e5e2
                cache->retiredEnd = retiredEnd + 0x10;    // 0x675e5e6  add qword ptr [r14+0x88],0x10
            }
            // 0x675e606..0x675e61c: entries.erase(key), stale.erase(iterator).
            helpers::sub_567cf50(cache, const_cast<CacheKey*>(keyValue), oldEntry); // 0x675e60c  call 0x567CF50
            helpers::sub_567d9f0(&cache->stale, staleNode);                        // 0x675e61c  call 0x567D9F0
            reloaded = 1;                                                        // 0x675e616  mov r12b,1
        }

        // 0x675e622..0x675e648: insert-or-find the entry again, then get its holder.
        helpers::sub_567d280_rdx inserted2{};
        helpers::sub_567d280(cache, &inserted2, reinterpret_cast<helpers::sub_567d280_r8*>(const_cast<CacheKey*>(keyValue)));
        entry = reinterpret_cast<CacheEntry*>(inserted2.node); // 0x675e635  mov r15,[rbp+0xA0]
        void* holderPtr = entry->holder;                        // 0x675e63c
        if (holderPtr == nullptr) {                             // 0x675e640  test rbx,rbx
            // 0x675e7c8..0x675e81c: make_shared<Holder>: 0x20-byte control block at
            // imageBase()+0xF09AA70, strong=weak=1, 16-byte zero payload at +0x10.
            void* block = allocateBlock(0x20);                  // 0x675e7c8..0x675e7db
            if (block == nullptr)                               // 0x675e7e5  test rax,rax
                sub_9bc830(0x20);                               // 0x675e8b8..0x675e8bd
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(block) + 8) = 0x100000001ull; // 0x675e7f1..0x675e7fb
            *reinterpret_cast<void**>(block) = reinterpret_cast<void*>(native::imageBase() + kFnValueRva); // 0x675e7ff..0x675e806
            std::memset(static_cast<std::uint8_t*>(block) + 0x10, 0, 0x10); // 0x675e80d..0x675e810
            entry->holder = static_cast<std::uint8_t*>(block) + 0x10;       // 0x675e814
            void* oldControl = entry->holderControl;            // 0x675e818  mov r14,[r15+0x28]
            entry->holderControl = block;                       // 0x675e81c
            if (oldControl != nullptr)                          // 0x675e820
                releaseSharedControl(oldControl);               // 0x675e829..0x675e856
            entry->used = 1;                                    // 0x675e85a
            holderPtr = entry->holder;                          // 0x675e856
            if (holderPtr == nullptr)                           // 0x675e85f  test rbx,rbx
                break;                                          // 0x675e868  jmp 0x675E7A8
        } else {
            entry->used = 1;                                    // 0x675e649  mov byte ptr [r15+0x30],1
        }

        // 0x675e64e..0x675e67f: existing resource requested? lazy-init the static first.
        auto* resource = *reinterpret_cast<ResourceLayout**>(holderPtr); // 0x675e64e  mov rbx,[rbx]
        if (resource == nullptr)                             // 0x675e651  test rbx,rbx
            goto LoadResource;                               // 0x675e654  je 0x675E685
        rbxValue = resource;                                 // 0x675e64e  rbx = holder->resource
        {
            // 0x675e656..0x675e675: guard vs per-thread epoch; jg enters the cold init.
            const std::uint32_t guard = native::gameData<std::uint32_t>(kStaticGuardRva); // 0x675e656
            const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(kTlsIndexRva); // 0x675e65c
            const std::uintptr_t teb = __readgsqword(0x58);                                // 0x675e662
            const std::uintptr_t tls = *reinterpret_cast<const std::uintptr_t*>(           // 0x675e66b
                teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
            if (static_cast<std::int32_t>(guard) >                                          // 0x675e66f..0x675e675
                static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tls + 4)))
                runStatic = true;                                                          // 0x675e675  jg 0x675E8E9
        }
        }

    SharedTail:;
        // 0x675e8e9..0x675e927: thread-safe static initialization of the 0x78-byte
        // object at imageBase()+0x129CA568 and its destructor; re-entered from both the
        // cold error blocks and the guard/epoch check above, then continues at 0x675e67b.
        if (runStatic) {
            sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStaticGuardRva)); // 0x675e8e9..0x675e8f0
            if (native::gameData<std::uint32_t>(kStaticGuardRva) == 0xFFFFFFFFu) {       // 0x675e8f5..0x675e8fc
                helpers::sub_567db00(reinterpret_cast<helpers::sub_567db00_rcx*>(          // 0x675e902..0x675e909
                    native::imageBase() + kStaticObjRva));
                sub_e935740(reinterpret_cast<void*>(native::imageBase() + kStaticDtorRva)); // 0x675e90f..0x675e916
                sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStaticGuardRva)); // 0x675e91b..0x675e922
            }
        }
        if (static_cast<std::uint8_t*>(rbxValue)[0x10] != 0)  // 0x675e67b  cmp byte ptr [rbx+0x10],0
            break;                                            // 0x675e67f  jne 0x675E7A8

    LoadResource:;
        // 0x675e685..0x675e706: copy the two 16-byte caller arguments, build the
        // LoadRequest, move it twice, set reloaded, load the resource.
        std::memcpy(nameCopy, nameView, 0x10);               // 0x675e685..0x675e6a0
        std::memcpy(definesCopy, definesSpan, 0x10);         // 0x675e693..0x675e6a0
        std::memset(req1 + 0x70, 0, 0x10);                    // 0x675e6a7..0x675e6aa (5th/6th arg slot)
        helpers::sub_567d050(reinterpret_cast<helpers::sub_567d050_obj*>(req1),       // 0x675e6af..0x675e6c4
                             reinterpret_cast<const helpers::sub_567d050_view*>(nameCopy),
                             reinterpret_cast<const helpers::sub_567d050_list*>(definesCopy),
                             0, 0, 0);
        helpers::sub_567e2b0(req2, req1);                    // 0x675e6ca..0x675e6d2
        helpers::sub_567e2b0(req3, req2);                    // 0x675e6d8..0x675e6e3
        req3[0x78] = reloaded;                               // 0x675e6e9  mov [rbp+0x118],r12b
        native::bgfx::sub_bcbf730(                           // 0x675e6f0..0x675e701
            reinterpret_cast<native::bgfx::sub_bcbf730_loader*>(loader),
            outResource, req3);
        sub_82be0(req3);                                     // 0x675e707..0x675e70e
        sub_82be0(req2);                                     // 0x675e713..0x675e717

        // 0x675e71c..0x675e7a3: replace holder->resource with the loaded shared_ptr,
        // release the old control block, then destroy the temporary request objects.
        {
            auto* holder = static_cast<Holder*>(entry->holder); // 0x675e71c  mov rax,[r15+0x20]
            const void* newResource = outResource[0];           // 0x675e720  movaps xmm0,[rbp+0x140]
            const void* newControl = outResource[1];
            outResource[0] = nullptr;                           // 0x675e727..0x675e72a
            outResource[1] = nullptr;
            void* oldControl = holder->resourceControl;         // 0x675e731  mov rdi,[rax+8]
            holder->resource = const_cast<void*>(newResource);  // 0x675e735  movups [rax],xmm0
            holder->resourceControl = const_cast<void*>(newControl);
            releaseSharedControl(oldControl);                   // 0x675e738..0x675e768
            releaseSharedControl(outResource[1]);               // 0x675e768..0x675e799
            sub_82be0(req1);                                    // 0x675e79f..0x675e7a3
        }
    } while (false);

    // 0x675e7a8..0x675e8b7: *out = entry->holder (strong++), unlock, restore the
    // allocator tag, return the out pointer.
    outPair[0] = nullptr;                                    // 0x675e7a8..0x675e7ab
    outPair[1] = nullptr;
    void* control = entry->holderControl;                    // 0x675e7ae  mov rax,[r15+0x28]
    if (control != nullptr) {                                // 0x675e7b2  test rax,rax
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(control) + 8)); // 0x675e7bb
        control = entry->holderControl;                      // 0x675e7bf
    } else {
        control = nullptr;                                   // 0x675e86d  xor eax,eax
    }
    outPair[0] = entry->holder;                              // 0x675e879  mov [rsi],rcx
    outPair[1] = control;                                    // 0x675e87c  mov [rsi+8],rax
    native::sub_eec5a10(reinterpret_cast<_Mtx_t>(savedMutexArg)); // 0x675e880  mov rcx,[rbp+0x158] ; 0x675e887  call 0xEEC5A10
    (void)setAllocatorTag(static_cast<std::uint8_t>(savedTag)); // 0x675e88c..0x675e89c
    return out;                                              // 0x675e8a3  mov rax,rsi
}

} // namespace native::framebuilder
