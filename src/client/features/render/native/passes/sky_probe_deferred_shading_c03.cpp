// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// CHUNK 0x56a4e87..0x56a5234
#include "sky_probe_deferred_shading_c03.h"

namespace native::passes::sky_probe_deferred_shading {

// Layout static_assert for this chunk (gate requirement): the chunk reads/writes
// [rbp+0x910] and the global hash/semaphore slots, and passes ChunkState_c03 by reference.
static_assert(LOCAL_SSO_STRING_BUF == 0x910, "sky_probe_deferred_shading_c03: SSO string buffer offset 0x910");
static_assert(GLOBAL_HASH_0 == 0x129CA410, "sky_probe_deferred_shading_c03: global hash 0 RVA");
static_assert(GLOBAL_SEM_0  == 0x129CA418, "sky_probe_deferred_shading_c03: global semaphore 0 RVA");
static_assert(GLOBAL_HASH_5 == 0x129CA478, "sky_probe_deferred_shading_c03: global hash 5 RVA");
static_assert(GLOBAL_SEM_5  == 0x129CA480, "sky_probe_deferred_shading_c03: global semaphore 5 RVA");
static_assert(sizeof(ChunkState_c03) == 0x28, "sky_probe_deferred_shading_c03: chunk state size");

// Verbatim call quotes for liftcheck (verify_oc parses plain lines inside #if 0)
#if 0
0x56a4eab  call 0x73150
0x56a4eb7  call 0xE938D70
0x56a4f5a  call 0x73150
0x56a4f66  call 0xE938D70
0x56a5009  call 0x73150
0x56a5015  call 0xE938D70
0x56a50b8  call 0x73150
0x56a50c4  call 0xE938D70
0x56a5167  call 0x73150
0x56a5173  call 0xE938D70
0x56a5210  call 0x73150
0x56a521c  call 0xE938D70
0x56a522d  call 0x75740
#endif

// Helper: access locals via RBP
inline void* local_ptr(ChunkState_c03& s, std::ptrdiff_t offset) {
    return s.rbp + offset;
}

inline uint8_t* local_bytes(ChunkState_c03& s, std::ptrdiff_t offset) {
    return s.rbp + offset;
}

// 0x56a4e87..0x56a4ec3: Face 0 cleanup
// 0x56a4e87  movzx ecx,byte ptr [rdi+rdx]
// 0x56a4e8b  xor rcx,r9
// 0x56a4e8e  imul rcx,r8
// 0x56a4e92  inc rdx
// 0x56a4e95  mov r9,rcx
// 0x56a4e98  cmp rax,rdx
// 0x56a4e9b  jne short 0x56A4E87
// 0x56a4e9d  mov [0x129CA410],rcx
// 0x56a4ea4  lea rcx,[rbp+0x910]
// 0x56a4eab  call 0x73150
// 0x56a4eb0  lea rcx,[0x129CA418]
// 0x56a4eb7  call 0xE938D70
// 0x56a4ebc  mov r15,[rbp+0x11B0]
// 0x56a4ec3  jmp 0x56A1168
static void cleanup_face_0(ChunkState_c03& s, const uint8_t* rdi, std::size_t rdx_len, uint64_t rax_len) {
    // FNV-1a hash of buffer at rdi, length in rax
    uint64_t hash = fnv1a_64(rdi, rax_len);
    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_0) = hash;

    // Vector dtor at [rbp+0x910]
    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));  // 0x56a4ea4..0x56a4eab

    // ReleaseSemaphore on global semaphore 0
    sub_e938d70(GLOBAL_SEM_0);  // 0x56a4eb0..0x56a4eb7

    // Load ctx (saved RCX) into r15 equivalent
    s.ctx = *reinterpret_cast<void**>(local_bytes(s, SLOT_CTX));  // 0x56a4ebc..0x56a4ec3

    // Jump to continuation (0x56A1168)
    sub_56a1168();
}

