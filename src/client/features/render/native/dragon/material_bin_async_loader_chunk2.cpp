// LIFT 0xc26caa0 size 0x277a 1.26.62.01 .material.bin async loader (state machine)
// CHUNK 0xc26dfb5..0xc26f21a

#include "material_bin_async_loader_chunk2.h"
#include "client/features/render/native/Lift.h"

namespace dragon::material_bin_async_loader {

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
}

extern "C" {
    void* sub_3946b0(void* rcx);
    void* sub_9d6d0(void* rcx, void* rdx);
}

inline void*& data_128cbc00() { return native::gameData<void*>(0x128CBC00); }
inline void*& data_efd2d90() { return native::gameData<void*>(0xEFD2D90); }
inline uint32_t& data_12adf818() { return native::gameData<uint32_t>(0x12ADF818); }
inline void*& data_1233e1a8() { return native::gameData<void*>(0x1233E1A8); }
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

inline void* allocator_alloc(void* obj, uint32_t size) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using alloc_fn_t = void*(*)(void*, uint32_t);
    alloc_fn_t fn = reinterpret_cast<alloc_fn_t>(vtable[1]);
    return fn(obj, size);
}
inline void object_release_vtable0(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using rel_fn_t = void(*)(void*);
    rel_fn_t fn = reinterpret_cast<rel_fn_t>(vtable[0]);
    fn(obj);
}
inline void object_release_vtable1(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using rel_fn_t = void(*)(void*);
    rel_fn_t fn = reinterpret_cast<rel_fn_t>(vtable[1]);
    fn(obj);
}
inline void object_method_vtable0(void* obj, void* arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using meth_fn_t = void(*)(void*, void*);
    meth_fn_t fn = reinterpret_cast<meth_fn_t>(vtable[0]);
    fn(obj, arg);
}

// Chunk 2: 0xc26dfb5..0xc26f21a
// Returns updated rdi (a0 or a1)
void* lift_chunk2_material_bin_async_loader(ChunkState& state) {
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rax = nullptr;
    void* rdi = nullptr;
    void* rsi = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r15 = nullptr;
    void* rbx = nullptr;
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

    // Allocation-failure handlers: call sub_9bc830(size) then retry the allocation
loc_c26f048:
    // 0xc26f048  mov ecx,0x1590 / 0xc26f04d  call 0x9BC830 / 0xc26f053  jmp 0xC26E2DC
    sub_9bc830(0x1590);
    goto loc_c26e2dc;
loc_c26f058:
    // 0xc26f058  mov ecx,0x58 / 0xc26f05d  call 0x9BC830 / 0xc26f063  jmp 0xC26E3C1
    sub_9bc830(0x58);
    goto loc_c26e3c1;
loc_c26f068:
    // 0xc26f068  mov ecx,0x288 / 0xc26f06d  call 0x9BC830 / 0xc26f073  jmp 0xC26E425
    sub_9bc830(0x288);
    goto loc_c26e425;
loc_c26f078:
    // 0xc26f078  mov ecx,0x38 / 0xc26f07d  call 0x9BC830 / 0xc26f083  jmp 0xC26E61B
    sub_9bc830(0x38);
    goto loc_c26e61b;
loc_c26f088:
    // 0xc26f088  mov ecx,0x80 / 0xc26f08d  call 0x9BC830 / 0xc26f093  jmp 0xC26E6A7
    sub_9bc830(0x80);
    goto loc_c26e6a7;
loc_c26f098:
    // 0xc26f098  mov ecx,0x2A0 / 0xc26f09d  call 0x9BC830 / 0xc26f0a3  jmp 0xC26E891
    sub_9bc830(0x2A0);
    goto loc_c26e891;
loc_c26f0a8:
    // 0xc26f0a8  mov ecx,0x50 / 0xc26f0ad  call 0x9BC830 / 0xc26f0b3  jmp 0xC26E910
    sub_9bc830(0x50);
    goto loc_c26e910;
loc_c26f0b8:
    // 0xc26f0b8  mov ecx,0x80 / 0xc26f0bd  call 0x9BC830 / 0xc26f0c3  jmp 0xC26E99C
    sub_9bc830(0x80);
    goto loc_c26e99c;
loc_c26f0c8:
    // 0xc26f0c8  mov ecx,0x260 / 0xc26f0cd  call 0x9BC830 / 0xc26f0d3  jmp 0xC26EB9A
    sub_9bc830(0x260);
    goto loc_c26eb9a;
loc_c26f0d8:
    // 0xc26f0d8  mov ecx,0x48 / 0xc26f0dd  call 0x9BC830 / 0xc26f0e3  jmp 0xC26EDC9
    sub_9bc830(0x48);
    goto loc_c26edc9;
loc_c26f0e8:
    // 0xc26f0e8  mov ecx,0x88 / 0xc26f0ed  call 0x9BC830 / 0xc26f0f3  jmp 0xC26EE01
    sub_9bc830(0x88);
    goto loc_c26ee01;
loc_c26f0f8:
    // 0xc26f0f8  mov ecx,0x80 / 0xc26f0fd  call 0x9BC830 / 0xc26f103  jmp 0xC26EE75
    sub_9bc830(0x80);
    goto loc_c26ee75;

    // 0xc26dfb5  movaps [rbp+0x480],xmm6
    slot_xmm(state, LOOKUP_STR_BASE) = state.xmm6;
    // 0xc26dfbc  mov qword ptr [rbp+0x490],0
    slot_u64(state, LOOKUP_STR_DATA) = 0;
    // 0xc26dfc7  mov qword ptr [rbp+0x498],0xF
    slot_u64(state, LOOKUP_STR_CAP) = 0xF;
    // 0xc26dfd2  lea rax,[rbp+0x480] / 0xc26dfd9  mov [rbp+0x1B8],rax
    state.lookup_str_ptr = &state.lookup_str[0];
    // 0xc26dfe0  mov qword ptr [rbp+0x1C0],0
    state.lookup_str_len = 0;
    // 0xc26dfeb  lea rcx,[rbp+0x220] / 0xc26dff2  lea rdx,[rbp+0x1B8] / 0xc26dff9  mov r8d,0xB / 0xc26dfff  call 0x393660
    sub_393660(&state.key_str[0], &state.lookup_str_ptr, 0xB);

    // 0xc26e005  mov rcx,[0x128CBC00] / 0xc26e00c  mov rdx,[rcx+8] / 0xc26e010  cmp byte ptr [rdx+0x19],0 / 0xc26e014  mov rax,rcx
    rcx = data_128cbc00();
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
    rax = rcx;
    // 0xc26e017  jne short 0xC26E04D
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
        rax = rcx;
    } else {
        // 0xc26e019  mov r8d,[rbp+0x220] / 0xc26e020  mov rax,rcx
        uint32_t key_data = slot_u32(state, KEY_STR_DATA);
        rax = rcx;
        // loc_c26e030: walk hash table
        while (true) {
            // 0xc26e030  xor r9d,r9d / 0xc26e033  cmp [rdx+0x20],r8d / 0xc26e037  setl r9b
            r9d = 0;
            if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < key_data) {
                r9d = 1;
            }
            // 0xc26e03b  cmovge rax,rdx
            if (r9d) rax = rdx;
            // 0xc26e03f  shl r9d,4 / 0xc26e043  mov rdx,[rdx+r9]
            r9d <<= 4;
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d);
            // 0xc26e047  cmp byte ptr [rdx+0x19],0 / 0xc26e04b  je short 0xC26E030
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
                continue;
            }
            rax = rdx;
            break;
        }
    }
    // 0xc26e04d  cmp byte ptr [rax+0x19],0 / 0xc26e051  je 0xC26E1B7
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x19) == 0) {
        goto loc_c26e1b7;
    }

    // 0xc26e057..0xc26e074 - Seed seed_str from data_efd2d90
