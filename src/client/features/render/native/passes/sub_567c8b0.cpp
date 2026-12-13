// LIFT 0x567c8b0 size 0x4ec 1.26.62.01 ResourceCache::get twin (sync loader)
#include "sub_567c8b0.h"

#include "client/features/render/native/Lift.h"


#include "client/features/render/native/helpers/sub_567cf50.h"
#include "client/features/render/native/helpers/sub_567d050.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d9f0.h"
#include "client/features/render/native/helpers/sub_567db00.h"
#include "client/features/render/native/helpers/sub_567e2b0.h"
#include "client/features/render/native/bgfx/sub_bcc0ee0.h"

static_assert(offsetof(native::passes::sub_567c8b0_a0, f98) == 0x98, "sub_567c8b0 a0+0x98 layout assert");

namespace native {
using namespace helpers;
using namespace bgfx;

// ---------------------------------------------------------------------------
// Boundary callees (stl / alloc / os in native_boundary.tsv).
namespace {
native::Boundary<void, void*> sub_82be0("sub_82be0");             // stl: void(void*)
native::Boundary<void, void*, void*> sub_58f330("sub_58f330");     // stl
native::Boundary<void*, std::uint32_t> boundary_sub_9bc830("sub_9bc830");  // alloc: void*(uint32_t)
native::Boundary<void, const char*> sub_e938cb0("sub_e938cb0");    // os
native::Boundary<void, const char*> sub_e935740("sub_e935740");    // os
native::Boundary<void, const char*> sub_e938d70("sub_e938d70");    // os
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

namespace passes {

void* sub_567c8b0(void* a0, void* output, void* key, void* a3,
                  void* p5, void* p6,
                  void* /*p7*/, void* /*p8*/,
                  void* /*p9*/, void* /*p10*/, void* /*p11*/,
                  void* /*p12*/, void* /*p13*/)
{
    // ---- All locals declared before the first label/goto target. ----
    passes::sub_567c8b0_a0* const a0p = static_cast<passes::sub_567c8b0_a0*>(a0);
    passes::sub_567c8b0_key* const kp = static_cast<passes::sub_567c8b0_key*>(key);

    void* const rdi = a3;           // R9 saved (ResourceLoader*)
    void* rbx = key;                // R8 saved (key object)
    void* rsi = output;             // RDX saved (output pointer)
    passes::sub_567c8b0_a0* const r14 = a0p;  // RCX saved (this)
    void* const f98 = a0p->f98;     // a0+0x98 sub-object pointer
    void* r15 = f98;                // R15 = a0+0x98 (reassigned later)
    int r12d = 0;
    std::uint8_t guard_byte = 0;
    void* f98save = nullptr;
    void* guard_obj = guard_obj_ptr();

    // Stack slots
    std::uint8_t out0xA0[0x78] = {0};      // sub_567d280 out, then StringObject dest
    std::uint8_t stack_0x50[0x78] = {0};   // [rbp-0x50] intermediate StringObject copy
    std::uint8_t obj0x28[0x78] = {0};      // [rbp+0x28] sub_567d050 obj / StringObject
    std::uint8_t stack_minus_0x60[16] = {0};// [rbp-0x60] = [rsp+0x20] zeroed 16 bytes
    std::uint8_t view1[16] = {0};          // [rbp+0x120]
    std::uint8_t view2[16] = {0};          // [rbp+0x130]
    std::uint8_t result0x140[16] = {0};// [rbp+0x140]
    std::uint8_t flag0x118 = 0;         // [rbp+0x118]

    // Hash / chain-walk locals (declared here so no goto skips an init)
    std::uint64_t q0 = 0, key_q1 = 0, h = 0, prime = 0, idx = 0;
    void* end_node = nullptr;
    void* bucket_array = nullptr;
    void* node = nullptr;
    void* found_node = nullptr;
    void* node_ptr = nullptr;
    void* write_cursor = nullptr;
    void* write_end = nullptr;
    void* ref = nullptr;
    void* old_val = nullptr;
    void* allocated = nullptr;
    void* rbx_alloc = nullptr;
    void* alloc_data = nullptr;
    void* node_val = nullptr;
    std::uint64_t result_val0 = 0, result_val1 = 0;
    void* rdi2 = nullptr;
    void* node_val2 = nullptr;
    std::uint64_t rax_ret = 0;

    // ------------------------------------------------------------------
    // 0x567c8c1  mov qword ptr [rbp+0x168],0xFFFFFFFFFFFFFFFE
    // 0x567c8d4  mov rdi,r9   ; 0x567c8d7  mov rbx,r8   ; 0x567c8da  mov rsi,rdx   ; 0x567c8dd  mov r14,rcx
    // (args saved to locals above)

    // ------------------------------------------------------------------
    // 0x567c8e0  mov rcx,[0x1233E1B0]
    // 0x567c8e7  mov rax,[rcx]
    // 0x567c8ea  mov rax,[rax+0x10]
    // 0x567c8ee  mov dl,0x30
    // 0x567c8f0  call qword ptr [0xF99FFA0]
    r12d = guard_call_slot2(guard_obj, 0x30u);

    // ------------------------------------------------------------------
    // 0x567c8f6  mov r12d,eax
    // 0x567c8f9  lea r15,[r14+0x98]   (r15 = f98, set above)
    // 0x567c900  mov rcx,r15
    // 0x567c903  call 0xEEC59F0
    guard_byte = static_cast<std::uint8_t>(r12d);
    if (sub_eec59f0(f98) != 0) {
        // 0x567c911 jne -> 0x567CD38 : mov ecx,5 ; call 0xEEC5A00 (noreturn)
        sub_eec5a00(5);
    }
    // 0x567c917  mov [rbp+0x158],r15
    f98save = f98;

    // ------------------------------------------------------------------
    // 0x567c91e  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0x567c929  je 0x567CD43 : mov [r14+0xE4],0x7FFFFFFE ; mov ecx,6 ; call 0xEEC5A00 (noreturn)
    if (r14->fE4 == 0x7FFFFFFFu) {
        r14->fE4 = 0x7FFFFFFE;
        sub_eec5a00(6);
    }
    // (noreturn above means execution never continues here, but keep the flow complete)

    // ------------------------------------------------------------------
    // 0x567c92f  mov rax,[rbx]          q0 = key->q0
    // 0x567c932..0x567c99e  FNV-1a hash of key bytes 0x08..0x0F (key->q1)
    q0 = kp->q0;
    key_q1 = kp->q1;

    h = 0xCBF29CE484222325ULL;
    prime = 0x100000001B3ULL;
    h ^= (key_q1 >> 0)  & 0xFF; h *= prime;   // byte 8
    h ^= (key_q1 >> 8)  & 0xFF; h *= prime;   // byte 9
    h ^= (key_q1 >> 16) & 0xFF; h *= prime;   // byte A
    h ^= (key_q1 >> 24) & 0xFF; h *= prime;   // byte B
    h ^= (key_q1 >> 32) & 0xFF; h *= prime;   // byte C
    h ^= (key_q1 >> 40) & 0xFF; h *= prime;   // byte D
    h ^= (key_q1 >> 48) & 0xFF; h *= prime;   // byte E
    h ^= (key_q1 >> 56) & 0xFF; h *= prime;   // byte F

    // 0x567c9a2  rcx = q0; shl rcx,6   (q0<<6)
    // 0x567c9a9  r9 = q0; shr r9,2     (q0>>2)
    // 0x567c9b0  r9 = (q0>>2)+(q0<<6)
    // 0x567c9b3  edx = 0x9E3779B9; rdx = 0x9E3779B9 + r9 + r8(hash)
    // 0x567c9be  rdx ^= rax(q0)
    // 0x567c9c1  rdx &= [r14+0x70]     idx
    idx = 0x9E3779B9ULL + (q0 >> 2) + (q0 << 6);
    idx += h;
    idx ^= q0;
    idx &= r14->f70;  // hash mask

    // ------------------------------------------------------------------
    // 0x567c9c5  rcx = [r14+0x48]   end node
    // 0x567c9c9  r8  = [r14+0x58]   bucket array
    // 0x567c9cd  rdx <<= 4          idx<<4
    // 0x567c9d1  r15 = [r8+rdx+8]   chain head
    end_node = r14->f48;
    bucket_array = r14->f58;
    node = *reinterpret_cast<void**>(reinterpret_cast<char*>(bucket_array) + (idx << 4) + 8);
    found_node = nullptr;

    if (node != end_node) {                    // 0x567c9d6..0x567c9d9
        void* const anchor = *reinterpret_cast<void**>(reinterpret_cast<char*>(bucket_array) + (idx << 4));  // 0x567c9df

    L_check_node:  // 0x567c9e7
        if (q0 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x10)) {  // 0x567c9e7..0x567c9eb
            goto L_check_q1;
        }
        goto L_advance;

    L_check_q1:  // 0x567c9ff
        if (key_q1 == *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x18)) {  // 0x567c9ff..0x567ca03
            found_node = node;
            goto L_chain_done;
        }
        goto L_advance;