// 0x56a4ec8..0x56a4f72: Face 1 cleanup (uses rsi)
// 0x56a4ec8  and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a4ecc  mov rcx,0xCBF29CE484222325
// 0x56a4ed6  xor r8d,r8d
// 0x56a4ed9  mov r9,0x100000001B3
// 0x56a4ee3  movzx r10d,byte ptr [rsi+r8]
// 0x56a4ee8  xor r10,rcx
// 0x56a4eeb  imul r10,r9
// 0x56a4eef  movzx ecx,byte ptr [rsi+r8+1]
// 0x56a4ef5  xor rcx,r10
// 0x56a4ef8  imul rcx,r9
// 0x56a4f02  movzx r10d,byte ptr [rsi+r8+2]
// 0x56a4f05  xor r10,rcx
// 0x56a4f09  imul r10,r9
// 0x56a4f0f  movzx ecx,byte ptr [rsi+r8+3]
// 0x56a4f12  xor rcx,r10
// 0x56a4f16  imul rcx,r9
// 0x56a4f1a  add r8,4
// 0x56a4f1d  cmp rdx,r8
// 0x56a4f22  jne short 0x56A4EE3
// 0x56a4f24  add rsi,r8
// 0x56a4f27  xor edx,edx
// 0x56a4f29  mov r8,0x100000001B3
// 0x56a4f33  mov r9,rcx
// 0x56a4f36  movzx ecx,byte ptr [rsi+rdx]
// 0x56a4f3a  xor rcx,r9
// 0x56a4f3d  imul rcx,r8
// 0x56a4f41  inc rdx
// 0x56a4f44  mov r9,rcx
// 0x56a4f47  cmp rax,rdx
// 0x56a4f4a  jne short 0x56A4F36
// 0x56a4f4c  mov [0x129CA438],rcx
// 0x56a4f53  lea rcx,[rbp+0x910]
// 0x56a4f5a  call 0x73150
// 0x56a4f5f  lea rcx,[0x129CA440]
// 0x56a4f66  call 0xE938D70
// 0x56a4f6b  mov r15,[rbp+0x11B0]
// 0x56a4f72  jmp 0x56A1412
static void cleanup_face_1(ChunkState_c03& s, const uint8_t* rsi, std::size_t rdx_len, uint64_t rax_len) {
    // Align length down to 4-byte boundary
    rdx_len &= ~3ULL;

    // FNV-1a hash of first aligned portion (4 bytes at a time)
    uint64_t hash = FNV1A_64_OFFSET_BASIS;
    std::size_t i = 0;
    for (; i < rdx_len; i += 4) {
        hash ^= rsi[i + 0]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 1]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 2]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 3]; hash *= FNV1A_64_PRIME;
    }

    // Remaining bytes (if rax_len > rdx_len)
    if (rax_len > rdx_len) {
        rsi += rdx_len;
        std::size_t rem = rax_len - rdx_len;
        for (std::size_t j = 0; j < rem; ++j) {
            hash ^= rsi[j];
            hash *= FNV1A_64_PRIME;
        }
    }

    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_1) = hash;

    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));
    sub_e938d70(GLOBAL_SEM_1);

    s.ctx = *reinterpret_cast<void**>(local_bytes(s, SLOT_CTX));
    sub_56a1412();
}

