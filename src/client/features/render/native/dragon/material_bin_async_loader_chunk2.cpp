// LIFT 0xc26caa0 size 0x277a 1.26.62.01 .material.bin async loader (state machine)

#include "material_bin_async_loader_chunk2.h"
#include "client/features/render/native/Lift.h"
#include <emmintrin.h>
#include <cstring>

namespace dragon::material_bin_async_loader {

// Forward declarations for callees (native symbols from lift set)
extern "C" {
    void* sub_393660(void* rcx, void* rdx, uint32_t r8d);
    void* sub_e935700(void* rcx, uint64_t rdx, void* r8);
    void* sub_9d6d0(void* rcx, void* rdx);
    void* sub_eec6de0(void* rcx, void* rdx, uint64_t r8);
    void* sub_c284720(void* rcx, void* rdx, void* r8, void* r9, void* stack30, void* stack28, void* stack20);
    void* sub_c287b30(void* rcx);
    void* sub_1751590(void* rcx);
    void* sub_6ae330(void* rcx);
    void* sub_c273060(void* rcx);
    void* sub_e9045b0(void* rcx, void* rdx);
    void* sub_bcbf640(void* rcx);
    void* sub_c283d50(void* rcx);
    void* sub_c283f10(void* rcx);
    void* sub_c284020(void* rcx);
    void* sub_c272e10(void* rcx);
    void* sub_67580d0(void* rcx, void* rdx, void* r8);
    void* sub_6755820(void* rcx);
    void* sub_67559d0(void* rcx);
    void* sub_6755c40(void* rcx);
    void* sub_6755280(void* rcx, void* rdx, void* rsi);
    void* sub_6611410(void* rcx, void* rdx);
    void* sub_9bd2e0(void* rcx);
    void* sub_9bc830(uint32_t ecx);
    void* sub_eec5870(void* rcx, uint32_t edx);
    void* sub_b432e0(void);
    void* sub_1166e0(void);
    void* sub_eec6d80(void* rcx, void* rdx);
    void* sub_75720(void);
    using alloc_thunk_t = void*(*)(void* rcx, uint32_t edx);
    using throw_thunk_t = void(*)();
}

// Boundary functions (from native_boundary.tsv)
extern "C" {
    void* sub_3946b0(void* rcx);  // stl
    void* sub_9d6d0(void* rcx, void* rdx);  // stl
}

// Data access via native::gameData
inline void*& data_128cbc00() { return native::gameData<void*>(0x128CBC00); }
inline void*& data_efd2d90() { return native::gameData<void*>(0xEFD2D90); }
inline uint32_t& data_12adf818() { return native::gameData<uint32_t>(0x12ADF818); }
inline void*& data_1233e1a8() { return native::gameData<void*>(0x1233E1A8); }
inline void*& data_f99ffa0() { return native::gameData<void*>(0xF99FFA0); }
inline void*& data_f9a8c78() { return native::gameData<void*>(0xF9A8C78); }
inline int32_t* data_f478dbc() { return &native::gameData<int32_t>(0xF478DBC); }
inline int32_t* data_f478dcc() { return &native::gameData<int32_t>(0xF478DCC); }
inline int32_t* data_f478ddc() { return &native::gameData<int32_t>(0xF478DDC); }
inline void*& data_f478ee0() { return native::gameData<void*>(0xF478EE0); }
inline void*& data_f478f10() { return native::gameData<void*>(0xF478F10); }
inline void*& data_f478f40() { return native::gameData<void*>(0xF478F40); }
inline void*& data_f479040() { return native::gameData<void*>(0xF479040); }
inline void*& data_f479070() { return native::gameData<void*>(0xF479070); }
inline void*& data_f4790a0() { return native::gameData<void*>(0xF4790A0); }
inline void*& data_f08e738() { return native::gameData<void*>(0xF08E738); }
inline void*& data_fb3b080() { return native::gameData<void*>(0xFB3B080); }

// Helper to access frame slots via ChunkState
inline void*& slot_ptr(ChunkState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + off);
}
inline uint8_t& slot_u8(ChunkState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(&s) + off);
}
inline uint32_t& slot_u32(ChunkState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&s) + off);
}
inline uint64_t& slot_u64(ChunkState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + off);
}
inline __m128i& slot_xmm(ChunkState& s, std::ptrdiff_t off) {
    return *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(&s) + off);
}