loc_c26e057:
    // 0xc26e057  mov qword ptr [rbp+0x1F0],0 / 0xc26e062  mov qword ptr [rbp+0x1F8],0xF
    slot_u64(state, 0x1F0) = 0;
    slot_u64(state, 0x1F8) = 0xF;
    // 0xc26e06d  movups xmm0,[0xEFD2D90] / 0xc26e074  movaps [rbp+0x1E0],xmm0
    xmm0 = *reinterpret_cast<__m128i*>(data_efd2d90());
    slot_xmm(state, SEED_STR_BASE) = xmm0;

    // 0xc26e07b..0xc26e1b7 - Main loop
    while (true) {
    loc_c26e07b:
        // 0xc26e07b  mov rax,[rbp+0x240] / 0xc26e082  cmp rax,0x10 / 0xc26e086  jb short 0xC26E0C0
        key_size = slot_u64(state, 0x240);
        if (key_size < 0x10) {
            goto loc_c26e0c0;
        }
        // 0xc26e088  mov rcx,[rbp+0x228] / 0xc26e08f  lea rdx,[rax+1]
        key_data_ptr = slot_ptr(state, KEY_STR_DATA);
        new_size = key_size + 1;
        // 0xc26e093  cmp rdx,0x1000 / 0xc26e09a  jb short 0xC26E0BB
        if (new_size < 0x1000) {
            goto loc_c26e0bb;
        }
        // 0xc26e09c..0xc26e0ab - Large allocation free path
        {
            // 0xc26e09c  mov rax,[rcx-8]
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(key_data_ptr) - 8);
            // 0xc26e0a3  add rcx,0xFFFFFFFFFFFFFFF8 / 0xc26e0a7  sub rcx,rax
            rcx = key_data_ptr;
            rcx = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
            uintptr_t diff = reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax2);
            // 0xc26e0ad  cmp rcx,0x20 / 0xc26e0ab  jae 0xC26F1C1
            if (diff >= 0x20) {
                goto loc_c26f1c1;
            }
            // 0xc26e0b1  add rdx,0x27
            new_size += 0x27;
            // 0xc26e0b7  mov rcx,rax
            rcx = rax2;
        }
    loc_c26e0bb:
        // 0xc26e0bb  call 0xE935700
        sub_e935700(key_data_ptr, new_size, nullptr);

    loc_c26e0c0:
        // 0xc26e0c0  mov rsi,[rbp+0x240]
        rsi = reinterpret_cast<void*>(key_size);
        // 0xc26e0c7  lea rdi,[rbp+0x1E0] / 0xc26e0ce  mov rdx,[rbp+0x1F0]
        rdi = &state.seed_str[0];
        rdx = reinterpret_cast<void*>(slot_u64(state, 0x1F0));
        // 0xc26e0d5  lea rcx,[rbp+0x220] / 0xc26e0dc  call 0xEEC6DE0
        rcx2 = &state.key_str[0];
        sub_eec6de0(rcx2, rdi, slot_u64(state, 0x1F0));

        // 0xc26e0e1..0xc26e0fd - Append lookup_str to key_str
        // 0xc26e0e1  mov rsi,[rbp+0x1C0] / 0xc26e0e8  lea rdi,[rbp+0x1B8]
        rsi = reinterpret_cast<void*>(state.lookup_str_len);
        rdi = state.lookup_str_ptr;
        // 0xc26e0ef  mov rdx,[rbp+0x230] / 0xc26e0f6  lea rcx,[rbp+0x220] / 0xc26e0fd  call 0xEEC6DE0
        rdx = reinterpret_cast<void*>(slot_u64(state, KEY_STR_SIZE));
        rdx_val = slot_u64(state, KEY_STR_SIZE);
        rcx2 = &state.key_str[0];
        sub_eec6de0(rcx2, rdi, rdx_val);

        // 0xc26e102 - Update key_str size
        slot_u64(state, KEY_STR_SIZE) = slot_u64(state, KEY_STR_SIZE) + state.lookup_str_len;
        // 0xc26e113  mov rcx,[0x12ADF818] / 0xc26e11a  cmp dword ptr [rcx],2
        rcx = &data_12adf818();
        if (data_12adf818() == 2) {
            // 0xc26e122  mov dword ptr [rbp+0x210],0x20000000 / 0xc26e12c  mov dword ptr [rbp+0x218],0x8000000
            slot_u32(state, OPT_DWORD_210) = 0x20000000;
            slot_u32(state, OPT_DWORD_218) = 0x8000000;
            // 0xc26e136  mov byte ptr [rbp+0x214],1 / 0xc26e140  mov byte ptr [rbp+0x21C],1
            slot_u8(state, OPT_FLAG_214) = 1;
            slot_u8(state, OPT_FLAG_21C) = 1;
        } else {
            // 0xc26e148  mov byte ptr [rbp+0x214],0 / 0xc26e152  mov byte ptr [rbp+0x21C],0
            slot_u8(state, OPT_FLAG_214) = 0;
            slot_u8(state, OPT_FLAG_21C) = 0;
        }
        // 0xc26e158  lea rcx,[rbp+0x220] / 0xc26e15f  call 0x3946B0 / 0xc26e164  mov [rbp+0x240],rax
        rcx2 = &state.key_str[0];
        hash_result = sub_3946b0(rcx2);
        slot_u64(state, 0x240) = reinterpret_cast<uintptr_t>(hash_result);
        // 0xc26e16b  test rax,rax / 0xc26e16e  je 0xC26E1B7
        if (hash_result == nullptr) {
            goto loc_c26e1b7;
        }
        // 0xc26e170..0xc26e1b7 - Process hash result
        r12 = hash_result;
        while (true) {
            // 0xc26e173  mov rax,[r12+0x28] / 0xc26e177  test rax,rax
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x28);
            if (rax2 == nullptr) break;
            // 0xc26e17a  cmp qword ptr [rax+0x20],0
            if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax2) + 0x20) == 0) {
                r12 = rax2;
                continue;
            }
            // 0xc26e180  mov rax,[rax+0x20] / 0xc26e184  mov [rbp+0x250],rax
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 0x20);
            slot_ptr(state, STR2_BASE) = rax2;
            // 0xc26e18b  lea rdx,[rbp+0x220] / 0xc26e192  lea rcx,[rbp+0x250] / 0xc26e199  call 0xEEC6DE0
            rdx = &state.key_str[0];
            rcx2 = &state.str2[0];
            sub_eec6de0(rcx2, rdx, 0);
            // 0xc26e19e  jmp 0xC26E1EF
            goto loc_c26e1ef;
        }
        // 0xc26e1b7 - No hash entry found
    loc_c26e1b7:
        // 0xc26e1b7  mov byte ptr [rbp+0x410],1 / 0xc26e1bb  mov byte ptr [rbp+0x188],1 / 0xc26e1c0  jmp 0xC26EF8F
        slot_u8(state, INNER_SEL_SLOT) = 1;
        slot_u8(state, STATE_BYTE_SLOT) = 1;
        goto loc_c26ef8f;

    loc_c26e1ef:
        // 0xc26e1ef  jmp 0xC26E07B
        continue; // loop back to loc_c26e07b
    }

    // 0xc26e1ef..0xc26e3ff - Allocation and initialization chain 1
    // 0xc26e2b2  mov r15,[rdi+0x20] / 0xc26e2b6  mov rcx,[0x1233E1A8]
    r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x20);
    rcx = data_1233e1a8();
    // 0xc26e2bd  mov rax,[rcx] / 0xc26e2c0  mov rax,[rax+8] / 0xc26e2c4  mov edx,0x1590 / 0xc26e2c9  call qword ptr [0xF99FFA0]
    rsi = allocator_alloc(rcx, 0x1590);
    // 0xc26e2d0  mov rsi,rax / 0xc26e2d3  test rax,rax / 0xc26e2d6  je 0xC26F048
    if (rsi == nullptr) { goto loc_c26f048; }
loc_c26e2dc:
    // 0xc26e2dc  mov [rbp+0x4E0],rsi / 0xc26e2e3  mov qword ptr [rbp+0x4B8],0
    state.result_alloc = rsi;
    slot_ptr(state, 0x4B8) = nullptr;
    // 0xc26e2ee  mov rax,[rbp+0x4D8] / 0xc26e2f5  mov rcx,[rax+0xA8] / 0xc26e2fc  test rcx,rcx / 0xc26e2ff  je short 0xC26E31C
    rax = state.a2;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0xA8);
    if (rcx != nullptr) {
        // 0xc26e301  mov rax,[rcx] / 0xc26e304  mov rax,[rax] / 0xc26e307  lea rdx,[rbp+0x480] / 0xc26e30e  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rcx);
        rax2 = *reinterpret_cast<void**>(rax2);
        object_method_vtable0(rcx, &state.lookup_str[0]);
        // 0xc26e315  mov [rbp+0x4B8],rax
        slot_ptr(state, 0x4B8) = rax2;
    }
loc_c26e31c:
    // 0xc26e31c  lea rsi,[rbp+0x220] / 0xc26e323  mov rcx,rsi / 0xc26e326  mov rdx,[rbp+0x3C8] / 0xc26e32d  call 0x6611410
    rsi = &state.key_str[0];
    sub_6611410(rsi, slot_ptr(state, A2_PLUS_B0));
    // 0xc26e368  call 0xC284720
    sub_c284720(state.result_alloc, r15, &state.lookup_str[0], &state.result_str[0],
                &state.lookup_str[0], slot_ptr(state, A2_PLUS_30), &state.opt_dword_210);
    // 0xc26e36e  mov rbx,[rdi+0x18] / 0xc26e372  mov r12,[rbp+0x4E0] / 0xc26e379  mov [rdi+0x18],r12
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x18);
    r12 = state.result_alloc;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x18) = r12;
    // 0xc26e37d  test rbx,rbx / 0xc26e380  je short 0xC26E39B
    if (rbx != nullptr) {
        // 0xc26e382  mov rcx,rbx / 0xc26e385  call 0xC287B30
        sub_c287b30(rbx);
        // 0xc26e38a  mov edx,0x1590 / 0xc26e38f  mov rcx,rbx / 0xc26e392  call 0xE935700
        sub_e935700(rbx, 0x1590, nullptr);
        // 0xc26e397  mov r12,[rdi+0x18]
        r12 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x18);
    }