    L_advance:  // 0x567c9f0
        if (node == anchor) {                  // 0x567c9f0
            goto L_chain_done;
        }
        node = *reinterpret_cast<void**>(reinterpret_cast<char*>(node) + 8);  // 0x567c9f5
        if (q0 != *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node) + 0x10)) {  // 0x567c9f9..0x567c9fd
            goto L_advance;
        }
        goto L_check_q1;

    L_chain_done:;
    }

    // 0x567ca05  cmp r15,rcx ; 0x567ca08  je short 0x567CA60  -> not found when r15==end_node
    r15 = found_node;   // found_node == nullptr when not found   // 0x567ca05..0x567ca08

    // ------------------------------------------------------------------
    // Found path (0x567ca0a..0x567ca91)
    if (found_node != nullptr) {
        // 0x567ca0a  lea rdx,[rbp+0xA0]
        // 0x567ca11  mov rcx,r14
        // 0x567ca14  mov r8,rbx
        // 0x567ca17  call 0x567D280
        sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&out0xA0[0]),
                    reinterpret_cast<sub_567d280_r8*>(rbx));

        // 0x567ca1d  mov r8,[rbp+0xA0]       node_ptr = out0xA0->node
        void* const node_ptr = *reinterpret_cast<void**>(&out0xA0[0]);

        // 0x567ca24  mov rdx,[r14+0x88]      write_cursor = r14->f88
        // 0x567ca2b  mov rdx,[r14+0x90]      write_end   = r14->f90
        write_cursor = r14->f88;
        write_end = r14->f90;
        if (write_cursor == write_end) {       // 0x567ca32 je short 0x567CA65
            // 0x567ca65  add r8,0x20 ; 0x567ca69  lea rcx,[r14+0x80]
            // 0x567ca70  call 0x58F330       grow
            sub_58f330(reinterpret_cast<char*>(r14) + 0x80,
                       reinterpret_cast<char*>(node_ptr) + 0x20);
        } else {
            // 0x567ca34  xorps xmm0,xmm0
            // 0x567ca37  movups [rdx],xmm0   memset(write_cursor,0,16)
            std::memset(write_cursor, 0, 16);

            // 0x567ca3a  mov rax,[r8+0x28]   ref = node_ptr->f28
            // 0x567ca3e  test rax,rax
            // 0x567ca41  je short 0x567CA47
            ref = *reinterpret_cast<void**>(reinterpret_cast<char*>(node_ptr) + 0x28);
            if (ref != nullptr) {
                // 0x567ca43  lock inc dword ptr [rax+8]
                _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(ref) + 8));
            }

            // 0x567ca47  mov rax,[r8+0x20]   ; 0x567ca4b  mov [rdx],rax
            *reinterpret_cast<std::uint64_t*>(write_cursor) =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_ptr) + 0x20);
            // 0x567ca4e  mov rax,[r8+0x28]   ; 0x567ca52  mov [rdx+8],rax
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(write_cursor) + 8) =
                *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_ptr) + 0x28);
            // 0x567ca56  add qword ptr [r14+0x88],0x10
            r14->f88 = reinterpret_cast<char*>(write_cursor) + 0x10;
        }
        // 0x567ca5e  jmp short 0x567CA76
        r12d = 1;   // 0x567ca86 mov r12b,1 (found path)
        goto L_write_done;
    } else {
        // 0x567ca60  xor r12d,r12d
        // 0x567ca63  jmp short 0x567CA92
        r12d = 0;
        goto L_converge;
    }