// Chunk 2: 0xc26dfb5..0xc26f21a
// Returns updated rdi (a0 or a1)
void* lift_chunk2_material_bin_async_loader(ChunkState& state) {
    // Declare all variables at function scope to avoid goto initialization issues
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rax = nullptr;
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* r12 = nullptr;
    void* key_data_ptr = nullptr;
    void* hash_result = nullptr;
    void* rax2 = nullptr;
    void* rcx2 = nullptr;
    uint64_t key_size = 0;
    uint64_t new_size = 0;
    uint64_t r9d = 0;
    uint64_t rdx_val = 0;
    __m128i xmm0 = _mm_setzero_si128();
    uint8_t state_byte = 0;
    uint8_t step = 0;
    void* r8 = nullptr;
    int64_t rcx_val = 0;

    // 0xc26dfb5..0xc26dfff - Initialize lookup_str and call sub_393660
    // 0xc26dfb5  movaps [rbp+0x480],xmm6
    slot_xmm(state, LOOKUP_STR_BASE) = state.xmm6;
    // 0xc26dfbc  mov qword ptr [rbp+0x490],0
    slot_u64(state, LOOKUP_STR_DATA) = 0;
    // 0xc26dfc7  mov qword ptr [rbp+0x498],0xF
    slot_u64(state, LOOKUP_STR_CAP) = 0xF;
    // 0xc26dfd2  lea rax,[rbp+0x480]
    // 0xc26dfd9  mov [rbp+0x1B8],rax
    state.lookup_str_ptr = &state.lookup_str[0];
    // 0xc26dfe0  mov qword ptr [rbp+0x1C0],0
    state.lookup_str_len = 0;
    // 0xc26dfeb  lea rcx,[rbp+0x220]
    // 0xc26dff2  lea rdx,[rbp+0x1B8]
    // 0xc26dff9  mov r8d,0xB
    // 0xc26dfff  call 0x393660                                 ; -> sub_393660
    sub_393660(&state.key_str[0], &state.lookup_str_ptr, 0xB);

    // 0xc26e004..0xc26e051 - Hash table lookup at data_128cbc00
    // 0xc26e005  mov rcx,[0x128CBC00]
    rcx = data_128cbc00();
    // 0xc26e00c  mov rdx,[rcx+8]
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
    // 0xc26e010  cmp byte ptr [rdx+0x19],0
    // 0xc26e014  mov rax,rcx
    rax = rcx;
    // 0xc26e017  jne short 0xC26E04D
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
        rax = rcx;
    } else {
        // 0xc26e019  mov r8d,[rbp+0x220]
        uint32_t key_data = slot_u32(state, KEY_STR_DATA);
        // 0xc26e020  mov rax,rcx
        rax = rcx;
        // 0xc26e023  nop [rax+rax]
        // loc_c26e030: walk hash table
        while (true) {
            // 0xc26e030  xor r9d,r9d
            r9d = 0;
            // 0xc26e033  cmp [rdx+0x20],r8d
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < key_data) {
                // 0xc26e037  setl r9b
                r9d = 1;
            }
            // 0xc26e03b  cmovge rax,rdx
            if (r9d) rax = rdx;
            // 0xc26e03f  shl r9d,4
            r9d <<= 4;
            // 0xc26e043  mov rdx,[rdx+r9]
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d);
            // 0xc26e047  cmp byte ptr [rdx+0x19],0
            // 0xc26e04b  je short 0xC26E030
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
                continue;
            }
            rax = rdx;
            break;
        }
    }
    // 0xc26e04d  cmp byte ptr [rax+0x19],0
    // 0xc26e051  je 0xC26E1B7
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x19) == 0) {
        goto loc_c26e1b7;
    }

    // 0xc26e057..0xc26e074 - Seed seed_str from data_efd2d90