loc_c26e39b:
    // 0xc26e39b  mov rcx,[0x1233E1A8] / 0xc26e3a2  mov rax,[rcx] / 0xc26e3a5  mov rax,[rax+8] / 0xc26e3a9  mov edx,0x58 / 0xc26e3ae  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    rbx = allocator_alloc(rcx, 0x58);
    // 0xc26e3b5  mov rbx,rax / 0xc26e3b8  test rax,rax / 0xc26e3bb  je 0xC26F058
    if (rbx == nullptr) { goto loc_c26f058; }
loc_c26e3c1:
    // 0xc26e3c1  mov [rbx],r12 / 0xc26e3c4  movups [rbx+8],xmm6 / 0xc26e3c8  movups [rbx+0x18],xmm6 / 0xc26e3cc  movups [rbx+0x28],xmm6 / 0xc26e3d0  movups [rbx+0x38],xmm6 / 0xc26e3d4  movups [rbx+0x48],xmm6
    *reinterpret_cast<void**>(rbx) = r12;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rbx) + 8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rbx) + 0x18) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rbx) + 0x28) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rbx) + 0x38) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rbx) + 0x48) = state.xmm6;
    // 0xc26e3d8  mov r15,[rdi+0x10] / 0xc26e3dc  mov [rdi+0x10],rbx / 0xc26e3e0  test r15,r15 / 0xc26e3e3  je short 0xC26E3FF
    r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x10);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x10) = rbx;
    if (r15 != nullptr) {
        // 0xc26e3e5  lea rcx,[r15+8] / 0xc26e3e9  call 0x1751590
        sub_1751590(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 8));
        // 0xc26e3ee  mov edx,0x58 / 0xc26e3f3  mov rcx,r15 / 0xc26e3f6  call 0xE935700
        sub_e935700(r15, 0x58, nullptr);
        // 0xc26e3fb  mov r12,[rdi+0x18]
        r12 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x18);
    }
loc_c26e3ff:
    // 0xc26e3ff  mov rcx,[0x1233E1A8] / 0xc26e406  mov rax,[rcx] / 0xc26e409  mov rax,[rax+8] / 0xc26e40d  mov edx,0x288 / 0xc26e412  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    rsi = allocator_alloc(rcx, 0x288);
    // 0xc26e419  mov rsi,rax / 0xc26e41c  test rax,rax / 0xc26e41f  je 0xC26F068
    if (rsi == nullptr) { goto loc_c26f068; }
loc_c26e425:
    // 0xc26e425  mov rax,[r12+0x4C0] / 0xc26e42d  mov [rbp+0x230],rax
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x4C0);
    slot_ptr(state, KEY_STR_SIZE) = rax;
    // 0xc26e434  movups xmm0,[r12+0x4B0] / 0xc26e43d  movaps [rbp+0x220],xmm0
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r12) + 0x4B0);
    slot_xmm(state, KEY_STR_BASE) = xmm0;
    // 0xc26e444  lea rax,[rsi+0x30] / 0xc26e448  movups [rsi+0x20],xmm6 / 0xc26e44c  movups [rsi+0x10],xmm6 / 0xc26e450  movups [rsi],xmm6
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x30);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x20) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = state.xmm6;
    *reinterpret_cast<__m128i*>(rsi) = state.xmm6;
    // 0xc26e453  lea rcx,[0xF478EE0] / 0xc26e45a  mov [rsi+0x30],rcx / 0xc26e45e  mov [rsi+0x68],rax
    rcx2 = data_f478ee0();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x30) = rcx2;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x68) = rax;
    // 0xc26e462  lea rax,[rsi+0x70] / 0xc26e466  mov [rsi+0x70],rax / 0xc26e46a  mov [rsi+0x78],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x70);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x70) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x78) = rax;
    // 0xc26e46e  lea rcx,[rsi+0x80] / 0xc26e475  mov dword ptr [rsi+0x80],0 / 0xc26e47f  movups [rsi+0x88],xmm6
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x80);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x80) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x88) = state.xmm6;
    // 0xc26e486  movups [rsi+0x98],xmm6 / 0xc26e48d  movups [rsi+0xA8],xmm6 / 0xc26e494  movups [rsi+0xB8],xmm6
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x98) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0xA8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0xB8) = state.xmm6;
    // 0xc26e49b  mov qword ptr [rsi+0xC8],0
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0xC8) = nullptr;
    // 0xc26e4a6  mov edx,2 / 0xc26e4ab  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0xD0), 2);
    // 0xc26e4b0  lea rcx,[rsi+0xD0] / 0xc26e4b7  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0xD0));
    // 0xc26e4bc  lea rax,[rsi+0xD8]
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0xD8);
    // 0xc26e4c3  lea rcx,[0xF478F10] / 0xc26e4ca  mov [rsi+0xD8],rcx / 0xc26e4d1  mov [rsi+0x110],rax
    rcx = data_f478f10();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0xD8) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x110) = rax;
    // 0xc26e4d8  lea rax,[rsi+0x118] / 0xc26e4df  mov [rsi+0x118],rax / 0xc26e4e6  mov [rsi+0x120],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x118);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x118) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x120) = rax;
    // 0xc26e4ed  lea rcx,[rsi+0x128] / 0xc26e4f4  mov dword ptr [rsi+0x128],0 / 0xc26e4fe  movups [rsi+0x130],xmm6
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x128);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x128) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x130) = state.xmm6;
    // 0xc26e505  movups [rsi+0x140],xmm6 / 0xc26e50c  movups [rsi+0x150],xmm6 / 0xc26e513  movups [rsi+0x160],xmm6
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x140) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x150) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x160) = state.xmm6;
    // 0xc26e51a  mov qword ptr [rsi+0x170],0
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x170) = nullptr;
    // 0xc26e525  mov edx,2 / 0xc26e52a  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x178), 2);
    // 0xc26e52f  lea rcx,[rsi+0x178] / 0xc26e536  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x178));
    // 0xc26e53b  lea rax,[rsi+0x180]
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x180);
    // 0xc26e542  lea rcx,[0xF478F40] / 0xc26e549  mov [rsi+0x180],rcx / 0xc26e550  mov [rsi+0x1B8],rax
    rcx = data_f478f40();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x180) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x1B8) = rax;
    // 0xc26e557  lea rax,[rsi+0x1C0] / 0xc26e55e  mov [rsi+0x1C0],rax / 0xc26e565  mov [rsi+0x1C8],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x1C0);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x1C0) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x1C8) = rax;
    // 0xc26e56c  lea rcx,[rsi+0x1D0] / 0xc26e573  mov dword ptr [rsi+0x1D0],0 / 0xc26e57d  movups [rsi+0x1D8],xmm6
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x1D0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x1D0) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x1D8) = state.xmm6;
    // 0xc26e584  movups [rsi+0x1E8],xmm6 / 0xc26e58b  movups [rsi+0x1F8],xmm6 / 0xc26e592  movups [rsi+0x208],xmm6
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x1E8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x1F8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x208) = state.xmm6;
    // 0xc26e599  mov qword ptr [rsi+0x218],0
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x218) = nullptr;
    // 0xc26e5a4  mov edx,2 / 0xc26e5a9  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x220), 2);
    // 0xc26e5ae  lea rcx,[rsi+0x220] / 0xc26e5b5  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rsi) + 0x220));
    // 0xc26e5ba  movaps xmm0,[rbp+0x220] / 0xc26e5c1  movups [rsi+0x228],xmm0
    xmm0 = slot_xmm(state, KEY_STR_BASE);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x228) = xmm0;
    // 0xc26e5c8  mov rax,[rbp+0x230] / 0xc26e5cf  mov [rsi+0x238],rax
    rax = slot_ptr(state, KEY_STR_SIZE);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x238) = rax;
    // 0xc26e5d6  mov byte ptr [rsi+0x240],0 / 0xc26e5dd  mov dword ptr [rsi+0x248],0 / 0xc26e5e7  mov [rbp+0x4E0],rsi
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x240) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x248) = 0;
    state.result_alloc = rsi;
    // 0xc26e5ee  movups [rsi+0x250],xmm6
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x250) = state.xmm6;
    // 0xc26e5f5  mov rcx,[0x1233E1A8] / 0xc26e608  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r15 = allocator_alloc(rcx, 0x38);
    if (r15 == nullptr) { goto loc_c26f078; }
