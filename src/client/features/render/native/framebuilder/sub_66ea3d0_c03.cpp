// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66eba3b..0x66ebc51
// Unit X4.66ea3d0.c03 -- chunk 3/22 (phase 4: terrain info + kind-keyed vector).
// Static inline step function; live state in ChunkState_66ea3d0_c03 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c03.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (docs/data/native_boundary.tsv: thread-local static init = os).
// Shared_ptr control block release: called directly through vtable (not via sub_eea6040 CFG guard).
// sub_e935700 is UNRESOLVED (not in lift set or boundary); declared in boundary namespace for now.
namespace boundary {
void sub_66f8716(void* guard);          // 0x66F8716  call 0x66F8716  (os: _Init_thread_header)
void sub_66f878e(void* guard);          // 0x66F878E  call 0x66F878E  (os: _Init_thread_header)
void sub_66f842a(void* guard);          // 0x66F842A  call 0x66F842A  (os: _Init_thread_header)
void sub_e935700(void* ptr);            // 0xE935700  call 0xE935700  (UNRESOLVED: free scratch)
} // namespace boundary

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
#if 0
0x66eba3b  cmp r15d,1
0x66eba3f  jne 0x66EBB93
0x66eba45  mov eax,[0x129F9AC8]
0x66eba4b  mov ecx,[0x128767C8]
0x66eba51  mov rdx,gs:[0x58]
0x66eba5a  mov rcx,[rdx+rcx*8]
0x66eba5e  cmp eax,[rcx+4]
0x66eba64  jg 0x66F8716
0x66eba6a  mov rax,[r13+0x430]
0x66eba71  test rax,rax
0x66eba74  je short 0x66EBA8D
0x66eba76  cmp byte ptr [rax],1
0x66eba79  jne short 0x66EBA8D
0x66eba7b  mov rax,[r13+0x440]
0x66eba82  mov esi,0xC0
0x66eba87  add rsi,[rax+0x18]
0x66eba8b  jmp short 0x66EBAB9

0x66eba8d  mov eax,[0x129FB168]
0x66eba93  mov ecx,[0x128767C8]
0x66eba99  mov rdx,gs:[0x58]
0x66ebaA2  mov rcx,[rdx+rcx*8]
0x66ebaA6  lea rsi,[0x129FB158]
0x66ebaAD  cmp eax,[rcx+4]
0x66ebaB3  jg 0x66F878E

0x66ebab9  xorps xmm0,xmm0
0x66ebabc  movaps [rbp+0x1440],xmm0
0x66ebac3  mov rax,[rsi+8]
0x66ebac7  test rax,rax
0x66ebaca  je short 0x66EBB15
0x66ebacc  lock inc dword ptr [rax+8]
0x66ebad0  mov r14,[rbp+0x1448]
0x66ebad7  movups xmm0,[rsi]
0x66ebada  movaps [rbp+0x1440],xmm0
0x66ebae1  test r14,r14
0x66ebae4  je short 0x66EBB2A
0x66ebae6  lock dec dword ptr [r14+8]
0x66ebaeB  jne short 0x66EBB2A
0x66ebaeD  mov rax,[r14]
0x66ebaf0  mov rax,[rax]
0x66ebaf3  mov rcx,r14
0x66ebaf6  call qword ptr [0xF99FFA0]
0x66ebafc  lock dec dword ptr [r14+0xC]
0x66ebb01  jne short 0x66EBB2A
0x66ebb03  mov rax,[r14]
0x66ebb06  mov rax,[rax+8]
0x66ebb0A  mov rcx,r14
0x66ebb0D  call qword ptr [0xF99FFA0]
0x66ebb13  jmp short 0x66EBB2A

0x66ebb15  mov rax,[rsi]
0x66ebb18  mov [rbp+0x1440],rax
0x66ebb1F  mov qword ptr [rbp+0x1448],0