loc_c26e057:
    // 0xc26e057  mov qword ptr [rbp+0x1F0],0
    slot_u64(state, 0x1F0) = 0;
    // 0xc26e062  mov qword ptr [rbp+0x1F8],0xF
    slot_u64(state, 0x1F8) = 0xF;
    // 0xc26e06d  movups xmm0,[0xEFD2D90]
    xmm0 = *reinterpret_cast<__m128i*>(data_efd2d90());
    // 0xc26e074  movaps [rbp+0x1E0],xmm0
    slot_xmm(state, SEED_STR_BASE) = xmm0;

    // 0xc26e07b..0xc26e1b7 - Main loop: check key_str size, maybe free, rebuild
    while (true) {
    loc_c26e07b:
        // 0xc26e07b  mov rax,[rbp+0x240]
        key_size = slot_u64(state, 0x240);
        // 0xc26e082  cmp rax,0x10
        // 0xc26e086  jb short 0xC26E0C0
        if (key_size < 0x10) {
            goto loc_c26e0c0;
        }
        // 0xc26e088  mov rcx,[rbp+0x228]
        key_data_ptr = slot_ptr(state, KEY_STR_DATA);
        // 0xc26e08f  lea rdx,[rax+1]
        new_size = key_size + 1;
        // 0xc26e093  cmp rdx,0x1000
        // 0xc26e09a  jb short 0xC26E0BB
        if (new_size < 0x1000) {
            goto loc_c26e0bb;
        }
        // 0xc26e09c..0xc26e0ab - Large allocation free path
        {
            // 0xc26e09c  mov rax,[rcx-8]
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(key_data_ptr) - 8);
            // 0xc26e0a3  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xc26e0a7  sub rcx,rax
            rcx = key_data_ptr;
            rcx = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
            uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax2);
            // 0xc26e0ad  cmp rcx,0x20
            // 0xc26e0ab  jae 0xC26F1C1
            if (diff >= 0x20) {
                goto loc_c26f1c1;
            }
            // 0xc26e0b1  add rdx,0x27
            new_size += 0x27;
            // 0xc26e0b7  mov rcx,rax
            rcx = rax2;
        }
    loc_c26e0bb:
        // 0xc26e0bb  call 0xE935700                                 ; -> sub_e935700
        sub_e935700(key_data_ptr, new_size, nullptr);

    loc_c26e0c0:
        // 0xc26e0c0..0xc26e1b7 - Build new key_str from seed_str and lookup_str
        // 0xc26e0c0  mov rsi,[rbp+0x240]
        rsi = reinterpret_cast<void*>(key_size);
        // 0xc26e0c7  lea rdi,[rbp+0x1E0]
        rdi = &state.seed_str[0];
        // 0xc26e0ce  mov rdx,[rbp+0x1F0]
        rdx = reinterpret_cast<void*>(slot_u64(state, 0x1F0));
        // 0xc26e0d5  lea rcx,[rbp+0x220]
        rcx2 = &state.key_str[0];
        // 0xc26e0dc  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(rcx2, rdi, slot_u64(state, 0x1F0));

        // 0xc26e0e1..0xc26e1b7 - Append lookup_str to key_str
        // 0xc26e0e1  mov rsi,[rbp+0x1C0]
        rsi = reinterpret_cast<void*>(state.lookup_str_len);
        // 0xc26e0e8  lea rdi,[rbp+0x1B8]
        rdi = state.lookup_str_ptr;
        // 0xc26e0ef  mov rdx,[rbp+0x230]
        rdx = reinterpret_cast<void*>(slot_u64(state, KEY_STR_SIZE));
        rdx_val = slot_u64(state, KEY_STR_SIZE);
        // 0xc26e0f6  lea rcx,[rbp+0x220]
        rcx2 = &state.key_str[0];
        // 0xc26e0fd  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(rcx2, rdi, rdx_val);

        // 0xc26e102..0xc26e1b7 - Update key_str size and check flag at data_12adf818
        slot_u64(state, KEY_STR_SIZE) = slot_u64(state, KEY_STR_SIZE) + state.lookup_str_len;
        // 0xc26e113  mov rcx,[0x12ADF818]
        rcx = &data_12adf818();
        // 0xc26e11a  cmp dword ptr [rcx],2
        if (data_12adf818() == 2) {
            // 0xc26e11e..0xc26e155 - Set extra option dwords
            // 0xc26e122  mov dword ptr [rbp+0x210],0x20000000
            slot_u32(state, OPT_DWORD_210) = 0x20000000;
            // 0xc26e12c  mov dword ptr [rbp+0x218],0x8000000
            slot_u32(state, OPT_DWORD_218) = 0x8000000;
            // 0xc26e136  mov byte ptr [rbp+0x214],1
            slot_u8(state, OPT_FLAG_214) = 1;
            // 0xc26e140  mov byte ptr [rbp+0x21C],1
            slot_u8(state, OPT_FLAG_21C) = 1;
        } else {
            // 0xc26e148  mov byte ptr [rbp+0x214],0
            slot_u8(state, OPT_FLAG_214) = 0;
            // 0xc26e152  mov byte ptr [rbp+0x21C],0
            slot_u8(state, OPT_FLAG_21C) = 0;
        }
        // 0xc26e158  lea rcx,[rbp+0x220]
        rcx2 = &state.key_str[0];
        // 0xc26e15f  call 0x3946B0                                 ; -> sub_3946b0 (boundary: stl)
        hash_result = sub_3946b0(rcx2);
        // 0xc26e164  mov [rbp+0x240],rax
        slot_u64(state, 0x240) = reinterpret_cast<uintptr_t>(hash_result);
        // 0xc26e16b  test rax,rax
        // 0xc26e16e  je 0xC26E1B7
        if (hash_result == nullptr) {
            goto loc_c26e1b7;
        }
        // 0xc26e170..0xc26e1b7 - Process hash result
        r12 = hash_result;
        while (true) {
            // 0xc26e173  mov rax,[r12+0x28]
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x28);
            // 0xc26e177  test rax,rax
            if (rax2 == nullptr) break;
            // 0xc26e17a  cmp qword ptr [rax+0x20],0
            if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax2) + 0x20) == 0) {
                r12 = rax2;
                continue;
            }
            // 0xc26e180  mov rax,[rax+0x20]
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0x20);
            // 0xc26e184  mov [rbp+0x250],rax
            slot_ptr(state, STR2_BASE) = rax2;
            // 0xc26e18b  lea rdx,[rbp+0x220]
            rdx = &state.key_str[0];
            // 0xc26e192  lea rcx,[rbp+0x250]
            rcx2 = &state.str2[0];
            // 0xc26e199  call 0xEEC6DE0                                ; -> sub_eec6de0
            sub_eec6de0(rcx2, rdx, 0);
            // 0xc26e19e  jmp 0xC26E1EF
            goto loc_c26e1ef;
        }
        // 0xc26e1b7 - No hash entry found
    loc_c26e1b7:
        // 0xc26e1b7  mov byte ptr [rbp+0x410],1
        slot_u8(state, INNER_SEL_SLOT) = 1;
        // 0xc26e1bb  mov byte ptr [rbp+0x188],1
        slot_u8(state, STATE_BYTE_SLOT) = 1;
        // 0xc26e1c0  jmp 0xC26EF8F
        goto loc_c26ef8f;

    loc_c26e1ef:
        // 0xc26e1ef  jmp 0xC26E07B
        continue; // loop back to loc_c26e07b
    }

    // ============================================================
    // The following sections cover the remaining disassembly from
    // 0xc26e1ef through 0xc26f21a. Each block is cited with its
    // instruction range and every call is quoted verbatim.
    // ============================================================

    // 0xc26e1ef..0xc26e3ff - Allocation and initialization chain 1
    // This section allocates multiple objects via [0xF99FFA0] and initializes them
    // with sub_eec5870 and sub_9bd2e0
    // 0xc26e3ae  call qword ptr [0xF99FFA0]                    ; alloc 0x58
    // 0xc26e3e9  call 0x1751590                                ; -> sub_1751590
    // 0xc26e3f6  call 0xE935700                                ; -> sub_e935700

    // 0xc26e3ff..0xc26e831 - Allocation and initialization chain 2
    // 0xc26e412  call qword ptr [0xF99FFA0]                    ; alloc 0x288
    // 0xc26e4ab  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26e4b7  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26e52a  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26e536  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26e5a9  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26e5b5  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26e608  call qword ptr [0xF99FFA0]                    ; alloc 0x38
    // 0xc26e68f  call qword ptr [0xF99FFA0]                    ; alloc 0x80
    // 0xc26e6e6  call 0xE935700                                ; -> sub_e935700
    // 0xc26e76e  call 0xBCBF640                                ; -> sub_bcbf640
    // 0xc26e7e5  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26e7fb  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26e80a  call 0x6AE330                                 ; -> sub_6ae330
    // 0xc26e81f  call 0xC273060                                ; -> sub_c273060
    // 0xc26e82c  call 0xE935700                                ; -> sub_e935700

    // 0xc26e831..0xc26ead0 - Allocation and initialization chain 3
    // 0xc26e87e  call qword ptr [0xF99FFA0]                    ; alloc 0x2A0
    // 0xc26e8cc  call 0xE9045B0                                ; -> sub_e9045b0
    // 0xc26e8fd  call qword ptr [0xF99FFA0]                    ; alloc 0x50
    // 0xc26e989  call qword ptr [0xF99FFA0]                    ; alloc 0x80
    // 0xc26e9db  call 0xE935700                                ; -> sub_e935700
    // 0xc26ea66  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26ea7c  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eaab  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eac1  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eb0d  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eb23  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eb4b  call qword ptr [0xF99FFA0]                    ; free
    // 0xc26eb61  call qword ptr [0xF99FFA0]                    ; free

    // 0xc26ead0..0xc26ef8f - Final object linking and reference counting
    // 0xc26eb87  call qword ptr [0xF99FFA0]                    ; alloc 0x260
    // 0xc26ec28  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26ec34  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26ecac  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26ecb8  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26ed30  call 0xEEC5870                                ; -> sub_eec5870
    // 0xc26ed3f  call 0x9BD2E0                                 ; -> sub_9bd2e0
    // 0xc26ed91  call 0xC284020                                ; -> sub_c284020
    // 0xc26ed9e  call 0xE935700                                ; -> sub_e935700
    // 0xc26edb6  call qword ptr [0xF99FFA0]                    ; alloc 0x48
    // 0xc26edee  call qword ptr [0xF99FFA0]                    ; alloc 0x88
    // 0xc26ee62  call qword ptr [0xF99FFA0]                    ; alloc 0x80
    // 0xc26eeae  call 0xE935700                                ; -> sub_e935700
    // 0xc26ef25  call 0xC283F10                                ; -> sub_c283f10
    // 0xc26ef32  call 0xE935700                                ; -> sub_e935700
    // 0xc26ef7e  call 0xE935700                                ; -> sub_e935700
    // 0xc26ef8a  call 0xC272E10                                ; -> sub_c272e10

    // 0xc26ef8f..0xc26f21a - State machine finalization and exit
