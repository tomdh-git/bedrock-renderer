// LIFT 0xbcc06a0 size 0x1cf 1.26.62.01 ResourceLoader Job::run (callback, lock, load 0xe86b730)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc06a0.h"
#include "client/features/render/native/d3d12/sub_e86b730.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"


namespace native {
namespace boundary {
    // 0x82be0 stl boundary (docs/data/native_boundary.tsv row 0x82be0 = stl):
    // std::shared_ptr-like / string destructor helper. Called with RCX = pointer to
    // the object to destroy; return value ignored by the caller. [V]
    native::Boundary<void, void*> sub_82be0("sub_82be0");
} // namespace boundary
} // namespace native

namespace native::bgfx {

using VoidFn = void (*)(void*);

static VoidFn vtable_slot(void* obj, std::ptrdiff_t slotOffset) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<VoidFn>(vtbl[slotOffset / 8]);
}

static std::atomic<std::int32_t>* refcount(void* obj, std::ptrdiff_t off) {
    return reinterpret_cast<std::atomic<std::int32_t>*>(reinterpret_cast<char*>(obj) + off);
}

static void release_intrusive(void* px) {
    // Mirrors the release shape at 0xbcc0829..0xbcc085a: strong--, and when it hits 0
    // run the destructor (vslot 0), then weak--, and when it hits 0 run the deallocator (vslot 1).
    // The second decrement belongs INSIDE the first if (the jne after the first lock dec skips
    // the second one too). [V]
    if (px == nullptr)
        return;
    if (refcount(px, kRef_strong)->fetch_sub(1, std::memory_order_seq_cst) == 1) {
        VoidFn dtor = vtable_slot(px, 0);
        dtor(px);                                          // 0xbcc0844 call [guard] slot 0
        if (refcount(px, kRef_weak)->fetch_sub(1, std::memory_order_seq_cst) == 1) {
            VoidFn dealloc = vtable_slot(px, 8);
            dealloc(px);                                   // 0xbcc085a call [guard] slot 1
        }
    }
}