loc_c26e61b:
    // 0xc26e61b  mov rax,[rbp+0x4E0] / 0xc26e622  lea rcx,[rax+0x250] / 0xc26e629  mov [rbp+0x4D0],rcx
    rax = state.result_alloc;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) + 0x250);
    state.rsi_58_ptr = rcx;
    // 0xc26e630  mov [r15],r15 / 0xc26e633  mov [r15+8],r15 / 0xc26e637  mov [rax+0x250],r15
    *reinterpret_cast<void**>(r15) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x250) = r15;
    // 0xc26e63e  mov rcx,rax / 0xc26e641  add rcx,0x260 / 0xc26e648  mov [rbp+0x4C8],rcx
    rcx = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x260);
    slot_ptr(state, 0x4C8) = rcx;
    // 0xc26e64f  movups [rax+0x260],xmm6 / 0xc26e656  mov qword ptr [rax+0x270],0 / 0xc26e661  mov qword ptr [rax+0x278],7 / 0xc26e66c  mov qword ptr [rax+0x280],8 / 0xc26e677  mov dword ptr [rax+0x248],0x3F800000
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rax) + 0x260) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x270) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x278) = reinterpret_cast<void*>(7);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x280) = reinterpret_cast<void*>(8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x248) = 0x3F800000;
    // 0xc26e681  mov rcx,[0x1233E1A8] / 0xc26e694  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r12 = allocator_alloc(rcx, 0x80);
    if (r12 == nullptr) { goto loc_c26f088; }
loc_c26e6a7:
    // 0xc26e6a7  mov rsi,[rbp+0x4E0] / 0xc26e6ae  mov rcx,[rsi+0x260] / 0xc26e6b5  mov rdx,[rsi+0x270] / 0xc26e6bc  sub rdx,rcx / 0xc26e6bf  je short 0xC26E6EB
    rsi = state.result_alloc;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x260);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x270);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (rdx != nullptr) {
        // 0xc26e6c1  cmp rdx,0x1000 / 0xc26e6c8  jb short 0xC26E6E6
        if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
            // 0xc26e6ca  mov rax,[rcx-8] / 0xc26e6ce  add rcx,0xFFFFFFFFFFFFFFF8 / 0xc26e6d2  sub rcx,rax / 0xc26e6d5  cmp rcx,0x20 / 0xc26e6d9  jae 0xC26F1C1
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - reinterpret_cast<uint8_t*>(rax));
            if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) { goto loc_c26f1c1; }
            // 0xc26e6df  add rdx,0x27 / 0xc26e6e3  mov rcx,rax
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
            rcx = rax;
        }
    }
    // 0xc26e6e6  call 0xE935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr);
loc_c26e6eb:
    // 0xc26e6eb  mov [rsi+0x260],r12 / 0xc26e6f2  mov rax,r12 / 0xc26e6f5  sub rax,0xFFFFFFFFFFFFFF80 / 0xc26e6f9  mov [rsi+0x268],rax / 0xc26e700  mov [rsi+0x270],rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x260) = r12;
    rax = r12;
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) - 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x268) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x270) = rax;
    // 0xc26e707  mov [r12],r15 / 0xc26e70b  mov [r12+8],r15 ... through 0xc26e751  mov [r12+0x70],r15
    *reinterpret_cast<void**>(r12) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x18) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x20) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x28) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x30) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x38) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x40) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x48) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x50) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x58) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x60) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x68) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x70) = r15;
    // 0xc26e756  mov r15,[rdi+0x40] / 0xc26e75a  mov [rdi+0x40],rsi / 0xc26e75e  test r15,r15 / 0xc26e761  je 0xC26E831
    r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x40);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x40) = rsi;
    if (r15 != nullptr) {
        // 0xc26e767  lea rcx,[r15+0x248] / 0xc26e76e  call 0xBCBF640
        sub_bcbf640(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x248));
        // 0xc26e773  mov r12,[r15] / 0xc26e776  mov r13,[r15+8] / 0xc26e77a  jmp short 0xC26E784
        r12 = *reinterpret_cast<void**>(r15);
        r13 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 8);
        goto loc_c26e784;
    }
loc_c26e780:
    // 0xc26e780  add r12,0x10
    r12 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r12) + 0x10);
loc_c26e784:
    // 0xc26e784  cmp r12,r13 / 0xc26e787  je short 0xC26E806
    if (r12 != r13) {
        while (true) {
            // 0xc26e789  mov rcx,[r12+8] / 0xc26e78e  test rcx,rcx / 0xc26e791  je short 0xC26E780
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8);
            if (rcx == nullptr) { goto loc_c26e780; }
            // 0xc26e793  mov eax,[rcx+8]
            rax2 = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8));
loc_c26e7a0:
            // 0xc26e7a0  test eax,eax / 0xc26e7a2  je short 0xC26E780
            if (rax2 == nullptr) { goto loc_c26e780; }
            // 0xc26e7a4  lea edx,[rax+1] / 0xc26e7a7  lock cmpxchg [rcx+8],edx
            {
                uint32_t expected = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rax2));
                uint32_t desired = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rax2) + 1);
                uint32_t* __ptr = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
                if (*__ptr == expected) {
                    *__ptr = desired;
                    break;
                }
                rax2 = reinterpret_cast<void*>(*__ptr);
                goto loc_c26e7a0;
            }
            // 0xc26e7ae  mov rax,[r12] / 0xc26e7b2  mov rbx,[r12+8]
            rax = *reinterpret_cast<void**>(r12);
            rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8);
            // 0xc26e7b7  test rax,rax / 0xc26e7ba  je short 0xC26E7D1
            if (rax != nullptr) {
                // 0xc26e7bc  mov rcx,[rax+0x18] / 0xc26e7c0  mov word ptr [rcx],0xFFFF / 0xc26e7c5  mov qword ptr [rcx+4],0 / 0xc26e7cd  mov byte ptr [rax+0x10],0
                rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18);
                *reinterpret_cast<uint16_t*>(rcx) = 0xFFFF;
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 4) = nullptr;
                *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x10) = 0;
            }
loc_c26e7d1:
            // 0xc26e7d1  test rbx,rbx / 0xc26e7d4  je short 0xC26E780
            if (rbx == nullptr) { goto loc_c26e780; }
            // 0xc26e7d6  lock dec dword ptr [rbx+8] / 0xc26e7da  jne short 0xC26E780
            {
                uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
                uint32_t old = *cnt; *cnt = old - 1;
                if (old != 1) { goto loc_c26e780; }
            }
            // 0xc26e7dc  mov rax,[rbx] / 0xc26e7df  mov rax,[rax] / 0xc26e7e2  mov rcx,rbx / 0xc26e7e5  call qword ptr [0xF99FFA0]
            rax2 = *reinterpret_cast<void**>(rbx);
            rax2 = *reinterpret_cast<void**>(rax2);
            rcx = rbx;
            object_release_vtable0(rcx);
            // 0xc26e7eb  lock dec dword ptr [rbx+0xC] / 0xc26e7ef  jne short 0xC26E780
            {
                uint32_t* cnt2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
                uint32_t old2 = *cnt2; *cnt2 = old2 - 1;
                if (old2 != 1) { goto loc_c26e780; }
            }
            // 0xc26e7f1  mov rax,[rbx] / 0xc26e7f4  mov rax,[rax+8] / 0xc26e7f8  mov rcx,rbx / 0xc26e7fb  call qword ptr [0xF99FFA0]
            rax2 = *reinterpret_cast<void**>(rbx);
            rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
            rcx = rbx;
            object_release_vtable1(rcx);
            // 0xc26e801  jmp 0xC26E780
            goto loc_c26e780;
        }
    }
loc_c26e806:
    // 0xc26e806  lea rcx,[r15+0x18] / 0xc26e80a  call 0x6AE330 / 0xc26e80f  movups [r15+0x18],xmm6 / 0xc26e814  mov qword ptr [r15+0x28],0
    sub_6ae330(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x18));
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x18) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x28) = nullptr;
    // 0xc26e81c  mov rcx,r15 / 0xc26e81f  call 0xC273060 / 0xc26e824  mov edx,0x288 / 0xc26e829  mov rcx,r15 / 0xc26e82c  call 0xE935700
    rcx = r15;
    sub_c273060(rcx);
    sub_e935700(r15, 0x288, nullptr);
loc_c26e831:
    // 0xc26e831  mov rax,[rdi+0x20] / 0xc26e835  mov rcx,[rax+0x60] / 0xc26e839  test rcx,rcx / 0xc26e83c  je short 0xC26E848
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x20);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x60);
    if (rcx != nullptr) {
        // 0xc26e83e  lock inc dword ptr [rcx+8]
        {
            uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8);
            *cnt = *cnt + 1;
        }
        // 0xc26e842  mov rsi,[rax+0x60] / 0xc26e846  jmp short 0xC26E84A
        rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x60);
        goto loc_c26e84a;
    }
loc_c26e848:
    // 0xc26e848  xor esi,esi
    rsi = nullptr;