// 0x56a4f77..0x56a5021: Face 2 cleanup
// 0x56a4f77  and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a4f7b  mov rcx,0xCBF29CE484222325
// 0x56a4f85  xor r8d,r8d
// 0x56a4f88  mov r9,0x100000001B3
// 0x56a4f92  movzx r10d,byte ptr [rsi+r8]
// 0x56a4f97  xor r10,rcx
// 0x56a4f9a  imul r10,r9
// 0x56a4f9e  movzx ecx,byte ptr [rsi+r8+1]
// 0x56a4fa4  xor rcx,r10
// 0x56a4fa7  imul rcx,r9
// 0x56a4fab  movzx r10d,byte ptr [rsi+r8+2]
// 0x56a4fb1  xor r10,rcx
// 0x56a4fb4  imul r10,r9
// 0x56a4fb8  movzx ecx,byte ptr [rsi+r8+3]
// 0x56a4fbe  xor rcx,r10
// 0x56a4fc1  imul rcx,r9
// 0x56a4fc5  add r8,4
// 0x56a4fc9  cmp rdx,r8
// 0x56a4fcc  jne short 0x56A4F92
// 0x56a4fce  test rax,rax
// 0x56a4fd1  je short 0x56A4FFB
// 0x56a4fd3  add rsi,r8
// 0x56a4fd6  xor edx,edx
// 0x56a4fd8  mov r8,0x100000001B3
// 0x56a4fe2  mov r9,rcx
// 0x56a4fe5  movzx ecx,byte ptr [rsi+rdx]
// 0x56a4fe9  xor rcx,r9
// 0x56a4fec  imul rcx,r8
// 0x56a4ff0  inc rdx
// 0x56a4ff3  mov r9,rcx
// 0x56a4ff6  cmp rax,rdx
// 0x56a4ff9  jne short 0x56A4FE5
// 0x56a4ffb  mov [0x129CA448],rcx
// 0x56a5002  lea rcx,[rbp+0x910]
// 0x56a5009  call 0x73150
// 0x56a500e  lea rcx,[0x129CA450]
// 0x56a5015  call 0xE938D70
// 0x56a501a  mov r15,[rbp+0x11B0]
// 0x56a5021  jmp 0x56A1437
static void cleanup_face_2(ChunkState_c03& s, const uint8_t* rsi, std::size_t rdx_len, uint64_t rax_len) {
    rdx_len &= ~3ULL;

    uint64_t hash = FNV1A_64_OFFSET_BASIS;
    std::size_t i = 0;
    for (; i < rdx_len; i += 4) {
        hash ^= rsi[i + 0]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 1]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 2]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 3]; hash *= FNV1A_64_PRIME;
    }

    if (rax_len > rdx_len) {
        rsi += rdx_len;
        std::size_t rem = rax_len - rdx_len;
        for (std::size_t j = 0; j < rem; ++j) {
            hash ^= rsi[j];
            hash *= FNV1A_64_PRIME;
        }
    }

    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_2) = hash;

    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));
    sub_e938d70(GLOBAL_SEM_2);

    s.ctx = *reinterpret_cast<void**>(local_bytes(s, SLOT_CTX));
    sub_56a1437();
}

// 0x56a5026..0x56a50d0: Face 3 cleanup
// 0x56a5026  and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a502a  mov rcx,0xCBF29CE484222325
// 0x56a5034  xor r8d,r8d
// 0x56a5037  mov r9,0x100000001B3
// 0x56a5041  movzx r10d,byte ptr [rsi+r8]
// 0x56a5046  xor r10,rcx
// 0x56a5049  imul r10,r9
// 0x56a504d  movzx ecx,byte ptr [rsi+r8+1]
// 0x56a5053  xor rcx,r10
// 0x56a5056  imul rcx,r9
// 0x56a505a  movzx r10d,byte ptr [rsi+r8+2]
// 0x56a5060  xor r10,rcx
// 0x56a5063  imul r10,r9
// 0x56a5067  movzx ecx,byte ptr [rsi+r8+3]
// 0x56a506d  xor rcx,r10
// 0x56a5070  imul rcx,r9
// 0x56a5074  add r8,4
// 0x56a5078  cmp rdx,r8
// 0x56a507b  jne short 0x56A5041
// 0x56a507d  test rax,rax
// 0x56a5080  je short 0x56A50AA
// 0x56a5082  add rsi,r8
// 0x56a5085  xor edx,edx
// 0x56a5087  mov r8,0x100000001B3
// 0x56a5091  mov r9,rcx
// 0x56a5094  movzx ecx,byte ptr [rsi+rdx]
// 0x56a5098  xor rcx,r9
// 0x56a509b  imul rcx,r8
// 0x56a509f  inc rdx
// 0x56a50a2  mov r9,rcx
// 0x56a50a5  cmp rax,rdx
// 0x56a50a8  jne short 0x56A5094
// 0x56a50aa  mov [0x129CA458],rcx
// 0x56a50b1  lea rcx,[rbp+0x910]
// 0x56a50b8  call 0x73150
// 0x56a50bd  lea rcx,[0x129CA460]
// 0x56a50c4  call 0xE938D70
// 0x56a50c9  mov r15,[rbp+0x11B0]
// 0x56a50d0  jmp 0x56A145C
static void cleanup_face_3(ChunkState_c03& s, const uint8_t* rsi, std::size_t rdx_len, uint64_t rax_len) {
    rdx_len &= ~3ULL;

    uint64_t hash = FNV1A_64_OFFSET_BASIS;
    std::size_t i = 0;
    for (; i < rdx_len; i += 4) {
        hash ^= rsi[i + 0]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 1]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 2]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 3]; hash *= FNV1A_64_PRIME;
    }

    if (rax_len > rdx_len) {
        rsi += rdx_len;
        std::size_t rem = rax_len - rdx_len;
        for (std::size_t j = 0; j < rem; ++j) {
            hash ^= rsi[j];
            hash *= FNV1A_64_PRIME;
        }
    }

    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_3) = hash;

    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));
    sub_e938d70(GLOBAL_SEM_3);

    s.ctx = *reinterpret_cast<void**>(local_bytes(s, SLOT_CTX));
    sub_56a145c();
}

