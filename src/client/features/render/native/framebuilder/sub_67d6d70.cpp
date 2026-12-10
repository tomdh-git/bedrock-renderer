// LIFT 0x67d6d70 size 0x4f0 1.26.62.01 sub_67d6d70
#include "sub_67d6d70.h"

#include "client/features/render/native/Lift.h"


#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/helpers/sub_67d0420.h"
#include "client/features/render/native/helpers/sub_aa710.h"
#include "client/features/render/native/bgfx/sub_bcc0ee0.h"

static_assert(offsetof(native::framebuilder::sub_67d6d70_a0, mutex) == 0x98,
              "sub_67d6d70 a0+0x98 layout assert");

namespace native {
using namespace helpers;
using namespace bgfx;
using namespace framebuilder;

// ---------------------------------------------------------------------------
// Boundary callees (stl / alloc / os in native_boundary.tsv).
namespace {
native::Boundary<void, void*> sub_82be0("sub_82be0");                    // stl: void(void*)
native::Boundary<void, void*, void*, void*> sub_58f330("sub_58f330");    // stl: 3 args
native::Boundary<void*, std::uint32_t> boundary_sub_9bc830("sub_9bc830"); // alloc: void*(uint32_t)
native::Boundary<void, const char*> sub_e938cb0("sub_e938cb0");          // os
native::Boundary<void, const char*> sub_e935740("sub_e935740");          // os
native::Boundary<void, const char*> sub_e938d70("sub_e938d70");          // os
} // namespace

// ---------------------------------------------------------------------------
// The game calls vtable slots through the CFG guard thunk at [0xF99FFA0]
// (sub_eea6040). Per the lift rules we do not call the thunk: we call the
// function pointer that the original loads into RAX just before each
// `call qword ptr [0xF99FFA0]`, with the same (rcx, rdx, ...) arguments.
// Guard object at 0x1233E1B0: rcx=obj, rdx=u32, fn = obj->vtable[2] (off 0x10).
// Allocator object at 0x1233E1A8: rcx=obj, rdx=u32, fn = obj->vtable[1] (off 0x08).
static inline void* guard_obj_ptr() {
    return reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1B0));
}
static inline void* alloc_obj_ptr() {
    return reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
}
static inline int guard_call_slot2(void* obj, std::uint32_t edx) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<int(__fastcall*)(void*, std::uint32_t)>(vtbl[2])(obj, edx);
}
static inline void* alloc_call_slot1(void* obj, std::uint32_t size) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__fastcall*)(void*, std::uint32_t)>(vtbl[1])(obj, size);
}

// ---------------------------------------------------------------------------
// Refcounted release via the guard thunk:
//   lock dec [obj+8]; if 0 { vtable[0](obj); lock dec [obj+0xC]; if 0 { vtable[1](obj); } }.
// The jne after the first lock dec skips BOTH the destructor and the second dec,
// so the second decrement belongs INSIDE the first if.
static inline void release_guard(void* obj) {
    if (obj == nullptr) return;
    volatile long* strong = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 8);
    if (_InterlockedDecrement(strong) == 0) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(obj);
        volatile long* weak = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 0xC);
        if (_InterlockedDecrement(weak) == 0) {
            void** vtbl2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(obj);
        }
    }
}

} // namespace native