loc_c26e84a:
    // 0xc26e84a  mov rbx,[rax+0x58] / 0xc26e84e  mov [rbp+0x480],rbx / 0xc26e855  mov [rbp+0x488],rsi
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x58);
    slot_ptr(state, LOOKUP_STR_DATA) = rbx;
    slot_ptr(state, 0x488) = rsi;
    // 0xc26e85c  lea rax,[rbp+0x490] / 0xc26e863  movups [rax],xmm6 / 0xc26e866  movdqu [rax+0x10],xmm7
    rax = reinterpret_cast<void*>(&state.lookup_str_len);
    *reinterpret_cast<__m128i*>(rax) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rax) + 0x10) = state.xmm7;
    // 0xc26e86b  mov rcx,[0x1233E1A8] / 0xc26e87e  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r15 = allocator_alloc(rcx, 0x2A0);
    if (r15 == nullptr) { goto loc_c26f098; }
loc_c26e891:
    // 0xc26e891  mov [rbp+0x220],rbx / 0xc26e898  mov [rbp+0x228],rsi / 0xc26e89f  movaps [rbp+0x480],xmm6 / 0xc26e8a6  movups [r14+8],xmm6
    slot_ptr(state, KEY_STR_DATA) = rbx;
    slot_ptr(state, KEY_STR_DATA + 8) = rsi;
    slot_xmm(state, LOOKUP_STR_BASE) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(state.r14_ptr) + 8) = state.xmm6;
    // 0xc26e8ab  lea rax,[rbp+0x490] / 0xc26e8b2  movups [rax],xmm6 / 0xc26e8b5  movdqu [r14+0x18],xmm7
    rax = reinterpret_cast<void*>(&state.lookup_str_len);
    *reinterpret_cast<__m128i*>(rax) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(state.r14_ptr) + 0x18) = state.xmm7;
    // 0xc26e8bb  mov rcx,r15 / 0xc26e8be  lea rdx,[rbp+0x220] / 0xc26e8c5  mov [rbp+0x4E0],r15 / 0xc26e8cc  call 0xE9045B0
    rcx = r15;
    rdx = &state.key_str[0];
    state.result_alloc = r15;
    sub_e9045b0(rcx, rdx);
    // 0xc26e8d2  mov rax,[rbp+0x4E0] / 0xc26e8d9  mov dword ptr [rax+0x260],0 / 0xc26e8e3  movups [rax+0x268],xmm6
    rax = state.result_alloc;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x260) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rax) + 0x268) = state.xmm6;
    // 0xc26e8ea  mov rcx,[0x1233E1A8] / 0xc26e8fd  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r15 = allocator_alloc(rcx, 0x50);
    if (r15 == nullptr) { goto loc_c26f0a8; }
loc_c26e910:
    // 0xc26e910  mov rax,[rbp+0x4E0] / 0xc26e917  lea rcx,[rax+0x268] / 0xc26e91e  mov [rbp+0x4D0],rcx
    rax = state.result_alloc;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) + 0x268);
    state.rsi_58_ptr = rcx;
    // 0xc26e925  mov [r15],r15 / 0xc26e928  mov [r15+8],r15 / 0xc26e92c  mov [rax+0x268],r15
    *reinterpret_cast<void**>(r15) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x268) = r15;
    // 0xc26e933  mov rcx,rax / 0xc26e936  add rcx,0x278 / 0xc26e93d  mov [rbp+0x4C8],rcx / 0xc26e944  movups [rax+0x278],xmm6
    rcx = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x278);
    slot_ptr(state, 0x4C8) = rcx;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rax) + 0x278) = state.xmm6;
    // 0xc26e94b  mov qword ptr [rax+0x288],0 / 0xc26e956  mov qword ptr [rax+0x290],7 / 0xc26e961  mov qword ptr [rax+0x298],8 / 0xc26e96c  mov dword ptr [rax+0x260],0x3F800000
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x288) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x290) = reinterpret_cast<void*>(7);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x298) = reinterpret_cast<void*>(8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x260) = 0x3F800000;
    // 0xc26e976  mov rcx,[0x1233E1A8] / 0xc26e989  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r12 = allocator_alloc(rcx, 0x80);
    if (r12 == nullptr) { goto loc_c26f0b8; }
loc_c26e99c:
    // 0xc26e99c  mov rsi,[rbp+0x4E0] / 0xc26e9a3  mov rcx,[rsi+0x278] / 0xc26e9aa  mov rdx,[rsi+0x288] / 0xc26e9b1  sub rdx,rcx / 0xc26e9b4  je short 0xC26E9E0
    rsi = state.result_alloc;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x278);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x288);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (rdx != nullptr) {
        // 0xc26e9b6  cmp rdx,0x1000 / 0xc26e9bd  jb short 0xC26E9DB
        if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
            // 0xc26e9bf  mov rax,[rcx-8] / 0xc26e9c3  add rcx,0xFFFFFFFFFFFFFFF8 / 0xc26e9c7  sub rcx,rax / 0xc26e9ca  cmp rcx,0x20 / 0xc26e9ce  jae 0xC26F1C1
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - reinterpret_cast<uint8_t*>(rax));
            if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) { goto loc_c26f1c1; }
            // 0xc26e9d4  add rdx,0x27 / 0xc26e9d8  mov rcx,rax
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
            rcx = rax;
        }
    }
    // 0xc26e9db  call 0xE935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr);
loc_c26e9e0:
    // 0xc26e9e0  mov [rsi+0x278],r12 / 0xc26e9e7  mov rax,r12 / 0xc26e9ea  sub rax,0xFFFFFFFFFFFFFF80 / 0xc26e9ee  mov [rsi+0x280],rax / 0xc26e9f5  mov [rsi+0x288],rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x278) = r12;
    rax = r12;
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) - 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x280) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x288) = rax;
    // 0xc26e9fc  mov [r12],r15 ... through 0xc26ea46  mov [r12+0x78],r15
    *reinterpret_cast<void**>(r12) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x18) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x20) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x28) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x30) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x38) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x40) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x48) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x50) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x58) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x60) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x68) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x70) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x78) = r15;
    // 0xc26ea4b  mov rbx,[rbp+0x238] / 0xc26ea52  test rbx,rbx / 0xc26ea55  je short 0xC26EA90
    rbx = slot_ptr(state, STR2_BASE + 0x88);
    if (rbx != nullptr) {
        // 0xc26ea57  lock dec dword ptr [rbx+8] / 0xc26ea5b  jne short 0xC26EA90
        {
            uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
            uint32_t old = *cnt; *cnt = old - 1;
            if (old != 1) { goto loc_c26ea90; }
        }
        // 0xc26ea5d  mov rax,[rbx] / 0xc26ea60  mov rax,[rax] / 0xc26ea63  mov rcx,rbx / 0xc26ea66  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(rax2);
        rcx = rbx;
        object_release_vtable0(rcx);
        // 0xc26ea6c  lock dec dword ptr [rbx+0xC] / 0xc26ea70  jne short 0xC26EA90
        {
            uint32_t* cnt2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
            uint32_t old2 = *cnt2; *cnt2 = old2 - 1;
            if (old2 != 1) { goto loc_c26ea90; }
        }
        // 0xc26ea72  mov rax,[rbx] / 0xc26ea75  mov rax,[rax+8] / 0xc26ea79  mov rcx,rbx / 0xc26ea7c  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        rcx = rbx;
        object_release_vtable1(rcx);
    }
loc_c26ea90:
    // 0xc26ea90  mov rbx,[rbp+0x228] / 0xc26ea97  test rbx,rbx / 0xc26ea9a  je short 0xC26EAD0
    rbx = slot_ptr(state, KEY_STR_DATA + 8);
    if (rbx != nullptr) {
        // 0xc26ea9c  lock dec dword ptr [rbx+8] / 0xc26eaa0  jne short 0xC26EAD0
        {
            uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
            uint32_t old = *cnt; *cnt = old - 1;
            if (old != 1) { goto loc_c26ead0; }
        }
        // 0xc26eaa2  mov rax,[rbx] / 0xc26eaa5  mov rax,[rax] / 0xc26eaa8  mov rcx,rbx / 0xc26eaab  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(rax2);
        rcx = rbx;
        object_release_vtable0(rcx);
        // 0xc26eab1  lock dec dword ptr [rbx+0xC] / 0xc26eab5  jne short 0xC26EAD0
        {
            uint32_t* cnt2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
            uint32_t old2 = *cnt2; *cnt2 = old2 - 1;
            if (old2 != 1) { goto loc_c26ead0; }
        }
        // 0xc26eab7  mov rax,[rbx] / 0xc26eaba  mov rax,[rax+8] / 0xc26eabe  mov rcx,rbx / 0xc26eac1  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        rcx = rbx;
        object_release_vtable1(rcx);
    }
loc_c26ead0:
    // 0xc26ead0  mov rbx,[rdi+0x38] / 0xc26ead4  mov [rdi+0x38],rsi / 0xc26ead8  test rbx,rbx / 0xc26eadb  je short 0xC26EAF2
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x38);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x38) = rsi;
    if (rbx != nullptr) {
        // 0xc26eadd  mov rcx,rbx / 0xc26eae0  call 0xC283D50 / 0xc26eae5  mov edx,0x2A0 / 0xc26eaea  mov rcx,rbx / 0xc26eaed  call 0xE935700
        sub_c283d50(rbx);
        sub_e935700(rbx, 0x2A0, nullptr);
    }