L_write_done:  // 0x567ca76
    // 0x567ca76  mov rcx,r14 ; 0x567ca79  mov rdx,rbx ; 0x567ca7c  call 0x567CF50
    sub_567cf50(r14, rbx, nullptr);
    r15 = found_node;
    // 0x567ca82  lea rcx,[r14+0x40] ; 0x567ca89  mov rdx,r15 ; 0x567ca8c  call 0x567D9F0
    sub_567d9f0(reinterpret_cast<void*>(reinterpret_cast<char*>(r14) + 0x40), r15);
    goto L_converge;

L_converge:  // 0x567ca92  (both paths converge)
    // 0x567ca92  lea rdx,[rbp+0xA0]
    // 0x567ca99  mov rcx,r14
    // 0x567ca9c  mov r8,rbx
    // 0x567ca9f  call 0x567D280
    sub_567d280(r14, reinterpret_cast<sub_567d280_rdx*>(&out0xA0[0]),
                reinterpret_cast<sub_567d280_r8*>(rbx));
    // 0x567caa4  nop

    // 0x567caa5  mov r15,[rbp+0xA0]   r15 = node ptr
    r15 = *reinterpret_cast<void**>(&out0xA0[0]);
    // 0x567caac  mov rbx,[r15+0x20]   rbx = node->f20 (value)
    rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    if (rbx == nullptr) {
        // 0x567cab0  test rbx,rbx ; 0x567cab3  je 0x567CC38
        goto L_alloc;
    }
    // 0x567cab9  mov byte ptr [r15+0x30],1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
    goto L_next;