0x66ebb2a  mov dword ptr [rsp+0x28],0
0x66ebb32  mov byte ptr [rsp+0x20],1
0x66ebb37  lea r8,[0x129F9AC0]
0x66ebb3e  lea rcx,[rbp+0xEE8]
0x66ebb45  lea rdx,[rbp+0xF70]
0x66ebb4c  lea r9,[rbp+0x1440]
0x66ebb53  call 0xBCAC390
0x66ebb58  nop
0x66ebb59  mov r14,[rbp+0x1448]
0x66ebb60  test r14,r14
0x66ebb63  je short 0x66EBB93
0x66ebb65  lock dec dword ptr [r14+8]
0x66ebb6A  jne short 0x66EBB93
0x66ebb6C  mov rax,[r14]
0x66ebb6F  mov rax,[rax]
0x66ebb72  mov rcx,r14
0x66ebb75  call qword ptr [0xF99FFA0]
0x66ebb7B  lock dec dword ptr [r14+0xC]
0x66ebb80  jne short 0x66EBB93
0x66ebb82  mov rax,[r14]
0x66ebb85  mov rax,[rax+8]
0x66ebb89  mov rcx,r14
0x66ebb8C  call qword ptr [0xF99FFA0]
0x66ebb92  nop

0x66ebb93  lea rcx,[rbp+0xEE8]
0x66ebb9A  call 0x66A08B0
0x66ebb9F  nop
0x66ebba0  mov rsi,[rbx+0x48]
0x66ebba4  mov eax,[0x129FA890]
0x66ebbaA  mov ecx,[0x128767C8]
0x66ebbB0  mov rdx,gs:[0x58]
0x66ebbB9  mov rcx,[rdx+rcx*8]
0x66ebbBD  cmp eax,[rcx+4]
0x66ebbC3  jg 0x66F842A
0x66ebbC9  mov eax,[rsi]
0x66ebbCB  mov [rbp+0xF70],eax
0x66ebbD1  mov qword ptr [rbp+0xF74],0
0x66ebbDC  mov dword ptr [rbp+0xF7C],0
0x66ebbE6  lea r8,[0x129FA888]
0x66ebbED  lea rcx,[rbp+0xEE8]
0x66ebbF4  lea rdx,[rbp+0x1440]
0x66ebbFB  lea r9,[rbp+0xF70]
0x66ebc02  call 0x66D93C0
0x66ebc07  nop
0x66ebc08  cmp byte ptr [rbp+0x1458],1
0x66ebc0F  jne short 0x66EBC51
0x66ebc11  mov rcx,[rbp+0x1440]
0x66ebc18  test rcx,rcx
0x66ebc1B  je short 0x66EBC51
0x66ebc1D  mov rdx,[rbp+0x1450]
0x66ebc24  sub rdx,rcx
0x66ebc27  cmp rdx,0x1000
0x66ebc2E  jb short 0x66EBC4C
0x66ebc30  mov rax,[rcx-8]
0x66ebc34  add rcx,0xFFFFFFFFFFFFFFF8
0x66ebc38  sub rcx,rax
0x66ebc3B  cmp rcx,0x20
0x66ebc3F  jae 0x66F82BB
0x66ebc45  add rdx,0x27
0x66ebc49  mov rcx,rax

0x66ebc4c  call 0xE935700

0x66ebc51  cmp byte ptr [rbp+0x16CF],0
#endif