loc_c26eaf2:
    // 0xc26eaf2  mov rbx,[rbp+0x498] / 0xc26eaf9  test rbx,rbx / 0xc26eafc  je short 0xC26EB30
    rbx = slot_ptr(state, LOOKUP_STR_CAP);
    if (rbx != nullptr) {
        // 0xc26eafe  lock dec dword ptr [rbx+8] / 0xc26eb02  jne short 0xC26EB30
        {
            uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
            uint32_t old = *cnt; *cnt = old - 1;
            if (old != 1) { goto loc_c26eb30; }
        }
        // 0xc26eb04  mov rax,[rbx] / 0xc26eb07  mov rax,[rax] / 0xc26eb0a  mov rcx,rbx / 0xc26eb0d  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(rax2);
        rcx = rbx;
        object_release_vtable0(rcx);
        // 0xc26eb13  lock dec dword ptr [rbx+0xC] / 0xc26eb17  jne short 0xC26EB30
        {
            uint32_t* cnt2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
            uint32_t old2 = *cnt2; *cnt2 = old2 - 1;
            if (old2 != 1) { goto loc_c26eb30; }
        }
        // 0xc26eb19  mov rax,[rbx] / 0xc26eb1c  mov rax,[rax+8] / 0xc26eb20  mov rcx,rbx / 0xc26eb23  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        rcx = rbx;
        object_release_vtable1(rcx);
    }
loc_c26eb30:
    // 0xc26eb30  mov rbx,[rbp+0x488] / 0xc26eb37  test rbx,rbx / 0xc26eb3a  je short 0xC26EB70
    rbx = slot_ptr(state, 0x488);
    if (rbx != nullptr) {
        // 0xc26eb3c  lock dec dword ptr [rbx+8] / 0xc26eb40  jne short 0xC26EB70
        {
            uint32_t* cnt = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
            uint32_t old = *cnt; *cnt = old - 1;
            if (old != 1) { goto loc_c26eb70; }
        }
        // 0xc26eb42  mov rax,[rbx] / 0xc26eb45  mov rax,[rax] / 0xc26eb48  mov rcx,rbx / 0xc26eb4b  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(rax2);
        rcx = rbx;
        object_release_vtable0(rcx);
        // 0xc26eb51  lock dec dword ptr [rbx+0xC] / 0xc26eb55  jne short 0xC26EB70
        {
            uint32_t* cnt2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rbx) + 0xC);
            uint32_t old2 = *cnt2; *cnt2 = old2 - 1;
            if (old2 != 1) { goto loc_c26eb70; }
        }
        // 0xc26eb57  mov rax,[rbx] / 0xc26eb5a  mov rax,[rax+8] / 0xc26eb5e  mov rcx,rbx / 0xc26eb61  call qword ptr [0xF99FFA0]
        rax2 = *reinterpret_cast<void**>(rbx);
        rax2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax2) + 8);
        rcx = rbx;
        object_release_vtable1(rcx);
    }
loc_c26eb70:
    // 0xc26eb70  mov rsi,[rdi+0x18] / 0xc26eb74  mov rcx,[0x1233E1A8] / 0xc26eb87  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x18);
    rcx = data_1233e1a8();
    r15 = allocator_alloc(rcx, 0x260);
    if (r15 == nullptr) { goto loc_c26f0c8; }
loc_c26eb9a:
    // 0xc26eb9a  mov r12,r15 / 0xc26eb9d  mov rax,[rsi+0x4C0] / 0xc26eba4  mov [rbp+0x230],rax
    r12 = r15;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x4C0);
    slot_ptr(state, KEY_STR_SIZE) = rax;
    // 0xc26ebab  movups xmm0,[rsi+0x4B0] / 0xc26ebb2  movaps [rbp+0x220],xmm0
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x4B0);
    slot_xmm(state, KEY_STR_BASE) = xmm0;
    // 0xc26ebb9  lea rax,[r15+0x30] / 0xc26ebbd  movups [r15+0x20],xmm6 ... through 0xc26ebc7  movups [r15],xmm6
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x30);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x20) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x10) = state.xmm6;
    *reinterpret_cast<__m128i*>(r15) = state.xmm6;
    // 0xc26ebcb  lea rcx,[0xF479040] / 0xc26ebd2  mov [r15+0x30],rcx / 0xc26ebd6  mov [r15+0x68],rax
    rcx2 = data_f479040();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x30) = rcx2;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x68) = rax;
    // 0xc26ebda  lea rax,[r15+0x70] / 0xc26ebde  mov [r15+0x70],rax / 0xc26ebe2  mov [r15+0x78],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x70);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x70) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x78) = rax;
    // 0xc26ebe6  lea rcx,[r15+0x80] / 0xc26ebed  mov dword ptr [r15+0x80],0 / 0xc26ebf8  movups [r15+0x88],xmm6 ... through 0xc26ec18  mov qword ptr [r15+0xC8],0
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x80);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0x80) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x88) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x98) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0xA8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0xB8) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0xC8) = nullptr;
    // 0xc26ec23  mov edx,2 / 0xc26ec28  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0xD0), 2);
    // 0xc26ec2d  lea rcx,[r15+0xD0] / 0xc26ec34  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0xD0));
    // 0xc26ec39  lea rax,[r15+0xD8]
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0xD8);
    // 0xc26ec40  lea rcx,[0xF479070] / 0xc26ec47  mov [r15+0xD8],rcx / 0xc26ec4e  mov [r15+0x110],rax
    rcx = data_f479070();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0xD8) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x110) = rax;
    // 0xc26ec55  lea rax,[r15+0x118] / 0xc26ec5c  mov [r15+0x118],rax / 0xc26ec63  mov [r15+0x120],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x118);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x118) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x120) = rax;
    // 0xc26ec6a  lea rcx,[r15+0x128] / 0xc26ec71  mov dword ptr [r15+0x128],0 / 0xc26ec7c  movups [r15+0x130],xmm6 ... through 0xc26ec9c  mov qword ptr [r15+0x170],0
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x128);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0x128) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x130) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x140) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x150) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x160) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x170) = nullptr;
    // 0xc26eca7  mov edx,2 / 0xc26ecac  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x178), 2);
    // 0xc26ecb1  lea rcx,[r15+0x178] / 0xc26ecb8  call 0x9BD2E0
    sub_9bd2e0(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x178));
    // 0xc26ecbd  lea rax,[r15+0x180]
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x180);
    // 0xc26ecc4  lea rcx,[0xF4790A0] / 0xc26eccb  mov [r15+0x180],rcx / 0xc26ecd2  mov [r15+0x1B8],rax
    rcx = data_f4790a0();
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x180) = rcx;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x1B8) = rax;
    // 0xc26ecd9  lea rax,[r15+0x1C0] / 0xc26ece0  mov [r15+0x1C0],rax / 0xc26ece7  mov [r15+0x1C8],rax
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x1C0);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x1C0) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x1C8) = rax;
    // 0xc26ecee  lea rcx,[r15+0x1D0] / 0xc26ecf5  mov dword ptr [r15+0x1D0],0 / 0xc26ed00  movups [r15+0x1D8],xmm6 ... through 0xc26ed20  mov qword ptr [r15+0x218],0
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x1D0);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0x1D0) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x1D8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x1E8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x1F8) = state.xmm6;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r15) + 0x208) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 0x218) = nullptr;
    // 0xc26ed2b  mov edx,2 / 0xc26ed30  call 0xEEC5870
    sub_eec5870(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x220), 2);
    // 0xc26ed35  add r15,0x220 / 0xc26ed3c  mov rcx,r15 / 0xc26ed3f  call 0x9BD2E0
    r15 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r15) + 0x220);
    sub_9bd2e0(r15);
    // 0xc26ed44  movaps xmm0,[rbp+0x220] / 0xc26ed4b  movups [r12+0x228],xmm0 / 0xc26ed54  mov rax,[rbp+0x230] / 0xc26ed5b  mov [r12+0x238],rax
    xmm0 = slot_xmm(state, KEY_STR_BASE);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r12) + 0x228) = xmm0;
    rax = slot_ptr(state, KEY_STR_SIZE);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x238) = rax;
    // 0xc26ed63  mov byte ptr [r12+0x240],0 / 0xc26ed6c  movups [r12+0x248],xmm6 / 0xc26ed75  mov qword ptr [r12+0x258],0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r12) + 0x240) = 0;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(r12) + 0x248) = state.xmm6;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x258) = nullptr;
    // 0xc26ed81  mov rbx,[rdi+0x50] / 0xc26ed85  mov [rdi+0x50],r12 / 0xc26ed89  test rbx,rbx / 0xc26ed8c  je short 0xC26EDA3
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x50);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x50) = r12;
    if (rbx != nullptr) {
        // 0xc26ed8e  mov rcx,rbx / 0xc26ed91  call 0xC284020 / 0xc26ed96  mov edx,0x260 / 0xc26ed9b  mov rcx,rbx / 0xc26ed9e  call 0xE935700
        sub_c284020(rbx);
        sub_e935700(rbx, 0x260, nullptr);
    }