L_next:  // 0x567cabe
    // 0x567cabe  mov rbx,[rbx]   rbx = next
    rbx = *reinterpret_cast<void**>(rbx);
    if (rbx == nullptr) {
        // 0x567cac1  test rbx,rbx ; 0x567cac4  je short 0x567CAF5
        goto L_buildjob;
    }

    // 0x567cac6  mov eax,[0x129CA5E0]
    // 0x567cacc  mov ecx,[0x128767C8]
    // 0x567cad2  mov rdx,gs:[0x58]
    // 0x567cadb  mov rcx,[rdx+rcx*8]
    // 0x567cadf  cmp eax,[rcx+4]
    // 0x567cae5  jg 0x567CD59
    {
        const std::uint32_t g = native::gameData<std::uint32_t>(0x129CA5E0);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_error;
        }
    }

L_loopcheck:  // 0x567caeb
    // 0x567caeb  cmp byte ptr [rbx+0x10],0
    // 0x567caef  jne 0x567CC18
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x10) != 0) {
        goto L_unlock;
    }
    goto L_buildjob;

L_alloc:  // 0x567CC38
    {
        // 0x567cc38  mov rcx,[0x1233E1A8]
        // 0x567cc3f  mov rax,[rcx]
        // 0x567cc42  mov rax,[rax+8]
        // 0x567cc46  mov edx,0x20
        // 0x567cc4b  call qword ptr [0xF99FFA0]   alloc = alloc_obj->vtable[1](alloc_obj,0x20)
        void* const allocated = alloc_call_slot1(alloc_obj_ptr(), 0x20u);

        // 0x567cc55  test rax,rax ; 0x567cc58  je 0x567CD28
        if (allocated == nullptr) {
            // 0x567cd28  mov ecx,0x20 ; 0x567cd2d  call 0x9BC830
            boundary_sub_9bc830(0x20u);
        }
        void* rbx_alloc = allocated;
        void* rax = rbx_alloc;

        // 0x567cc61  mov rcx,0x100000001 ; 0x567cc6b  mov [rbx+8],rcx
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(allocated) + 8) = 0x100000001ULL;
        // 0x567cc6f  lea rcx,[0xF09AA70] ; 0x567cc76  mov [rbx],rcx
        *reinterpret_cast<void**>(allocated) = reinterpret_cast<void*>(native::imageBase() + 0xF09AA70);
        // 0x567cc79  add rbx,0x10   ; rbx->f10 = allocated+0x10 (alloc_data)
        void* const alloc_data = reinterpret_cast<char*>(allocated) + 0x10;
        // 0x567cc7d  xorps ; 0x567cc80  movups [rax+0x10],xmm0   16 bytes zeroed
        std::memset(reinterpret_cast<char*>(allocated) + 0x10, 0, 16);
        // 0x567cc84  mov [r15+0x20],rbx   (rbx = alloc_data)
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20) = alloc_data;
        // 0x567cc88  mov r14,[r15+0x28]   old_val
        // 0x567cc8c  mov [r15+0x28],rax   (rax = allocated)
        old_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28) = allocated;

        // 0x567cc90  test r14,r14 ; 0x567cc93  je 0x567CAB9
        if (old_val != nullptr) {
            // 0x567cc99  lock dec dword ptr [r14+8] ... release_guard
            release_guard(old_val);
        }
        // 0x567ccba  mov rbx,[r15+0x20]
        rbx = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
        // 0x567ccca  mov byte ptr [r15+0x30],1
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(r15) + 0x30) = 1;
        // 0x567cccf  test rbx,rbx ; 0x567ccd2  jne 0x567CABE
        if (rbx != nullptr) {
            goto L_next;
        }
        // 0x567ccd8  jmp 0x567CC18
        goto L_unlock;
    }

