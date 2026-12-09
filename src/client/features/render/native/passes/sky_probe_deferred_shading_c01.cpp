#include <cstdint>
#include <cstring>

// Forward declarations for callees in lift set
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
extern "C" void sub_eec6de0(void* rcx, void* rdx, uintptr_t r8); // duplicate
extern "C" void* sub_9bc830(uintptr_t size); // game allocator
extern "C" void sub_eea6040(void* rcx); // vendor allocator free (boundary via data slot)

// Data slot addresses
constexpr uintptr_t DATA_F99FFA0 = 0xF99FFA0; // sub_eea6040
constexpr uintptr_t DATA_1233E1A8 = 0x1233E1A8; // global allocator
constexpr uintptr_t DATA_F09A740 = 0xF09A740;
constexpr uintptr_t DATA_F25BF10 = 0xF25BF10;
constexpr uintptr_t DATA_F5EA9FE = 0xF5EA9FE; // "ForwardPBRSkyProbe"
constexpr uintptr_t DATA_F5EA9E0 = 0xF5EA9E0; // "ForwardPBRTransparentSkyProbe"
constexpr uintptr_t DATA_F25B278 = 0xF25B278; // double constant
constexpr uintptr_t DATA_F25C020 = 0xF25C020;

// Chunk state carrying live registers across basic blocks
struct ChunkState_c01 {
    void* ctx;           // r12 at chunk entry
    void* viewParams;    // r13 at chunk entry
    void* frameData;     // r14 at chunk entry
    uint16_t faceIndex;  // r15 at chunk entry
    uint8_t* rbp;        // frame base
};

// Helper to call function pointer loaded in RAX (for data slot 0xF99FFA0 indirect calls)
inline void call_vendor_free(void* func_ptr, void* rcx) {
    reinterpret_cast<void(*)(void*)>(func_ptr)(rcx);
}
inline void call_vendor_free_with_rdx(void* func_ptr, void* rcx, void* rdx) {
    reinterpret_cast<void(*)(void*, void*)>(func_ptr)(rcx, rdx);
}
inline void call_vendor_alloc(void* func_ptr, void* rcx, uintptr_t rdx) {
    reinterpret_cast<void*(*)(void*, uintptr_t)>(func_ptr)(rcx, rdx);
}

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
        call_vendor_free_with_rdx(func_ptr, rcx_val, viewParams);
        *slot_C00 = reinterpret_cast<uintptr_t>(func_ptr); // rax holds return
        rcx_val = reinterpret_cast<void*>(*slot_800);
        if (rcx_val != nullptr) {
            if (rcx_val != r14_work) {
                // 0x56a1ed1..0x56a1ede
                func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(rcx_val) + 0x20);
                call_vendor_free(func_ptr, rcx_val);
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
        void* allocator_obj = *reinterpret_cast<void**>(DATA_1233E1A8);
        void* func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(allocator_obj) + 8);
        void* allocated = reinterpret_cast<void*(*)(void*, uintptr_t)>(func_ptr)(allocator_obj, 0x340);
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
    *reinterpret_cast<void**>(r15_work) = reinterpret_cast<void*>(DATA_F09A740);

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
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r15_work) + 0x10) = reinterpret_cast<void*>(DATA_F25BF10);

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
            void* func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(rcx_val) + 8);
            void* result = reinterpret_cast<void*(*)(void*, void*)>(func_ptr)(rcx_val, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15_work) + 0x48));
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
                func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(rcx_val) + 0x20);
                call_vendor_free(func_ptr, rcx_val);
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
        void* allocator_obj = *reinterpret_cast<void**>(DATA_1233E1A8);
        void* func_ptr = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(allocator_obj) + 8);
        void* allocated = nullptr;

        if (rdx_val >= 0xFFF) {
            // 0x56a215f..0x56a2188
            uintptr_t r13_alloc = r15_val + 0x28;
            allocated = reinterpret_cast<void*(*)(void*, uintptr_t)>(func_ptr)(allocator_obj, r13_alloc);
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
            allocated = reinterpret_cast<void*(*)(void*, uintptr_t)>(func_ptr)(allocator_obj, r13_alloc);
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
}