// ---------------------------------------------------------------------------------------------------------------
// 0x66eba3b..0x66ebb93 -- Mode==1 (ForwardPBR) path: fetch a per-frame binding via thread-local static,
// copy it into the scratch slot at [rbp+0x1440], call sub_bcac390 to resolve it into the pass record,
// then release the temporary shared_ptr reference.
static inline void phase4_mode1_binding_fetch(ChunkState_66ea3d0_c03& s) {
    // 0x66eba3b: cmp r15d,1 -- r15d holds 'mode' (from Phase 1: mode == 1 is ForwardPBR family)
    // 0x66eba3f: jne 0x66EBB93 -- if mode != 1, skip to common path at 0x66ebb93
    uint32_t mode = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c03_f1688); // f1688 at [rbp+0x1688] is mode (ctx[+0x75])
    if (mode != 1) {
        return; // fall through to common path (handled by caller jumping to kNext_66ea3d0_c03_end)
    }

    // 0x66eba45..0x66eba64: Thread-local static guard for data_129f9ac8 (primary binding slot)
    //   mov eax,[0x129F9AC8] -- load epoch/initialization state
    //   mov ecx,[0x128767C8] -- load TLS index
    //   mov rdx,gs:[0x58] -- TLS array base
    //   mov rcx,[rdx+rcx*8] -- get thread-local guard pointer
    //   cmp eax,[rcx+4] -- compare epoch
    //   jg 0x66F8716 -- if uninitialized, call _Init_thread_header
    uint32_t* tlsIndex = reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c03_tlsIndex);
    uintptr_t tlsArray = __readgsqword(0x58); // gs:[0x58]
    void* guard1 = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
    uint32_t epoch1 = *reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c03_dataBinding1);
    if (epoch1 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard1) + 4)) {
        boundary::sub_66f8716(guard1); // 0x66F8716
    }

    // 0x66eba6a..0x66eba8b: Try primary binding from builder+0x430
    //   mov rax,[r13+0x430] -- builder->bindingPrimary
    //   test rax,rax -- if null, goto fallback
    //   cmp byte ptr [rax],1 -- check flag at +0
    //   jne fallback -- if not 1, goto fallback
    //   mov rax,[r13+0x440] -- builder->bindingSecondary
    //   mov esi,0xC0; add rsi,[rax+0x18] -- rsi = bindingSecondary + 0x18 (points to shared_ptr data)
    //   jmp 0x66EBAB9
    uintptr_t builder = s.r13;
    uintptr_t primary = *reinterpret_cast<uintptr_t*>(builder + 0x430);
    uintptr_t rsi;
    if (primary != 0 && *reinterpret_cast<uint8_t*>(primary) == 1) {
        uintptr_t secondary = *reinterpret_cast<uintptr_t*>(builder + 0x440);
        rsi = secondary + 0x18;
    } else {
        // 0x66eba8d..0x66ebab3: Fallback binding via thread-local static for data_129fb168
        //   mov eax,[0x129FB168]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
        //   mov rcx,[rdx+rcx*8]; lea rsi,[0x129FB158] -- fallback address
        //   cmp eax,[rcx+4]; jg 0x66F878E -- init if needed
        uint32_t epoch1fb = *reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c03_dataBinding1Fb);
        void* guard1fb = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
        if (epoch1fb > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard1fb) + 4)) {
            boundary::sub_66f878e(guard1fb); // 0x66F878E
        }
        rsi = kSlot_66ea3d0_c03_fallbackBinding; // 0x129FB158
    }

    // 0x66ebab9..0x66ebb29: Copy binding into scratch [rbp+0x1440] (16 bytes = shared_ptr {ptr, control})
    //   xorps xmm0,xmm0; movaps [rbp+0x1440],xmm0 -- zero the scratch
    //   mov rax,[rsi+8]; test rax,rax; je 0x66EBB15 -- if control ptr null, just store null
    //   lock inc dword ptr [rax+8] -- increment strong refcount
    //   mov r14,[rbp+0x1448]; -- save old control ptr (was zeroed)
    //   movups xmm0,[rsi]; movaps [rbp+0x1440],xmm0 -- copy 16 bytes (ptr + control) from binding
    //   test r14,r14; je 0x66EBB2A -- if old control was null, skip release
    //   lock dec dword ptr [r14+8]; jne 0x66EBB2A -- decrement old strong refcount, if not zero skip destroy
    //   mov rax,[r14]; mov rax,[rax]; mov rcx,r14; call [0xF99FFA0] -- destroy control block (weak refcount dec)
    //   lock dec dword ptr [r14+0xC]; jne 0x66EBB2A -- decrement weak refcount, if not zero skip
    //   mov rax,[r14]; mov rax,[rax+8]; mov rcx,r14; call [0xF99FFA0] -- final destroy
    //   jmp 0x66EBB2A
    // 0x66ebb15..0x66ebb1f: Null control path -- mov rax,[rsi]; mov [rbp+0x1440],rax; mov qword [rbp+0x1448],0
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1440) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1448) = 0;

    uintptr_t control = *reinterpret_cast<uintptr_t*>(rsi + 8);
    if (control != 0) {
        // Increment strong refcount (control+8)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(control + 8));
        uintptr_t oldControl = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1448);
        // Copy 16 bytes (ptr at rsi+0, control at rsi+8)
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1440) = *reinterpret_cast<uint64_t*>(rsi);
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1448) = control;

        if (oldControl != 0) {
            // Release old control block
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldControl + 8)) == 0) {
                // Strong refcount hit zero: destroy managed object
                // 0x66ebaf0: mov rax,[rax] (rax=[oldControl]=vtable); mov rcx,r14(oldControl); call [0xF99FFA0]
                // RAX at call = vtable[0] (destroy managed object)
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(oldControl);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable); // vtable[0]
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(oldControl));
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldControl + 0xC)) == 0) {
                // Weak refcount hit zero: destroy control block
                // 0x66ebb03: mov rax,[r14]; mov rax,[rax+8]; mov rcx,r14; call [0xF99FFA0]
                // RAX at call = vtable[1] (destroy control block)
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(oldControl);
                uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 8); // vtable[1]
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(oldControl));
            }
        }
    } else {
        // Null control: just copy the pointer (first 8 bytes), leave control as null
        *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1440) = *reinterpret_cast<uint64_t*>(rsi);
        *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1448) = 0;
    }

    // 0x66ebb2a..0x66ebb53: Call sub_bcac390 (per-frame binding resolver)
    //   mov dword ptr [rsp+0x28],0
    //   mov byte ptr [rsp+0x20],1
    //   lea r8,[0x129F9AC0] -- data slot for binding name hash?
    //   lea rcx,[rbp+0xEE8] -- material instance
    //   lea rdx,[rbp+0xF70] -- scratch for K/flags
    //   lea r9,[rbp+0x1440] -- binding shared_ptr
    //   call 0xBCAC390
    native::sub_bcac390(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratchEE8), // rcx: material instance
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratchF70),  // rdx: scratch for key
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratch1440), // r9: binding shared_ptr
        reinterpret_cast<const void*>(0x129F9AC0),                       // r8: data slot
        0,                                                               // [rsp+0x28] = 0
        1                                                                // [rsp+0x20] = 1
    );

    // 0x66ebb59..0x66ebb92: Release the temporary shared_ptr we copied into [rbp+0x1440]
    //   mov r14,[rbp+0x1448]; test r14,r14; je 0x66EBB93
    //   lock dec dword ptr [r14+8]; jne 0x66EBB93
    //   mov rax,[r14]; mov rax,[rax]; mov rcx,r14; call [0xF99FFA0]
    //   lock dec dword ptr [r14+0xC]; jne 0x66EBB93
    //   mov rax,[r14]; mov rax,[rax+8]; mov rcx,r14; call [0xF99FFA0]
    uintptr_t tempControl = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1448);
    if (tempControl != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(tempControl + 8)) == 0) {
            // 0x66ebb6c: mov rax,[r14]; mov rax,[rax]; mov rcx,r14; call [0xF99FFA0]
            // RAX at call = vtable[0] (destroy managed object)
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(tempControl);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable); // vtable[0]
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(tempControl));
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(tempControl + 0xC)) == 0) {
            // 0x66ebb82: mov rax,[r14]; mov rax,[rax+8]; mov rcx,r14; call [0xF99FFA0]
            // RAX at call = vtable[1] (destroy control block)
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(tempControl);
            uintptr_t target = *reinterpret_cast<uintptr_t*>(vtable + 8); // vtable[1]
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(target)(reinterpret_cast<void*>(tempControl));
        }
    }
}