void* sub_bcc06a0(void* job, void* out, void* a2, void* a3) {
    // 0xbcc06a0..0xbcc086e  (full function range; see per-block notes below)
    // 0xbcc06a0..0xbcc06cb: prologue, capture out (rdx) and job (rcx)
    //   0xbcc06a0 push rbp / 0xbcc06a1 push rsi / 0xbcc06a2 push rdi / 0xbcc06a3 push rbx
    //   0xbcc06a4 sub rsp,0x148 / 0xbcc06ab lea rbp,[rsp+0x80]
    //   0xbcc06b3 mov qword ptr [rbp+0xC0],0xFFFFFFFFFFFFFFFE / 0xbcc06be mov rsi,rdx / 0xbcc06c1 mov rdi,rcx
    std::int64_t localC0 = -2;                             // 0xbcc06b3 [rbp+0xC0] = -2 (write-once scratch)
    (void)localC0;
    void* rsi = out;                                       // 0xbcc06be out pointer (returned at the end)
    void* rdi = job;                                       // 0xbcc06c1 job pointer

    // 0xbcc06c4..0xbcc06cb: load the embedded callback object's vptr (job+0x18) and test it
    //   0xbcc06c4 mov rax,[rcx+0x18] / 0xbcc06c8 test rax,rax / 0xbcc06cb je short 0xBCC06DF
    Job* j = reinterpret_cast<Job*>(rdi);
    void* callbackObj = j->callbackVptr;                   // 0xbcc06c4 mov rax,[rcx+0x18]
    if (callbackObj != nullptr) {                          // 0xbcc06c8 test rax,rax ; je 0xBCC06DF
        // 0xbcc06cd..0xbcc06d9: callback virtual call, slot 2 = vptr[2]
        //   0xbcc06cd lea rcx,[rdi+0x18] / 0xbcc06d1 lea rdx,[rdi+0x58]
        //   0xbcc06d5 mov rax,[rax+0x10] / 0xbcc06d9 call qword ptr [0xF99FFA0]
        void** callbackVtbl = reinterpret_cast<void**>(callbackObj);
        using CallbackFn = void (*)(void* this_ptr, void* rdx, void* r8, void* r9);
        CallbackFn callback = reinterpret_cast<CallbackFn>(callbackVtbl[2]);
        callback(reinterpret_cast<char*>(j) + kJob_callback,  // this = &job+0x18
                 reinterpret_cast<char*>(j) + kJob_request,   // rdx = &job+0x58 (LoadRequest)
                 a2, a3);                                     // r8, r9 passed through
    }

    // 0xbcc06df..0xbcc074e: seq1 - lock the intrusive pointer px = job->px
    //   0xbcc06df mov rdx,[rdi+0x10] / 0xbcc06e3 test rdx,rdx / 0xbcc06e6 je short 0xBCC074C
    void* px = j->px;                                        // 0xbcc06df mov rdx,[rdi+0x10]
    void* resSlot = nullptr;                                 // [rbp+0xA8]
    void* pxSlot = nullptr;                                  // [rbp+0xB0] (released at function end)
    if (px != nullptr) {                                     // 0xbcc06e3 test rdx,rdx ; je 0xBCC074C
        std::atomic<std::int32_t>* strong = refcount(px, kRef_strong);
        std::int32_t expected = strong->load(std::memory_order_seq_cst);  // 0xbcc06e8 mov eax,[rdx+8]
        std::int32_t unused = 0;
        (void)unused;
        if (expected != 0) {                                 // 0xbcc06f0 test eax,eax ; je 0xBCC074E
            // 0xbcc06f4..0xbcc06fe: CAS addref loop (lock cmpxchg [rdx+8], r8d)
            while (true) {
                std::int32_t desired = expected + 1;         // 0xbcc06f4 lea r8d,[rax+1]
                if (strong->compare_exchange_strong(expected, desired,
                                                    std::memory_order_seq_cst))  // 0xbcc06f8 lock cmpxchg [rdx+8],r8d
                    break;                                   // 0xbcc06fe jne short 0xBCC06F0 (success -> fall through)
                if (expected == 0) break;                    // re-tested at 0xbcc06f0
            }
        }
        if (expected != 0) {                                 // CAS succeeded
            void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + kJob_field08);  // 0xbcc0700 mov rcx,[rdi+8]
            void* rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + kJob_px);        // 0xbcc0704 mov rbx,[rdi+0x10]
            if (rbx != nullptr) {                            // 0xbcc0708 test rbx,rbx ; je 0xBCC074E
                std::atomic<std::int32_t>* rbxStrong = refcount(rbx, kRef_strong);
                rbxStrong->fetch_add(1, std::memory_order_seq_cst);   // 0xbcc070d lock inc dword ptr [rbx+8]
                resSlot = rcx2;                              // 0xbcc0711 mov [rbp+0xA8],rcx
                pxSlot = rbx;                                // 0xbcc0718 mov [rbp+0xB0],rbx
                // 0xbcc071f lock dec dword ptr [rbx+8] ; 0xbcc0723 jne short 0xBCC0760
                if (rbxStrong->fetch_sub(1, std::memory_order_seq_cst) == 1) {
                    // strong hit 0: destroy object (vslot 0 destructor), then weak-- / dealloc
                    VoidFn dtor = vtable_slot(rbx, 0);
                    dtor(rbx);                             // 0xbcc072e call qword ptr [0xF99FFA0] slot 0
                    std::atomic<std::int32_t>* rbxWeak = refcount(rbx, kRef_weak);
                    // 0xbcc0734 lock dec dword ptr [rbx+0xC] ; 0xbcc0738 jne short 0xBCC0760
                    if (rbxWeak->fetch_sub(1, std::memory_order_seq_cst) == 1) {
                        VoidFn dealloc = vtable_slot(rbx, 8);
                        dealloc(rbx);                      // 0xbcc0744 call qword ptr [0xF99FFA0] slot 1
                    }
                }
            }
        }
    }
    // fall-through paths (strong==0 or px==0 at seq1) leave resSlot=nullptr, pxSlot=nullptr
    // and continue at loc_bcc0760.

    // 0xbcc0760..0xbcc07ac: seq2 - probe addref + release on px (net zero), no store
    //   0xbcc0760 mov rcx,[rdi+0x10] / 0xbcc0764 test rcx,rcx / 0xbcc0767 je short 0xBCC07B2
    {
        void* rcx = j->px;                                   // 0xbcc0760 mov rcx,[rdi+0x10]
        if (rcx != nullptr) {                                // 0xbcc0764 test rcx,rcx ; je 0xBCC07B2
            std::atomic<std::int32_t>* rcxStrong = refcount(rcx, kRef_strong);
            std::int32_t eax = rcxStrong->load(std::memory_order_seq_cst);  // 0xbcc0769 mov eax,[rcx+8]
            if (eax != 0) {                                  // 0xbcc0770 test eax,eax ; je 0xBCC07B2
                // 0xbcc0774..0xbcc077c: CAS addref loop (lock cmpxchg [rcx+8], edx)
                while (true) {
                    std::int32_t desired = eax + 1;          // 0xbcc0774 lea edx,[rax+1]
                    if (rcxStrong->compare_exchange_strong(eax, desired,
                                                           std::memory_order_seq_cst))  // 0xbcc0777 lock cmpxchg [rcx+8],edx
                        break;                               // 0xbcc077c jne short 0xBCC0770
                    if (eax == 0) break;
                }
                void* rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + kJob_px);  // 0xbcc077e mov rbx,[rdi+0x10]
                if (rbx != nullptr) {                        // 0xbcc0782 test rbx,rbx ; je 0xBCC07B2
                    std::atomic<std::int32_t>* rbxStrong = refcount(rbx, kRef_strong);
                    // 0xbcc0787 lock dec dword ptr [rbx+8] ; 0xbcc078b jne short 0xBCC07B2
                    if (rbxStrong->fetch_sub(1, std::memory_order_seq_cst) == 1) {
                        VoidFn dtor = vtable_slot(rbx, 0);
                        dtor(rbx);                         // 0xbcc0796 call qword ptr [0xF99FFA0] slot 0
                        std::atomic<std::int32_t>* rbxWeak = refcount(rbx, kRef_weak);
                        // 0xbcc079c lock dec dword ptr [rbx+0xC] ; 0xbcc07a0 jne short 0xBCC07B2
                        if (rbxWeak->fetch_sub(1, std::memory_order_seq_cst) == 1) {
                            VoidFn dealloc = vtable_slot(rbx, 8);
                            dealloc(rbx);                  // 0xbcc07ac call qword ptr [0xF99FFA0] slot 1
                        }
                    }
                }
            }
        }
    }

    // 0xbcc07b2..0xbcc07e5: loc_bcc07b2 - if resSlot set, run MaterialLoader::load
    //   0xbcc07b2 cmp qword ptr [rbp+0xA8],0 / 0xbcc07ba je short 0xBCC0822
    //   0xbcc07bc mov byte ptr [rbp+0x20],0 / 0xbcc07c0 mov r9,[rdi+0xD8] / 0xbcc07c7 add rdi,0x58
    //   0xbcc07cb mov byte ptr [rbp+0xBF],0 / 0xbcc07d2 lea rdx,[rbp+0x28] / 0xbcc07d6 lea r8,[rbp+0xA8]
    //   0xbcc07dd mov rcx,rdi / 0xbcc07e0 call 0xE86B730 / 0xbcc07e5 nop
    std::uint8_t flagBF = 0;                               // 0xbcc07cb mov byte [rbp+0xBF],0
    (void)flagBF;
    std::uint8_t flag20 = 0;                               // 0xbcc07bc mov byte [rbp+0x20],0
    std::uint8_t outFrame[0x79] = {};                      // [rbp+0x28] optional<LoadRequest>: bytes [0..0x78) + engaged byte at [0x78]
    std::uint8_t localStr[0x78] = {};                      // [rbp-0x58] StringObject dest
    if (resSlot != nullptr) {                              // 0xbcc07b2 cmp [rbp+0xA8],0 ; je 0xBCC0822
        flag20 = 0;                                        // 0xbcc07bc
        void* ctx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + kJob_ctx);  // 0xbcc07c0 mov r9,[rdi+0xD8]
        void* req = reinterpret_cast<char*>(j) + kJob_request;   // 0xbcc07c7 rdi = &job+0x58 (req)
        // 0xbcc07e0 call 0xE86B730 (req=rcx, out=&outFrame, res=&resSlot, ctx=r9, flag=false on stack)
        native::d3d12::sub_e86b730(req, outFrame, &resSlot, ctx, false);
        // 0xbcc07e6 cmp byte ptr [rbp+0xA0],0 / 0xbcc07ed je short 0xBCC0822
        if (outFrame[kStk_engaged] != 0) {                 // engaged
            // 0xbcc07ef lea rcx,[rbp-0x58] / 0xbcc07f3 lea rdx,[rbp+0x28] / 0xbcc07f7 call 0x567E2B0
            native::helpers::sub_567e2b0(localStr, outFrame);
            // 0xbcc07fd mov byte ptr [rbp+0x20],1
            flag20 = 1;
            // 0xbcc0801 cmp byte ptr [rbp+0xA0],0 / 0xbcc0808 je short 0xBCC0819 (still engaged -> not taken)
            if (outFrame[kStk_engaged] != 0) {             // still engaged
                // 0xbcc080a lea rcx,[rbp+0x28] / 0xbcc080e call 0x82BE0
                native::boundary::sub_82be0(outFrame);
            }
            // 0xbcc0813 cmp byte ptr [rbp+0x20],1 / 0xbcc0817 jne short 0xBCC0822 (flag20==1 -> not taken)
            if (flag20 == 1) {                             // always true in this path
                // 0xbcc0819 lea rcx,[rbp-0x58] / 0xbcc081d call 0x82BE0
                native::boundary::sub_82be0(localStr);
            }
        }
    }

    // 0xbcc0822..0xbcc085a: loc_bcc0822 - *out = 0, then release the locked px
    //   0xbcc0822 mov qword ptr [rsi],0 / 0xbcc0829 mov rdi,[rbp+0xB0]
    //   0xbcc0830 test rdi,rdi / 0xbcc0833 je short 0xBCC0860
    *reinterpret_cast<void**>(rsi) = nullptr;              // 0xbcc0822 mov [rsi],0
    release_intrusive(pxSlot);                             // 0xbcc0829..0xbcc085a release strong/weak + slots

    // 0xbcc0860..0xbcc086e: epilogue
    //   0xbcc0860 mov rax,rsi / 0xbcc0863 add rsp,0x148 / pops / 0xbcc086e ret
    return out;                                            // 0xbcc0860 mov rax,rsi (= out)
}