namespace native::framebuilder {

void* sub_67d6d70(void* a0, void* output, void* key, void* a3,
                  void* /*p5*/, void* p6, void* p7)
{
    // ---- All locals declared before the first label/goto target (C2362). ----
    sub_67d6d70_a0* const a0p = static_cast<sub_67d6d70_a0*>(a0);
    sub_67d6d70_key* const kp = static_cast<sub_67d6d70_key*>(key);

    void* const rdi_save = a3;           // R9 saved at entry (ResourceLoader*)
    void* rbx = key;                     // R8 saved at entry (key object), reassigned later
    void* rsi = output;                  // RDX saved at entry (output pointer)
    sub_67d6d70_a0* const r14 = a0p;     // RCX saved at entry (this)
    void* const mutexAddr = &a0p->mutex; // &a0+0x98 (address of mutex field)
    void* r15 = mutexAddr;               // R15 = &a0+0x98 initially, reassigned to outNode later
    int r12d = 0;
    std::uint8_t guard_byte = 0;
    void* guard_obj = guard_obj_ptr();

    // Stack frame (rbp = rsp + 0x80). Offsets relative to rbp.
    // [rbp+0xE0] sub_567d280 out {node*, inserted}, later reused as StringObject dest
    std::uint8_t outNodeBuf[0x80] = {0};
    // [rbp-0x50] scratch for sub_aa710 output
    std::uint8_t scratch[16] = {0};
    // [rbp+0x160] 16-byte descriptor copy
    std::uint8_t desc16[16] = {0};
    // [rbp+0x68] buffer StringObject for sub_67d0420 output
    std::uint8_t bufferObj[32] = {0};
    // [rbp-0x10] tempString StringObject
    std::uint8_t tempStringObj[32] = {0};
    // [rbp+0x170] 16-byte loadSyncResult from sub_bcc0ee0
    std::uint8_t loadSyncResult[16] = {0};
    // [rbp+0x158] inserted dead store
    std::uint8_t insertedDead = 0;

    // Hash / chain-walk locals (declared here so no goto skips an init)
    std::uint64_t q0 = 0, key_q1 = 0, hashAcc = 0, prime = 0, mix = 0, bucket = 0;
    void* endNode = nullptr;
    void* bucketArray = nullptr;
    void* chainEnd = nullptr;
    void* node = nullptr;
    void* foundNode = nullptr;
    void* outNode = nullptr;
    void* vecEnd = nullptr;
    void* vecCap = nullptr;
    void* nodeVal = nullptr;
    void* rdi2 = nullptr;
    void* nodeVal2 = nullptr;
    std::uint64_t raxRet = 0;
    // Locals used inside L_alloc / L_build_job but referenced by later gotos:
    void* allocated = nullptr;
    void* rax = nullptr;
    void* allocData = nullptr;
    void* oldVal = nullptr;
    void* ref = nullptr;
    std::uint64_t ls0 = 0, ls1 = 0;

    // ------------------------------------------------------------------
    // 0x67d6da0..0x67d6db6: entry guard vcall (vtable[2](globalObj, 0x30)) -> r12d
    r12d = guard_call_slot2(guard_obj, 0x30u);

    // 0x67d6dca: [rbp+0x197] = r12b (guard result, both paths)
    guard_byte = static_cast<std::uint8_t>(r12d);

    // ------------------------------------------------------------------
    // 0x67d6db9..0x67d6dc3: _Mtx_lock(&a0+0x98)
    // 0x67d6dc8: test eax,eax; 0x67d6dd1: jne -> 0x67D71FC (lock fail)
    if (sub_eec59f0(mutexAddr) != 0) {
        goto L_lock_fail;    // 0x67d6dd1 -> 0x67D71FC
    }
    // 0x67d6dd7: [rbp+0x188] = r15 = &a0+0x98 (mutex success only)
    // r15 already == mutexAddr here

    // ------------------------------------------------------------------
    // 0x67d6dde..0x67d6de9: counter == 0x7FFFFFFF? je -> 0x67D7207 (counter max)
    if (a0p->counter == 0x7FFFFFFFu) {
        goto L_counter_max;  // 0x67d6de9 -> 0x67D7207
    }

L_lock_fail:  // 0x67D71FC
    sub_eec5a00(5);
    // falls into 0x67D7206 nop then 0x67D7207 counter-max block
L_counter_max:  // 0x67D7207
    a0p->counter = 0x7FFFFFFEu;
    sub_eec5a00(6);
    // falls into 0x67D721c nop then error path at 0x67D721D
    goto L_error;

    // ------------------------------------------------------------------
    // 0x67d6def..0x67d6e81: FNV-1a hash of key[0x08..0x0F] then bucket index
    // q0 = key->key0; key_q1 = key->key1 (bytes 0x08..0x0F)
    q0 = kp->key0;
    key_q1 = kp->key1;

    hashAcc = 0xCBF29CE484222325ULL;
    prime = 0x100000001B3ULL;
    hashAcc ^= (key_q1 >> 0) & 0xFF;  hashAcc *= prime;  // byte 8
    hashAcc ^= (key_q1 >> 8) & 0xFF;  hashAcc *= prime;  // byte 9
    hashAcc ^= (key_q1 >> 16) & 0xFF; hashAcc *= prime;  // byte A
    hashAcc ^= (key_q1 >> 24) & 0xFF; hashAcc *= prime;  // byte B
    hashAcc ^= (key_q1 >> 32) & 0xFF; hashAcc *= prime;  // byte C
    hashAcc ^= (key_q1 >> 40) & 0xFF; hashAcc *= prime;  // byte D
    hashAcc ^= (key_q1 >> 48) & 0xFF; hashAcc *= prime;  // byte E
    hashAcc ^= (key_q1 >> 56) & 0xFF; hashAcc *= prime;  // byte F -> final hashAcc

    mix = q0 + (q0 << 6) + (q0 >> 2);
    bucket = (0x9E3779B9ULL + mix + hashAcc) ^ q0;
    bucket &= a0p->bucketMask;

    // ------------------------------------------------------------------
    // 0x67d6e85..0x67d6e91: endNode = a0->endNode; buckets = a0->buckets;
    //                        head = buckets[bucket*16+8]
    endNode = a0p->endNode;
    bucketArray = a0p->buckets;
    node = *reinterpret_cast<void**>(
        reinterpret_cast<char*>(bucketArray) + (bucket << 4) + 8);
    foundNode = nullptr;

    // 0x67d6e96: if head == endNode -> not found (0x67D6F20)
    if (node != endNode) {
        chainEnd = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(bucketArray) + (bucket << 4));
        key_q1 = kp->key1;   // 0x67d6ea3: r8 = key->key1

    L_check_key0:  // 0x67d6ea7: cmp rax,[r15+0x10] (node->key0 == q0)
        if (q0 == *reinterpret_cast<std::uint64_t*>(
                reinterpret_cast<char*>(node) + 0x10)) {
            goto L_check_key1;   // 0x67d6eab je 0x67D6EBF
        }
        goto L_advance;          // 0x67d6ead fallthrough to 0x67d6eb0

    L_advance:  // 0x67d6eb0: cmp r15,rdx (node == chainEnd?)
        if (node == chainEnd) {
            goto L_not_found;    // 0x67d6eb3 je 0x67D6F20
        }
        node = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(node) + 8);   // 0x67d6eb5: node = node->next
        if (q0 != *reinterpret_cast<std::uint64_t*>(
                reinterpret_cast<char*>(node) + 0x10)) {
            goto L_advance;      // 0x67d6ebd jne 0x67D6EB0
        }
        goto L_check_key1;