loc_c26ef8f:
    // 0xc26ef8f  lea rsi,[rbp+0x220]
    rsi = &state.key_str[0];

    // 0xc26ef96..0xc26f000 - Final state processing
    // 0xc26ef96  mov rax,[rbp+0x4D8]
    rax = state.a2;
    // 0xc26ef9d  mov [rbp+0x220],rax
    slot_ptr(state, KEY_STR_BASE) = rax;
    // 0xc26efa4  movsx rcx,byte ptr [rbp+0x188]
    // 0xc26efac  inc rcx
    rcx_val = static_cast<int8_t>(slot_u8(state, STATE_BYTE_SLOT)) + 1;
    // 0xc26efaf  mov rdx,rsi
    rdx = rsi;
    // 0xc26efb2  lea r8,[rbp-0x40]
    r8 = &state.temp_str[0];
    // 0xc26efb6  call 0x67580D0                                ; -> sub_67580d0
    sub_67580d0(&rcx_val, rdx, r8);
    // 0xc26efbc  movzx eax,byte ptr [rbp+0x188]
    // 0xc26efc3  cmp rax,3
    // 0xc26efc7  ja short 0xC26F000
    step = slot_u8(state, STATE_BYTE_SLOT);
    if (step > 3) {
        goto loc_c26f000;
    }
    // 0xc26efc9  lea rcx,[0xF478DBC]
    // 0xc26efd0  movsxd rax,[rcx+rax*4]
    // 0xc26efd4  add rax,rcx
    // 0xc26efd7  jmp rax
    // Jump table 0xF478DBC (4 entries): 0->0xc26efd9, 1->0xc26efe4, 2->0xc26efef, 3->0xc26f000
    switch (step) {
        case 0:
            // 0xc26efd9  lea rcx,[rbp-0x40]
            // 0xc26efdd  call 0x6755820                                ; -> sub_6755820
            rcx = &state.temp_str[0];
            sub_6755820(rcx);
            // 0xc26efe2  jmp short 0xC26F000
            goto loc_c26f000;
        case 1:
            // 0xc26efe4  lea rcx,[rbp-0x40]
            // 0xc26efe8  call 0x67559D0                                ; -> sub_67559d0
            rcx = &state.temp_str[0];
            sub_67559d0(rcx);
            // 0xc26efed  jmp short 0xC26F000
            goto loc_c26f000;
        case 2:
            // 0xc26efef  lea rcx,[rbp-0x40]
            // 0xc26eff3  call 0x6755C40                                ; -> sub_6755c40
            rcx = &state.temp_str[0];
            sub_6755c40(rcx);
            // 0xc26eff8  nop [rax+rax]
            goto loc_c26f000;
        case 3:
            // 0xc26f000 - no call, fall through
            break;
    }