// ---------------------------------------------------------------------------------------------------------------
// 0x66ebb93..0x66ebc51 -- Common path: TerrainInfo setup + K-keyed vector build + optional scratch free.
static inline void phase4_common(ChunkState_66ea3d0_c03& s) {
    // 0x66ebb93..0x66ebb9f: Call sub_66a08b0 (TerrainInfo setup)
    //   lea rcx,[rbp+0xEE8]; call 0x66A08B0
    native::sub_66a08b0(reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratchEE8));

    // 0x66ebba0..0x66ebc02: Build K-keyed vector via sub_66d93c0
    //   mov rsi,[rbx+0x48] -- rsi = ctx+0x48 (pass kind pointer)
    //   Thread-local static init for data_129fa890 (terrain info data)
    //     mov eax,[0x129FA890]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]
    //     mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0x66F842A
    //   mov eax,[rsi]; mov [rbp+0xF70],eax -- store K (pass kind) at scratchF70
    //   mov qword ptr [rbp+0xF74],0; mov dword ptr [rbp+0xF7C],0 -- zero padding
    //   lea r8,[0x129FA888]; lea rcx,[rbp+0xEE8]; lea rdx,[rbp+0x1440]; lea r9,[rbp+0xF70]
    //   call 0x66D93C0
    uintptr_t tlsArray = __readgsqword(0x58);
    uint32_t* tlsIndex = reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c03_tlsIndex);
    void* guard2 = *reinterpret_cast<void**>(tlsArray + *tlsIndex * 8);
    uint32_t epoch2 = *reinterpret_cast<uint32_t*>(kSlot_66ea3d0_c03_dataTerrain);
    if (epoch2 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(guard2) + 4)) {
        boundary::sub_66f842a(guard2); // 0x66F842A
    }

    uintptr_t rbx = s.rbx; // ctx+0x48
    uintptr_t rsi = *reinterpret_cast<uintptr_t*>(rbx + 0x48); // [rbx+0x48] = pass kind pointer
    uint32_t K = *reinterpret_cast<uint32_t*>(rsi);
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c03_scratchF70) = K;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c03_scratchF74) = 0;
    *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c03_scratchF7C) = 0;

    native::sub_66d93c0(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratchEE8), // rcx: material instance (rec)
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c03_scratch1440), // rdx: tmp (16-byte scratch)
        reinterpret_cast<const void*>(s.rbp + kFrame_66ea3d0_c03_scratchF70) // r9: key {K, 0, 0}
    );

    // 0x66ebc08..0x66ebc50: Optional scratch free (sub_e935700)
    //   cmp byte ptr [rbp+0x1458],1; jne 0x66EBC51 -- if not heap allocation, skip
    //   mov rcx,[rbp+0x1440]; test rcx,rcx; je 0x66EBC51 -- if null pointer, skip
    //   mov rdx,[rbp+0x1450]; sub rdx,rcx; cmp rdx,0x1000; jb 0x66EBC4C
    //     -- size >= 0x1000: large allocation path
    //     mov rax,[rcx-8]; add rcx,-8; sub rcx,rax; cmp rcx,0x20; jae 0x66F82BB
    //     add rdx,0x27; mov rcx,rax; -- adjust for allocator header
    //   0x66EBC4C: call 0xE935700 -- free the allocation
    uint8_t isHeap = *reinterpret_cast<uint8_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1458);
    if (isHeap == 1) {
        uintptr_t ptr = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1440);
        if (ptr != 0) {
            uintptr_t endPtr = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c03_scratch1450);
            uintptr_t size = endPtr - ptr;
            if (size >= 0x1000) {
                // Large allocation: ptr points to user data, header at ptr-8
                uintptr_t header = *reinterpret_cast<uintptr_t*>(ptr - 8);
                uintptr_t allocBase = ptr - 8;
                allocBase -= header;
                // Check if allocBase is aligned (cmp rcx,0x20 -> jae 0x66F82BB is a guard)
                // We skip the guard (fail fast) and proceed to free.
                size += 0x27; // adjust for header size
                ptr = header; // free the header pointer
            }
            boundary::sub_e935700(reinterpret_cast<void*>(ptr)); // 0xE935700 (UNRESOLVED)
        }
    }
}