    L_check_key1:  // 0x67d6ebf: cmp r8,[r15+0x18] (node->key1 == key_q1)
        if (key_q1 != *reinterpret_cast<std::uint64_t*>(
                reinterpret_cast<char*>(node) + 0x18)) {
            goto L_advance;      // 0x67d6ec3 jne 0x67D6EB0
        }
        // 0x67d6ec5: cmp r15,rcx (node == endNode?)
        if (node == endNode) {
            goto L_not_found;    // 0x67d6ec8 je 0x67D6F20
        }
        foundNode = node;        // FOUND
        goto L_chain_done;
    }

L_chain_done:;
L_not_found:
    // r15 = outNode (set below via sub_567d280); foundNode == nullptr when not found

    // ------------------------------------------------------------------
    // FOUND path: 0x67d6eca..0x67d6f51
    if (foundNode != nullptr) {
        // 0x67d6eca..0x67d6ed7: sub_567d280(r14, &outNode, rbx=key)
        sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&outNodeBuf[0]),
                    reinterpret_cast<sub_567d280_r8*>(rbx));

        // 0x67d6edd: r8 = outNode = [rbp+0xE0]
        outNode = *reinterpret_cast<void**>(&outNodeBuf[0]);

        // 0x67d6ee4: vecEnd = a0->vecEnd; 0x67d6eeb: vecCap = a0->vecCap
        vecEnd = a0p->vecEnd;
        vecCap = a0p->vecCap;
        if (vecEnd == vecCap) {
            // 0x67d6f25..0x67d6f30: grow path - sub_58f330(&a0+0x80, vecEnd, outNode+0x20)
            sub_58f330(&a0p->vecBase, vecEnd,
                       reinterpret_cast<char*>(outNode) + 0x20);
        } else {
            // 0x67d6ef4: zero 16 bytes at vecEnd
            std::memset(vecEnd, 0, 16);
            // 0x67d6efa: if (outNode->value1) lock inc [outNode->value1+8]
            ref = *reinterpret_cast<void**>(
                reinterpret_cast<char*>(outNode) + 0x28);
            if (ref != nullptr) {
                _InterlockedIncrement(
                    reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ref) + 8));
            }
            // 0x67d6f07: store {value0, value1} at vecEnd; vecEnd += 0x10
            *reinterpret_cast<void**>(vecEnd) =
                *reinterpret_cast<void**>(reinterpret_cast<char*>(outNode) + 0x20);
            *reinterpret_cast<void**>(reinterpret_cast<char*>(vecEnd) + 8) =
                *reinterpret_cast<void**>(reinterpret_cast<char*>(outNode) + 0x28);
            a0p->vecEnd = reinterpret_cast<char*>(vecEnd) + 0x10;
        }
        goto L_found_write_done;
    } else {
        // 0x67d6f20: inserted = 0
        r12d = 0;
        goto L_converge;
    }