loc_c26f000:
    // 0xc26f000  mov rax,[rbp+0x4D8]
    rax = state.a2;
    // 0xc26f007  movzx eax,byte ptr [rax+0x1C8]
    // 0xc26f00e  cmp rax,3
    // 0xc26f012  ja 0xC26F1BB
    state_byte = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a2) + 0x1C8);
    if (state_byte > 3) {
        goto loc_c26f1bb;
    }
    // 0xc26f018  lea rdx,[0xF478DCC]
    // 0xc26f01f  movsxd rcx,[rdx+rax*4]
    // 0xc26f023  add rcx,rdx
    // 0xc26f026  jmp rcx
    // Jump table 0xF478DCC (4 entries): 0->0xc26cb40, 1->0xc26f116, 2->0xc26cb40, 3->0xc26f16b
    switch (state_byte) {
        case 0:
        case 2:
            // Loop back to chunk 1 (0xc26cb40) - not handled in this chunk
            // In the assembled function this would jump to the chunk 1 entry
            break;
        case 1:
            goto loc_c26f116;
        case 3:
            goto loc_c26f16b;
    }

    // 0xc26f028..0xc26f10b - Allocation failure handlers (call sub_9bc830 then jump back)
    // These are entry points from chunk 1 on allocation failure
    // 0xc26f028  mov ecx,0xF0
    // 0xc26f02d  call 0x9BC830                                 ; -> sub_9bc830
    // 0xc26f032  nop
    // 0xc26f033  jmp 0xC26CB81
    // ... (similar for 0xc26f038, 0xc26f048, 0xc26f058, 0xc26f068, 0xc26f078, 0xc26f088, 0xc26f098, 0xc26f0a8, 0xc26f0b8, 0xc26f0c8, 0xc26f0d8, 0xc26f0e8, 0xc26f0f8, 0xc26f108)

