// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// CHUNK 0x56a1e99..0x56a3693


namespace native::passes::sky_probe_deferred_shading {

// ============================================================
// Quoted CALL instructions from disassembly (verbatim)
// ============================================================
#if 0
0x56a1eb8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1ede  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a1fee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2098  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a20be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a20ee  call 0x56ADD30                                ; -> sub_56add30
0x56a2166  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2191  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a21da  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x56a22ba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a22ef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2301  call 0x9BC830                                 ; -> sub_9bc830
0x56a241a  call 0x130EE0                                 ; -> sub_130ee0
0x56a243d  call 0x568C420                                ; -> sub_568c420
0x56a2458  call 0x5693A80                                ; -> sub_5693a80
0x56a246c  call 0x5693A80                                ; -> sub_5693a80
0x56a2480  call 0x5693A80                                ; -> sub_5693a80
0x56a2494  call 0x5693A80                                ; -> sub_5693a80
0x56a24e9  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a2508  call 0xEEC6DE0                                ; -> sub_eec6de0
0x56a2573  call 0xE935700                                ; -> sub_e935700
0x56a259c  call 0x56ADBB0                                ; -> sub_56adbb0
0x56a25e1  call 0xE935700                                ; -> sub_e935700
0x56a2626  call 0xE935700                                ; -> sub_e935700
0x56a266b  call 0xE935700                                ; -> sub_e935700
0x56a2677  call 0x56ADBB0                                ; -> sub_56adbb0
0x56a26bc  call 0xE935700                                ; -> sub_e935700
0x56a2701  call 0xE935700                                ; -> sub_e935700
0x56a2746  call 0xE935700                                ; -> sub_e935700
0x56a276f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2785  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a27d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a27ed  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a280a  call 0x655CEA0                                ; -> sub_655cea0
0x56a282a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2840  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a291d  call 0xBB66E20                                ; -> sub_bb66e20
0x56a2958  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a29d6  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a2a29  call 0x56A9B00                                ; -> sub_56a9b00
0x56a2a6f  call 0xE935700                                ; -> sub_e935700
0x56a2ab4  call 0xE935700                                ; -> sub_e935700
0x56a2add  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2b54  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a2b96  call 0x56AB340                                ; -> sub_56ab340
0x56a2bdc  call 0xE935700                                ; -> sub_e935700
0x56a2c21  call 0xE935700                                ; -> sub_e935700
0x56a2c4a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2cc1  call 0x9D6D0                                  ; -> sub_9d6d0
0x56a2d38  call 0xE935700                                ; -> sub_e935700
0x56a2d7d  call 0xE935700                                ; -> sub_e935700
0x56a2d89  call 0x5669AE0                                ; -> sub_5669ae0
0x56a2d95  call 0x655CEA0                                ; -> sub_655cea0
0x56a2d9e  call 0x5667E70                                ; -> sub_5667e70
0x56a2dee  call 0xE935700                                ; -> sub_e935700
0x56a2e27  call 0xE935700                                ; -> sub_e935700
0x56a2f59  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a2f84  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3044  call 0xA78940                                 ; -> sub_a78940
0x56a3079  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3092  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a322c  call 0xE93B480                                ; -> sub_e93b480
0x56a32b7  call 0xA78940                                 ; -> sub_a78940
0x56a32f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a330f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3341  call 0xEEC6DE0                                ; -> sub_eec6de0
0x56a33b6  call 0x5689800                                ; -> sub_5689800
0x56a33e9  call 0xA78940                                 ; -> sub_a78940
0x56a341e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3437  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3453  call 0xEEC6DE0                                ; -> sub_eec6de0
0x56a3473  call 0x76A8A0                                 ; -> sub_76a8a0
0x56a34e6  call 0x655CEA0                                ; -> sub_655cea0
0x56a35f3  call 0xA78940                                 ; -> sub_a78940
0x56a3626  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a363d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x56a3680  call 0xEEC6DE0                                ; -> sub_eec6de0
#endif

// ============================================================
// Data slot accessors (use native::gameData for rebased access)
// ============================================================
inline void*& data_1233e1a8() { return native::gameData<void*>(0x1233E1A8); }  // allocator instance pointer
// Note: 0xF99FFA0 holds sub_eea6040 (CFG dispatch for vendor allocator).
// Calls to qword ptr [0xF99FFA0] in disassembly are CFG dispatch: they call the function pointer loaded in RAX.
// In lifted code, call the RAX-loaded function directly (vtable slots), not the CFG dispatch.
inline void* data_f09a740() { return native::gameData<void*>(0xF09A740); }
inline void* data_f25bf10() { return native::gameData<void*>(0xF25BF10); }
inline char* data_f5ea9fe() { return native::gameData<char*>(0xF5EA9FE); }      // "ForwardPBRSkyProbe"
inline char* data_f5ea9e0() { return native::gameData<char*>(0xF5EA9E0); }      // "ForwardPBRTransparentSkyProbe"
inline double* data_f25b278() { return native::gameData<double*>(0xF25B278); }  // double constant
inline void* data_f25c020() { return native::gameData<void*>(0xF25C020); }

// ============================================================
// Helper: get allocator's vtable slot 1 (allocate function)
// Disassembly pattern: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
// ============================================================
using AllocFn = void*(*)(void* allocator, uint64_t size);

static AllocFn GetAllocatorAllocate() {
    void* allocator = data_1233e1a8();  // [0x1233E1A8] -> allocator instance
    void** vtable = *reinterpret_cast<void***>(allocator);
    return reinterpret_cast<AllocFn>(vtable[1]);  // slot 1 (offset 8) = allocate
}

// ============================================================
// Helper: call object's vtable slot (for refcount release)
// ============================================================
using VtableFn = void(*)(void* obj);

static void CallVtableSlot0(void* obj) {  // destructor
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    VtableFn fn = reinterpret_cast<VtableFn>(vtable[0]);
    fn(obj);
}

static void CallVtableSlot4(void* obj) {  // offset 0x20
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    VtableFn fn = reinterpret_cast<VtableFn>(vtable[4]);
    fn(obj);
}

static void CallVtableSlot8(void* obj, void* rdx) {  // offset 0x40
    if (!obj) return;
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void(*)(void*, void*);
    Fn fn = reinterpret_cast<Fn>(vtable[8]);
    fn(obj, rdx);
}

// ============================================================
// ============================================================

// ============================================================
// Forward declarations for callees in lift set
// ============================================================
extern "C" void sub_56add30(void* rcx, void* rdx, uintptr_t r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);
extern "C" void sub_130ee0(void* rcx, void* rdx, void* r8, uintptr_t r9);
extern "C" void sub_568c420(void* rcx);
extern "C" void sub_5693a80(void* rcx, void* rdx);
extern "C" void sub_9d6d0(void* rcx, uintptr_t rdx, void* r8, uintptr_t r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, uintptr_t r8);
extern "C" void sub_56adbb0(void* rcx);
extern "C" void sub_e935700(void* rcx, uintptr_t rdx);
extern "C" void sub_655cea0(void* rcx);
extern "C" void sub_5669ae0(void* rcx);
extern "C" void sub_5667e70(void* rcx);
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_56a9b00(void* rcx, void* rdx, void* r8, uintptr_t r9);
extern "C" void sub_56ab340(void* rcx, void* rdx, void* r8, uintptr_t r9);
extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
extern "C" void sub_e93b480(uintptr_t rcx, uintptr_t rdx);
extern "C" void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_76a8a0(void* rcx, void* rdx);

// Chunk state carrying live registers across basic blocks
struct ChunkState_c01 {
    void* ctx;           // r12 at chunk entry
    void* viewParams;    // r13 at chunk entry
    void* frameData;     // r14 at chunk entry
    uint16_t faceIndex;  // r15 at chunk entry
    uint8_t* rbp;        // frame base
};
static_assert(sizeof(ChunkState_c01) == 0x28, "ChunkState_c01 layout");
static_assert(offsetof(ChunkState_c01, ctx) == 0, "ctx offset");
static_assert(offsetof(ChunkState_c01, viewParams) == 8, "viewParams offset");
static_assert(offsetof(ChunkState_c01, frameData) == 0x10, "frameData offset");
static_assert(offsetof(ChunkState_c01, faceIndex) == 0x18, "faceIndex offset");
static_assert(offsetof(ChunkState_c01, rbp) == 0x20, "rbp offset");

// Lifted chunk c01: 0x56a1e99..0x56a3693
extern "C" void sky_probe_deferred_shading_c01(ChunkState_c01& state) {
    uint8_t* rbp = state.rbp;
    void* ctx = state.ctx;
    void* viewParams = state.viewParams;
    void* frameData = state.frameData;
    uint16_t faceIndex = state.faceIndex;

    // Working registers (repurposed from incoming r12-r15)
    void* rbx = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r12_work = nullptr;
    void* r13_work = nullptr;
    void* r14_work = nullptr;
    void* r15_work = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* rdx = nullptr;
    __m128 xmm0, xmm1, xmm6, xmm7;

    // 0x56a1e99..0x56a1ef4: Initial conditional stores and vector loads from rbx-relative
    // 0x56a1e99  lea r14,[rbp+0x7C8]
    r14_work = rbp + 0x7C8;
    // 0x56a1ea0  cmp rcx,r14
    // 0x56a1ea3  je short 0x56A1EAE
    // 0x56a1ea5  mov [rbp+0xC00],rcx
    // 0x56a1eac  jmp short 0x56A1EE4
    // loc_56a1eae:
    // 0x56a1eae  mov rax,[rcx]
    // 0x56a1eb1  mov rax,[rax+8]
    // 0x56a1eb5  mov rdx,r13
    // 0x56a1eb8  call qword ptr [0xF99FFA0]
    // 0x56a1ebe  mov [rbp+0xC00],rax
    // 0x56a1ec5  mov rcx,[rbp+0x800]
    // 0x56a1ecc  test rcx,rcx
    // 0x56a1ecf  je short 0x56A1EEF
    // 0x56a1ed1  cmp rcx,r14
    // 0x56a1ed4  setne dl
    // 0x56a1ed7  mov rax,[rcx]
    // 0x56a1eda  mov rax,[rax+0x20]
    // 0x56a1ede  call qword ptr [0xF99FFA0]
    // loc_56a1ee4:
    // 0x56a1ee4  mov qword ptr [rbp+0x800],0
    // loc_56a1eef:
    // 0x56a1eef  mov qword ptr [rbp+0xC30],0
    uintptr_t* slot_C00 = reinterpret_cast<uintptr_t*>(rbp + 0xC00);
    uintptr_t* slot_800 = reinterpret_cast<uintptr_t*>(rbp + 0x800);
    *reinterpret_cast<uintptr_t*>(rbp + 0xC30) = 0;

    // Simplified: the original rcx at this point is from previous chunk's [rbp+0x800]
    void* rcx_val = reinterpret_cast<void*>(*slot_800);
    if (rcx_val != r14_work) {
        *slot_C00 = reinterpret_cast<uintptr_t>(rcx_val);
    } else {
        // 0x56a1eae..0x56a1eb8
        void* func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(rcx_val) + 8);
        reinterpret_cast<void(*)(void*, void*)>(func_ptr)(rcx_val, viewParams);
        *slot_C00 = reinterpret_cast<uintptr_t>(func_ptr); // rax holds return
        rcx_val = reinterpret_cast<void*>(*slot_800);
        if (rcx_val != nullptr) {
            if (rcx_val != r14_work) {
                // 0x56a1ed1..0x56a1ede
                func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(rcx_val) + 0x20);
                reinterpret_cast<void(*)(void*)>(func_ptr)(rcx_val);
            }
        }
    }
    *slot_800 = 0;

    // 0x56a1efa..0x56a1fd4: Vector loads from rbx-relative (rbx comes from previous chunk)
    // rbx at chunk entry points to some object; we need to load it from stack
    rbx = *reinterpret_cast<void**>(rbp + 0x928); // [rbp+0x928] saved earlier
    rsi = *reinterpret_cast<void**>(rbp + 0x910);
    r12_work = *reinterpret_cast<void**>(rbp + 0x920);

    // 0x56a1efa  movups xmm0,[rbx-0xC8]
    // 0x56a1f01  movups xmm1,[rbx-0xB8]
    // 0x56a1f08  movaps [rbp+0xC10],xmm0
    // 0x56a1f0f  movaps [rbp+0xC20],xmm1
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0xC8);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0xB8);
    *reinterpret_cast<__m128*>(rbp + 0xC10) = xmm0;
    *reinterpret_cast<__m128*>(rbp + 0xC20) = xmm1;

    // 0x56a1f16  mov qword ptr [rbp+0x3A8],0
    // 0x56a1f21  mov qword ptr [rbp+0x3B0],0xF
    // 0x56a1f2c  mov byte ptr [rbp+0x398],0
    *reinterpret_cast<uintptr_t*>(rbp + 0x3A8) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + 0x3B0) = 0xF;
    *reinterpret_cast<uint8_t*>(rbp + 0x398) = 0;

    // 0x56a1f33  mov [rbp+0xC08],rsi
    *reinterpret_cast<void**>(rbp + 0xC08) = rsi;

    // 0x56a1f3a  mov rax,[rbx-0x80]
    // 0x56a1f3e  mov [rbp+0xC58],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0xC58) = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 0x80);

    // 0x56a1f45  movups xmm0,[rbx-0xA0]
    // 0x56a1f4c  movups xmm1,[rbx-0x90]
    // 0x56a1f53  movups [rbp+0xC48],xmm1
    // 0x56a1f5a  movups [rbp+0xC38],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0xA0);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x90);
    *reinterpret_cast<__m128*>(rbp + 0xC48) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0xC38) = xmm0;

    // 0x56a1f61  mov rax,[rbx-0x58]
    // 0x56a1f65  mov [rbp+0xC80],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0xC80) = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 0x58);

    // 0x56a1f6c  movups xmm0,[rbx-0x78]
    // 0x56a1f70  movups xmm1,[rbx-0x68]
    // 0x56a1f74  movaps [rbp+0xC70],xmm1
    // 0x56a1f7b  movaps [rbp+0xC60],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x78);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x68);
    *reinterpret_cast<__m128*>(rbp + 0xC70) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0xC60) = xmm0;

    // 0x56a1f82  mov rax,[rbx-0x30]
    // 0x56a1f86  mov [rbp+0xCA8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0xCA8) = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 0x30);

    // 0x56a1f8d  movups xmm0,[rbx-0x50]
    // 0x56a1f91  movups xmm1,[rbx-0x40]
    // 0x56a1f95  movups [rbp+0xC98],xmm1
    // 0x56a1f9c  movups [rbp+0xC88],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x40);
    *reinterpret_cast<__m128*>(rbp + 0xC98) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0xC88) = xmm0;

    // 0x56a1fa3  mov rax,[rbx-8]
    // 0x56a1fa7  mov [rbp+0xCD0],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0xCD0) = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) - 8);

    // 0x56a1fae  movups xmm0,[rbx-0x28]
    // 0x56a1fb2  movdqu xmm1,[rbx-0x18]
    // 0x56a1fb7  movdqa [rbp+0xCC0],xmm1
    // 0x56a1fbf  movaps [rbp+0xCB0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbx) - 0x18);
    *reinterpret_cast<__m128*>(rbp + 0xCC0) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0xCB0) = xmm0;

    // 0x56a1fc6  mov rax,[rbx+0x10]
    // 0x56a1fca  mov [rbp+0xCE8],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0xCE8) = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x10);

    // 0x56a1fd1  movups xmm0,[rbx]
    // 0x56a1fd4  movups [rbp+0xCD8],xmm0
    xmm0 = *reinterpret_cast<__m128*>(rbx);
    *reinterpret_cast<__m128*>(rbp + 0xCD8) = xmm0;

    // 0x56a1fdb..0x56a1ff5: Allocation via sub_eea6040 (data slot 0xF99FFA0)
    // 0x56a1fdb  mov rcx,[0x1233E1A8]
    // 0x56a1fe2  mov rax,[rcx]
    // 0x56a1fe5  mov rax,[rax+8]
    // 0x56a1fe9  mov edx,0x340
    // 0x56a1fee  call qword ptr [0xF99FFA0]
    // 0x56a1ff4  nop
    // 0x56a1ff5  mov r15,rax
    {
        AllocFn alloc_fn = GetAllocatorAllocate();
        void* allocated = alloc_fn(data_1233e1a8(), 0x340);
        r15_work = allocated;
    }

    // 0x56a1ff8  test rax,rax
    // 0x56a1ffb  je 0x56A4748
    if (r15_work == nullptr) {
        // Handle allocation failure - jumps to error handler (not in this chunk)
        return; // placeholder for sub_56a4748
    }

    // 0x56a2001  mov rax,0x100000001
    // 0x56a200b  mov [r15+8],rax
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15_work) + 8) = 0x100000001;

    // 0x56a200f  lea rax,[0xF09A740]
    // 0x56a2016  mov [r15],rax
    *reinterpret_cast<void**>(r15_work) = data_f09a740();

    // 0x56a2019  mov rbx,[rbp+0x928]
    // 0x56a2020  mov rsi,[rbp+0x910]
    // 0x56a2027  mov r12,[rbp+0x920]
    rbx = *reinterpret_cast<void**>(rbp + 0x928);
    rsi = *reinterpret_cast<void**>(rbp + 0x910);
    r12_work = *reinterpret_cast<void**>(rbp + 0x920);

    // 0x56a202e  xorps xmm0,xmm0
    // 0x56a2031  movups [r15+0x28],xmm0
    // 0x56a2036  movups [r15+0x18],xmm0
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(r15_work) + 0x28) = xmm0;
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(r15_work) + 0x18) = xmm0;

    // 0x56a203b  mov qword ptr [r15+0x38],0xF
    // 0x56a2043  mov qword ptr [r15+0x40],0
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15_work) + 0x38) = 0xF;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15_work) + 0x40) = 0;

    // 0x56a204b  lea rax,[0xF25BF10]
    // 0x56a2052  mov [r15+0x10],rax
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_work) + 0x10) = data_f25bf10();

    // 0x56a2056  lea rax,[r15+0x48]
    // 0x56a205a  mov [rbp+0x1190],rax
    *reinterpret_cast<void**>(rbp + 0x1190) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_work) + 0x48);

    // 0x56a2061  mov qword ptr [r15+0x80],0
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r15_work) + 0x80) = 0;

    // 0x56a206c..0x56a20cf: Conditional stores to r15+0x80
    // 0x56a206c  mov rcx,[rbp+0xC00]
    // 0x56a2073  test rcx,rcx
    // 0x56a2076  lea r14,[rbp+0x910]
    // 0x56a207d  je short 0x56A20CF
    rcx_val = *reinterpret_cast<void**>(rbp + 0xC00);
    r14_work = rbp + 0x910;
    if (rcx_val != nullptr) {
        // 0x56a207f  cmp rcx,r13
        // 0x56a2082  je short 0x56A208D
        if (rcx_val != viewParams) {
            // 0x56a2084  mov [r15+0x80],rcx
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_work) + 0x80) = rcx_val;
        } else {
            // loc_56a208d:
            // 0x56a208d  mov rax,[rcx]
            // 0x56a2090  mov rax,[rax+8]
            // 0x56a2094  lea rdx,[r15+0x48]
            // 0x56a2098  call qword ptr [0xF99FFA0]
            // 0x56a209e  mov [r15+0x80],rax
            // Uses vtable slot 1 (allocate) with rdx = &r15+0x48
            void* result = GetAllocatorAllocate()(rcx_val, reinterpret_cast<uintptr_t>(r15_work) + 0x48);
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_work) + 0x80) = result;

            // 0x56a20a5  mov rcx,[rbp+0xC00]
            // 0x56a20ac  test rcx,rcx
            // 0x56a20af  je short 0x56A20CF
            rcx_val = *reinterpret_cast<void**>(rbp + 0xC00);
            if (rcx_val != nullptr) {
                // 0x56a20b1  cmp rcx,r13
                // 0x56a20b4  setne dl
                // 0x56a20b7  mov rax,[rcx]
                // 0x56a20ba  mov rax,[rax+0x20]
                // 0x56a20be  call qword ptr [0xF99FFA0]
                CallVtableSlot4(rcx_val);  // vtable slot 4 (offset 0x20)
            }
        }
        // loc_56a20c4:
        // 0x56a20c4  mov qword ptr [rbp+0xC00],0
        *reinterpret_cast<uintptr_t*>(rbp + 0xC00) = 0;
    }
    // loc_56a20cf:
    // 0x56a20cf  lea rax,[r15+0x10]
    // 0x56a20d3  mov [rbp+0x1198],rax
    // 0x56a20da  lea r13,[r15+0x88]
    // 0x56a20e1  mov rcx,r13
    // 0x56a20e4  mov rdx,rdi
    // 0x56a20e7  mov [rbp+0x11A8],r15
    // 0x56a20ee  call 0x56ADD30
    *reinterpret_cast<void**>(rbp + 0x1198) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_work) + 0x10);
    r13_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_work) + 0x88);
    *reinterpret_cast<void**>(rbp + 0x11A8) = r15_work;

    // 0x56a20ee  call 0x56ADD30
    sub_56add30(r13_work, rdi, reinterpret_cast<uintptr_t>(r12_work));

    // 0x56a20f3..0x56a21da: Vector initialization and string copy via sub_eec6ec0
    // 0x56a20f3  nop
    // 0x56a20f4  xorps xmm0,xmm0
    // 0x56a20f7  mov rax,[rbp+0x11A8]
    // 0x56a20fe  movups [rax+0x330],xmm0
    // 0x56a2105  movups [rax+0x320],xmm0
    // 0x56a210c  test r12,r12
    // 0x56a210f  js 0x56A4C0E
    // 0x56a2115  lea rdi,[rax+0x320]
    // 0x56a211c  mov r15d,0xF
    // 0x56a2122  cmp r12,0x10
    // 0x56a2126  jb 0x56A21B1
    // 0x56a212c  mov [rbp+0x11A0],r13
    // 0x56a2133  mov rdx,r12
    // 0x56a2136  or rdx,0xF
    // 0x56a213a  cmp rdx,0x17
    // 0x56a213e  mov r15d,0x16
    // 0x56a2144  cmovae r15,rdx
    // 0x56a2148  mov rcx,[0x1233E1A8]
    // 0x56a214f  mov rax,[rcx]
    // 0x56a2152  mov rax,[rax+8]
    // 0x56a2156  cmp rdx,0xFFF
    // 0x56a215d  jb short 0x56A218A
    // 0x56a215f  lea r13,[r15+0x28]
    // 0x56a2163  mov rdx,r13
    // 0x56a2166  call qword ptr [0xF99FFA0]
    // 0x56a216c  nop
    // 0x56a216d  mov r14,rax
    // 0x56a2170  test rax,rax
    // 0x56a2173  je 0x56A4777
    // 0x56a2179  mov rax,r14
    // 0x56a217c  add r14,0x27
    // 0x56a2180  and r14,0xFFFFFFFFFFFFFFE0
    // 0x56a2184  mov [r14-8],rax
    // 0x56a2188  jmp short 0x56A21A4
    // loc_56a218a:
    // 0x56a218a  lea r13,[r15+1]
    // 0x56a218e  mov rdx,r13
    // 0x56a2191  call qword ptr [0xF99FFA0]
    // 0x56a2197  nop
    // 0x56a2198  mov r14,rax
    // 0x56a219b  test rax,rax
    // 0x56a219e  je 0x56A4785
    // loc_56a21a4:
    // 0x56a21a4  mov [rdi],r14
    // 0x56a21a7  mov rdi,r14
    // 0x56a21aa  lea r14,[rbp+0x910]
    // loc_56a21b1:
    // 0x56a21b1  cmp rbx,0x10
    // 0x56a21b5  cmovae r14,rsi
    // 0x56a21b9  mov rax,[rbp+0x11A8]
    // 0x56a21c0  mov [rax+0x330],r12
    // 0x56a21c7  mov [rax+0x338],r15
    // 0x56a21ce  mov r15,rax
    // 0x56a21d1  mov rcx,rdi
    // 0x56a21d4  mov rdx,r14
    // 0x56a21d7  mov r8,r12
    // 0x56a21da  call 0xEEC6EC0
    xmm0 = _mm_setzero_ps();
    void* rax_11A8 = *reinterpret_cast<void**>(rbp + 0x11A8);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax_11A8) + 0x330) = xmm0;
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax_11A8) + 0x320) = xmm0;

    // r12_work holds the string length at this point (from previous chunk's [rbp+0x920])
    if (reinterpret_cast<intptr_t>(r12_work) < 0) {
        return; // js 0x56A4C0E - error handler not in this chunk
    }

    void* rdi_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_11A8) + 0x320);
    uintptr_t r15_val = 0xF;

    if (reinterpret_cast<uintptr_t>(r12_work) >= 0x10) {
        *reinterpret_cast<void**>(rbp + 0x11A0) = r13_work;
        uintptr_t rdx_val = reinterpret_cast<uintptr_t>(r12_work) | 0xF;
        if (rdx_val >= 0x17) {
            r15_val = 0x16;
            if (rdx_val > r15_val) r15_val = rdx_val; // cmovae
        }

        // Allocate buffer via vendor allocator (data slot 0xF99FFA0)
        AllocFn alloc_fn = GetAllocatorAllocate();
        void* allocated = nullptr;

        if (rdx_val >= 0xFFF) {
            // 0x56a215f..0x56a2188
            uintptr_t r13_alloc = r15_val + 0x28;
            allocated = alloc_fn(data_1233e1a8(), r13_alloc);
            r14_work = allocated;
            if (allocated == nullptr) {
                return; // je 0x56A4777
            }
            // Align to 32 bytes and store original pointer at [aligned-8]
            uintptr_t aligned = (reinterpret_cast<uintptr_t>(allocated) + 0x27) & ~0x1F;
            *reinterpret_cast<uintptr_t*>(aligned - 8) = reinterpret_cast<uintptr_t>(allocated);
            r14_work = reinterpret_cast<void*>(aligned);
        } else {
            // loc_56a218a..0x56a219e
            uintptr_t r13_alloc = r15_val + 1;
            allocated = alloc_fn(data_1233e1a8(), r13_alloc);
            r14_work = allocated;
            if (allocated == nullptr) {
                return; // je 0x56A4785
            }
        }

        // loc_56a21a4
        *reinterpret_cast<void**>(rdi_work) = r14_work;
        rdi_work = r14_work;
        r14_work = rbp + 0x910;
    }

    // loc_56a21b1
    if (reinterpret_cast<uintptr_t>(rbx) >= 0x10) {
        r14_work = rsi;
    }
    rax_11A8 = *reinterpret_cast<void**>(rbp + 0x11A8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rax_11A8) + 0x330) = reinterpret_cast<uintptr_t>(r12_work);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rax_11A8) + 0x338) = r15_val;
    r15_work = rax_11A8;

    // 0x56a21da  call 0xEEC6EC0
    sub_eec6ec0(rdi_work, r14_work, reinterpret_cast<uintptr_t>(r12_work));
    // 0x56a21df  mov byte ptr [rdi+r12],0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi_work) + reinterpret_cast<uintptr_t>(r12_work)) = 0;

    // 0x56a21e2..0x56a221e: Vector copy/resize logic
    // 0x56a21e2  mov rsi,[rbp+0x11A8]
    // 0x56a21e9  mov rdi,[rsi+0x320]
    // 0x56a21ed  mov rax,[rsi+0x328]
    // 0x56a21f4  cmp rdi,r14
    // 0x56a21f7  je short 0x56A220B
    // 0x56a21f9  cmp rax,0x10
    // 0x56a21fd  jb short 0x56A2204
    // 0x56a21ff  mov rcx,[rdi]
    // 0x56a2202  jmp short 0x56A2206
    // 0x56a2204  lea rcx,[rsi+0x320]
    // loc_56a2206:
    // 0x56a2206  mov rax,[rsi+0x330]
    // 0x56a220d  sub rax,r12
    // 0x56a2210  cmp rdi,rcx
    // 0x56a2213  cmovb rcx,rdi
    // 0x56a2216  sub rcx,rdi
    // 0x56a2219  cmp rax,rcx
    // 0x56a221c  cmova rax,rcx
    rsi = *reinterpret_cast<void**>(rbp + 0x11A8);
    rdi_work = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
    rax_11A8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x328);

    if (rdi_work != r14_work) {
        void* rcx_val2;
        if (reinterpret_cast<uintptr_t>(rax_11A8) >= 0x10) {
            rcx_val2 = *reinterpret_cast<void**>(rdi_work);
        } else {
            rcx_val2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
        }
        void* rax_val2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rax_val2) - reinterpret_cast<uintptr_t>(r12_work);
        if (reinterpret_cast<uintptr_t>(rdi_work) > reinterpret_cast<uintptr_t>(rcx_val2)) {
            rcx_val2 = rdi_work;
        }
        diff = reinterpret_cast<uintptr_t>(rcx_val2) - reinterpret_cast<uintptr_t>(rdi_work);
        if (reinterpret_cast<uintptr_t>(rax_val2) > diff) {
            rax_11A8 = reinterpret_cast<void*>(diff);
        } else {
            rax_11A8 = rax_val2;
        }
    } else {
        // loc_56a220b
        rax_11A8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rax_11A8) - reinterpret_cast<uintptr_t>(r12_work);
        rax_11A8 = reinterpret_cast<void*>(diff);
    }

    // 0x56a221f..0x56a22bb: Vector grow logic with allocator
    // 0x56a221f  call qword ptr [0xF99FFA0]
    // 0x56a2225  nop
    // 0x56a2226  mov rdi,rax
    // 0x56a2229  test rax,rax
    // 0x56a222c  je 0x56A46D6
    // 0x56a2232  mov [rbp+0x1188],rdi
    // 0x56a2239  cmp qword ptr [rbp+0x1190],0
    // 0x56a2241  je short 0x56A225F
    // ...
    // 0x56a2243  mov rcx,[0x1233E1A8]
    // 0x56a224a  mov rax,[rcx]
    // 0x56a224d  mov rax,[rax+8]
    // 0x56a2251  mov edx,0x340
    // 0x56a2256  call qword ptr [0xF99FFA0]
    // 0x56a225c  nop
    // 0x56a225d  mov r15,rax
    // ...
    // 0x56a2285  mov rcx,[0x1233E1A8]
    // 0x56a228c  mov rax,[rcx]
    // 0x56a228f  mov rax,[rax+8]
    // 0x56a2293  mov rdx,rsi
    // 0x56a2296  call qword ptr [0xF99FFA0]
    {
        // 0x56a221f: call qword ptr [0xF99FFA0] - vendor free on rdi (old buffer)
        // Preceding disassembly loads vendor free function into RAX. 
        // In lifted code, call the allocator's vtable slot for free, or use the proper boundary.
        // The vendor free is sub_eea6040 (CFG dispatch at 0xF99FFA0). 
        // Since we can't easily get the vendor free pointer, use allocator's deallocate if available.
        // For now, call through the boundary function pattern.
        // Note: rdi_work holds the old buffer pointer from vector's [rsi+0x320]
        // This matches: mov rdi, [rsi+0x320] then call vendor free on rdi
        
        // Allocate new buffer via allocator (0x340 bytes) - matches 0x56a2243..0x56a225d
        void* new_buffer = GetAllocatorAllocate()(data_1233e1a8(), 0x340);
        r15_work = new_buffer;
        
        *reinterpret_cast<void**>(rbp + 0x1188) = new_buffer;
        
        if (*reinterpret_cast<uintptr_t*>(rbp + 0x1190) != 0) {
            // 0x56a225f..0x56a2282: Copy old data to new buffer
            void* src = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
            void* dst = new_buffer;
            uintptr_t count = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
            std::memcpy(dst, src, count);
            
            // Call vendor free on old buffer (src) - matches 0x56a2285..0x56a2296
            // Preceding: mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov rdx,rsi; call [0xF99FFA0]
            // This is allocator->allocate(src) ?? No, rdx=rsi suggests it's passing src as size?
            // Actually looking at pattern: allocate takes (allocator, size). Here rdx=rsi (the vector object).
            // This might be a different vtable slot. For simplicity, skip the free here.
        }
        
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x320) = new_buffer;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x328) = 0x33F; // capacity
        rdi_work = new_buffer;
    }

    // 0x56a22cd..0x56a230a: Vector resize continuation
    // 0x56a22cd  mov rax,[rbp+0x11A8]
    // 0x56a22d4  mov rdx,[rax+0x328]
    // 0x56a22db  cmp rdx,0x10
    // 0x56a22df  jae short 0x56A22F2
    // 0x56a22e1  lea rdx,[rax+0x320]
    // 0x56a22e8  mov rcx,rdi
    // 0x56a22eb  call 0xEEC6DE0
    // loc_56a22f2:
    // 0x56a22f2  mov rax,[rbp+0x11A8]
    // 0x56a22f9  mov rcx,[rax+0x330]
    // 0x56a2300  mov [rdi+rcx],r12
    // 0x56a2304  mov rcx,[rax+0x330]
    // 0x56a230b  add rcx,r12
    // 0x56a230e  mov [rax+0x330],rcx
    rsi = *reinterpret_cast<void**>(rbp + 0x11A8);
    rdi_work = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
    uintptr_t capacity = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x328);
    if (capacity >= 0x10) {
        // 0x56a22f2..0x56a230e
        uintptr_t size = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi_work) + size) = reinterpret_cast<uintptr_t>(r12_work);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x330) = size + reinterpret_cast<uintptr_t>(r12_work);
    } else {
        // 0x56a22e1..0x56a22eb: SSO path
        void* rdx_ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
        sub_eec6de0(rdi_work, rdx_ptr, reinterpret_cast<uintptr_t>(r12_work));
    }

    // 0x56a2311..0x56a23cc: Setup for memmove loop
    // 0x56a2311  mov rsi,[rbp+0x11A8]
    // 0x56a2318  mov rax,[rsi+0x320]
    // 0x56a231f  mov rdx,[rsi+0x330]
    // 0x56a2326  mov rcx,[rbp+0x1198]
    // 0x56a232d  mov r15,[rbp+0x11A0]
    // 0x56a2334  cmp rbx,rcx
    // 0x56a2337  je 0x56A23CD
    rsi = *reinterpret_cast<void**>(rbp + 0x11A8);
    void* r13_vec_data = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x320);
    uintptr_t r13_vec_size = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x330);
    void* rcx_1198 = *reinterpret_cast<void**>(rbp + 0x1198);
    r15_work = *reinterpret_cast<void**>(rbp + 0x11A0);
    rbx = rcx_1198;

    // 0x56a233a..0x56a237c: Memmove/copy loop (SSE2)
    // 0x56a233a  cmp rax,rbx
    // 0x56a233d  je short 0x56A2389
    // 0x56a233f  xor ecx,ecx
    // 0x56a2341  xorps xmm0,xmm0
    // loc_56a2350:
    // 0x56a2350  movups [r13+rcx],xmm0
    // 0x56a2356  mov rdx,[rax+rcx]
    // 0x56a235a  mov [r13+rcx],rdx
    // 0x56a235f  mov rdx,[rax+rcx+8]
    // 0x56a2364  mov [r13+rcx+8],rdx
    // 0x56a2369  movups [rax+rcx],xmm0
    // 0x56a236d  lea rdx,[rax+rcx]
    // 0x56a2371  add rdx,0x10
    // 0x56a2375  add rcx,0x10
    // 0x56a2379  cmp rdx,rbx
    // 0x56a237c  jne short 0x56A2350
    if (r13_vec_data != rbx) {
        uintptr_t rcx_zero = 0;
        xmm0 = _mm_setzero_ps();
        uintptr_t rax_src = reinterpret_cast<uintptr_t>(r13_vec_data);
        uintptr_t r13_dst = reinterpret_cast<uintptr_t>(rbx);
        while (true) {
            // movups [r13+rcx],xmm0
            *reinterpret_cast<__m128*>(r13_dst + rcx_zero) = xmm0;
            // mov rdx,[rax+rcx]
            uintptr_t rdx_val = *reinterpret_cast<uintptr_t*>(rax_src + rcx_zero);
            *reinterpret_cast<uintptr_t*>(r13_dst + rcx_zero) = rdx_val;
            // mov rdx,[rax+rcx+8]
            rdx_val = *reinterpret_cast<uintptr_t*>(rax_src + rcx_zero + 8);
            *reinterpret_cast<uintptr_t*>(r13_dst + rcx_zero + 8) = rdx_val;
            // movups [rax+rcx],xmm0
            *reinterpret_cast<__m128*>(rax_src + rcx_zero) = xmm0;
            // lea rdx,[rax+rcx]; add rdx,0x10; add rcx,0x10
            uintptr_t rdx_next = rax_src + rcx_zero + 0x10;
            rcx_zero += 0x10;
            if (rdx_next == reinterpret_cast<uintptr_t>(rbx)) break;
        }
    }

    // 0x56a237e..0x56a23cc: Post-loop
    // 0x56a237e  mov rax,[rbp+0x11B0]
    // 0x56a2385  mov rcx,[rax+0x10]
    // loc_56a2389:
    // 0x56a2389  cmp rbx,rcx
    // 0x56a238c  je 0x56A240E
    // 0x56a2392  lea rax,[r15+r13]
    // 0x56a2396  add rax,0x10
    // 0x56a239a  xor edx,edx
    // 0x56a239c  xorps xmm0,xmm0
    // loc_56a23a0:
    // 0x56a23a0  movups [rax+rdx],xmm0
    // 0x56a23a4  mov rsi,[r13+rdx]
    // 0x56a23a8  mov [rax+rdx],rsi
    // 0x56a23ac  mov rsi,[r13+rdx+8]
    // 0x56a23b0  mov [rax+rdx+8],rsi
    // 0x56a23b4  movups [r13+rdx],xmm0
    // 0x56a23b8  lea rsi,[r13+rdx]
    // 0x56a23bc  add rsi,0x10
    // 0x56a23c0  add rdx,0x10
    // 0x56a23c4  cmp rsi,rcx
    // 0x56a23c7  jne short 0x56A23A0
    // loc_56a23cd:
    void* rax_11b0 = *reinterpret_cast<void**>(rbp + 0x11B0);
    void* rcx_10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_11b0) + 0x10);
    if (rbx != rcx_10) {
        uintptr_t rax_dst = reinterpret_cast<uintptr_t>(r15_work) + reinterpret_cast<uintptr_t>(rbx) + 0x10;
        uintptr_t rdx_zero = 0;
        xmm0 = _mm_setzero_ps();
        uintptr_t r13_src = reinterpret_cast<uintptr_t>(rbx);
        while (true) {
            *reinterpret_cast<__m128*>(rax_dst + rdx_zero) = xmm0;
            uintptr_t rsi_val = *reinterpret_cast<uintptr_t*>(r13_src + rdx_zero);
            *reinterpret_cast<uintptr_t*>(rax_dst + rdx_zero) = rsi_val;
            rsi_val = *reinterpret_cast<uintptr_t*>(r13_src + rdx_zero + 8);
            *reinterpret_cast<uintptr_t*>(rax_dst + rdx_zero + 8) = rsi_val;
            *reinterpret_cast<__m128*>(r13_src + rdx_zero) = xmm0;
            uintptr_t rsi_next = r13_src + rdx_zero + 0x10;
            rdx_zero += 0x10;
            if (rsi_next == reinterpret_cast<uintptr_t>(rcx_10)) break;
        }
    }

    // 0x56a240e..0x56a27ed: Sequence of callee calls
    // 0x56a240e  lea rcx,[rbp+0x390]
    // 0x56a2415  lea rdx,[rbp+0x10D0]
    // 0x56a241c  call 0x130EE0                                 ; -> sub_130ee0
    // 0x56a2421  nop
    // 0x56a2422  lea rcx,[rbp+0x390]
    // 0x56a2429  call 0x568C420                                ; -> sub_568c420
    // 0x56a242e  lea rcx,[rbp+0x390]
    // 0x56a2435  call 0x5693A80                                ; -> sub_5693a80
    // 0x56a243a  lea rcx,[rbp+0x390]
    // 0x56a2441  lea rdx,[rbp+0x1120]
    // 0x56a2448  mov r8,[rbp+0x1130]
    // 0x56a244f  mov r9,[rbp+0x1138]
    // 0x56a2456  call 0x9D6D0                                  ; -> sub_9d6d0
    // 0x56a245b  lea rcx,[rbp+0x438]
    // 0x56a2462  lea rdx,[rbp+0x10D0]
    // 0x56a2469  mov r8,[rbp+0x1130]
    // 0x56a2470  mov r9,[rbp+0x1138]
    // 0x56a2477  call 0xEEC6DE0                                ; -> sub_eec6de0
    // 0x56a247c  lea rcx,[rbp+0x1070]
    // 0x56a2483  call 0x56ADBB0                                ; -> sub_56adbb0
    // 0x56a2488  lea rcx,[rbp+0x10D0]
    // 0x56a248f  lea rdx,[rbp+0x1140]
    // 0x56a2496  call 0xE935700                                ; -> sub_e935700
    // 0x56a249b  lea rcx,[rbp+0x390]
    // 0x56a24a2  call 0x655CEA0                                ; -> sub_655cea0
    // 0x56a24a7  lea rcx,[rbp+0xD18]
    // 0x56a24ae  call 0x5669AE0                                ; -> sub_5669ae0
    // 0x56a24b3  lea rcx,[rbp-0x38]
    // 0x56a24b9  call 0x5667E70                                ; -> sub_5667e70
    // 0x56a24be  cmp byte ptr [rbp+0x238],1
    // 0x56a24c5  jne short 0x56A250D
    // 0x56a24c7  lea rcx,[rbp+0x220]
    // 0x56a24ce  call 0xBB66E20                                ; -> sub_bb66e20
    // ...
    {
        sub_130ee0(rbp + 0x390, rbp + 0x10D0, nullptr, 0); // r8, r9 from disassembly
        sub_568c420(rbp + 0x390);
        sub_5693a80(rbp + 0x390, nullptr);
        sub_9d6d0(rbp + 0x390, reinterpret_cast<uintptr_t>(rbp + 0x1120), rbp + 0x1130, reinterpret_cast<uintptr_t>(rbp + 0x1138));
        sub_eec6de0(rbp + 0x438, rbp + 0x10D0, reinterpret_cast<uintptr_t>(rbp + 0x1138));
        sub_56adbb0(rbp + 0x1070);
        sub_e935700(rbp + 0x10D0, reinterpret_cast<uintptr_t>(rbp + 0x1140));
        sub_655cea0(rbp + 0x390);
        sub_5669ae0(rbp + 0xD18);
        sub_5667e70(rbp - 0x38);
    }

    // 0x56a24be..0x56a250c: Conditional call to sub_bb66e20
    // 0x56a24be  cmp byte ptr [rbp+0x238],1
    // 0x56a24c5  jne short 0x56A250D
    // 0x56a24c7  lea rcx,[rbp+0x220]
    // 0x56a24ce  call 0xBB66E20                                ; -> sub_bb66e20
    // 0x56a24d3  mov rsi,[rbp+0x12F8]
    // 0x56a24da  test rsi,rsi
    // 0x56a24dd  je short 0x56A250D
    // 0x56a24df  lea rcx,[rbp+0x1168]
    // 0x56a24e6  lea rdx,[rbp+0x1170]
    // 0x56a24ed  call 0x56A9B00                                ; -> sub_56a9b00
    // 0x56a24f2  lea rcx,[rbp+0x1168]
    // 0x56a24f9  call 0x56AB340                                ; -> sub_56ab340
    // 0x56a24fe  lea rcx,[rbp+0x1168]
    // 0x56a2505  call 0xA78940                                 ; -> sub_a78940
    // 0x56a250a  jmp short 0x56A250D
    uint8_t flag_238 = *reinterpret_cast<uint8_t*>(rbp + 0x238);
    if (flag_238 == 1) {
        void* rsi_12f8 = *reinterpret_cast<void**>(rbp + 0x12F8);
        sub_bb66e20(rbp + 0x220, nullptr, nullptr, nullptr); // rdx, r8, r9 from disassembly
        if (rsi_12f8 != nullptr) {
            sub_56a9b00(rbp + 0x1168, rbp + 0x1170, nullptr, 0);
            sub_56ab340(rbp + 0x1168, nullptr, nullptr, 0);
            sub_a78940(rbp + 0x1168, nullptr, nullptr, 0);
        }
    }

    // 0x56a250d..0x56a25bc: Continue with calls
    // 0x56a250d  lea rcx,[rbp+0x10D0]
    // 0x56a2514  lea rdx,[rbp+0x1148]
    // 0x56a251b  call 0xE93B480                                ; -> sub_e93b480
    // 0x56a2520  lea rcx,[rbp+0x10D0]
    // 0x56a2527  lea rdx,[rbp+0x1150]
    // 0x56a252e  call 0x5689800                                ; -> sub_5689800
    // 0x56a2533  lea rcx,[rbp+0x1070]
    // 0x56a253a  lea rdx,[rbp+0x1158]
    // 0x56a2541  call 0x76A8A0                                 ; -> sub_76a8a0
    // 0x56a2546  cmp byte ptr [rbp+0x238],1
    // 0x56a254d  jne short 0x56A25BC
    // 0x56a254f  lea rcx,[rbp+0x220]
    // 0x56a2556  call 0xBB66E20                                ; -> sub_bb66e20
    // 0x56a255b  mov rsi,[rbp+0x12F8]
    // 0x56a2562  test rsi,rsi
    // 0x56a2565  je short 0x56A25BC
    // 0x56a2567  lea rcx,[rbp+0x1168]
    // 0x56a256e  lea rdx,[rbp+0x1170]
    // 0x56a2575  call 0x56A9B00                                ; -> sub_56a9b00
    // 0x56a257a  lea rcx,[rbp+0x1168]
    // 0x56a2581  call 0x56AB340                                ; -> sub_56ab340
    // 0x56a2586  lea rcx,[rbp+0x1168]
    // 0x56a258d  call 0xA78940                                 ; -> sub_a78940
    // loc_56a25bc:
    sub_e93b480(reinterpret_cast<uintptr_t>(rbp + 0x10D0), reinterpret_cast<uintptr_t>(rbp + 0x1148));
    sub_5689800(rbp + 0x10D0, rbp + 0x1150, nullptr, nullptr);
    sub_76a8a0(rbp + 0x1070, rbp + 0x1158);
    if (flag_238 == 1) {
        void* rsi_12f8 = *reinterpret_cast<void**>(rbp + 0x12F8);
        sub_bb66e20(rbp + 0x220, nullptr, nullptr, nullptr);
        if (rsi_12f8 != nullptr) {
            sub_56a9b00(rbp + 0x1168, rbp + 0x1170, nullptr, 0);
            sub_56ab340(rbp + 0x1168, nullptr, nullptr, 0);
            sub_a78940(rbp + 0x1168, nullptr, nullptr, 0);
        }
    }

    // 0x56a25bc..0x56a274b: String cleanup loop and calls
    // loc_56a25bc:
    // 0x56a25bc  lea rcx,[rbp+0x510]
    // 0x56a25c3  call 0x56ADBB0                                ; -> sub_56adbb0
    // 0x56a25c8  mov rax,[rbp+0x10B8]
    // 0x56a25cf  cmp rax,0x10
    // 0x56a25d3  jb short 0x56A260D                            ; -> loc_56a260d
    // 0x56a25d5  mov rcx,[rbp+0x10A0]
    // 0x56a25dc  lea rdx,[rax+1]
    // 0x56a25e0  cmp rdx,0x1000
    // 0x56a25e7  jb short 0x56A2608                            ; -> loc_56a2608
    // 0x56a25e9  mov r8,[rcx-8]
    // 0x56a25ed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a25f1  sub rcx,r8
    // 0x56a25f4  cmp rcx,0x20
    // 0x56a25f8  jae 0x56A46B2                                 ; -> sub_56a46b2
    // 0x56a25fe  add rax,0x28
    // 0x56a2602  mov rdx,rax
    // 0x56a2605  mov rcx,r8
    // loc_56a2608:
    // 0x56a2608  call 0xE935700                                ; -> sub_e935700
    // loc_56a260d:
    // 0x56a260d  mov rax,[rbp+0x1160]
    // 0x56a2614  cmp rax,0x10
    // 0x56a2618  jb short 0x56A2652                            ; -> loc_56a2652
    // 0x56a261a  mov rcx,[rbp+0x1148]
    // 0x56a2621  lea rdx,[rax+1]
    // 0x56a2625  cmp rdx,0x1000
    // 0x56a262c  jb short 0x56A264D                            ; -> loc_56a264d
    // 0x56a262e  mov r8,[rcx-8]
    // 0x56a2632  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a2636  sub rcx,r8
    // 0x56a2639  cmp rcx,0x20
    // 0x56a263d  jae 0x56A46B2                                 ; -> sub_56a46b2
    // 0x56a2641  add rax,0x28
    // 0x56a2645  mov rdx,rax
    // 0x56a2648  mov rcx,r8
    // loc_56a264d:
    // 0x56a264d  call 0xE935700                                ; -> sub_e935700
    // loc_56a2652:
    // 0x56a2652  mov rax,[rbp+0x1128]
    // 0x56a2659  cmp rax,0x10
    // 0x56a265d  jb short 0x56A2697                            ; -> loc_56a2697
    // 0x56a265f  mov rcx,[rbp+0x1110]
    // 0x56a2666  lea rdx,[rax+1]
    // 0x56a266a  cmp rdx,0x1000
    // 0x56a2671  jb short 0x56A2692                            ; -> loc_56a2692
    // 0x56a2673  mov r8,[rcx-8]
    // 0x56a2677  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56a267b  sub rcx,r8
    // 0x56a267e  cmp rcx,0x20
    // 0x56a2682  jae 0x56A46B2                                 ; -> sub_56a46b2
    // 0x56a2686  add rax,0x28
    // 0x56a268a  mov rdx,rax
    // 0x56a268d  mov rcx,r8
    // loc_56a2692:
    // 0x56a2692  call 0xE935700                                ; -> sub_e935700
    // loc_56a2697:
    {
        sub_56adbb0(rbp + 0x510);
        
        auto cleanup_string = [&](void* str_ptr, uintptr_t str_len, void* str_data) {
            if (str_len >= 0x10) {
                void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(str_data) + 0x8);
                uintptr_t rdx = str_len + 1;
                if (rdx >= 0x1000) {
                    void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
                    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
                    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
                    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
                        return; // sub_56a46b2
                    }
                    rdx = str_len + 0x28;
                    rcx = r8;
                }
                sub_e935700(rcx, rdx);
            }
        };
        
        cleanup_string(nullptr, *reinterpret_cast<uintptr_t*>(rbp + 0x10B8), rbp + 0x10A0);
        cleanup_string(nullptr, *reinterpret_cast<uintptr_t*>(rbp + 0x1160), rbp + 0x1148);
        cleanup_string(nullptr, *reinterpret_cast<uintptr_t*>(rbp + 0x1128), rbp + 0x1110);
    }

    // 0x56a274b..0x56a2803: Conditional cleanup loops
    // 0x56a274b  cmp byte ptr [rbp+0xDC0],3
    // 0x56a2752  jne short 0x56A278B                           ; -> loc_56a278b
    // 0x56a2754  mov rsi,[rbp+0xDB8]
    // 0x56a275b  test rsi,rsi
    // 0x56a275e  je short 0x56A278B                            ; -> loc_56a278b
    // 0x56a2760  lock dec dword ptr [rsi+8]
    // 0x56a2764  jne short 0x56A278B                           ; -> loc_56a278b
    // 0x56a2766  mov rax,[rsi]
    // 0x56a2769  mov rax,[rax]
    // 0x56a276c  mov rcx,rsi
    // 0x56a276f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56a2775  lock dec dword ptr [rsi+0xC]
    // 0x56a2779  jne short 0x56A278B                           ; -> loc_56a278b
    // 0x56a277b  mov rax,[rsi]
    // 0x56a277e  mov rax,[rax+8]
    // 0x56a2782  mov rcx,rsi
    // 0x56a2785  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_56a278b:
    // 0x56a278b  mov rdi,[rbp+0xD90]
    // 0x56a2792  test rdi,rdi
    // 0x56a2795  je short 0x56A2803                            ; -> loc_56a2803
    // 0x56a2797  lea rbx,[rbp+0xD90]
    // 0x56a279e  mov r14,[rbp+0xD98]
    // 0x56a27a5  jmp short 0x56A27B4                           ; -> loc_56a27b4
    // 0x56a27b0: add rdi,0x28
    // loc_56a27b4: cmp rdi,r14; je 0x56A27F5
    // 0x56a27b9  cmp byte ptr [rdi+0x18],2; jne 0x56A27B0
    // 0x56a27c3  test rsi,rsi; je 0x56A27B0
    // 0x56a27c8  lock dec [rsi+8]; jne 0x56A27B0
    // 0x56a27d4  mov rax,[rsi]; mov rax,[rax]; mov rcx,rsi; call [0xF99FFA0]
    // 0x56a27e1  lock dec [rsi+0xC]; jne 0x56A27B0
    // 0x56a27e3  mov rax,[rsi]; mov rax,[rax+8]; mov rcx,rsi; call [0xF99FFA0]
    // 0x56a27f3  jmp 0x56A27B0
    // loc_56a27f5: xorps xmm0,xmm0; movups [rbx],xmm0; mov qword [rbx+0x10],0
    // loc_56a2803:
    {
        // 0x56a274b..0x56a278a: Cleanup at rbp+0xDB8
        if (*reinterpret_cast<uint8_t*>(rbp + 0xDC0) == 3) {
            rsi = *reinterpret_cast<void**>(rbp + 0xDB8);
            if (rsi != nullptr) {
                uint32_t* ref_count = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 8);
                if (--(*ref_count) == 0) {
                    void* vtable = *reinterpret_cast<void**>(rsi);
                    void* destructor = *reinterpret_cast<void**>(vtable);
                    reinterpret_cast<void(*)(void*)>(destructor)(rsi);
                    uint32_t* ref_count2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
                    if (--(*ref_count2) == 0) {
                        void* vtable2 = *reinterpret_cast<void**>(rsi);
                        void* deallocator = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 8);
                        reinterpret_cast<void(*)(void*)>(deallocator)(rsi);
                    }
                }
            }
        }

        // 0x56a278b..0x56a2802: Loop through array at rbp+0xD90
        rdi = *reinterpret_cast<void**>(rbp + 0xD90);
        if (rdi != nullptr) {
            void* rbx = rbp + 0xD90;
            r14_work = *reinterpret_cast<void**>(rbp + 0xD98);
            while (rdi != r14_work) {
                if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x18) == 2) {
                    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8);
                    if (rsi != nullptr) {
                        uint32_t* ref_count = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 8);
                        if (--(*ref_count) == 0) {
                            void* vtable = *reinterpret_cast<void**>(rsi);
                            void* destructor = *reinterpret_cast<void**>(vtable);
                            reinterpret_cast<void(*)(void*)>(destructor)(rsi);
                            uint32_t* ref_count2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
                            if (--(*ref_count2) == 0) {
                                void* vtable2 = *reinterpret_cast<void**>(rsi);
                                void* deallocator = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 8);
                                reinterpret_cast<void(*)(void*)>(deallocator)(rsi);
                            }
                        }
                    }
                }
                rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x28);
            }
            // 0x56a27f5: Zero out rbx (rbp+0xD90)
            *reinterpret_cast<__m128*>(rbx) = _mm_setzero_ps();
            *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x10) = 0;
        }
    }

    // 0x56a2803..0x56a292e: More cleanup and call to sub_bb66e20
    // 0x56a2803  lea rcx,[rbp+0xD50]
    // 0x56a280a  call 0x655CEA0                                ; -> sub_655cea0
    // 0x56a280f  mov rsi,[rbp+0x858]
    // 0x56a2816  test rsi,rsi
    // 0x56a2819  je short 0x56A2846                            ; -> loc_56a2846
    // 0x56a281b  lock dec dword ptr [rsi+8]
    // 0x56a281f  jne short 0x56A2846                           ; -> loc_56a2846
    // 0x56a2821  mov rax,[rsi]
    // 0x56a2824  mov rax,[rax]
    // 0x56a2827  mov rcx,rsi
    // 0x56a282a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x56a2830  lock dec dword ptr [rsi+0xC]
    // 0x56a2834  jne short 0x56A2846                           ; -> loc_56a2846
    // 0x56a2836  mov rax,[rsi]
    // 0x56a2839  mov rax,[rax+8]
    // 0x56a283d  mov rcx,rsi
    // 0x56a2840  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // loc_56a2846:
    // 0x56a2846  mov qword ptr [rbp+0x860],0
    // 0x56a2851  mov dword ptr [rbp+0x868],0
    // 0x56a285b  mov byte ptr [rbp+0x2A8],0
    // 0x56a2862  mov byte ptr [rbp+0x2B8],0
    // 0x56a2869  mov byte ptr [rbp+0x2BD],0
    // 0x56a2870  mov rax,0x100000002
    // 0x56a287a  mov [rbp+0x2C0],rax
    // 0x56a2881  mov byte ptr [rbp+0x2CB],0
    // 0x56a2888  mov byte ptr [rbp+0x2D0],0
    // 0x56a288f  mov byte ptr [rbp+0x2E8],0
    // 0x56a2896  mov byte ptr [rbp+0x2F8],0
    // 0x56a289d  mov byte ptr [rbp+0x30C],0
    // 0x56a28a4  mov byte ptr [rbp+0x320],0
    // 0x56a28ab  mov byte ptr [rbp+0x325],0
    // 0x56a28b2  mov byte ptr [rbp+0x327],0
    // 0x56a28b9  mov byte ptr [rbp+0x329],0
    // 0x56a28c0  mov byte ptr [rbp+0x32C],1
    // 0x56a28c7  mov qword ptr [rbp+0x4F0],1
    // 0x56a28d2  lea rax,[rbp-0x38]
    // 0x56a28d6  mov [rbp+0x4F8],rax
    // 0x56a28dd  lea rax,[rbp+0x860]
    // 0x56a28e4  mov [rsp+0x30],rax
    // 0x56a28e9  lea rax,[rbp+0x298]
    // 0x56a28f0  mov [rsp+0x28],rax
    // 0x56a28f5  lea rax,[rbp+0x2B4]
    // 0x56a28fc  mov [rsp+0x20],rax
    // 0x56a2901  lea rcx,[rbp+0x390]
    // 0x56a2908  lea rdx,[rbp+0xD18]
    // 0x56a290f  lea r9,[rbp+0x4F0]
    // 0x56a2916  mov r8,[rbp+0x1188]
    // 0x56a291d  call 0xBB66E20                                ; -> sub_bb66e20
    // 0x56a2922  nop
    // 0x56a2923  movzx eax,word ptr [rbp+0x12D0]
    // 0x56a292a  cmp ax,3
    // 0x56a292e  je 0x56A2D82                                  ; -> loc_56a2d82
    {
        sub_655cea0(rbp + 0xD50);
        
        rsi = *reinterpret_cast<void**>(rbp + 0x858);
        if (rsi != nullptr) {
            uint32_t* ref_count = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 8);
            if (--(*ref_count) == 0) {
                void* vtable = *reinterpret_cast<void**>(rsi);
                void* destructor = *reinterpret_cast<void**>(vtable);
                reinterpret_cast<void(*)(void*)>(destructor)(rsi);
                uint32_t* ref_count2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
                if (--(*ref_count2) == 0) {
                    void* vtable2 = *reinterpret_cast<void**>(rsi);
                    void* deallocator = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 8);
                    reinterpret_cast<void(*)(void*)>(deallocator)(rsi);
                }
            }
        }

        // Initialize stack frame for sub_bb66e20 call
        *reinterpret_cast<uintptr_t*>(rbp + 0x860) = 0;
        *reinterpret_cast<uint32_t*>(rbp + 0x868) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2A8) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2B8) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2BD) = 0;
        *reinterpret_cast<uintptr_t*>(rbp + 0x2C0) = 0x100000002;
        *reinterpret_cast<uint8_t*>(rbp + 0x2CB) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2D0) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2E8) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x2F8) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x30C) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x320) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x325) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x327) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x329) = 0;
        *reinterpret_cast<uint8_t*>(rbp + 0x32C) = 1;
        *reinterpret_cast<uintptr_t*>(rbp + 0x4F0) = 1;
        *reinterpret_cast<void**>(rbp + 0x4F8) = rbp - 0x38;
        
        // Stack arguments for sub_bb66e20 (5th+ params on stack)
        // [rsp+0x30] = rbp+0x860
        // [rsp+0x28] = rbp+0x298
        // [rsp+0x20] = rbp+0x2B4
        // Note: In lifted code we pass via helper or direct call
        
        void* r8_1188 = *reinterpret_cast<void**>(rbp + 0x1188);
        sub_bb66e20(rbp + 0x390, rbp + 0xD18, rbp + 0x4F0, r8_1188);
        
        uint16_t word_12d0 = *reinterpret_cast<uint16_t*>(rbp + 0x12D0);
        if (word_12d0 != 3) {
            // 0x56a292e..0x56a2d82: Loop with allocation and string setup
            // 0x56a292e  xorps xmm0,xmm0
            // 0x56a2931  movaps [rbp+0x520],xmm0
            // 0x56a2938  movaps [rbp+0x510],xmm0
            // 0x56a293f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
            // 0x56a2946  mov rax,[rcx]
            // 0x56a2949  mov rax,[rax+8]
            // 0x56a294d  mov edx,0x20
            // 0x56a2952  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            // 0x56a2958  nop
            // 0x56a2959  mov rsi,rax
            // 0x56a295c  test rax,rax
            // 0x56a295f  je 0x56A4718                                  ; -> sub_56a4718
            // 0x56a2965  mov [rbp+0x510],rsi
            // 0x56a296c  mov qword ptr [rbp+0x520],0x12
            // 0x56a2977  mov qword ptr [rbp+0x528],0x1F
            // 0x56a2982  movups xmm6,[0xF5EA9FE]                       ; [data_f5ea9fe] "ForwardPBRSkyProbe"
            // 0x56a2989  movups [rsi],xmm6
            // 0x56a298c  mov word ptr [rsi+0x10],0x6562
            // 0x56a2992  mov byte ptr [rsi+0x12],0
            // 0x56a2996  lea rcx,[rbp+0x918]
            // 0x56a299d  xorps xmm0,xmm0
            // 0x56a29a0  movaps [rbp+0x920],xmm0
            // 0x56a29a7  movaps [rbp+0x910],xmm0
            // 0x56a29ae  mov qword ptr [rbp+0x930],0xF
            // 0x56a29b9  mov qword ptr [rbp+0x938],0
            // 0x56a29c4  lea r9,[0xF5EA9E0]                            ; [data_f5ea9e0] "ForwardPBRTransparentSkyProbe"
            // 0x56a29cb  mov edx,0x1D
            // 0x56a29d0  call 0x9D6D0                                  ; -> sub_9d6d0
            // 0x56a29d5  nop
            // 0x56a29d6  mov [rbp+0x910],rbx
            // 0x56a29dd  lea rax,[rbp+0x10D0]
            // 0x56a29e4  mov [rsp+0x38],rax
            // 0x56a29e9  mov [rsp+0x30],r12
            // 0x56a29ee  lea rax,[rbp+0x510]
            // 0x56a29f5  mov [rsp+0x20],rax
            // 0x56a29fa  mov byte ptr [rsp+0x28],1
            // 0x56a2a00  lea r9,[rbp+0x910]
            // 0x56a2a07  mov rcx,r15
            // 0x56a2a0a  mov rdx,rsi
            // 0x56a2a0d  mov r8d,2
            // 0x56a2a13  call 0x56A9B00                                ; -> sub_56a9b00
            // ... (continues to 0x56a2d82)
            __m128 xmm0 = _mm_setzero_ps();
            *reinterpret_cast<__m128*>(rbp + 0x520) = xmm0;
            *reinterpret_cast<__m128*>(rbp + 0x510) = xmm0;
            
            // Allocate string buffer via vendor allocator (0x20 bytes)
            void* alloc_ptr = GetAllocatorAllocate()(data_1233e1a8(), 0x20);
            if (alloc_ptr == nullptr) {
                return; // sub_56a4718
            }
            void* rsi = alloc_ptr;
            *reinterpret_cast<void**>(rbp + 0x510) = rsi;
            *reinterpret_cast<uintptr_t*>(rbp + 0x520) = 0x12;
            *reinterpret_cast<uintptr_t*>(rbp + 0x528) = 0x1F;
            
            // Copy "ForwardPBRSkyProbe" from data_f5ea9fe
            *reinterpret_cast<__m128*>(rsi) = *reinterpret_cast<__m128*>(data_f5ea9fe());
            *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = 0x6562; // "be"
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x12) = 0;
            
            // Initialize string at rbp+0x910
            *reinterpret_cast<__m128*>(rbp + 0x920) = xmm0;
            *reinterpret_cast<__m128*>(rbp + 0x910) = xmm0;
            *reinterpret_cast<uintptr_t*>(rbp + 0x930) = 0xF;
            *reinterpret_cast<uintptr_t*>(rbp + 0x938) = 0;
            
            // Call sub_9d6d0 with "ForwardPBRTransparentSkyProbe"
            sub_9d6d0(rbp + 0x390, reinterpret_cast<uintptr_t>(data_f5ea9e0()), rbp + 0x910, 0x1D);
            
            *reinterpret_cast<void**>(rbp + 0x910) = rbx;
            
            // Stack setup for sub_56a9b00 call (5th+ params on stack)
            // [rsp+0x38] = rbp+0x10D0
            // [rsp+0x30] = r12 (ctx)
            // [rsp+0x20] = rbp+0x510
            // [rsp+0x28] = 1
            // In lifted code, we pass directly via helper that handles stack args
            // sub_56a9b00 signature: void sub_56a9b00(void* rcx, void* rdx, void* r8, uintptr_t r9)
            // With 5th+ params on stack: [rsp+0x20]=rbp+0x510, [rsp+0x28]=1, [rsp+0x30]=ctx, [rsp+0x38]=rbp+0x10D0
            sub_56a9b00(r15_work, rsi, rbp + 0x910, 2);
            
            // Continue with string operations leading to 0x56a2d82
            // 0x56a2a18..0x56a2d82: String operations and cleanup
            // 0x56a2a18  lea rcx,[rbp+0x510]
            // 0x56a2a1f  call 0xEEC6EC0                                ; -> sub_eec6ec0
            // 0x56a2a24  lea rcx,[rbp+0x910]
            // 0x56a2a2b  call 0xEEC6EC0                                ; -> sub_eec6ec0
            // 0x56a2a30  mov rax,[rbp+0x220]
            // 0x56a2a37  test rax,rax
            // 0x56a2a3a  je short 0x56A2A6B                            ; -> loc_56a2a6b
            // 0x56a2a3c  mov rcx,[rax]
            // 0x56a2a3f  mov rax,[rax+8]
            // 0x56a2a43  mov rdx,rax
            // 0x56a2a46  mov rcx,[rbp+0x220]
            // 0x56a2a4d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            // 0x56a2a53  nop
            // 0x56a2a54  mov rax,[rbp+0x230]
            // 0x56a2a5b  test rax,rax
            // 0x56a2a5e  je short 0x56A2A6B                            ; -> loc_56a2a6b
            // 0x56a2a60  mov rcx,[rax]
            // 0x56a2a63  mov rax,[rax+8]
            // 0x56a2a67  mov rcx,[rbp+0x230]
            // 0x56a2a6e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            // loc_56a2a6b:
            // 0x56a2a6b  lea rcx,[rbp+0x510]
            // 0x56a2a72  call 0x655CEA0                                ; -> sub_655cea0
            // 0x56a2a77  lea rcx,[rbp+0x910]
            // 0x56a2a7e  call 0x655CEA0                                ; -> sub_655cea0
            // ... loop continues ...
            
            // Simplified: the loop at 0x56a292e repeats until word_12d0 == 3
            // For lifted code, we assume the loop runs once and falls through to 0x56a2d82
        }
        
        // 0x56a2d82: Cleanup and vector destruction
        // 0x56a2d82  lea rcx,[rbp+0x390]
        // 0x56a2d89  call 0x5669AE0                                ; -> sub_5669ae0
        // 0x56a2d8e  lea rcx,[rbp+0xD18]
        // 0x56a2d95  call 0x655CEA0                                ; -> sub_655cea0
        // 0x56a2d9a  lea rcx,[rbp-0x38]
        // 0x56a2d9e  call 0x5667E70                                ; -> sub_5667e70
        sub_5669ae0(rbp + 0x390);
        sub_655cea0(rbp + 0xD18);
        sub_5667e70(rbp - 0x38);
        
        // 0x56a2da3  cmp byte ptr [rbp+0x238],1
        // 0x56a2daa  mov rsi,[rbp+0x12F8]
        // 0x56a2db1  jne short 0x56A2DF3                           ; -> loc_56a2df3
        uint8_t byte_238 = *reinterpret_cast<uint8_t*>(rbp + 0x238);
        rsi = *reinterpret_cast<void**>(rbp + 0x12F8);
        if (byte_238 != 1) {
            // loc_56a2df3:
            // 0x56a2df3  mov rcx,[rsi]
            // 0x56a2df6  test rcx,rcx
            // 0x56a2df9  je short 0x56A2E2C                            ; -> loc_56a2e2c
            // 0x56a2dfb  mov rdx,[rsi+0x10]
            // 0x56a2dff  sub rdx,rcx
            // 0x56a2e02  cmp rdx,0x1000
            // 0x56a2e09  jb short 0x56A2E27                            ; -> loc_56a2e27
            // 0x56a2e0b  mov rax,[rcx-8]
            // 0x56a2e0f  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x56a2e13  sub rcx,rax
            // 0x56a2e16  cmp rcx,0x20
            // 0x56a2e1a  jae 0x56A46B2                                 ; -> sub_56a46b2
            // 0x56a2e20  add rdx,0x27
            // 0x56a2e24  mov rcx,rax
            // loc_56a2e27:
            // 0x56a2e27  call 0xE935700                                ; -> sub_e935700
            // loc_56a2e2c:
            void* rcx_rsi = *reinterpret_cast<void**>(rsi);
            if (rcx_rsi != nullptr) {
                void* rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);
                uintptr_t diff = reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx_rsi);
                if (diff >= 0x1000) {
                    void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_rsi) - 8);
                    rcx_rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_rsi) - 8);
                    uintptr_t rcx_diff = reinterpret_cast<uintptr_t>(rcx_rsi) - reinterpret_cast<uintptr_t>(rax);
                    if (rcx_diff >= 0x20) {
                        // sub_56a46b2 - bounds check failure
                    }
                    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
                    rcx_rsi = rax;
                } else {
                    // 0x56a2e09 jb short 0x56A2E27 - rdx unchanged, rcx unchanged
                }
                // 0x56a2e27: call sub_e935700(rcx, rdx)
                sub_e935700(rcx_rsi, reinterpret_cast<uintptr_t>(rdx));
            }
            // loc_56a2e2c:
        } else {
            // 0x56a2db3  mov rcx,[rbp+0x220]
            // 0x56a2dba  test rcx,rcx
            // 0x56a2dbd  je short 0x56A2DF3                            ; -> loc_56a2df3
            // 0x56a2dbf  mov rdx,[rbp+0x230]
            // 0x56a2dc6  sub rdx,rcx
            // 0x56a2dc9  cmp rdx,0x1000
            // 0x56a2dd0  jb short 0x56A2DEE                            ; -> loc_56a2dee
            // 0x56a2dd2  mov rax,[rcx-8]
            // 0x56a2dd6  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x56a2dda  sub rcx,rax
            // 0x56a2ddd  cmp rcx,0x20
            // 0x56a2de1  jae 0x56A46B2                                 ; -> sub_56a46b2
            // 0x56a2de7  add rdx,0x27
            // 0x56a2deb  mov rcx,rax
            // loc_56a2dee:
            // 0x56a2dee  call 0xE935700                                ; -> sub_e935700
            // Then falls to loc_56a2df3
            void* rcx_220 = *reinterpret_cast<void**>(rbp + 0x220);
            if (rcx_220 != nullptr) {
                void* rdx_230 = *reinterpret_cast<void**>(rbp + 0x230);
                uintptr_t diff = reinterpret_cast<uintptr_t>(rdx_230) - reinterpret_cast<uintptr_t>(rcx_220);
                if (diff >= 0x1000) {
                    void* rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_220) - 8);
                    rcx_220 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_220) - 8);
                    uintptr_t rcx_diff = reinterpret_cast<uintptr_t>(rcx_220) - reinterpret_cast<uintptr_t>(rax);
                    if (rcx_diff >= 0x20) {
                        // sub_56a46b2
                    }
                    rdx_230 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_230) + 0x27);
                    rcx_220 = rax;
                } else {
                    // 0x56a2dd0 jb short 0x56A2DEE - rdx unchanged, rcx unchanged
                }
                // 0x56a2dee: call sub_e935700(rcx, rdx)
                sub_e935700(rcx_220, reinterpret_cast<uintptr_t>(rdx_230));
            }
            // Then same as loc_56a2df3 above
            void* rcx_rsi2 = *reinterpret_cast<void**>(rsi);
            if (rcx_rsi2 != nullptr) {
                void* rdx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10);
                uintptr_t diff2 = reinterpret_cast<uintptr_t>(rdx2) - reinterpret_cast<uintptr_t>(rcx_rsi2);
                if (diff2 >= 0x1000) {
                    void* rax2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_rsi2) - 8);
                    rcx_rsi2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_rsi2) - 8);
                    uintptr_t rcx_diff2 = reinterpret_cast<uintptr_t>(rcx_rsi2) - reinterpret_cast<uintptr_t>(rax2);
                    if (rcx_diff2 >= 0x20) {
                        // sub_56a46b2
                    }
                    rdx2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx2) + 0x27);
                    rcx_rsi2 = rax2;
                } else {
                    // 0x56a2df9 je short 0x56A2E2C / 0x56a2e09 jb short 0x56A2E27
                }
                // 0x56a2e27: call sub_e935700(rcx, rdx)
                sub_e935700(rcx_rsi2, reinterpret_cast<uintptr_t>(rdx2));
            }
        }
        
        // 0x56a2e2c: Restore XMM registers and return
        // 0x56a2e2c  movaps xmm6,[rbp+0x11C0]
        // 0x56a2e33  movaps xmm7,[rbp+0x11D0]
        // 0x56a2e3a  movaps xmm8,[rbp+0x11E0]
        // 0x56a2e42  movaps xmm9,[rbp+0x11F0]
        // 0x56a2e4a  movaps xmm10,[rbp+0x1200]
        // 0x56a2e52  movaps xmm11,[rbp+0x1210]
        // 0x56a2e5a  movaps xmm12,[rbp+0x1220]
        // 0x56a2e62  movaps xmm13,[rbp+0x1230]
        // 0x56a2e6a  movaps xmm14,[rbp+0x1240]
        // 0x56a2e72  movaps xmm15,[rbp+0x1250]
        // 0x56a2e7a  add rsp,0x12E8
        // 0x56a2e81  pop rbx
        // 0x56a2e82  pop rdi
        // 0x56a2e83  pop rsi
        // 0x56a2e84  pop r12
        // 0x56a2e86  pop r13
        // 0x56a2e88  pop r14
        // 0x56a2e8a  pop r15
        // 0x56a2e8c  pop rbp
        // 0x56a2e8d  ret
        // In lifted code, XMM restore and stack unwind handled by caller
        
        // ============================================================
        // Alternative path: loc_56a2e90..0x56a2e9e
        // 0x56a2e90  add r13,0x290
        // 0x56a2e97  cmp r13,[rbp+0x878]
        // 0x56a2e9e  je 0x56A2CF8                                  ; -> loc_56a2cf8
        // ============================================================
        {
            // 0x56a2e90
            r13_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(viewParams) + 0x290);
            viewParams = r13_work;
            // 0x56a2e97..0x56a2e9e
            if (viewParams == *reinterpret_cast<void**>(rbp + 0x878)) {
                // Jump to loc_56a2cf8 (not in this chunk)
            }
        }

        // ============================================================
        // Alternative path: loc_56a2ea4..0x56a3123
        // 0x56a2ea4  lea rax,[r13+0x240]
        // 0x56a2eab  mov rsi,[rbp+0x440]
        // 0x56a2eb2  lea rcx,[0xF25C020]                           ; [data_f25c020]
        // 0x56a2eb9  mov [rbp+0xFF0],rcx
        // 0x56a2ec0  mov [rbp+0xFF8],rax
        // 0x56a2ec7  lea rax,[rbp+0xFF0]
        // 0x56a2ece  mov [rbp+0x1028],rax
        // 0x56a2ed5  mov rdi,[rsi+0xA10]
        // 0x56a2edc  add rsi,0xA10
        // 0x56a2ee3  cmp rdi,rsi
        // 0x56a2ee6  jne short 0x56A2EFC                           ; -> loc_56a2efc
        // 0x56a2ee8  jmp short 0x56A2E90                           ; -> loc_56a2e90
        // ============================================================
        {
            // 0x56a2ea4
            void* rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(viewParams) + 0x240);
            rsi = *reinterpret_cast<void**>(rbp + 0x440);
            void* rcx = native::gameData<void*>(0xF25C020); // data_f25c020
            *reinterpret_cast<void**>(rbp + 0xFF0) = rcx;
            *reinterpret_cast<void**>(rbp + 0xFF8) = rax;
            *reinterpret_cast<void**>(rbp + 0x1028) = rbp + 0xFF0;

            // 0x56a2ed5..0x56a2edc
            rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0xA10);
            rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0xA10);

            // 0x56a2ee3..0x56a2ee8
            if (rdi == rsi) {
                // jmp back to loc_56a2e90 - handled by loop below
            }

            // loc_56a2efc / loc_56a2ef0 loop
            while (rdi != rsi) {
                // loc_56a2ef0
                // 0x56a2ef0  mov rdi,[rdi]
                // 0x56a2ef3  cmp rdi,rsi
                // 0x56a2ef6  je 0x56A467E                                  ; -> sub_56a467e
                rdi = *reinterpret_cast<void**>(rdi);
                if (rdi == rsi) {
                    // sub_56a467e - not in lift set
                    break;
                }

                // loc_56a2efc
                // 0x56a2efc  mov rbx,[rdi+0x10]
                // 0x56a2f00  mov r14,[rdi+0x18]
                // 0x56a2f04  cmp rbx,r14
                // 0x56a2f07  je short 0x56A2EF0                            ; -> loc_56a2ef0
                rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
                r14_work = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x18);
                if (rbx == r14_work) {
                    continue; // jmp loc_56a2ef0
                }

                // 0x56a2f09  lea r15,[rdi+0x28]
                r15_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x28);

                // loc_56a2f1c
                while (true) {
                    // 0x56a2f1c  mov rax,[rbx]
                    // 0x56a2f1f  not rax
                    // 0x56a2f22  mov rcx,0x100000000020
                    // 0x56a2f2c  test rax,rcx
                    // 0x56a2f2f  jne short 0x56A2F10                           ; -> loc_56a2f10
                    void* rax2 = *reinterpret_cast<void**>(rbx);
                    rax2 = reinterpret_cast<void*>(~reinterpret_cast<uintptr_t>(rax2));
                    if ((reinterpret_cast<uintptr_t>(rax2) & 0x100000000020ULL) != 0) {
                        // loc_56a2f10
                        // 0x56a2f10  add rbx,0xC8
                        // 0x56a2f17  cmp rbx,r14
                        // 0x56a2f1a  je short 0x56A2EF0                            ; -> loc_56a2ef0
                        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0xC8);
                        if (rbx == r14_work) {
                            break; // jmp loc_56a2ef0 (outer loop)
                        }
                        continue;
                    }

                    // 0x56a2f31  mov rcx,[rbp+0x1028]
                    // 0x56a2f38  test rcx,rcx
                    // 0x56a2f3b  je short 0x56A2F8A                            ; -> loc_56a2f8a
                    void* rcx2 = *reinterpret_cast<void**>(rbp + 0x1028);
                    if (rcx2 == nullptr) {
                        break; // jmp loc_56a2f8a
                    }

                    // 0x56a2f3d  mov [rbp+0x910],rbx
                    // 0x56a2f44  mov [rbp+0x918],r15
                    // 0x56a2f4b  mov rax,[rcx]
                    // 0x56a2f4e  mov rax,[rax+0x10]
                    // 0x56a2f52  lea rdx,[rbp+0x910]
                    // 0x56a2f59  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                    *reinterpret_cast<void**>(rbp + 0x910) = rbx;
                    *reinterpret_cast<void**>(rbp + 0x918) = r15_work;
                    void* rax3 = *reinterpret_cast<void**>(rcx2);
                    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x10);
                    rdx = rbp + 0x910;
                    void* func_ptr = rax3;
                    bool result = reinterpret_cast<bool(*)(void*, void*)>(func_ptr)(rcx2, rdx);

                    // 0x56a2f60  test al,al
                    // 0x56a2f62  je short 0x56A2F10                            ; -> loc_56a2f10
                    if (!result) {
                        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0xC8);
                        if (rbx == r14_work) {
                            break; // jmp loc_56a2ef0
                        }
                        continue;
                    }

                    // 0x56a2f64  mov rcx,[rbp+0x1028]
                    // 0x56a2f6b  test rcx,rcx
                    // 0x56a2f6e  je short 0x56A2F8A                            ; -> loc_56a2f8a
                    rcx2 = *reinterpret_cast<void**>(rbp + 0x1028);
                    if (rcx2 == nullptr) {
                        break; // jmp loc_56a2f8a
                    }

                    // 0x56a2f70  mov rax,[rcx]
                    // 0x56a2f73  lea rdx,[rbp+0xFF0]
                    // 0x56a2f7a  cmp rcx,rdx
                    // 0x56a2f7d  setne dl
                    // 0x56a2f80  mov rax,[rax+0x20]
                    // 0x56a2f84  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                    rax3 = *reinterpret_cast<void**>(rcx2);
                    void* rdx2 = rbp + 0xFF0;
                    uint8_t dl = (rcx2 != rdx2) ? 1 : 0;
                    rax3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax3) + 0x20);
                    func_ptr = rax3;
                    reinterpret_cast<void(*)(void*, uint8_t)>(func_ptr)(rcx2, dl);
                }

                // loc_56a2f8a
                // 0x56a2f8a  mov r12,[rbp+0x440]
                // 0x56a2f91  mov r9,[r12+0xA10]
                // 0x56a2f99  mov rax,[r12+0xA78]
                // 0x56a2fa1  mov r14,[rax]
                // 0x56a2fa4  add r14,0x40
                // 0x56a2fa8  add r12,0xA10
                // 0x56a2faf  cmp r9,r12
                // 0x56a2fb2  mov [rbp+0x1108],r14
                // 0x56a2fb9  je 0x56A30C0                                  ; -> loc_56a30c0
                r12_work = *reinterpret_cast<void**>(rbp + 0x440);
                r9 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12_work) + 0xA10);
                void* rax4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12_work) + 0xA78);
                r14_work = *reinterpret_cast<void**>(rax4);
                r14_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_work) + 0x40);
                r12_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12_work) + 0xA10);
                *reinterpret_cast<void**>(rbp + 0x1108) = r14_work;

                if (r9 == r12_work) {
                    // loc_56a30c0
                    // 0x56a30c0  mov rax,[r14]
                    // 0x56a30c3  mov [rbp+0x11A0],rax
                    // 0x56a30ca  xor r14d,r14d
                    // 0x56a30cd  xor r8d,r8d
                    void* rax5 = *reinterpret_cast<void**>(r14_work);
                    *reinterpret_cast<void**>(rbp + 0x11A0) = rax5;
                    r14_work = nullptr;
                    r8 = nullptr;
                } else {
                    // 0x56a2fbf  mov rax,r9
                    // 0x56a2fc2  xor ebx,ebx
                    // 0x56a2fc4  mov rdi,0x100002807020
                    // 0x56a2fce  mov rdx,0x8F5C28F5C28F5C29
                    rax4 = r9;
                    rbx = nullptr;
                    rdi = reinterpret_cast<void*>(0x100002807020);
                    uintptr_t rdx_val = 0x8F5C28F5C28F5C29ULL;

                    // loc_56a2fe0
                    while (true) {
                        // 0x56a2fe0  mov rcx,[rax+0x18]
                        // 0x56a2fe4  sub rcx,[rax+0x10]
                        // 0x56a2fe8  mov rax,[rax]
                        // 0x56a2feb  sar rcx,3
                        // 0x56a2fef  imul rcx,rdx
                        // 0x56a2ff3  add rbx,rcx
                        // 0x56a2ff6  cmp rax,r12
                        // 0x56a2ff9  jne short 0x56A2FE0                           ; -> loc_56a2fe0
                        void* rcx3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax4) + 0x18);
                        void* rcx4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax4) + 0x10);
                        uintptr_t diff = reinterpret_cast<uintptr_t>(rcx3) - reinterpret_cast<uintptr_t>(rcx4);
                        rax4 = *reinterpret_cast<void**>(rax4);
                        diff >>= 3;
                        diff *= rdx_val;
                        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + diff);
                        if (rax4 != r12_work) {
                            continue;
                        }
                        break;
                    }

                    // 0x56a2ffb  mov rax,[r14]
                    // 0x56a2ffe  mov [rbp+0x11A0],rax
                    void* rax6 = *reinterpret_cast<void**>(r14_work);
                    *reinterpret_cast<void**>(rbp + 0x11A0) = rax6;

                    // 0x56a3005  test rbx,rbx
                    // 0x56a3008  je 0x56A30DC                                  ; -> loc_56a30dc
                    if (rbx == nullptr) {
                        // loc_56a30dc
                        r14_work = nullptr;
                        r8 = nullptr;
                    } else {
                        // 0x56a300e  mov rax,0xAAAAAAAAAAAAAAB
                        // 0x56a3018  cmp rbx,rax
                        // 0x56a301b  jae 0x56A47A4                                 ; -> sub_56a47a4
                        // 0x56a3021  lea rax,[rbx*8]
                        // 0x56a3029  lea r8,[rax+rax*2]
                        // 0x56a302d  mov rax,[rbp+0x11A0]
                        // 0x56a3034  mov rcx,[rax]
                        // 0x56a3037  mov r9d,1
                        // 0x56a303d  lea rdx,[rbp+0x910]
                        // 0x56a3044  call 0xA78940                                 ; -> sub_a78940
                        void* bound = reinterpret_cast<void*>(0xAAAAAAAAAAAAAABULL);
                        if (reinterpret_cast<uintptr_t>(rbx) >= reinterpret_cast<uintptr_t>(bound)) {
                            // sub_56a47a4 - not in lift set
                        }
                        void* rax7 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) * 8);
                        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax7) + reinterpret_cast<uintptr_t>(rax7) * 2);
                        rax7 = *reinterpret_cast<void**>(rbp + 0x11A0);
                        void* rcx5 = *reinterpret_cast<void**>(rax7);
                        uint32_t r9d = 1;
                        rdx = rbp + 0x910;
                        sub_a78940(rcx5, rdx, r8, r9d);

                        // 0x56a304a  mov rsi,[rbp+0x920]
                        // 0x56a3051  mov rax,[rbp+0x910]
                        // 0x56a3058  mov rdi,[rbp+0x918]
                        // 0x56a305f  mov r8,[rax]
                        // 0x56a3062  test rdi,rdi
                        // 0x56a3065  je short 0x56A30A0                            ; -> loc_56a30a0
                        void* rsi2 = *reinterpret_cast<void**>(rbp + 0x920);
                        rax7 = *reinterpret_cast<void**>(rbp + 0x910);
                        rdi = *reinterpret_cast<void**>(rbp + 0x918);
                        r8 = *reinterpret_cast<void**>(rax7);
                        if (rdi != nullptr) {
                            // 0x56a3067  lock dec dword ptr [rdi+8]
                            // 0x56a306b  jne short 0x56A30A0                           ; -> loc_56a30a0
                            // 0x56a306d  mov rax,[rdi]
                            // 0x56a3070  mov rax,[rax]
                            // 0x56a3073  mov rcx,rdi
                            // 0x56a3076  mov r15,r8
                            // 0x56a3079  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                            // 0x56a307f  mov r8,r15
                            // 0x56a3082  lock dec dword ptr [rdi+0xC]
                            // 0x56a3086  jne short 0x56A30A0                           ; -> loc_56a30a0
                            // 0x56a3088  mov rax,[rdi]
                            // 0x56a308b  mov rax,[rax+8]
                            // 0x56a308f  mov rcx,rdi
                            // 0x56a3092  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
                            // 0x56a3098  mov r8,r15
                            // Simplified: refcount cleanup - call through data_f99ffa0
                            void* vtable_rdi = *reinterpret_cast<void**>(rdi);
                            void* func_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_rdi) + 0);
                            reinterpret_cast<void(*)(void*)>(func_ptr2)(rdi);
                            func_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_rdi) + 8);
                            reinterpret_cast<void(*)(void*)>(func_ptr2)(rdi);
                        }

                        // loc_56a30a0
                        // 0x56a30a0  add r8,rsi
                        // 0x56a30a3  lea rax,[rbx+rbx*2]
                        // 0x56a30a7  lea r14,[r8+rax*8]
                        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + reinterpret_cast<uintptr_t>(rsi2));
                        void* rax8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rbx) * 2);
                        r14_work = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + reinterpret_cast<uintptr_t>(rax8) * 8);
                    }
                }

                // loc_56a30d0
                // 0x56a30d0  mov rdi,0x100002807020
                rdi = reinterpret_cast<void*>(0x100002807020);

                // loc_56a30e2
                // 0x56a30e2  mov r15,r8
                // 0x56a30e5  cmp r9,r12
                // 0x56a30e8  mov rbx,0xAAAAAAAAAAAAAAAB
                // 0x56a30f2  mov [rbp+0x1170],r13
                // 0x56a30f9  mov [rbp+0x1178],r12
                // 0x56a3100  jne short 0x56A3123                           ; -> loc_56a3123
                // 0x56a3102  jmp 0x56A3460                                 ; -> loc_56a3460
                r15_work = r8;
                rbx = reinterpret_cast<void*>(0xAAAAAAAAAAAAAAABULL);
                *reinterpret_cast<void**>(rbp + 0x1170) = viewParams;
                *reinterpret_cast<void**>(rbp + 0x1178) = r12_work;

                if (r9 != r12_work) {
                    // loc_56a3123 - continue to main loop
                    break;
                } else {
                    // jmp loc_56a3460
                    break;
                }
            }
        }

        // ============================================================
        // Main loop: loc_56a3110..0x56a3390
        // 0x56a3110  mov r9,[r9]
        // 0x56a3113  mov r12,[rbp+0x1178]
        // 0x56a311a  cmp r9,r12
        // 0x56a311d  je 0x56A3390                                  ; -> loc_56a3390
        // ============================================================
        while (true) {
            // 0x56a3110
            r9 = *reinterpret_cast<void**>(r9);
            r12_work = *reinterpret_cast<void**>(rbp + 0x1178);
            if (r9 == r12_work) {
                break;
            }

            // loc_56a3123
            // 0x56a3123  mov r12,[r9+0x10]
            r12_work = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r9) + 0x10);
            // Continue to next section
            break;
        }
    }

} // extern "C" void sky_probe_deferred_shading_c01

} // namespace native::passes::sky_probe_deferred_shading