L_found_write_done:  // 0x67d6f36
    // 0x67d6f36..0x67d6f51: sub_567cf50(a0, key); sub_567d9f0(&a0+0x40, node); inserted = 1
    sub_567cf50(r14, rbx, nullptr);
    r15 = foundNode;
    r12d = 1;
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x40), r15);
    goto L_converge;

L_converge:  // 0x67d6f52: second sub_567d280 call (both paths converge)
    // 0x67d6f52..0x67d6f5f: sub_567d280(r14, &outNode, rbx=key)
    sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&outNodeBuf[0]),
                reinterpret_cast<sub_567d280_r8*>(rbx));
    // 0x67d6f65: r15 = outNode = [rbp+0xE0]
    r15 = *reinterpret_cast<void**>(&outNodeBuf[0]);
    // 0x67d6f6c: rbx = outNode->value0
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    if (rbx == nullptr) {
        // 0x67d6f73: je -> 0x67D70FC (alloc path)
        goto L_alloc;
    }
    // 0x67d6f79: [r15+0x30] = 1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
    goto L_value_res;

L_alloc:  // 0x67D70FC
    for (;;) {
        // 0x67d70fc..0x67d710f: allocFn = allocInst->vtable[1]; allocResult = allocFn(allocInst, 0x20)
        void* const allocInst = alloc_obj_ptr();
        allocated = alloc_call_slot1(allocInst, 0x20u);
        // 0x67d7119: test rax,rax; 0x67d711c: je -> 0x67D71EC (alloc fail -> sub_9bc830(0x20), retry)
        if (allocated != nullptr) {
            break;
        }
        boundary_sub_9bc830(0x20u);
    }
    // 0x67d7122: rax = rbx = allocated
    rax = allocated;
    // 0x67d7125..0x67d713a: [allocated+8] = 0x100000001 (strong); [allocated] = 0xF09AA70 (vptr)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(allocated) + 8) =
        0x100000001ULL;
    *reinterpret_cast<void**>(allocated) =
        reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
    // 0x67d713d: rbx = allocated + 0x10
    allocData = reinterpret_cast<char*>(allocated) + 0x10;
    // 0x67d7141..0x67d7144: [allocated+0x10] = 0 (16 bytes, storedValue)
    std::memset(reinterpret_cast<char*>(allocated) + 0x10, 0, 16);
    // 0x67d7148: [r15+0x20] = allocData (node->value0 = block+0x10)
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20) = allocData;
    // 0x67d714c: oldVal = [r15+0x28] (node->value1)
    oldVal = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
    // 0x67d7150: [r15+0x28] = allocated (node->value1 = block)
    *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28) = allocated;

    // 0x67d7154: test oldVal,oldVal; je -> 0x67D6F79 (no old ctrl block)
    if (oldVal != nullptr) {
        // 0x67d715d..0x67d718a: release oldVal (strong--; dtor if 0; weak--; dealloc if 0)
        release_guard(oldVal);
    }
    // 0x67d718a: rbx = [r15+0x20] (= allocData)
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    // 0x67d718e: [r15+0x30] = 1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
    // 0x67d7193: test rbx,rbx; jne -> 0x67D6F7E
    if (rbx != nullptr) {
        goto L_value_res;
    }
    // 0x67d719c: jmp -> 0x67D70DC (zero-output)
    goto L_zero_output;