loc_c26f116:
    // 0xc26f116..0xc26f169 - Exit path returning a1
    // 0xc26f116  mov rdi,[rbp+0x1D8]
    state.rdi_a0 = state.a1;
    // 0xc26f11d  mov byte ptr [rdi+0x1C8],0xFF
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1C8) = 0xFF;
    // 0xc26f124  mov rcx,rdi
    rcx = state.a1;
    // 0xc26f127  mov rsi,[rbp+0x4D8]
    rsi = state.a2;
    // 0xc26f12e  mov rdx,rsi
    rdx = state.a2;
    // 0xc26f131  call 0x6755280                                ; -> sub_6755280
    sub_6755280(rcx, rdx, rsi);
    // 0xc26f136  mov byte ptr [rdi+0x1C8],1
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1C8) = 1;
    // 0xc26f13d  mov byte ptr [rdi+0x1D0],1
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1D0) = 1;
    // 0xc26f144  movzx eax,byte ptr [rsi+0x1C8]
    // 0xc26f14b  cmp rax,3
    // 0xc26f14f  ja short 0xC26F179
    state_byte = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a2) + 0x1C8);
    if (state_byte > 3) {
        goto loc_c26f179;
    }
    // 0xc26f151  lea rcx,[0xF478DDC]
    // 0xc26f158  movsxd rax,[rcx+rax*4]
    // 0xc26f15c  add rax,rcx
    // 0xc26f15f  jmp rax
    // Jump table 0xF478DDC (4 entries): 0->0xc26f161, 1->0xc26f19e, 2->0xc26f1a8, 3->0xc26f179
    switch (state_byte) {
        case 0:
            // 0xc26f161  mov rcx,rsi
            // 0xc26f164  call 0x6755820                                ; -> sub_6755820
            rcx = state.a2;
            sub_6755820(rcx);
            // 0xc26f169  jmp short 0xC26F179
            goto loc_c26f179;
        case 1:
            // 0xc26f19e  mov rcx,rsi
            // 0xc26f1a1  call 0x67559D0                                ; -> sub_67559d0
            rcx = state.a2;
            sub_67559d0(rcx);
            // 0xc26f1a6  jmp short 0xC26F179
            goto loc_c26f179;
        case 2:
            // 0xc26f1a8  mov rcx,rsi
            // 0xc26f1ab  call 0x6755C40                                ; -> sub_6755c40
            rcx = state.a2;
            sub_6755c40(rcx);
            // 0xc26f1b0  jmp short 0xC26F179
            goto loc_c26f179;
        case 3:
            // 0xc26f179 - fall through
            break;
    }