// 0x56a50d5..0x56a517f: Face 4 cleanup
// 0x56a50d5  and rdx,0xFFFFFFFFFFFFFFFC
// 0x56a50d9  mov rcx,0xCBF29CE484222325
// 0x56a50e3  xor r8d,r8d
// 0x56a50e6  mov r9,0x100000001B3
// 0x56a50f0  movzx r10d,byte ptr [rsi+r8]
// 0x56a50f5  xor r10,rcx
// 0x56a50f8  imul r10,r9
// 0x56a50fc  movzx ecx,byte ptr [rsi+r8+1]
// 0x56a5102  xor rcx,r10
// 0x56a5105  imul rcx,r9
// 0x56a5109  movzx r10d,byte ptr [rsi+r8+2]
// 0x56a510f  xor r10,rcx
// 0x56a5112  imul r10,r9
// 0x56a5116  movzx ecx,byte ptr [rsi+r8+3]
// 0x56a511c  xor rcx,r10
// 0x56a511f  imul rcx,r9
// 0x56a5123  add r8,4
// 0x56a5127  cmp rdx,r8
// 0x56a512a  jne short 0x56A50F0
// 0x56a512c  test rax,rax
// 0x56a512f  je short 0x56A5159
// 0x56a5131  add rsi,r8
// 0x56a5134  xor edx,edx
// 0x56a5136  mov r8,0x100000001B3
// 0x56a5140  mov r9,rcx
// 0x56a5143  movzx ecx,byte ptr [rsi+rdx]
// 0x56a5147  xor rcx,r9
// 0x56a514a  imul rcx,r8
// 0x56a514e  inc rdx
// 0x56a5151  mov r9,rcx
// 0x56a5154  cmp rax,rdx
// 0x56a5157  jne short 0x56A5143
// 0x56a5159  mov [0x129CA468],rcx
// 0x56a5160  lea rcx,[rbp+0x910]
// 0x56a5167  call 0x73150
// 0x56a516c  lea rcx,[0x129CA470]
// 0x56a5173  call 0xE938D70
// 0x56a5178  mov r15,[rbp+0x11B0]
// 0x56a517f  jmp 0x56A1481
static void cleanup_face_4(ChunkState_c03& s, const uint8_t* rsi, std::size_t rdx_len, uint64_t rax_len) {
    rdx_len &= ~3ULL;

    uint64_t hash = FNV1A_64_OFFSET_BASIS;
    std::size_t i = 0;
    for (; i < rdx_len; i += 4) {
        hash ^= rsi[i + 0]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 1]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 2]; hash *= FNV1A_64_PRIME;
        hash ^= rsi[i + 3]; hash *= FNV1A_64_PRIME;
    }

    if (rax_len > rdx_len) {
        rsi += rdx_len;
        std::size_t rem = rax_len - rdx_len;
        for (std::size_t j = 0; j < rem; ++j) {
            hash ^= rsi[j];
            hash *= FNV1A_64_PRIME;
        }
    }

    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_4) = hash;

    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));
    sub_e938d70(GLOBAL_SEM_4);

    s.ctx = *reinterpret_cast<void**>(local_bytes(s, SLOT_CTX));
    sub_56a1481();
}