L_value_res:  // 0x67d6f7e / 0x67d7196
    // 0x67d6f7e: rbx = [rbx] (storedValue_ptr = *node->value0)
    rbx = *reinterpret_cast<void**>(rbx);
    if (rbx == nullptr) {
        // 0x67d6f84: je -> 0x67D6FB5 (job-string build)
        goto L_build_job;
    }
    // 0x67d6f86..0x67d6fa5: TLS / security guard
    {
        const std::uint32_t g = native::gameData<std::uint32_t>(0x129CA5E0);
        const std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tlsBase = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tlsIdx * 8);
        if (g > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tlsBase) + 4)) {
            goto L_error;   // 0x67d6fa5 jg 0x67D721D
        }
    }
    // 0x67d6fab: if ([rbx+0x10] != 0) -> 0x67D70DC (zero-output)
    if (*reinterpret_cast<std::uint8_t*>(
            reinterpret_cast<char*>(rbx) + 0x10) != 0) {
        goto L_zero_output;
    }
    // fall through -> L_build_job

L_build_job:  // 0x67d6fb5
    // 0x67d6fb5: rdx = p7 (7th param); 0x67d6fbc: rax = p6 (6th param, descriptor ptr)
    // 0x67d6fc3: desc16 = *p6 (16 bytes); stored to [rbp+0x160]
    std::memcpy(desc16, p6, 16);
    // 0x67d6fcd: sub_aa710(&scratch, p7)  (rcx=&scratch, rdx=p7)
    sub_aa710(&scratch[0], p7);
    // 0x67d6fde: xorps; 0x67d6fe1: [rsp+0x20] = 0 (16 bytes) -- stack local, no-op for us
    // 0x67d6fe6..0x67d6ff8: sub_67d0420(&buffer, desc16, &scratch, 0)
    sub_67d0420(&bufferObj[0], desc16, reinterpret_cast<std::uint64_t>(&scratch[0]), nullptr);
    // 0x67d6ffe..0x67d7006: sub_567e2b0(&tempString, &buffer)
    sub_567e2b0(&tempStringObj[0], &bufferObj[0]);
    // 0x67d700c..0x67d7017: sub_567e2b0(&outNode, &tempString)  (outNode var at [rbp+0xE0])
    sub_567e2b0(&outNodeBuf[0], &tempStringObj[0]);
    // 0x67d701d: [rbp+0x158] = inserted (r12b) -- dead store
    insertedDead = static_cast<std::uint8_t>(r12d);
    // 0x67d7024..0x67d7035: sub_bcc0ee0(a3, &loadSyncResult, &outNode)  (rcx=a3=rdi_save)
    sub_bcc0ee0(reinterpret_cast<ResourceLoader*>(rdi_save), &loadSyncResult[0],
                &outNodeBuf[0], nullptr);
    // 0x67d703b: sub_82be0(&outNode); 0x67d7047: sub_82be0(&tempString)
    sub_82be0(&outNodeBuf[0]);
    sub_82be0(&tempStringObj[0]);

    // ------------------------------------------------------------------
    // 0x67d7050..0x67d70d3: replace stored value + release old ctrl block
    // 0x67d7050: rax = outNode->value0  (r15 is still the ORIGINAL node ptr)
    nodeVal = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    // 0x67d7054: xmm0 = loadSyncResult; clear loadSyncResult
    ls0 = *reinterpret_cast<std::uint64_t*>(&loadSyncResult[0]);
    ls1 = *reinterpret_cast<std::uint64_t*>(&loadSyncResult[8]);
    std::memset(&loadSyncResult[0], 0, 16);
    // 0x67d7065: rdi = oldValue0->ctrlBlockPtr = [nodeVal+8]
    rdi2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(nodeVal) + 8);
    // 0x67d7069: oldValue0->storedValue = loadSyncResult (16 bytes: valuePtr + ctrlBlockPtr)
    *reinterpret_cast<std::uint64_t*>(nodeVal) = ls0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(nodeVal) + 8) = ls1;
    // 0x67d706c: test rdi,rdi; je -> 0x67D709C (skip release)
    if (rdi2 != nullptr) {
        // 0x67d7071: lock dec [rdi+8]; jne -> skip
        volatile long* strong = reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rdi2) + 8);
        if (_InterlockedDecrement(strong) == 0) {
            // 0x67d7077: vtable[0](rdi) dtor
            void** vtbl = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(rdi2);
        }
        // 0x67d7086: lock dec [rdi+0xC] (inside first if)
        volatile long* weak = reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rdi2) + 0xC);
        if (_InterlockedDecrement(weak) == 0) {
            // 0x67d708c: vtable[1](rdi) dealloc
            void** vtbl2 = *reinterpret_cast<void***>(rdi2);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(rdi2);
        }
    }
    // 0x67d709c: rdi = [rbp+0x178] (== 0 after loadSyncResult 16-byte clear)
    // 0x67d70a3: test rdi,rdi; je -> 0x67D70D3 (skipped)
    // (rdi2 was the ctrl block; [rbp+0x178] is now 0, so this release is a no-op)
    // 0x67d70d3: sub_82be0(&buffer)
    sub_82be0(&bufferObj[0]);