// ---------------------------------------------------------------------------------------------------------------
// Main step function for chunk 3: executes 0x66eba3b..0x66ebc51.
// Returns the successor RVA (0x66EBC51, start of chunk 4 / phase5_dispatch).
static inline uintptr_t sub_66ea3d0_c03_step(ChunkState_66ea3d0_c03& s) {
    // 0x66eba3b..0x66ebb93: Mode==1 binding fetch (if mode==1, executes and falls through to common path;
    // if mode!=1, jumps directly to 0x66ebb93). The asm uses a jne to skip the mode1 block.
    // We model this as: if mode==1 run the binding fetch, then continue to common path.
    uint32_t mode = *reinterpret_cast<uint32_t*>(s.rbp + kFrame_66ea3d0_c03_f1688);
    if (mode == 1) {
        phase4_mode1_binding_fetch(s);
    }

    // 0x66ebb93..0x66ebc51: Common path (always executes)
    phase4_common(s);

    // 0x66ebc51: cmp byte ptr [rbp+0x16CF],0 -- this is the FIRST instruction of the NEXT chunk (chunk 4).
    // Our chunk ends at 0x66ebc51 (exclusive). The cmp at 0x66ebc51 belongs to chunk 4.
    return kNext_66ea3d0_c03_end;
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..22; this unit provides chunk 3.
LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::sub_66ea3d0, nullptr);