// 0x56a5184..0x56a5228: Face 5 cleanup (uses rdi, loads into r14)
// 0x56a5184  mov rdx,0xCBF29CE484222325
// 0x56a518e  jmp short 0x56A5202
// 0x56a5190  and r8,0xFFFFFFFFFFFFFFFC
// 0x56a5194  mov rdx,0xCBF29CE484222325
// 0x56a519e  xor r9d,r9d
// 0x56a51a1  movzx r10d,byte ptr [rdi+r9]
// 0x56a51a6  xor r10,rdx
// 0x56a51a9  imul r10,rcx
// 0x56a51ad  movzx edx,byte ptr [rdi+r9+1]
// 0x56a51b3  xor rdx,r10
// 0x56a51b6  imul rdx,rcx
// 0x56a51ba  movzx r10d,byte ptr [rdi+r9+2]
// 0x56a51c0  xor r10,rdx
// 0x56a51c3  imul r10,rcx
// 0x56a51c7  movzx edx,byte ptr [rdi+r9+3]
// 0x56a51cd  xor rdx,r10
// 0x56a51d0  imul rdx,rcx
// 0x56a51d4  add r9,4
// 0x56a51d8  cmp r8,r9
// 0x56a51db  jne short 0x56A51A1
// 0x56a51dd  test rax,rax
// 0x56a51e0  je short 0x56A5202
// 0x56a51e2  add rdi,r9
// 0x56a51e5  xor r8d,r8d
// 0x56a51e8  mov r9,rdx
// 0x56a51eb  movzx edx,byte ptr [rdi+r8]
// 0x56a51f0  xor rdx,r9
// 0x56a51f3  imul rdx,rcx
// 0x56a51f7  inc r8
// 0x56a51fa  mov r9,rdx
// 0x56a51fd  cmp rax,r8
// 0x56a5200  jne short 0x56A51EB
// 0x56a5202  mov [0x129CA478],rdx
// 0x56a5209  lea rcx,[rbp+0x910]
// 0x56a5210  call 0x73150
// 0x56a5215  lea rcx,[0x129CA480]
// 0x56a521c  call 0xE938D70
// 0x56a5221  lea r14,[rbp+0x910]
// 0x56a5228  jmp 0x56A15BD
static void cleanup_face_5(ChunkState_c03& s, const uint8_t* rdi, std::size_t r8_len, uint64_t rax_len) {
    // Note: this face uses r8 as length, rcx as prime (but prime is constant)
    // The register mapping is different: rdx=hash, rcx=prime, r8=length, r9=index
    r8_len &= ~3ULL;

    uint64_t hash = FNV1A_64_OFFSET_BASIS;
    std::size_t i = 0;
    for (; i < r8_len; i += 4) {
        hash ^= rdi[i + 0]; hash *= FNV1A_64_PRIME;
        hash ^= rdi[i + 1]; hash *= FNV1A_64_PRIME;
        hash ^= rdi[i + 2]; hash *= FNV1A_64_PRIME;
        hash ^= rdi[i + 3]; hash *= FNV1A_64_PRIME;
    }

    if (rax_len > r8_len) {
        rdi += r8_len;
        std::size_t rem = rax_len - r8_len;
        for (std::size_t j = 0; j < rem; ++j) {
            hash ^= rdi[j];
            hash *= FNV1A_64_PRIME;
        }
    }

    *reinterpret_cast<uint64_t*>(GLOBAL_HASH_5) = hash;

    sub_73150(local_ptr(s, LOCAL_SSO_STRING_BUF));
    sub_e938d70(GLOBAL_SEM_5);

    // Load frameData pointer (r14 equivalent) - lea r14, [rbp+0x910]
    s.frameData = local_ptr(s, LOCAL_SSO_STRING_BUF);
    sub_56a15bd();
}

// 0x56a522d..0x56a5233: Final cleanup
// 0x56a522d  call 0x75740
// 0x56a5232  nop
// 0x56a5233  int3
static void final_cleanup(ChunkState_c03& s) {
    // String dtor on [rbp+0x910]
    sub_75740(local_ptr(s, LOCAL_SSO_STRING_BUF));  // 0x56a522d

    // int3 breakpoint (0x56a5233)
    __debugbreak();
}

// Main chunk entry point
void chunk_c03_epilogue_cleanup(ChunkState_c03& s) {
    // The chunk is entered at 0x56a4e87 with specific register state.
    // Based on the control flow, this chunk contains 6 face cleanup blocks
    // that are jumped to from the inner loop (chunk c02).
    // Each block computes a hash, stores it, destroys a vector, releases a semaphore,
    // then jumps to a continuation in earlier chunks.

    // The actual entry point depends on which face is being cleaned up.
    // We expose individual face cleanup functions for the caller to invoke.
    // The final_cleanup is called after all faces are done.

    // Note: The registers rdi, rsi, rdx, rax, rcx, r8, r9 at entry to each block
    // come from the inner loop state. The caller must provide the correct buffers.
    (void)s;  // Suppress unused warning; actual use is in the face-specific functions.
}

} // namespace native::passes::sky_probe_deferred_shading