L_zero_output:  // 0x67d6faf / 0x67d719c / 0x67d70dc
    // 0x67d70dc: output = 0 (16 bytes)
    std::memset(rsi, 0, 16);
    // 0x67d70e2: rax = [r15+0x28] (node->value1)
    nodeVal2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
    raxRet = 0;
    if (nodeVal2 != nullptr) {
        // 0x67d70ef: lock inc [rax+8]
        _InterlockedIncrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<char*>(nodeVal2) + 8));
        // 0x67d70f3: reload rax = [r15+0x28]
        raxRet = reinterpret_cast<std::uint64_t>(nodeVal2);
    }
    goto L_epilogue_prep;

L_epilogue_prep:  // 0x67d71a3 / 0x67d71a1
    // 0x67d71a3: bl = [rbp+0x197] (saved entry-guard result)
    // 0x67d71a9: rcx = [r15+0x20] (node->value0)
    // 0x67d71ad: output[0] = node->value0
    *reinterpret_cast<void**>(rsi) =
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    // 0x67d71b0: output[8] = rax (= value1 or 0)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 8) = raxRet;
    // 0x67d71b4: rcx = [rbp+0x188] = &a0+0x98 (mutex)
    // 0x67d71bb: sub_eec5a10(&a0+0x98)
    sub_eec5a10(mutexAddr);

    // ------------------------------------------------------------------
    // 0x67d71c0..0x67d71d0: exit guard vcall (vtable[2](globalObj, guard_byte))
    guard_call_slot2(guard_obj, static_cast<std::uint32_t>(guard_byte));

    // 0x67d71d7: rax = rsi (output pointer) -> return
    return rsi;