L_error:  // 0x567cd59
    // 0x567cd59  lea rcx,[0x129CA5E0] ; 0x567cd60  call 0xE938CB0
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x129CA5E0));
    // 0x567cd65  cmp dword ptr [0x129CA5E0],0xFFFFFFFF ; 0x567cd6c  jne 0x567CAEB
    if (native::gameData<std::uint32_t>(0x129CA5E0) != 0xFFFFFFFFu) {
        goto L_loopcheck;
    }
    // 0x567cd72  lea rcx,[0x129CA568] ; 0x567cd79  call 0x567DB00
    sub_567db00(reinterpret_cast<sub_567db00_rcx*>(native::imageBase() + 0x129CA568));
    // 0x567cd7f  lea rcx,[0x567DBA0] ; 0x567cd86  call 0xE935740
    sub_e935740(reinterpret_cast<const char*>(native::imageBase() + 0x567DBA0));
    // 0x567cd8b  lea rcx,[0x129CA5E0] ; 0x567cd92  call 0xE938D70
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x129CA5E0));
    goto L_loopcheck;

L_buildjob:  // 0x567caf5
    // 0x567caf5  mov rax,[rbp+0x1D8]   = p6
    // 0x567cafc  mov rcx,[rbp+0x1D0]   = p5
    // 0x567cb03  movups xmm0,[rcx]     xmm0 = *p5
    // 0x567cb06  movaps [rbp+0x120],xmm0   view1 = *p5
    std::memcpy(view1, p5, 16);
    // 0x567cb0d  movups xmm0,[rax]     xmm0 = *p6
    // 0x567cb10  movaps [rbp+0x130],xmm0   view2 = *p6
    std::memcpy(view2, p6, 16);

    // 0x567cb17  xorps xmm0,xmm0
    // 0x567cb1a  movups [rsp+0x20],xmm0   stack_minus_0x60 already zero-initialized

    // 0x567cb1f  lea rcx,[rbp+0x28]
    // 0x567cb23  lea rdx,[rbp+0x120]
    // 0x567cb2a  lea r8,[rbp+0x130]
    // 0x567cb31  xor r9d,r9d
    // 0x567cb34  call 0x567D050
    sub_567d050(reinterpret_cast<sub_567d050_obj*>(&obj0x28[0]),
                reinterpret_cast<const sub_567d050_view*>(view1),
                reinterpret_cast<const sub_567d050_list*>(view2),
                0, 0, 0);

    // 0x567cb3a  lea rcx,[rbp-0x50]
    // 0x567cb3e  lea rdx,[rbp+0x28]
    // 0x567cb42  call 0x567E2B0
    sub_567e2b0(&stack_0x50[0], &obj0x28[0]);

    // 0x567cb48  lea rcx,[rbp+0xA0]
    // 0x567cb4f  lea rdx,[rbp-0x50]
    // 0x567cb53  call 0x567E2B0
    sub_567e2b0(&out0xA0[0], &stack_0x50[0]);

    // 0x567cb59  mov [rbp+0x118],r12b
    flag0x118 = static_cast<std::uint8_t>(r12d);

    // 0x567cb60  lea rdx,[rbp+0x140]
    // 0x567cb67  lea r8,[rbp+0xA0]
    // 0x567cb6e  mov rcx,rdi
    // 0x567cb71  call 0xBCC0EE0
    sub_bcc0ee0(reinterpret_cast<ResourceLoader*>(rdi), &result0x140[0],
                &out0xA0[0], nullptr);

    // 0x567cb77  lea rcx,[rbp+0xA0] ; 0x567cb7e  call 0x82BE0
    // 0x567cb83  lea rcx,[rbp-0x50] ; 0x567cb87  call 0x82BE0
    sub_82be0(&out0xA0[0]);
    sub_82be0(&stack_0x50[0]);

    // 0x567cb8c  mov rax,[r15+0x20]   node_val = r15->f20
    // 0x567cb90  movaps xmm0,[rbp+0x140]
    // 0x567cb97  xorps xmm1,xmm1
    // 0x567cb9a  movaps [rbp+0x140],xmm1   zero result0x140
    // 0x567cba1  mov rdi,[rax+8]      rdi2 = node_val->f08
    // 0x567cba5  movups [rax],xmm0    node_val->f00 = result0x140 (16 bytes)
    {
        void* const node_val = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
        result_val0 = *reinterpret_cast<std::uint64_t*>(&result0x140[0]);
        result_val1 = *reinterpret_cast<std::uint64_t*>(&result0x140[8]);
        std::memset(&result0x140[0], 0, 16);
        rdi2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(node_val) + 8);
        if (rdi2 != nullptr) {
            // 0x567cbad  lock dec dword ptr [rdi+8] ... release_guard
            release_guard(rdi2);
        }
        *reinterpret_cast<std::uint64_t*>(node_val) = result_val0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(node_val) + 8) = result_val1;
    }

    // 0x567cc0f  lea rcx,[rbp+0x28] ; 0x567cc13  call 0x82BE0
    sub_82be0(&obj0x28[0]);