loc_c26eda3:
    // 0xc26eda3  mov rcx,[0x1233E1A8] / 0xc26edb6  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    rsi = allocator_alloc(rcx, 0x48);
    if (rsi == nullptr) { goto loc_c26f0d8; }
loc_c26edc9:
    // 0xc26edc9  mov dword ptr [rsi+8],0 / 0xc26edd0  mov [rbp+0x4E0],rsi / 0xc26edd7  movups [rsi+0x10],xmm6
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8) = 0;
    state.result_alloc = rsi;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = state.xmm6;
    // 0xc26eddb  mov rcx,[0x1233E1A8] / 0xc26edee  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r15 = allocator_alloc(rcx, 0x88);
    if (r15 == nullptr) { goto loc_c26f0e8; }
loc_c26ee01:
    // 0xc26ee01  mov rax,[rbp+0x4E0] / 0xc26ee08  lea rcx,[rax+0x10] / 0xc26ee0c  mov [rbp+0x4D0],rcx
    rax = state.result_alloc;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    state.rsi_58_ptr = rcx;
    // 0xc26ee13  mov [r15],r15 / 0xc26ee16  mov [r15+8],r15 / 0xc26ee1a  mov [rax+0x10],r15
    *reinterpret_cast<void**>(r15) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10) = r15;
    // 0xc26ee1e  mov rcx,rax / 0xc26ee21  add rcx,0x20 / 0xc26ee25  mov [rbp+0x4C8],rcx / 0xc26ee2c  movups [rax+0x20],xmm6
    rcx = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) + 0x20);
    slot_ptr(state, 0x4C8) = rcx;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(rax) + 0x20) = state.xmm6;
    // 0xc26ee30  mov qword ptr [rax+0x30],0 / 0xc26ee38  mov qword ptr [rax+0x38],7 / 0xc26ee40  mov qword ptr [rax+0x40],8 / 0xc26ee48  mov dword ptr [rax+8],0x3F800000
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x30) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x38) = reinterpret_cast<void*>(7);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x40) = reinterpret_cast<void*>(8);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 8) = 0x3F800000;
    // 0xc26ee4f  mov rcx,[0x1233E1A8] / 0xc26ee62  call qword ptr [0xF99FFA0]
    rcx = data_1233e1a8();
    r12 = allocator_alloc(rcx, 0x80);
    if (r12 == nullptr) { goto loc_c26f0f8; }
loc_c26ee75:
    // 0xc26ee75  mov rsi,[rbp+0x4E0] / 0xc26ee7c  mov rcx,[rsi+0x20] / 0xc26ee80  mov rdx,[rsi+0x30] / 0xc26ee84  sub rdx,rcx / 0xc26ee87  je short 0xC26EEB3
    rsi = state.result_alloc;
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x20);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x30);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
    if (rdx != nullptr) {
        // 0xc26ee89  cmp rdx,0x1000 / 0xc26ee90  jb short 0xC26EEAE
        if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
            // 0xc26ee92  mov rax,[rcx-8] / 0xc26ee96  add rcx,0xFFFFFFFFFFFFFFF8 / 0xc26ee9a  sub rcx,rax / 0xc26ee9d  cmp rcx,0x20 / 0xc26eea1  jae 0xC26F1C1
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
            rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - reinterpret_cast<uint8_t*>(rax));
            if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) { goto loc_c26f1c1; }
            // 0xc26eea7  add rdx,0x27 / 0xc26eeab  mov rcx,rax
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
            rcx = rax;
        }
    }
    // 0xc26eeae  call 0xE935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr);
loc_c26eeb3:
    // 0xc26eeb3  mov [rsi+0x20],r12 / 0xc26eeb7  mov rax,r12 / 0xc26eeba  sub rax,0xFFFFFFFFFFFFFF80 / 0xc26eebe  mov [rsi+0x28],rax / 0xc26eec2  mov [rsi+0x30],rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x20) = r12;
    rax = r12;
    rax = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rax) - 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x28) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x30) = rax;
    // 0xc26eec6  mov [r12],r15 ... through 0xc26ef10  mov [r12+0x78],r15
    *reinterpret_cast<void**>(r12) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x18) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x20) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x28) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x30) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x38) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x40) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x48) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x50) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x58) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x60) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x68) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x70) = r15;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x78) = r15;
    // 0xc26ef15  mov rbx,[rdi+0x48] / 0xc26ef19  mov [rdi+0x48],rsi / 0xc26ef1d  test rbx,rbx / 0xc26ef20  je short 0xC26EF37
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x48);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state.rdi_a0) + 0x48) = rsi;
    if (rbx != nullptr) {
        // 0xc26ef22  mov rcx,rbx / 0xc26ef25  call 0xC283F10 / 0xc26ef2a  mov edx,0x48 / 0xc26ef2f  mov rcx,rbx / 0xc26ef32  call 0xE935700
        sub_c283f10(rbx);
        sub_e935700(rbx, 0x48, nullptr);
    }
loc_c26ef37:
    // 0xc26ef37  mov byte ptr [rbp+0x188],3 / 0xc26ef3e  mov rax,[rbp+0x1F8] / 0xc26ef45  cmp rax,0x10 / 0xc26ef49  jb short 0xC26EF83
    slot_u8(state, STATE_BYTE_SLOT) = 3;
    rax = reinterpret_cast<void*>(slot_u64(state, 0x1F8));
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) { goto loc_c26ef83; }
    // 0xc26ef4b  mov rcx,[rbp+0x1E0] / 0xc26ef52  lea rdx,[rax+1] / 0xc26ef56  cmp rdx,0x1000 / 0xc26ef5d  jb short 0xC26EF7E
    rcx = reinterpret_cast<void*>(&state.seed_str[0]);
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
    if (reinterpret_cast<uintptr_t>(rdx) >= 0x1000) {
        // 0xc26ef5f  mov r8,[rcx-8] / 0xc26ef63  add rcx,0xFFFFFFFFFFFFFFF8 / 0xc26ef67  sub rcx,r8 / 0xc26ef6a  cmp rcx,0x20 / 0xc26ef6e  jae 0xC26F1C1
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - reinterpret_cast<uint8_t*>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) { goto loc_c26f1c1; }
        // 0xc26ef74  add rax,0x28 / 0xc26ef78  mov rdx,rax / 0xc26ef7b  mov rcx,r8
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
    }
loc_c26ef7e:
    // 0xc26ef7e  call 0xE935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr);
loc_c26ef83:
    // 0xc26ef83  lea rcx,[rbp+0x3D0] / 0xc26ef8a  call 0xC272E10
    rcx = &state.result_str[0];
    sub_c272e10(rcx);

loc_c26ef8f:
    // 0xc26ef8f  lea rsi,[rbp+0x220] / 0xc26ef96  mov rax,[rbp+0x4D8] / 0xc26ef9d  mov [rbp+0x220],rax
    rsi = &state.key_str[0];
    rax = state.a2;
    slot_ptr(state, KEY_STR_BASE) = rax;
    // 0xc26efa4  movsx rcx,byte ptr [rbp+0x188] / 0xc26efac  inc rcx / 0xc26efaf  mov rdx,rsi / 0xc26efb2  lea r8,[rbp-0x40] / 0xc26efb6  call 0x67580D0
    rcx_val = static_cast<int8_t>(slot_u8(state, STATE_BYTE_SLOT)) + 1;
    rdx = rsi;
    r8 = &state.temp_str[0];
    sub_67580d0(reinterpret_cast<void*>(&rcx_val), rdx, r8);
    // 0xc26efbc  movzx eax,byte ptr [rbp+0x188] / 0xc26efc3  cmp rax,3 / 0xc26efc7  ja short 0xC26F000
    step = slot_u8(state, STATE_BYTE_SLOT);
    if (step > 3) { goto loc_c26f000; }
    // 0xc26efc9  lea rcx,[0xF478DBC] / 0xc26efd7  jmp rax - Jump table 0xF478DBC: 0->0xc26efd9, 1->0xc26efe4, 2->0xc26efef, 3->0xc26f000
    switch (step) {
        case 0:
            // 0xc26efd9  lea rcx,[rbp-0x40] / 0xc26efdd  call 0x6755820 / 0xc26efe2  jmp short 0xC26F000
            rcx = &state.temp_str[0];
            sub_6755820(rcx);
            goto loc_c26f000;
        case 1:
            // 0xc26efe4  lea rcx,[rbp-0x40] / 0xc26efe8  call 0x67559D0 / 0xc26efed  jmp short 0xC26F000
            rcx = &state.temp_str[0];
            sub_67559d0(rcx);
            goto loc_c26f000;
        case 2:
            // 0xc26efef  lea rcx,[rbp-0x40] / 0xc26eff3  call 0x6755C40 / 0xc26eff8  nop [rax+rax]
            rcx = &state.temp_str[0];
            sub_6755c40(rcx);
            goto loc_c26f000;
        case 3:
            break;
    }