L_error:  // 0x67D721D
    // 0x67d721d..0x67d7224: sub_e938cb0(&[0x129CA5E0])
    sub_e938cb0(reinterpret_cast<const char*>(
        native::imageBase() + 0x129CA5E0));
    // 0x67d7229: if ([0x129CA5E0] != 0xFFFFFFFF) -> 0x67D6FAB
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFFu) {
        goto L_fab_test;
    }
    // 0x67d7236: sub_567db00(imageBase()+0x129CA568)
    helpers::sub_567db00(reinterpret_cast<helpers::sub_567db00_rcx*>(
        native::imageBase() + 0x129CA568));
    // 0x67d7243: sub_e935740(imageBase()+0x567DBA0)
    sub_e935740(reinterpret_cast<const char*>(native::imageBase() + 0x567DBA0));
    // 0x67d724f: sub_e938d70(&[0x129CA5E0])
    sub_e938d70(reinterpret_cast<const char*>(
        native::imageBase() + 0x129CA5E0));
    // 0x67d725b: jmp -> 0x67D6FAB
L_fab_test:
    // 0x67d6fab: if ([rbx+0x10] != 0) -> zero-output; else build-job
    if (rbx != nullptr && *reinterpret_cast<std::uint8_t*>(
            reinterpret_cast<char*>(rbx) + 0x10) != 0) {
        goto L_zero_output;
    }
    goto L_build_job;
}

LIFT_FN(sub_67d6d70, "sub_67d6d70", 0x67D6D70,
        ::native::framebuilder::sub_67d6d70, nullptr);

} // namespace framebuilder

// Verbatim instruction quotes (all calls in [0x67d6d70, 0x67d7260)):
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d6db0  call qword ptr [0xF99FFA0]
0x67d6dc3  call 0xEEC59F0
0x67d6ed7  call 0x567D280
0x67d6f30  call 0x58F330
0x67d6f3c  call 0x567CF50
0x67d6f4c  call 0x567D9F0
0x67d6f5f  call 0x567D280
0x67d6fd8  call 0xAA710
0x67d6ff8  call 0x67D0420
0x67d7006  call 0x567E2B0
0x67d7017  call 0x567E2B0
0x67d7035  call 0xBCC0EE0
0x67d7042  call 0x82BE0
0x67d704b  call 0x82BE0
0x67d7080  call qword ptr [0xF99FFA0]
0x67d7096  call qword ptr [0xF99FFA0]
0x67d70b7  call qword ptr [0xF99FFA0]
0x67d70cd  call qword ptr [0xF99FFA0]
0x67d70d7  call 0x82BE0
0x67d710f  call qword ptr [0xF99FFA0]
0x67d716d  call qword ptr [0xF99FFA0]
0x67d7184  call qword ptr [0xF99FFA0]
0x67d71bb  call 0xEEC5A10
0x67d71d0  call qword ptr [0xF99FFA0]
0x67d71f1  call 0x9BC830
0x67d71fc  mov ecx,5
0x67d7201  call 0xEEC5A00
0x67d7217  call 0xEEC5A00
0x67d7224  call 0xE938CB0
0x67d723d  call 0x567DB00
0x67d724a  call 0xE935740
0x67d7256  call 0xE938D70
#endif