L_unlock:  // 0x567cc18
    // 0x567cc18  xorps xmm0,xmm0
    // 0x567cc1b  movups [rsi],xmm0   zero output
    std::memset(rsi, 0, 16);

    // 0x567cc1e  mov rax,[r15+0x28]   node_val2 = r15->f28 (control block)
    // 0x567cc22  test rax,rax
    // 0x567cc25  je 0x567CCDD
    node_val2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x28);
    rax_ret = 0;
    if (node_val2 != nullptr) {
        // 0x567cc2b  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(node_val2) + 8));
        // 0x567cc2f  mov rax,[r15+0x28]
        rax_ret = reinterpret_cast<std::uint64_t>(node_val2);
    }
    // 0x567CCDD: xor eax,eax  -> rax_ret stays 0 if null

    // 0x567CCDF  mov bl,[rbp+0x167]  (guard byte)
    // 0x567CCE5  mov rcx,[r15+0x20]   ; 0x567CCE9  mov [rsi],rcx   [rsi] = r15->f20 (node value)
    // 0x567CCEC  mov [rsi+8],rax      [rsi+8] = node_val2 (inc'd control block) or 0
    *reinterpret_cast<void**>(rsi) = *reinterpret_cast<void**>(reinterpret_cast<char*>(r15) + 0x20);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rsi) + 8) = rax_ret;

    // 0x567ccf0  mov rcx,[rbp+0x158] ; 0x567ccf7  call 0xEEC5A10   unlock mutex
    sub_eec5a10(f98save);

    // 0x567ccfc  mov rcx,[0x1233E1B0] ... mov edx,ebx ; 0x567cd0c  call qword ptr [0xF99FFA0]
    // guard-thunk release call: vtable[2](guard_obj, guard_byte)
    guard_call_slot2(guard_obj, static_cast<std::uint32_t>(guard_byte));

    // 0x567cd13  mov rax,rsi
    return rsi;
}

LIFT_FN(sub_567c8b0, "ResourceCache::get twin (sync loader)", 0x567c8b0,
        ::native::passes::sub_567c8b0, nullptr);

} // namespace passes
} // namespace native

// Verbatim instruction quotes (all calls in [0x567c8b0, 0x567cd9c)):
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x567c8f0  call qword ptr [0xF99FFA0]
0x567c903  call 0xEEC59F0
0x567ca17  call 0x567D280
0x567ca70  call 0x58F330
0x567ca7c  call 0x567CF50
0x567ca8c  call 0x567D9F0
0x567ca9f  call 0x567D280
0x567cb34  call 0x567D050
0x567cb42  call 0x567E2B0
0x567cb53  call 0x567E2B0
0x567cb71  call 0xBCC0EE0
0x567cb7e  call 0x82BE0
0x567cb87  call 0x82BE0
0x567cbbc  call qword ptr [0xF99FFA0]
0x567cbd2  call qword ptr [0xF99FFA0]
0x567cbf3  call qword ptr [0xF99FFA0]
0x567cc09  call qword ptr [0xF99FFA0]
0x567cc13  call 0x82BE0
0x567cc4b  call qword ptr [0xF99FFA0]
0x567cca9  call qword ptr [0xF99FFA0]
0x567ccc0  call qword ptr [0xF99FFA0]
0x567cd2d  call 0x9BC830
0x567cd3d  call 0xEEC5A00
0x567cd53  call 0xEEC5A00
0x567ccf7  call 0xEEC5A10
0x567cd0c  call qword ptr [0xF99FFA0]
0x567cd60  call 0xE938CB0
0x567cd79  call 0x567DB00
0x567cd86  call 0xE935740
0x567cd92  call 0xE938D70
#endif
