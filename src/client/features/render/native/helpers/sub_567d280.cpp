// LIFT 0x567d280 size 0x367 1.26.62.01 sub_567d280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567d280.h"
#include "client/features/render/native/helpers/sub_567d690.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec5850.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

static_assert(sizeof(void*) == 8, "x64 ABI");

LIFT_FN(sub_567d280, "sub_567d280", 0x567d280, sub_567d280, nullptr);

// Lift-set / boundary callees used by this body (all resolved):
//   sub_567d690 (0x567d690) container rehash, native symbol.
//   sub_eec73f0 (0xeec73f0) ceilf tail thunk, float in XMM0 / float out XMM0.
//   sub_e935700 (0xe935700) node deallocate thunk, void* in RCX.
//   sub_eec5850 (0xeec5850) std::_Xlength_error(const char*), never returns.
//   sub_9bc830 (0x9bc830)  boundary alloc, uint32 size in ECX, returns pointer in RAX.
// The three `call qword ptr [0xF99FFA0]` sites are the compiler's guarded indirect
// call: the target is the value held in RAX at the call, invoked with the registers
// the exe set up (never sub_eea6040 directly).

// Verbatim call instructions from the disassembly of [0x567d280, 0x567d5e7) (rdis `fn` output).
#if 0
0x567d3c5  call qword ptr [0xF99FFA0]
0x567d45d  call 0xEEC73F0
0x567d4b6  call 0x567D690
0x567d58a  call qword ptr [0xF99FFA0]
0x567d5a0  call qword ptr [0xF99FFA0]
0x567d5b4  call 0xE935700
0x567d5d0  call 0x9BC830
0x567d5e1  call 0xEEC5850
#endif

// Forward declaration of the boundary allocator (0x9bc830): operator-new style,
// size in ECX, returns the allocated block in RAX.
void* sub_9bc830(std::uint32_t size);

sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key) {
    using AllocFn = void* (*)(void*, std::uint64_t);
    using ThunkFn = void (*)(void*);

    sub_567d280_rcx* a0 = reinterpret_cast<sub_567d280_rcx*>(self);

    // 0x567d280..0x567d358: prologue + FNV-1a hash of key bytes + bucket probe head.
    // 0x567d2a4  mov rax,[r8]            key first word
    // 0x567d2a7..0x567d317  FNV-1a over key bytes +8..+0xF -> r8
    // 0x567d31b..0x567d338  combine into r15 bucket hash
    // 0x567d33b..0x567d34e  bucket slot = (r15 & mask) * 16 into bucket array
    // 0x567d353  cmp rcx,r12 ; 0x567d356 je -> empty-bucket path
    std::uint64_t rax = key->f0;
    std::uint64_t r8 = 0xCBF29CE484222325ULL;
    const std::uint8_t* kb = key->f8;
    for (int idx = 0; idx < 8; ++idx) {
        r8 ^= static_cast<std::uint64_t>(kb[idx]);
        r8 *= 0x100000001B3ULL;
    }
    std::uint64_t rdx = (rax << 6) + (rax >> 2);
    std::uint64_t r15 = 0x9E3779B9ULL + rdx + r8;
    r15 ^= rax;
    std::uint64_t r12 = static_cast<std::uint64_t>(a0->f8);
    std::uint64_t bslot = (r15 & reinterpret_cast<std::uintptr_t>(a0->f30)) << 4;
    char* buckets = reinterpret_cast<char*>(a0->f18);
    std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(buckets + bslot + 8);
    if (rcx != r12) {
        // 0x567d358..0x567d387: walk the bucket's node list comparing the 16-byte key.
        std::uint64_t rdx2 = *reinterpret_cast<std::uint64_t*>(buckets + bslot);
        std::uint64_t r8b = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(key) + 8);
        while (true) {
            // 0x567d360  cmp rax,[rcx+0x10]
            if (rax != *reinterpret_cast<std::uint64_t*>(rcx + 0x10)) goto walk_next;
            // 0x567d370  cmp r8,[rcx+0x18]
            if (r8b == *reinterpret_cast<std::uint64_t*>(rcx + 0x18)) {
                // 0x567d387  mov [rsi],rcx ; mov byte ptr [rsi+8],0 ; jmp return
                out->f0 = reinterpret_cast<void*>(rcx);
                out->f8 = 0;
                return out;
            }
        walk_next:
            // 0x567d376  cmp rcx,rdx ; je -> not found
            if (rcx == rdx2) { r12 = rcx; break; }
            // 0x567d37b  mov rcx,[rcx+8] ; cmp rax,[rcx+0x10]
            rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
            if (rax == *reinterpret_cast<std::uint64_t*>(rcx + 0x10)) {
                if (r8b == *reinterpret_cast<std::uint64_t*>(rcx + 0x18)) {
                    out->f0 = reinterpret_cast<void*>(rcx);
                    out->f8 = 0;
                    return out;
                }
            }
        }
    }

    // 0x567d396..0x567d3d7: load-factor ceiling check, then allocate a 0x38 node.
    // 0x567d3a0  cmp [rdi+0x10],0x492492492492492 ; je -> length_error
    if (reinterpret_cast<std::uintptr_t>(a0->f10) == 0x0492492492492492ULL) {
        // 0x567d5da  lea rcx,[0xF5B2BCD] "unordered_map/set too long" ; call _Xlength_error ; int3
        sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
        __debugbreak(); // std::_Xlength_error never returns
    }
    // 0x567d3b2  mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8]
    void* allocThis = native::gameData<void*>(0x1233E1A8);
    AllocFn allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<char*>(allocThis) + 8);
    // 0x567d3c0  mov edx,0x38 ; 0x567d3c5 call [0xF99FFA0] (target = RAX)
    void* rbx = allocFn(allocThis, 0x38);
    if (rbx == nullptr) {
        // 0x567d5cb  mov ecx,0x38 ; call sub_9bc830 ; jmp back
        rbx = sub_9bc830(0x38);
    }

    // 0x567d3d7..0x567d50f: init node, maybe rehash, then find the bucket head again.
    // 0x567d3db  movups xmm0,[r14] ; movups [rbx+0x10],xmm0  copy 16-byte key
    // 0x567d3e3..0x567d3ea  zero [rbx+0x20] (16 bytes) and [rbx+0x30]
    std::memcpy(reinterpret_cast<char*>(rbx) + 0x10, key, 0x10);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x20) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x28) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x30) = 0;
    // 0x567d3f2..0x567d419  float(size+1) with the sign-bit rounding trick -> xmm0
    std::uint64_t szp1 = reinterpret_cast<std::uintptr_t>(a0->f10) + 1;
    float xmm0;
    if (static_cast<std::int64_t>(szp1) >= 0) {
        xmm0 = static_cast<float>(static_cast<std::int64_t>(szp1));
    } else {
        std::uint64_t t = (szp1 >> 1) | (szp1 & 1);
        xmm0 = static_cast<float>(static_cast<std::int64_t>(t));
        xmm0 = xmm0 + xmm0;
    }
    // 0x567d41d  movss xmm1,[rdi] ; 0x567d421 mov r14,[rdi+0x38]
    float xmm1 = a0->f0;
    std::uint64_t r14 = a0->f38;
    // 0x567d425..0x567d445  float(r14) with the same trick -> xmm2
    float xmm2;
    if (static_cast<std::int64_t>(r14) >= 0) {
        xmm2 = static_cast<float>(static_cast<std::int64_t>(r14));
    } else {
        std::uint64_t t = (r14 >> 1) | (r14 & 1);
        xmm2 = static_cast<float>(static_cast<std::int64_t>(t));
        xmm2 = xmm2 + xmm2;
    }
    // 0x567d449  movaps xmm3,xmm0 ; divss xmm3,xmm2 ; ucomiss xmm3,xmm1 ; jbe skip
    float xmm3 = xmm0 / xmm2;
    if (xmm3 > xmm1) {
        // 0x567d459  divss xmm0,xmm1 ; call ceilf ; cvttss2si rax,xmm0
        xmm0 = xmm0 / xmm1;
        xmm0 = sub_eec73f0(xmm0);
        std::int64_t raxc = static_cast<std::int64_t>(xmm0);
        // 0x567d46a  subss xmm0,[0xEEE6700] ; cvttss2si rdx,xmm0 ; rounding adjust
        float tmpf = xmm0 - *reinterpret_cast<float*>(native::imageBase() + 0xEEE6700);
        std::int64_t rdxc = static_cast<std::int64_t>(tmpf);
        std::uint64_t adj = (rdxc & (raxc >> 63)) | raxc;
        // 0x567d481  cmp rdx,9 ; mov eax,8 ; cmovae rax,rdx
        std::uint64_t raxv = (adj < 9) ? 8 : adj;
        // 0x567d48e  cmp r14,rax ; jae skip-grow
        if (r14 < raxv) {
            // 0x567d493  lea rcx,[r14*8] ; cmp/cmovbe ; cmp r14,0x200 ; cmovae
            std::uint64_t rcxv = r14 * 8;
            if (rcxv > raxv) rcxv = raxv;
            if (r14 >= 0x200) rcxv = raxv;
            r14 = rcxv;
        }
        // 0x567d4b0  mov rcx,rdi ; mov rdx,r14 ; call sub_567d690  rehash
        sub_567d690(self, r14);
        // 0x567d4bc..0x567d4d7  recompute bucket head for the (unchanged) hash
        std::uint64_t rcx2 = (r15 & reinterpret_cast<std::uintptr_t>(a0->f30)) << 4;
        std::uint64_t r12b = static_cast<std::uint64_t>(a0->f8);
        char* b2 = reinterpret_cast<char*>(a0->f18);
        std::uint64_t ra = *reinterpret_cast<std::uint64_t*>(b2 + rcx2 + 8);
        if (ra != r12b) {
            std::uint64_t rc = *reinterpret_cast<std::uint64_t*>(b2 + rcx2);
            std::uint64_t rdxn = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x10);
            std::uint64_t r8n = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 0x18);
            while (true) {
                if (rdxn != *reinterpret_cast<std::uint64_t*>(ra + 0x10)) goto find_next;
                if (r8n == *reinterpret_cast<std::uint64_t*>(ra + 0x18)) { r12 = *reinterpret_cast<std::uint64_t*>(ra); break; }
            find_next:
                if (ra == rc) { r12 = ra; break; }
                ra = *reinterpret_cast<std::uint64_t*>(ra + 8);
                if (rdxn == *reinterpret_cast<std::uint64_t*>(ra + 0x10)) {
                    if (r8n == *reinterpret_cast<std::uint64_t*>(ra + 0x18)) { r12 = *reinterpret_cast<std::uint64_t*>(ra); break; }
                }
            }
        } else {
            r12 = ra;
        }
    }

    // 0x567d50f..0x567d562: link the new node into the list and bucket, set out.
    // 0x567d50f  mov qword ptr [rbp-0x10],0
    void* owned = nullptr;
    // 0x567d517  mov rcx,[r12+8]
    std::uint64_t rcx3 = *reinterpret_cast<std::uint64_t*>(r12 + 8);
    // 0x567d51c  inc qword ptr [rdi+0x10]
    a0->f10 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0->f10) + 1);
    // 0x567d520  mov [rbx],r12 ; 0x567d523 mov [rbx+8],rcx
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx)) = r12;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbx) + 8) = rcx3;
    // 0x567d527  mov [rcx],rbx ; 0x567d52a mov [r12+8],rbx
    *reinterpret_cast<std::uint64_t*>(rcx3) = reinterpret_cast<std::uint64_t>(rbx);
    *reinterpret_cast<std::uint64_t*>(r12 + 8) = reinterpret_cast<std::uint64_t>(rbx);
    // 0x567d52f..0x567d55c  fix up the bucket slot head/tail pointers
    std::uint64_t rax4 = reinterpret_cast<std::uintptr_t>(a0->f18);
    r15 = r15 & reinterpret_cast<std::uintptr_t>(a0->f30);
    r15 = r15 << 4;
    std::uint64_t rdx5 = *reinterpret_cast<std::uint64_t*>(rax4 + r15);
    if (rdx5 == static_cast<std::uint64_t>(a0->f8)) {
        *reinterpret_cast<std::uint64_t*>(rax4 + r15) = reinterpret_cast<std::uint64_t>(rbx);
        *reinterpret_cast<std::uint64_t*>(rax4 + r15 + 8) = reinterpret_cast<std::uint64_t>(rbx);
    } else if (rdx5 == r12) {
        *reinterpret_cast<std::uint64_t*>(rax4 + r15) = reinterpret_cast<std::uint64_t>(rbx);
    } else if (*reinterpret_cast<std::uint64_t*>(rax4 + r15 + 8) == rcx3) {
        *reinterpret_cast<std::uint64_t*>(rax4 + r15 + 8) = reinterpret_cast<std::uint64_t>(rbx);
    }
    // 0x567d562  mov [rsi],rbx ; 0x567d565 mov byte ptr [rsi+8],1
    out->f0 = rbx;
    out->f8 = 1;
    // 0x567d569  mov rax,[rbp-0x10] (owned = 0 here) ; test ; je return
    owned = nullptr;

    // 0x567d572..0x567d5b9: RAII cleanup of the (null) owned temp, then return.
    if (owned != nullptr) {
        // 0x567d572  mov rdi,[rax+0x28]
        char* node = reinterpret_cast<char*>(owned);
        void* rdi2 = *reinterpret_cast<void**>(node + 0x28);
        // 0x567d576  test rdi,rdi ; je cleanup-end
        if (rdi2 != nullptr) {
            // 0x567d57b  lock dec dword ptr [rdi+8] ; jne cleanup-end
            if (--(*reinterpret_cast<int*>(reinterpret_cast<char*>(rdi2) + 8)) != 0) goto cleanup_end;
            // 0x567d581  mov rax,[rdi] ; mov rax,[rax] ; call [0xF99FFA0] (target = RAX)
            ThunkFn fn0 = *reinterpret_cast<ThunkFn*>(*reinterpret_cast<void**>(rdi2));
            fn0(rdi2);
            // 0x567d590  lock dec dword ptr [rdi+0xC] ; jne cleanup-end
            if (--(*reinterpret_cast<int*>(reinterpret_cast<char*>(rdi2) + 0xC)) != 0) goto cleanup_end;
            // 0x567d596  mov rax,[rdi] ; mov rax,[rax+8] ; call [0xF99FFA0] (target = RAX)
            ThunkFn fn1 = *reinterpret_cast<ThunkFn*>(reinterpret_cast<char*>(*reinterpret_cast<void**>(rdi2)) + sizeof(void*));
            fn1(rdi2);
        }
    }
cleanup_end:
    // 0x567d5a6  mov rcx,[rbp-0x10] ; test ; je return ; mov edx,0x38 ; call sub_e935700
    if (owned != nullptr) {
        sub_e935700(owned);
    }

    // 0x567d5b9  mov rax,rsi ; add rsp,0x40 ; pops ; ret
    return out;
}

} // namespace native::helpers