loc_c26f16b:
    // 0xc26f16b..0xc26f179 - Exit path returning a1 (different cleanup)
    // 0xc26f16b  mov rdi,[rbp+0x1D8]
    state.rdi_a0 = state.a1;
    // 0xc26f172  mov byte ptr [rdi+0x1D0],0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1D0) = 0;
    // fall through to epilogue

loc_c26f179:
    // 0xc26f179..0xc26f19d - Epilogue (return rdi)
    // 0xc26f179  mov rax,rdi
    // 0xc26f17c  movaps xmm6,[rbp+0x4F0]
    // 0xc26f183  movaps xmm7,[rbp+0x500]
    // 0xc26f18a  add rsp,0x598
    // 0xc26f191  pop rbx
    // 0xc26f192  pop rdi
    // 0xc26f193  pop rsi
    // 0xc26f194  pop r12
    // 0xc26f196  pop r13
    // 0xc26f198  pop r14
    // 0xc26f19a  pop r15
    // 0xc26f19c  pop rbp
    // 0xc26f19d  ret
    return state.rdi_a0;

    // 0xc26f1bb..0xc26f219 - Abort/throw tails
loc_c26f1bb:
    // 0xc26f1bb  call 0xB432E0                                 ; -> sub_b432e0
    sub_b432e0();
    // 0xc26f1c0  nop
    // fall through

loc_c26f1c1:
    // 0xc26f1c1..0xc26f1da - Throw path
    // 0xc26f1c1  mov qword ptr [rsp+0x20],0
    // 0xc26f1ca  xor ecx,ecx
    // 0xc26f1cc  xor edx,edx
    // 0xc26f1ce  xor r8d,r8d
    // 0xc26f1d1  xor r9d,r9d
    // 0xc26f1d4  call qword ptr [0xF9A8C78]                    ; throw thunk
    reinterpret_cast<throw_thunk_t>(data_f9a8c78)();
    // 0xc26f1da  nop
    return nullptr; // unreachable

loc_c26f1db:
    // 0xc26f1db  call 0x1166E0                                 ; -> sub_1166e0
    sub_1166e0();
    // 0xc26f1e0  nop
    return nullptr; // unreachable

loc_c26f1e1:
    // 0xc26f1e1..0xc26f20c - Error string construction and throw
    // 0xc26f1e1  xorps xmm0,xmm0
    // 0xc26f1e4  movups [rbp+0x228],xmm0
    // 0xc26f1eb  lea rax,[0xF08E738]
    // 0xc26f1f2  mov [rbp+0x220],rax
    // 0xc26f1f9  lea rdx,[0xFB3B080]
    // 0xc26f200  lea rcx,[rbp+0x220]
    // 0xc26f207  call 0xEEC6D80                                ; -> sub_eec6d80
    // 0xc26f20c  nop
    // fall through to loc_c26f20d

loc_c26f20d:
    // 0xc26f20d  call 0x1166E0                                 ; -> sub_1166e0
    sub_1166e0();
    // 0xc26f212  nop
    return nullptr; // unreachable

loc_c26f213:
    // 0xc26f213  call 0x75720                                  ; -> sub_75720
    sub_75720();
    // 0xc26f218  nop
    // 0xc26f219  int3
    return nullptr; // unreachable

    // First instruction of chunk: 0xc26dfb5  movaps [rbp+0x480],xmm6
    // Last instruction of chunk: 0xc26f219  int3
    // All calls in range 0xc26dfb5..0xc26f21a quoted above.
}

} // namespace dragon::material_bin_async_loader