// Verbatim log of every call instruction in [0xbcc06a0, 0xbcc086f) (rdis dis output):
#if 0
0xbcc06d9  call qword ptr [0xF99FFA0]
0xbcc072e  call qword ptr [0xF99FFA0]
0xbcc0744  call qword ptr [0xF99FFA0]
0xbcc0796  call qword ptr [0xF99FFA0]
0xbcc07ac  call qword ptr [0xF99FFA0]
0xbcc07e0  call 0xE86B730
0xbcc07f7  call 0x567E2B0
0xbcc080e  call 0x82BE0
0xbcc081d  call 0x82BE0
0xbcc0844  call qword ptr [0xF99FFA0]
0xbcc085a  call qword ptr [0xF99FFA0]
#endif

static_assert(offsetof(Job, field08) == 0x08, "sub_bcc06a0: job field08 offset");
static_assert(offsetof(Job, px) == 0x10, "sub_bcc06a0: job px offset");
static_assert(offsetof(Job, ctx) == 0xD8, "sub_bcc06a0: job ctx offset");
static_assert(sizeof(Job) >= 0xE0, "sub_bcc06a0: job size lower bound");

LIFT_FN(sub_bcc06a0, "sub_bcc06a0", 0xbcc06a0, sub_bcc06a0, nullptr);

} // namespace native::bgfx