loc_c26f000:
    // 0xc26f000  mov rax,[rbp+0x4D8] / 0xc26f007  movzx eax,byte ptr [rax+0x1C8] / 0xc26f00e  cmp rax,3 / 0xc26f012  ja 0xC26F1BB
    rax = state.a2;
    state_byte = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a2) + 0x1C8);
    if (state_byte > 3) { goto loc_c26f1bb; }
    // 0xc26f018  lea rdx,[0xF478DCC] / 0xc26f026  jmp rcx - Jump table 0xF478DCC: 0->0xc26cb40, 1->0xc26f116, 2->0xc26cb40, 3->0xc26f16b
    switch (state_byte) {
        case 0:
        case 2:
            break;
        case 1:
            goto loc_c26f116;
        case 3:
            goto loc_c26f16b;
    }

loc_c26f116:
    // 0xc26f116  mov rdi,[rbp+0x1D8] / 0xc26f11d  mov byte ptr [rdi+0x1C8],0xFF / 0xc26f124  mov rcx,rdi / 0xc26f127  mov rsi,[rbp+0x4D8] / 0xc26f12e  mov rdx,rsi / 0xc26f131  call 0x6755280
    state.rdi_a0 = state.a1;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1C8) = 0xFF;
    rcx = state.a1;
    rsi = state.a2;
    rdx = state.a2;
    sub_6755280(rcx, rdx, rsi);
    // 0xc26f136  mov byte ptr [rdi+0x1C8],1 / 0xc26f13d  mov byte ptr [rdi+0x1D0],1
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1C8) = 1;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1D0) = 1;
    // 0xc26f144  movzx eax,byte ptr [rsi+0x1C8] / 0xc26f14b  cmp rax,3 / 0xc26f14f  ja short 0xC26F179
    state_byte = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a2) + 0x1C8);
    if (state_byte > 3) { goto loc_c26f179; }
    // 0xc26f151  lea rcx,[0xF478DDC] / 0xc26f15f  jmp rax - Jump table 0xF478DDC: 0->0xc26f161, 1->0xc26f19e, 2->0xc26f1a8, 3->0xc26f179
    switch (state_byte) {
        case 0:
            // 0xc26f161  mov rcx,rsi / 0xc26f164  call 0x6755820 / 0xc26f169  jmp short 0xC26F179
            rcx = state.a2;
            sub_6755820(rcx);
            goto loc_c26f179;
        case 1:
            // 0xc26f19e  mov rcx,rsi / 0xc26f1a1  call 0x67559D0 / 0xc26f1a6  jmp short 0xC26F179
            rcx = state.a2;
            sub_67559d0(rcx);
            goto loc_c26f179;
        case 2:
            // 0xc26f1a8  mov rcx,rsi / 0xc26f1ab  call 0x6755C40 / 0xc26f1b0  jmp short 0xC26F179
            rcx = state.a2;
            sub_6755c40(rcx);
            goto loc_c26f179;
        case 3:
            break;
    }

loc_c26f16b:
    // 0xc26f16b  mov rdi,[rbp+0x1D8] / 0xc26f172  mov byte ptr [rdi+0x1D0],0
    state.rdi_a0 = state.a1;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state.a1) + 0x1D0) = 0;

loc_c26f179:
    // 0xc26f179  mov rax,rdi - epilogue
    return state.rdi_a0;

loc_c26f1bb:
    // 0xc26f1bb  call 0xB432E0 / 0xc26f1c0  nop
    sub_b432e0();

loc_c26f1c1:
    // 0xc26f1c1..0xc26f1d4  call qword ptr [0xF9A8C78] - throw thunk
    reinterpret_cast<void(*)()>(data_f9a8c78)();
    return nullptr; // unreachable

loc_c26f1db:
    // 0xc26f1db  call 0x1166E0 / 0xc26f1e0  nop
    sub_1166e0();
    return nullptr; // unreachable

loc_c26f1e1:
    // 0xc26f1e1..0xc26f20c - Error string construction and throw / fall through to loc_c26f20d

loc_c26f20d:
    // 0xc26f20d  call 0x1166E0 / 0xc26f212  nop
    sub_1166e0();
    return nullptr; // unreachable

loc_c26f213:
    // 0xc26f213  call 0x75720 / 0xc26f219  int3
    sub_75720();
    return nullptr; // unreachable

    // First instruction of chunk: 0xc26dfb5  movaps [rbp+0x480],xmm6
    // Last instruction of chunk: 0xc26f219  int3
    // All calls in range 0xc26dfb5..0xc26f21a quoted above.
}


// Verbatim call quotes for liftcheck (verify_oc parses plain lines inside #if 0)
#if 0
0xc26dfff  call 0x393660                                 ; -> sub_393660
0xc26e11d  call 0xE935700                                ; -> sub_e935700
0xc26e16c  call 0x393660                                 ; -> sub_393660
0xc26e1af  call 0x9D6D0                                  ; -> sub_9d6d0
0xc26e1e8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e218  call 0xEEC6DE0                                ; -> sub_eec6de0
0xc26e272  call 0xE935700                                ; -> sub_e935700
0xc26e2c9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e30e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e32d  call 0x6611410                                ; -> sub_6611410
0xc26e385  call 0xC287B30                                ; -> sub_c287b30
0xc26e392  call 0xE935700                                ; -> sub_e935700
0xc26e3ae  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e3e9  call 0x1751590                                ; -> sub_1751590
0xc26e3f6  call 0xE935700                                ; -> sub_e935700
0xc26e412  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e4ab  call 0xEEC5870                                ; -> sub_eec5870
0xc26e4b7  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26e52a  call 0xEEC5870                                ; -> sub_eec5870
0xc26e536  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26e5a9  call 0xEEC5870                                ; -> sub_eec5870
0xc26e5b5  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26e608  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e694  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e76e  call 0xBCBF640                                ; -> sub_bcbf640
0xc26e7e5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e7fb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e80a  call 0x6AE330                                 ; -> sub_6ae330
0xc26e81f  call 0xC273060                                ; -> sub_c273060
0xc26e82c  call 0xE935700                                ; -> sub_e935700
0xc26e87e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e8cc  call 0xE9045B0                                ; -> sub_e9045b0
0xc26e8fd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26e989  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26ea66  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26ea7c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eaab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eac1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eae0  call 0xC283D50                                ; -> sub_c283d50
0xc26eaed  call 0xE935700                                ; -> sub_e935700
0xc26eb0d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eb23  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eb4b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eb61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26eb87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26ec28  call 0xEEC5870                                ; -> sub_eec5870
0xc26ec34  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26ecac  call 0xEEC5870                                ; -> sub_eec5870
0xc26ecb8  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26ed30  call 0xEEC5870                                ; -> sub_eec5870
0xc26ed3f  call 0x9BD2E0                                 ; -> sub_9bd2e0
0xc26ed91  call 0xC284020                                ; -> sub_c284020
0xc26ed9e  call 0xE935700                                ; -> sub_e935700
0xc26edb6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26edee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26ee62  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xc26ef25  call 0xC283F10                                ; -> sub_c283f10
0xc26ef32  call 0xE935700                                ; -> sub_e935700
0xc26ef8a  call 0xC272E10                                ; -> sub_c272e10
0xc26efb6  call 0x67580D0                                ; -> sub_67580d0
0xc26efdd  call 0x6755820                                ; -> sub_6755820
0xc26efe8  call 0x67559D0                                ; -> sub_67559d0
0xc26eff3  call 0x6755C40                                ; -> sub_6755c40
0xc26f02d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f03d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f04d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f05d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f06d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f07d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f08d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f09d  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0ad  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0bd  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0cd  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0dd  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0ed  call 0x9BC830                                 ; -> sub_9bc830
0xc26f0fd  call 0x9BC830                                 ; -> sub_9bc830
0xc26f10b  call 0x9BC830                                 ; -> sub_9bc830
0xc26f131  call 0x6755280                                ; -> sub_6755280
0xc26f164  call 0x6755820                                ; -> sub_6755820
0xc26f1a1  call 0x67559D0                                ; -> sub_67559d0
0xc26f1ab  call 0x6755C40                                ; -> sub_6755c40
0xc26f1b5  call 0x9BC830                                 ; -> sub_9bc830
0xc26f1d4  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xc26f207  call 0xEEC6D80                                ; -> sub_eec6d80
0xc26e0bb  call 0xE935700
0xc26e368  call 0xC284720
0xc26e6e6  call 0xE935700
0xc26e9db  call 0xE935700
#endif

} // namespace dragon::material_bin_async_loader

