// LIFT 0xc26caa0 size 0x277a 1.26.62.01 material_bin_async_loader_chunk1
// CHUNK 0xc26caa0..0xc26dfb5

#include "material_bin_async_loader_chunk1.h"


namespace native {

// Forward declarations for chunk 2 entry points (cross-chunk edges from chunk 1)
// Each is called when chunk 1 transitions to an address inside chunk 2's range.
const char* cb2_0xc26ef8f(ChunkState& state);
const char* cb2_0xc26ef96(ChunkState& state);
const char* cb2_0xc26f028(ChunkState& state);
const char* cb2_0xc26f038(ChunkState& state);
const char* cb2_0xc26f108(ChunkState& state);
const char* cb2_0xc26f1b2(ChunkState& state);
const char* cb2_0xc26f1c1(ChunkState& state);
const char* cb2_0xc26f1db(ChunkState& state);
const char* cb2_0xc26f1e1(ChunkState& state);
const char* cb2_0xc26f20d(ChunkState& state);
const char* cb2_0xc26f213(ChunkState& state);

// Lift-set callees used by chunk 1 (signatures match call-site register usage)
void* sub_24af560(void* rcx, void* rdx, void* r8);
void* sub_b2450(void* rcx, void* rdx);
void* sub_58f1b0(void* rcx, void* rdx);
void* sub_6611410(void* rcx, void* rdx);
void* sub_6755280(void* rcx, void* rdx);
void* sub_67559d0(void* rcx);
void* sub_6755B50(void* rcx, void* rdx, void* r8);
void* sub_6755C40(void* rcx, void* rdx);
void* sub_C25CD00(void* rcx, void* rdx, void* r8);
void* sub_e8fc640(void* rcx);
void* sub_e903290(void* rcx, void* rdx, void* r8, void* r9);
void* sub_e903360(void* ecx);
void* sub_e935700(void* rcx, void* rdx);
void* sub_ebce390(void* rcx, void* rdx, void* r8);
void* sub_eec5870(void* rcx);
void* sub_eec6de0(void* rcx, void* rdx, void* r8);
void* sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);

// Boundary callees (stl class, called directly like lift-set forward decls)
void* sub_3946b0(void* rcx, void* rdx);
void* sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9);

const char* material_bin_async_loader_chunk1(ChunkState& state) {
    // ---- Locals: declared before any label/goto target (MSVC C2362) ----
    void* rax = nullptr;
    void* rbx = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* rsi = nullptr;
    void* rdi = state.rdi;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = state.r14;
    void* r15 = nullptr;
    uint8_t al = state.state_byte;
    uint8_t sil = 0;
    uint8_t dl = 0;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ecx32 = 0;
    uint32_t edx32 = 0;
    uint32_t r15d = 0;
    __m128 xmm6 = state.xmm6;
    __m128 xmm7 = state.xmm7;
    __m128 xmm0;
    __m128 xmm1;

    // ============ Prologue 0xc26caa0..0xc26cb34 ============
    // push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx;
    // sub rsp,0x598; lea rbp,[rsp+0x80]
    // movdqa [rbp+0x500],xmm7; movaps [rbp+0x4F0],xmm6
    // mov qword ptr [rbp+0x4E8],0xFFFFFFFFFFFFFFFE
    // mov [rbp+0x1D8],rdx -> state.a1 = a1   (done by caller)
    // mov rdi,rcx -> state.rdi = a0          (done by caller)
    // lea r14,[rbp+0x228] -> state.r14       (done by caller)
    // lea rax,[r8+0xB0]; mov [rbp+0x3C8],rax -> state.a2_plus_b0 = a2+0xB0 (done by caller)
    // lea rax,[r8+0x30]; mov [rbp+0x1A0],rax -> state.a2_plus_30 = a2+0x30 (done by caller)
    // lea rax,[r8+0x170]; mov [rbp+0x1D0],rax -> state.a2_plus_170 = a2+0x170 (done by caller)
    // xorps xmm6,xmm6 -> xmm6 = 0            (done by caller)
    // pcmpeqd xmm7,xmm7 -> xmm7 = ~0         (done by caller)
    // lea rax,[r8+0x68]; mov [rbp+0x478],rax -> state.a2_plus_68 = a2+0x68 (done by caller)
    // lea rax,[r8+0x118]; mov [rbp+0x1C8],rax -> state.a2_plus_118 = a2+0x118 (done by caller)
    // mov [rbp+0x4D8],r8 -> state.a2 = a2    (done by caller)
    // movzx eax,byte ptr [r8+0x1C8] -> al = state.state_byte (done by caller)
    // All prologue effects are materialised in ChunkState by the caller.
    goto loc_c26cb40;

    // ============ Loop top 0xc26cb40..0xc26cb59 ============
loc_c26cb40:
    // 0xc26cb40  cmp al,3
    // 0xc26cb42  ja 0xC26F1DB
    if (al > 3u) {
        state.state_byte = al;
        return "0xc26f1db";
    }
    // 0xc26cb48  movzx eax,al
    eax = al;
    // 0xc26cb4b  lea rcx,[0xF478D70]
    rcx = (void*)(native::imageBase() + 0xF478D70);
    // 0xc26cb52  movsxd rax,[rcx+rax*4]
    rax = (void*)(*(int32_t*)((uint8_t*)rcx + eax * 4));
    // 0xc26cb56  add rax,rcx
    rax = (void*)((uint8_t*)rax + (uintptr_t)rcx);
    // 0xc26cb59  jmp rax -> dispatch on state byte via table 0xF478D70
    switch (al) {
        case 0: goto loc_c26cb5b;
        case 1: goto loc_c26d1a0;
        case 2: goto loc_c26d0f0;
        case 3: goto loc_c26d190;
        default: return nullptr;
    }

    // ============ State 0: allocate 0xF0 object 0xc26cb5b..0xc26cc8c ============
loc_c26cb5b:
    // 0xc26cb5b  mov rcx,[0x1233E1A8]
    rcx = (void*)native::gameData<uint64_t>(0x1233e1a8);
    // 0xc26cb62  mov rax,[rcx]
    rax = *(void**)rcx;
    // 0xc26cb65  mov rax,[rax+8]
    rax = *(void**)((uint8_t*)rax + 8);
    // 0xc26cb69  mov edx,0xF0
    edx32 = 0xF0;
    // 0xc26cb6e  call qword ptr [0xF99FFA0]  target = vtable slot [rax] loaded above, call(rcx=allocator obj, 0xF0)
    {
        void* (*fn)(void*, size_t) = (void*(*)(void*, size_t))rax;
        rax = fn(rcx, (size_t)edx32);
    }
    // 0xc26cb75  mov rsi,rax
    rsi = rax;
    // 0xc26cb78  test rax,rax
    // 0xc26cb7b  je 0xC26F028
    if (rax == nullptr) {
        state.rsi_save = rsi;
        return "0xc26f028";
    }
    // 0xc26cb81  movups [rsi+0xE0],xmm6
    *(__m128*)((uint8_t*)rsi + 0xE0) = xmm6;
    // 0xc26cb88  movups [rsi+0xD0],xmm6
    *(__m128*)((uint8_t*)rsi + 0xD0) = xmm6;
    // 0xc26cb8f  movups [rsi+0xC0],xmm6
    *(__m128*)((uint8_t*)rsi + 0xC0) = xmm6;
    // 0xc26cb96  movups [rsi+0xB0],xmm6
    *(__m128*)((uint8_t*)rsi + 0xB0) = xmm6;
    // 0xc26cb9d  movups [rsi+0xA0],xmm6
    *(__m128*)((uint8_t*)rsi + 0xA0) = xmm6;
    // 0xc26cba4  movups [rsi+0x90],xmm6
    *(__m128*)((uint8_t*)rsi + 0x90) = xmm6;
    // 0xc26cbab  movups [rsi+0x80],xmm6
    *(__m128*)((uint8_t*)rsi + 0x80) = xmm6;
    // 0xc26cbb2  movups [rsi+0x70],xmm6
    *(__m128*)((uint8_t*)rsi + 0x70) = xmm6;
    // 0xc26cbb6  movups [rsi+0x60],xmm6
    *(__m128*)((uint8_t*)rsi + 0x60) = xmm6;
    // 0xc26cbba  movups [rsi+0x50],xmm6
    *(__m128*)((uint8_t*)rsi + 0x50) = xmm6;
    // 0xc26cbbe  movups [rsi+0x40],xmm6
    *(__m128*)((uint8_t*)rsi + 0x40) = xmm6;
    // 0xc26cbc2  movups [rsi+0x30],xmm6
    *(__m128*)((uint8_t*)rsi + 0x30) = xmm6;
    // 0xc26cbc6  movups [rsi+0x20],xmm6
    *(__m128*)((uint8_t*)rsi + 0x20) = xmm6;
    // 0xc26cbca  movups [rsi+0x10],xmm6
    *(__m128*)((uint8_t*)rsi + 0x10) = xmm6;
    // 0xc26cbce  movups [rsi],xmm6
    *(__m128*)rsi = xmm6;
    // 0xc26cbd1  mov rcx,rsi
    rcx = rsi;
    // 0xc26cbd4  mov edx,2
    edx32 = 2;
    // 0xc26cbd9  call 0xEEC5870  return value dead
    sub_eec5870(rcx);
    // 0xc26cbde  mov byte ptr [rsi+0x50],0
    *(uint8_t*)((uint8_t*)rsi + 0x50) = 0;
    // 0xc26cbe2  lea rax,[rsi+0x58] -> state.ptr_rsi_58
    rax = (uint8_t*)rsi + 0x58;
    state.ptr_rsi_58 = rax;
    // 0xc26cbe6  mov [rbp+0x4D0],rax
    state.ptr_rsi_58 = rax;
    // 0xc26cbed  movups [rsi+0x58],xmm6
    *(__m128*)((uint8_t*)rsi + 0x58) = xmm6;
    // 0xc26cbf1  mov qword ptr [rsi+0x68],0
    *(uint64_t*)((uint8_t*)rsi + 0x68) = 0;
    // 0xc26cbf9  mov qword ptr [rsi+0x70],0xF
    *(uint64_t*)((uint8_t*)rsi + 0x70) = 0xF;
    // 0xc26cc01  movups [rsi+0x78],xmm6
    *(__m128*)((uint8_t*)rsi + 0x78) = xmm6;
    // 0xc26cc05  mov qword ptr [rsi+0x88],0x200000
    *(uint64_t*)((uint8_t*)rsi + 0x88) = 0x200000ULL;
    // 0xc26cc10  mov rax,0x2540BE400
    rax = (void*)0x2540BE400ULL;
    // 0xc26cc1a  mov [rsi+0x90],rax
    *(uint64_t*)((uint8_t*)rsi + 0x90) = (uint64_t)rax;
    // 0xc26cc21  mov rcx,rsi
    rcx = rsi;
    // 0xc26cc24  add rcx,0x98
    rcx = (uint8_t*)rcx + 0x98;
    // 0xc26cc2b  mov dword ptr [rbp+0x220],0  (key_str.data low dword = 0)
    *(uint32_t*)&state.key_str.data = 0;
    // 0xc26cc35  lea rdx,[rbp+0x220]  rdx = &state.key_str
    rdx = (void*)&state.key_str;
    // 0xc26cc3c  lea r8,[rbp+0x3D0]  r8 = &state.result_obj
    r8 = (void*)&state.result_obj;
    // 0xc26cc43  mov [rbp+0x4E0],rsi -> state.result_alloc = rsi
    state.result_alloc = rsi;
    // 0xc26cc4a  call 0x24AF560
    rax = sub_24af560(rcx, rdx, r8);
    // 0xc26cc50  mov r13,[rbp+0x4E0] -> r13 = state.result_alloc
    r13 = state.result_alloc;
    // 0xc26cc57  mov word ptr [r13+0xD8],0
    *(uint16_t*)((uint8_t*)r13 + 0xD8) = 0;
    // 0xc26cc61  movups [r13+0xE0],xmm6
    *(__m128*)((uint8_t*)r13 + 0xE0) = xmm6;
    // 0xc26cc69  mov rbx,[rdi] -> rbx = *a0 (old object)
    rbx = *(void**)rdi;
    // 0xc26cc6c  mov [rdi],r13 -> *a0 = r13
    *(void**)rdi = r13;
    // 0xc26cc6f  test rbx,rbx
    // 0xc26cc72  je short 0xC26CC8C
    if (rbx != nullptr) {
        // 0xc26cc74  mov rcx,rbx
        rcx = rbx;
        // 0xc26cc77  call 0xE8FC640
        rax = sub_e8fc640(rcx);
        // 0xc26cc7c  mov edx,0xF0
        edx32 = 0xF0;
        // 0xc26cc81  mov rcx,rbx
        rcx = rbx;
        // 0xc26cc84  call 0xE935700
        rax = sub_e935700(rcx, (void*)(uint64_t)edx32);
        // 0xc26cc89  mov r13,[rdi] -> r13 = *a0
        r13 = *(void**)rdi;
    }
    // 0xc26cc8c  (loc_c26cc8c)
loc_c26cc8c:
    // 0xc26cc8c  mov rbx,[rdi+0x20] -> rbx = *(a0+0x20)
    rbx = *(void**)((uint8_t*)rdi + 0x20);
    // 0xc26cc90  mov rax,[rbp+0x4D8] -> rax = state.a2
    rax = state.a2;
    // 0xc26cc97  mov r15,[rax+0x58] -> r15 = *(a2+0x58)
    r15 = *(void**)((uint8_t*)rax + 0x58);
    // 0xc26cc9b  mov sil,[rax+0x60] -> sil = *(a2+0x60)
    sil = *(uint8_t*)((uint8_t*)rax + 0x60);
    // 0xc26cc9f  mov rcx,[0x1233E1A8]
    rcx = (void*)native::gameData<uint64_t>(0x1233e1a8);
    // 0xc26cca6  mov rax,[rcx]
    rax = *(void**)rcx;
    // 0xc26cca9  mov rax,[rax+8]
    rax = *(void**)((uint8_t*)rax + 8);
    // 0xc26ccad  mov edx,0x258
    edx32 = 0x258;
    // 0xc26ccb2  call qword ptr [0xF99FFA0]  target = vtable slot loaded above, call(rcx=allocator obj, 0x258)
    {
        void* (*fn)(void*, size_t) = (void*(*)(void*, size_t))rax;
        rax = fn(rcx, (size_t)edx32);
    }
    // 0xc26ccb9  mov r12,rax
    r12 = rax;
    // 0xc26ccbc  test rax,rax
    // 0xc26ccbf  je 0xC26F038
    if (rax == nullptr) {
        state.rsi_save = rsi;
        state.r15_save = r15;
        state.r12_save = r12;
        state.sil_val = sil;
        return "0xc26f038";
    }
    // 0xc26ccc5  mov byte ptr [rbp+0x260],0 -> state.tmp_flag = 0
    state.tmp_flag = 0;
    // 0xc26cccc  cmp sil,1
    // 0xc26ccd0  jne short 0xC26CD15
    if (sil != 1u) {
        goto loc_c26cd15;
    }
    // 0xc26ccd2  mov qword ptr [rbp+0x258],0
    state.alloc1 = nullptr;
    // 0xc26ccdd  test r15,r15
    // 0xc26cce0  je short 0xC26CD0E
    if (r15 != nullptr) {
        // 0xc26cce2  mov [rbp+0x4E0],r12 -> state.result_alloc = r12
        state.result_alloc = r12;
        // 0xc26cce9  mov rax,[r15] -> rax = *r15 (vtable pointer)
        rax = *(void**)r15;
        // 0xc26ccec  mov rax,[rax] -> rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26ccef  mov rcx,r15
        rcx = r15;
        // 0xc26ccf2  lea rdx,[rbp+0x220]  rdx = &state.key_str
        rdx = (void*)&state.key_str;
        // 0xc26ccf9  call qword ptr [0xF99FFA0]  target = vtable slot 0, call(rcx=r15, rdx=&key_str)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26cd00  mov [rbp+0x258],rax
        state.alloc1 = rax;
        // 0xc26cd07  mov r12,[rbp+0x4E0] -> r12 = state.result_alloc
        r12 = state.result_alloc;
    }
    // 0xc26cd0e  (loc_c26cd0e)
loc_c26cd0e:
    // 0xc26cd0e  mov byte ptr [rbp+0x260],1 -> state.tmp_flag = 1
    state.tmp_flag = 1;
    // 0xc26cd15  (loc_c26cd15)
loc_c26cd15:
    // 0xc26cd15  lea rax,[0xF478980]
    rax = (void*)(native::imageBase() + 0xF478980);
    // 0xc26cd1c  mov [r12],rax
    *(void**)r12 = rax;
    // 0xc26cd20  lea rsi,[r12+8]
    rsi = (uint8_t*)r12 + 8;
    // 0xc26cd25  lea rax,[0xF478A50]
    rax = (void*)(native::imageBase() + 0xF478A50);
    // 0xc26cd2c  mov [r12+8],rax
    *(void**)((uint8_t*)r12 + 8) = rax;
    // 0xc26cd31  mov [r12+0x40],rsi
    *(void**)((uint8_t*)r12 + 0x40) = rsi;
    // 0xc26cd36  lea rax,[r12+0x48]
    rax = (uint8_t*)r12 + 0x48;
    // 0xc26cd3b  mov [r12+0x48],rax
    *(void**)((uint8_t*)r12 + 0x48) = rax;
    // 0xc26cd40  mov [r12+0x50],rax
    *(void**)((uint8_t*)r12 + 0x50) = rax;
    // 0xc26cd45  lea rcx,[r12+0x58]
    rcx = (uint8_t*)r12 + 0x58;
    // 0xc26cd4a  mov dword ptr [r12+0x58],0
    *(uint32_t*)((uint8_t*)r12 + 0x58) = 0;
    // 0xc26cd53  movups [r12+0x60],xmm6
    *(__m128*)((uint8_t*)r12 + 0x60) = xmm6;
    // 0xc26cd59  movups [r12+0x70],xmm6
    *(__m128*)((uint8_t*)r12 + 0x70) = xmm6;
    // 0xc26cd5f  movups [r12+0x80],xmm6
    *(__m128*)((uint8_t*)r12 + 0x80) = xmm6;
    // 0xc26cd68  movups [r12+0x90],xmm6
    *(__m128*)((uint8_t*)r12 + 0x90) = xmm6;
    // 0xc26cd71  mov qword ptr [r12+0xA0],0
    *(uint64_t*)((uint8_t*)r12 + 0xA0) = 0;
    // 0xc26cd7d  mov edx,2
    edx32 = 2;
    // 0xc26cd82  call 0xEEC5870  return value dead
    sub_eec5870(rcx);
    // 0xc26cd87  lea rcx,[r12+0xA8]
    rcx = (uint8_t*)r12 + 0xA8;
    // 0xc26cd8f  call 0x9BD2E0
    rax = sub_9bd2e0(rcx);
    // 0xc26cd94  lea r15,[r12+0xB0]
    r15 = (uint8_t*)r12 + 0xB0;
    // 0xc26cd9c  lea rax,[0xF478A80]
    rax = (void*)(native::imageBase() + 0xF478A80);
    // 0xc26cda3  mov [r12+0xB0],rax
    *(void**)((uint8_t*)r12 + 0xB0) = rax;
    // 0xc26cdab  mov [r12+0xE8],r15
    *(void**)((uint8_t*)r12 + 0xE8) = r15;
    // 0xc26cdb3  lea rax,[r12+0xF0]
    rax = (uint8_t*)r12 + 0xF0;
    // 0xc26cdbb  mov [r12+0xF0],rax
    *(void**)((uint8_t*)r12 + 0xF0) = rax;
    // 0xc26cdc3  mov [r12+0xF8],rax
    *(void**)((uint8_t*)r12 + 0xF8) = rax;
    // 0xc26cdcb  lea rcx,[r12+0x100]
    rcx = (uint8_t*)r12 + 0x100;
    // 0xc26cdd3  mov dword ptr [r12+0x100],0
    *(uint32_t*)((uint8_t*)r12 + 0x100) = 0;
    // 0xc26cddf  movups [r12+0x108],xmm6
    *(__m128*)((uint8_t*)r12 + 0x108) = xmm6;
    // 0xc26cde8  movups [r12+0x118],xmm6
    *(__m128*)((uint8_t*)r12 + 0x118) = xmm6;
    // 0xc26cdf1  movups [r12+0x128],xmm6
    *(__m128*)((uint8_t*)r12 + 0x128) = xmm6;
    // 0xc26cdfa  movups [r12+0x138],xmm6
    *(__m128*)((uint8_t*)r12 + 0x138) = xmm6;
    // 0xc26ce03  mov qword ptr [r12+0x148],0
    *(uint64_t*)((uint8_t*)r12 + 0x148) = 0;
    // 0xc26ce0f  mov edx,2
    edx32 = 2;
    // 0xc26ce14  call 0xEEC5870  return value dead
    sub_eec5870(rcx);
    // 0xc26ce19  lea rcx,[r12+0x150]
    rcx = (uint8_t*)r12 + 0x150;
    // 0xc26ce21  call 0x9BD2E0
    rax = sub_9bd2e0(rcx);
    // 0xc26ce26  mov [r12+0x158],rbx
    *(void**)((uint8_t*)r12 + 0x158) = rbx;
    // 0xc26ce2e  mov [r12+0x160],rdi
    *(void**)((uint8_t*)r12 + 0x160) = rdi;
    // 0xc26ce36  mov [r12+0x168],r13
    *(void**)((uint8_t*)r12 + 0x168) = r13;
    // 0xc26ce3e  lea rbx,[r12+0x170]
    rbx = (uint8_t*)r12 + 0x170;
    // 0xc26ce46  lea rax,[0xF478AB0]
    rax = (void*)(native::imageBase() + 0xF478AB0);
    // 0xc26ce4d  mov [r12+0x170],rax
    *(void**)((uint8_t*)r12 + 0x170) = rax;
    // 0xc26ce55  mov [r12+0x1A8],rbx
    *(void**)((uint8_t*)r12 + 0x1A8) = rbx;
    // 0xc26ce5d  lea rax,[r12+0x1B0]
    rax = (uint8_t*)r12 + 0x1B0;
    // 0xc26ce65  mov [r12+0x1B0],rax
    *(void**)((uint8_t*)r12 + 0x1B0) = rax;
    // 0xc26ce6d  mov [r12+0x1B8],rax
    *(void**)((uint8_t*)r12 + 0x1B8) = rax;
    // 0xc26ce75  lea rcx,[r12+0x1C0]
    rcx = (uint8_t*)r12 + 0x1C0;
    // 0xc26ce7d  mov dword ptr [r12+0x1C0],0
    *(uint32_t*)((uint8_t*)r12 + 0x1C0) = 0;
    // 0xc26ce89  movups [r12+0x1C8],xmm6
    *(__m128*)((uint8_t*)r12 + 0x1C8) = xmm6;
    // 0xc26ce92  movups [r12+0x1D8],xmm6
    *(__m128*)((uint8_t*)r12 + 0x1D8) = xmm6;
    // 0xc26ce9b  movups [r12+0x1E8],xmm6
    *(__m128*)((uint8_t*)r12 + 0x1E8) = xmm6;
    // 0xc26cea4  movups [r12+0x1F8],xmm6
    *(__m128*)((uint8_t*)r12 + 0x1F8) = xmm6;
    // 0xc26cead  mov qword ptr [r12+0x208],0
    *(uint64_t*)((uint8_t*)r12 + 0x208) = 0;
    // 0xc26ceb9  mov edx,2
    edx32 = 2;
    // 0xc26cebe  call 0xEEC5870  return value dead
    sub_eec5870(rcx);
    // 0xc26cec3  lea rcx,[r12+0x210]
    rcx = (uint8_t*)r12 + 0x210;
    // 0xc26cecb  call 0x9BD2E0
    rax = sub_9bd2e0(rcx);
    // 0xc26ced0  mov qword ptr [r12+0x250],0
    *(uint64_t*)((uint8_t*)r12 + 0x250) = 0;
    // 0xc26cedc  cmp byte ptr [rbp+0x260],1
    // 0xc26cee3  jne 0xC26CFC0
    if (state.tmp_flag != 1u) {
        goto loc_c26cfc0;
    }
    // 0xc26cee9  mov rdx,r12
    rdx = r12;
    // 0xc26ceec  add rdx,0x218
    rdx = (uint8_t*)r12 + 0x218;
    // 0xc26cef3  mov qword ptr [rbp+0x408],0
    state.alloc_size = nullptr;
    // 0xc26cefe  mov rcx,[rbp+0x258] -> rcx = state.alloc1
    rcx = state.alloc1;
    // 0xc26cf05  test rcx,rcx
    // 0xc26cf08  je short 0xC26CF56
    if (rcx != nullptr) {
        // 0xc26cf0a  mov [rbp+0x4D0],rdx -> state.ptr_rsi_58 = rdx
        state.ptr_rsi_58 = rdx;
        // 0xc26cf11  mov [rbp+0x1B0],rbx
        state.ptr_480_str = rbx;
        // 0xc26cf18  mov [rbp+0x1A8],r15
        state.len_480_str = (size_t)r15;
        // 0xc26cf1f  mov [rbp+0x4C8],rsi
        // 0xc26cf26  mov [rbp+0x4E0],r12 -> state.result_alloc = r12
        state.result_alloc = r12;
        // 0xc26cf2d  mov rax,[rcx] -> rax = *rcx (vtable pointer)
        rax = *(void**)rcx;
        // 0xc26cf30  mov rax,[rax] -> rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26cf33  lea rdx,[rbp+0x3D0]  rdx = &state.result_obj
        rdx = (void*)&state.result_obj;
        // 0xc26cf3a  call qword ptr [0xF99FFA0]  target = vtable slot 0, call(rcx=state.alloc1, rdx=&result_obj)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26cf41  mov [rbp+0x408],rax
        state.alloc_size = rax;
        // 0xc26cf48  mov r12,[rbp+0x4E0] -> r12 = state.result_alloc
        r12 = state.result_alloc;
        // 0xc26cf4f  mov rdx,[rbp+0x4D0] -> rdx = state.ptr_rsi_58
        rdx = state.ptr_rsi_58;
    }
    // 0xc26cf56  (loc_c26cf56)
loc_c26cf56:
    // 0xc26cf56  lea rsi,[rbp+0x3D0]  rsi = &state.result_obj
    rsi = (void*)&state.result_obj;
    // 0xc26cf5d  mov rcx,rsi
    rcx = rsi;
    // 0xc26cf60  call 0xB2450
    rax = sub_b2450(rcx, rdx);
    // 0xc26cf65  mov rcx,[rbp+0x408] -> rcx = state.alloc_size
    rcx = state.alloc_size;
    // 0xc26cf6c  test rcx,rcx
    // 0xc26cf6f  je short 0xC26CF84
    if (rcx != nullptr) {
        // 0xc26cf71  cmp rcx,rsi
        // 0xc26cf74  setne dl
        dl = (rcx != rsi) ? 1u : 0u;
        // 0xc26cf77  mov rax,[rcx] -> rax = *rcx (vtable pointer)
        rax = *(void**)rcx;
        // 0xc26cf7a  mov rax,[rax+0x20] -> rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26cf7e  call qword ptr [0xF99FFA0]  target = vtable slot 4, call(rcx=state.alloc_size, rdx=dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    }
    // 0xc26cf84  (loc_c26cf84)
loc_c26cf84:
    // 0xc26cf84  cmp byte ptr [rbp+0x260],1
    // 0xc26cf8b  jne short 0xC26CFC0
    if (state.tmp_flag == 1u) {
        // 0xc26cf8d  mov rcx,[rbp+0x258] -> rcx = state.alloc1
        rcx = state.alloc1;
        // 0xc26cf94  test rcx,rcx
        // 0xc26cf97  je short 0xC26CFC0
        if (rcx != nullptr) {
            // 0xc26cf99  lea rax,[rbp+0x220]  rax = &state.key_str
            rax = (void*)&state.key_str;
            // 0xc26cfa0  cmp rcx,rax
            // 0xc26cfa3  setne dl
            dl = (rcx != rax) ? 1u : 0u;
            // 0xc26cfa6  mov rax,[rcx] -> rax = *rcx (vtable pointer)
            rax = *(void**)rcx;
            // 0xc26cfa9  mov rax,[rax+0x20] -> rax = vtable slot 4
            rax = *(void**)((uint8_t*)rax + 0x20);
            // 0xc26cfad  call qword ptr [0xF99FFA0]  target = vtable slot 4, call(rcx=state.alloc1, rdx=dl)
            {
                void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
                rax = fn(rcx, dl);
            }
        }
    }
    // 0xc26cfb3  nop [rax+rax]
    // 0xc26cfc0  (loc_c26cfc0)
loc_c26cfc0:
    // 0xc26cfc0  mov rcx,[rdi+8] -> rcx = *(a0+8)
    rcx = *(void**)((uint8_t*)rdi + 8);
    // 0xc26cfc4  mov [rdi+8],r12 -> *(a0+8) = r12
    *(void**)((uint8_t*)rdi + 8) = r12;
    // 0xc26cfc8  test rcx,rcx
    // 0xc26cfcb  je short 0xC26CFDE
    if (rcx != nullptr) {
        // 0xc26cfcd  mov rax,[rcx] -> rax = *rcx (vtable pointer)
        rax = *(void**)rcx;
        // 0xc26cfd0  mov rax,[rax] -> rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26cfd3  mov edx,1
        edx32 = 1;
        // 0xc26cfd8  call qword ptr [0xF99FFA0]  target = vtable slot 0, call(rcx=*(a0+8), rdx=1)
        {
            void* (*fn)(void*, uint32_t) = (void*(*)(void*, uint32_t))rax;
            rax = fn(rcx, (uint32_t)edx32);
        }
    }
    // 0xc26cfde  (loc_c26cfde)
loc_c26cfde:
    // 0xc26cfde  mov rcx,[rbp+0x4D8] -> rcx = state.a2
    rcx = state.a2;
    // 0xc26cfe5  mov eax,[rcx+0x14] -> eax = *(a2+0x14)
    eax = *(uint32_t*)((uint8_t*)rcx + 0x14);
    // 0xc26cfe8  mov [rdi+0x28],eax -> *(a0+0x28) = eax
    *(uint32_t*)((uint8_t*)rdi + 0x28) = eax;
    // 0xc26cfeb  mov eax,[rcx+0x18] -> eax = *(a2+0x18)
    eax = *(uint32_t*)((uint8_t*)rcx + 0x18);
    // 0xc26cfee  mov [rdi+0x2C],eax -> *(a0+0x2C) = eax
    *(uint32_t*)((uint8_t*)rdi + 0x2C) = eax;
    // 0xc26cff1  mov dword ptr [rdi+0x30],0x80 -> *(a0+0x30) = 0x80
    *(uint32_t*)((uint8_t*)rdi + 0x30) = 0x80;
    // 0xc26cff8  movaps [rbp+0x200],xmm6
    *(__m128*)((uint8_t*)state.rbp + 0x200) = xmm6;
    // 0xc26cfff  movaps [rbp+0x1F0],xmm6
    *(__m128*)((uint8_t*)state.rbp + 0x1F0) = xmm6;
    // 0xc26d006  movaps [rbp+0x1E0],xmm6
    *(__m128*)((uint8_t*)state.rbp + 0x1E0) = xmm6;
    // 0xc26d00d  lea rax,[rbp+0x490]
    rax = (uint8_t*)state.rbp + 0x490;
    // 0xc26d014  mov word ptr [rax-8],0 -> *(uint16_t*)(rbp+0x488) = 0
    *(uint16_t*)((uint8_t*)state.rbp + 0x488) = 0;
    // 0xc26d01a  mov dword ptr [rax-0xC],0 -> *(uint32_t*)(rbp+0x484) = 0
    *(uint32_t*)((uint8_t*)state.rbp + 0x484) = 0;
    // 0xc26d021  mov rdx,0x2D000000500
    rdx = (void*)0x2D000000500ULL;
    // 0xc26d02b  mov [rbp+0x48C],rdx
    *(uint64_t*)((uint8_t*)state.rbp + 0x48C) = (uint64_t)rdx;
    // 0xc26d032  mov dword ptr [rbp+0x494],0
    *(uint32_t*)((uint8_t*)state.rbp + 0x494) = 0;
    // 0xc26d03c  movups [rax+0x18],xmm6 -> rbp+0x4A8..0x4B8 = 0
    *(__m128*)((uint8_t*)state.rbp + 0x4A8) = xmm6;
    // 0xc26d040  mov qword ptr [rax+0x28],0 -> rbp+0x4B8 = 0
    *(uint64_t*)((uint8_t*)state.rbp + 0x4B8) = 0;
    // 0xc26d048  mov word ptr [rbp+0x498],8
    *(uint16_t*)((uint8_t*)state.rbp + 0x498) = 8;
    // 0xc26d051  mov rax,0x20000000600000
    rax = (void*)0x20000000600000ULL;
    // 0xc26d05b  mov [rbp+0x49C],rax
    *(uint64_t*)((uint8_t*)state.rbp + 0x49C) = (uint64_t)rax;
    // 0xc26d062  mov byte ptr [rbp+0x4A4],1
    *(uint8_t*)((uint8_t*)state.rbp + 0x4A4) = 1;
    // 0xc26d069  movzx edx,word ptr [rcx+0x10] -> edx = *(uint16_t*)(a2+0x10)
    edx32 = *(uint16_t*)((uint8_t*)state.a2 + 0x10);
    // 0xc26d06d  lea rcx,[rbp+0x1B8] -> rcx = &state.ptr_480_str
    rcx = (void*)&state.ptr_480_str;
    // 0xc26d074  call 0xE903290  (rcx=&ptr_480_str, rdx=*(a2+0x10), r8=&result_obj, r9=nullptr)
    rax = sub_e903290(rcx, (void*)(uint64_t)edx32, r8, r9);
    // 0xc26d079  nop
    // 0xc26d07a  movzx ebx,word ptr [rbp+0x1B8] -> ebx = *(uint16_t*)&state.ptr_480_str
    ebx = *(uint16_t*)&state.ptr_480_str;
    // 0xc26d081  mov r15d,3
    r15d = 3;
    // 0xc26d087  test ebx,0x100
    // 0xc26d08d  je short 0xC26D0C0
    if ((ebx & 0x100u) == 0u) {
        goto loc_c26d0c0;
    }
    // 0xc26d08f  mov ecx,ebx
    ecx32 = ebx;
    // 0xc26d091  call 0xE903360
    rax = sub_e903360((void*)(uint64_t)ecx32);
    // 0xc26d096  nop
    // 0xc26d097  test al,al
    // 0xc26d099  je short 0xC26D0C0
    if (rax != nullptr) {
        // 0xc26d09b  dec bl
        ebx--;
        // 0xc26d09d  xor r15d,r15d
        r15d = 0;
        // 0xc26d0a0  cmp bl,0xA
        // 0xc26d0a3  ja short 0xC26D0C0
        if (ebx <= 0xAu) {
            // 0xc26d0a5  movzx eax,bl
            eax = ebx & 0xFFu;
            // 0xc26d0a8  lea rcx,[0xF440E10]
            rcx = (void*)(native::imageBase() + 0xF440e10);
            // 0xc26d0af  mov r15d,[rcx+rax*4]
            r15d = *(uint32_t*)((uint8_t*)rcx + eax * 4);
        }
    }
    // 0xc26d0b3  nop [rax+rax]
    // 0xc26d0c0  (loc_c26d0c0)
loc_c26d0c0:
    // 0xc26d0c0  mov rcx,[rbp+0x4D8] -> rcx = state.a2
    rcx = state.a2;
    // 0xc26d0c7  movzx eax,byte ptr [rcx+8] -> eax = *(uint8_t*)(a2+8)
    eax = *(uint8_t*)((uint8_t*)state.a2 + 8);
    // 0xc26d0cb  test eax,eax
    // 0xc26d0cd  je 0xC26D371
    if (eax == 0u) {
        goto loc_c26d371;
    }
    // 0xc26d0d3  cmp eax,1
    // 0xc26d0d6  jne 0xC26F20D
    if (eax != 1u) {
        state.state_byte = al;
        return "0xc26f20d";
    }
    // 0xc26d0dc  xor eax,eax
    eax = 0;
    // 0xc26d0de  xor ecx,ecx
    ecx32 = 0;
    // 0xc26d0e0  xor r15d,r15d
    r15d = 0;
    // 0xc26d0e3  jmp 0xC26D379
    goto loc_c26d379;
    // 0xc26d0e8  nop [rax+rax]  (unreachable padding, still in range)
    // ============ State 2: build result object 0xc26d0f0..0xc26d151 ============
    // 0xc26d0f0  movaps [rbp+0x3D0],xmm6
loc_c26d0f0:
    *(__m128*)((uint8_t*)state.rbp + 0x3D0) = xmm6;
    // 0xc26d0f7  mov qword ptr [rbp+0x3E0],0
    *(uint64_t*)((uint8_t*)state.rbp + 0x3E0) = 0;
    // 0xc26d102  mov qword ptr [rbp+0x3E8],0xF
    *(uint64_t*)((uint8_t*)state.rbp + 0x3E8) = 0xF;
    // 0xc26d10d  lea rax,[rbp+0x3F0]
    rax = (uint8_t*)state.rbp + 0x3F0;
    // 0xc26d114  movups [rax],xmm6
    *(__m128*)rax = xmm6;
    // 0xc26d117  mov qword ptr [rax+0x10],0
    *(uint64_t*)((uint8_t*)rax + 0x10) = 0;
    // 0xc26d11f  mov qword ptr [rbp+0x408],0xF
    *(uint64_t*)((uint8_t*)state.rbp + 0x408) = 0xF;
    // 0xc26d12a  lea rax,[0xEFD2D90]   ; [data_efd2d90]
    rax = (void*)(native::imageBase() + 0xEFD2D90);
    // 0xc26d131  mov [rbp+0x220],rax   -> key_str.data = rax
    *(void**)&state.key_str.data = rax;
    // 0xc26d138  mov qword ptr [rbp+0x228],0   -> key_str.size = 0
    *(uint64_t*)(&state.key_str + 8) = 0;
    // 0xc26d143  lea rcx,[rbp+0x410]   rcx = &state.inner_selector
    rcx = (void*)&state.inner_selector;
    // 0xc26d14a  lea rdx,[rbp+0x220]   rdx = &state.key_str
    rdx = (void*)&state.key_str;
    // 0xc26d151  call 0x3946B0   boundary stl: sub_3946b0(rcx=&inner_selector, rdx=&key_str)
    rax = sub_3946b0(rcx, rdx);
    // 0xc26d157  mov byte ptr [rbp+0x470],0   state.flag_470 = 0
    state.flag_470 = 0;
    // 0xc26d15e  cmp qword ptr [rbp+0x408],0x14
    // 0xc26d166  jae 0xC26D201
    if (*(uint64_t*)((uint8_t*)state.rbp + 0x408) >= 0x14ULL) {
        goto loc_c26d201;
    }
    // 0xc26d16c  mov edx,0x14
    edx32 = 0x14;
    // 0xc26d171  lea rcx,[rbp+0x3F0]   rcx = &state.result_obj.buf
    rcx = (uint8_t*)state.rbp + 0x3F0;
    // 0xc26d178  lea r9,[0xF5831EB]   ; "materials.index.json"
    r9 = (void*)(native::imageBase() + 0xF5831EB);
    // 0xc26d17f  call 0x9D6D0   boundary stl: sub_9d6d0(rcx=&result_buf, rdx=0x14, r8=?, r9="materials.index.json")
    rax = sub_9d6d0(rcx, (void*)(uint64_t)edx32, nullptr, r9);
    // 0xc26d185  jmp 0xC26D228
    goto loc_c26d228;
    // 0xc26d18a  nop [rax+rax]  (unreachable padding)

    // ============ State 3: step tag 3, finalise 0xc26d190..0xc26d19c ============
loc_c26d190:
    // 0xc26d190  mov byte ptr [rbp+0x188],3   state.step_tag = 3
    state.step_tag = 3;
    // 0xc26d197  jmp 0xC26EF8F   -> chunk 2 cb2_0xc26ef8f
    state.state_byte = al;
    return "0xc26ef8f";
    // 0xc26d19c  nop [rax]  (unreachable padding)

    // ============ State 1 inner dispatch 0xc26d1a0..0xc26d1d1 ============
loc_c26d1a0:
    // 0xc26d1a0  mov rcx,[rdi+0x20]   rcx = *(a0+0x20)
    rcx = *(void**)((uint8_t*)rdi + 0x20);
    // 0xc26d1a4  mov byte ptr [rbp+0x4C0],0xFF   state.result_kind = 0xFF
    state.result_kind = 0xFF;
    // 0xc26d1ab  mov rax,[rbp+0x4D8]   rax = state.a2
    rax = state.a2;
    // 0xc26d1b2  movzx eax,byte ptr [rax+0x1A0]   eax = *(uint8_t*)(a2+0x1A0)
    eax = *(uint8_t*)((uint8_t*)rax + 0x1A0);
    // 0xc26d1b9  cmp rax,4
    // 0xc26d1bd  ja 0xC26DAA6
    if (eax > 4u) {
        goto loc_c26daa6;
    }
    // 0xc26d1c3  lea r8,[0xF478D80]   ; [data_f478d80]
    r8 = (void*)(native::imageBase() + 0xF478D80);
    // 0xc26d1ca  movsxd rdx,[r8+rax*4]
    rdx = (void*)(*(int32_t*)((uint8_t*)r8 + eax * 4));
    // 0xc26d1ce  add rdx,r8
    rdx = (void*)((uint8_t*)rdx + (uintptr_t)r8);
    // 0xc26d1d1  jmp rdx   dispatch on inner selector via table 0xF478D80
    switch (eax) {
        case 0: goto loc_c26daa0;
        case 1: goto loc_c26d1d3;
        case 2: goto loc_c26d705;
        case 3: goto loc_c26daa0;
        case 4: goto loc_c26d6ec;
        default: return nullptr;
    }

    // ============ Inner case 1: second string/hash branch 0xc26d1d3..0xc26d1fc ============
loc_c26d1d3:
    // 0xc26d1d3  movaps [rbp+0x480],xmm6   state.str6 = zero
    *(__m128*)((uint8_t*)state.rbp + 0x480) = xmm6;
    // 0xc26d1da  mov r8,[rbp+0x4D8]   r8 = state.a2
    r8 = state.a2;
    // 0xc26d1e1  mov rdx,[r8+0x168]   rdx = *(a2+0x168)
    rdx = *(void**)((uint8_t*)r8 + 0x168);
    // 0xc26d1e8  test rdx,rdx
    // 0xc26d1eb  je 0xC26D9BC
    if (rdx == nullptr) {
        goto loc_c26d9bc;
    }
    // 0xc26d1f1  lock inc dword ptr [rdx+8]
    (*(uint32_t*)((uint8_t*)rdx + 8))++;
    // 0xc26d1f5  mov rdx,[r8+0x168]
    rdx = *(void**)((uint8_t*)r8 + 0x168);
    // 0xc26d1fc  jmp 0xC26D9BE
    goto loc_c26d9be;

    // ============ Inner case 4 (from loc_c26d9be): shared setup 0xc26d9bc..0xc26da97 ============
loc_c26d9bc:
    // 0xc26d9bc  xor edx,edx   edx = 0
    edx32 = 0;
loc_c26d9be:
    // 0xc26d9be  mov r8,[r8+0x160]   r8 = *(a2+0x160)
    r8 = *(void**)((uint8_t*)r8 + 0x160);
    // 0xc26d9c5  mov [rbp+0x480],r8   state.str6.data = r8
    *(void**)((uint8_t*)state.rbp + 0x480) = r8;
    // 0xc26d9cc  mov [rbp+0x488],rdx   state.str6.size = rdx
    *(uint64_t*)((uint8_t*)state.rbp + 0x488) = (uint64_t)edx32;
    // 0xc26d9d3  mov r9,[rbp+0x1D0]   r9 = state.a2_plus_170
    r9 = state.a2_plus_170;
    // 0xc26d9da  mov edx,[r9+8]   edx = *(uint32_t*)(a2+0x178)
    edx32 = *(uint32_t*)((uint8_t*)r9 + 8);
    // 0xc26d9de  lea r8,[rbp+0x490]   r8 = &state.tmp490
    r8 = (uint8_t*)state.rbp + 0x490;
    // 0xc26d9e5  mov [r8+8],edx
    *(uint32_t*)((uint8_t*)r8 + 8) = edx32;
    // 0xc26d9e9  mov rdx,[r9]   rdx = *(a2+0x170)
    rdx = *(void**)r9;
    // 0xc26d9ec  mov [r8],rdx
    *(void**)r8 = rdx;
    // 0xc26d9ef  jmp 0xC26DAA0
    goto loc_c26daa0;

    // ============ Inner case 2 (from loc_c26d9f4..loc_c26d9f6): shared setup 0xc26d9f4..0xc26da97 ============
loc_c26d9f4:
    // 0xc26d9f4  xor edx,edx   edx = 0
    edx32 = 0;
loc_c26d9f6:
    // 0xc26d9f6  mov r8,[r9+0x160]   r8 = *(a2+0x170+0x160)
    r8 = *(void**)((uint8_t*)r9 + 0x160);
    // 0xc26d9fd  mov [rbp+0x480],r8   state.str6.data = r8
    *(void**)((uint8_t*)state.rbp + 0x480) = r8;
    // 0xc26da04  mov [rbp+0x488],rdx   state.str6.size = rdx
    *(uint64_t*)((uint8_t*)state.rbp + 0x488) = (uint64_t)edx32;
    // 0xc26da0b  mov r10,[rbp+0x1D0]   r10 = state.a2_plus_170
    r10 = state.a2_plus_170;
    // 0xc26da12  mov edx,[r10+8]   edx = *(uint32_t*)(a2+0x178)
    edx32 = *(uint32_t*)((uint8_t*)r10 + 8);
    // 0xc26da16  lea r8,[rbp+0x490]   r8 = &state.tmp490
    r8 = (uint8_t*)state.rbp + 0x490;
    // 0xc26da1d  mov [r8+8],edx
    *(uint32_t*)((uint8_t*)r8 + 8) = edx32;
    // 0xc26da21  mov rdx,[r10]   rdx = *(a2+0x170)
    rdx = *(void**)r10;
    // 0xc26da24  mov [r8],rdx
    *(void**)r8 = rdx;
    // 0xc26da27  movups [r8+0x10],xmm6
    *(__m128*)((uint8_t*)r8 + 0x10) = xmm6;
    // 0xc26da2c  mov rdx,[r9+0x188]   rdx = *(a2+0x170+0x188)
    rdx = *(void**)((uint8_t*)r9 + 0x188);
    // 0xc26da33  test rdx,rdx
    // 0xc26da36  je short 0xC26DA45
    if (rdx != nullptr) {
        // 0xc26da38  lock inc dword ptr [rdx+8]
        (*(uint32_t*)((uint8_t*)rdx + 8))++;
        // 0xc26da3c  mov rdx,[r9+0x188]
        rdx = *(void**)((uint8_t*)r9 + 0x188);
        // 0xc26da43  jmp short 0xC26DA47
        goto loc_c26da47;
    }
loc_c26da45:
    // 0xc26da45  xor edx,edx   edx = 0
    edx32 = 0;
loc_c26da47:
    // 0xc26da47  mov r8,[r9+0x180]   r8 = *(a2+0x170+0x180)
    r8 = *(void**)((uint8_t*)r9 + 0x180);
    // 0xc26da4e  mov [rbp+0x4A0],r8
    *(void**)((uint8_t*)state.rbp + 0x4A0) = r8;
    // 0xc26da55  mov [rbp+0x4A8],rdx
    *(void**)((uint8_t*)state.rbp + 0x4A8) = rdx;
    // 0xc26da5c  lea rdx,[rbp+0x490]   rdx = &state.tmp490
    rdx = (uint8_t*)state.rbp + 0x490;
    // 0xc26da63  movups [rdx+0x20],xmm6
    *(__m128*)((uint8_t*)rdx + 0x20) = xmm6;
    // 0xc26da67  mov rdx,[r9+0x198]   rdx = *(a2+0x170+0x198)
    rdx = *(void**)((uint8_t*)r9 + 0x198);
    // 0xc26da6e  test rdx,rdx
    // 0xc26da71  je short 0xC26DA80
    if (rdx != nullptr) {
        // 0xc26da73  lock inc dword ptr [rdx+8]
        (*(uint32_t*)((uint8_t*)rdx + 8))++;
        // 0xc26da77  mov rdx,[r9+0x198]
        rdx = *(void**)((uint8_t*)r9 + 0x198);
        // 0xc26da7e  jmp short 0xC26DA82
        goto loc_c26da82;
    }
loc_c26da80:
    // 0xc26da80  xor edx,edx   edx = 0
    edx32 = 0;
loc_c26da82:
    // 0xc26da82  mov r8,[r9+0x190]   r8 = *(a2+0x170+0x190)
    r8 = *(void**)((uint8_t*)r9 + 0x190);
    // 0xc26da89  mov [rbp+0x4B0],r8
    *(void**)((uint8_t*)state.rbp + 0x4B0) = r8;
    // 0xc26da90  mov [rbp+0x4B8],rdx
    *(void**)((uint8_t*)state.rbp + 0x4B8) = rdx;
    // 0xc26da97  nop [rax+rax]
    goto loc_c26daa0;

    // ============ Inner case 0/3/fallthrough: result object construction 0xc26daa0..0xc26dab9 ============
loc_c26daa0:
    // 0xc26daa0  mov [rbp+0x4C0],al   state.result_kind = al
    state.result_kind = (uint8_t)al;
loc_c26daa6:
    // 0xc26daa6  lea rdx,[rbp+0x3D0]   rdx = &state.result_obj
    rdx = (void*)&state.result_obj;
    // 0xc26daad  lea r8,[rbp+0x480]   r8 = &state.str6
    r8 = (void*)&state.str6;
    // 0xc26dab4  call 0xC25CD00   sub_c25cd00(rcx=&result_obj, rdx=&result_obj, r8=&str6)
    rax = sub_C25CD00((void*)&state.result_obj, rdx, r8);
    // 0xc26dab9  nop
    // 0xc26daba  cmp byte ptr [rbp+0x410],4
    // 0xc26dac1  jne 0xC26DBDB
    if (state.inner_selector != 4u) {
        goto loc_c26dbdb;
    }
    // 0xc26dac7  lea rcx,[rbp+0x220]   rcx = &state.key_str
    rcx = (void*)&state.key_str;
    // 0xc26dace  mov rdx,[rbp+0x4D8]   rdx = state.a2
    rdx = state.a2;
    // 0xc26dad5  call 0x58F1B0   sub_58f1b0(rcx=&key_str, rdx=a2)
    rax = sub_58f1b0(rcx, rdx);
    // 0xc26dada  nop
    // 0xc26dadb  mov qword ptr [rbp+0x288],0   state.alloc1 = nullptr
    state.alloc1 = nullptr;
    // 0xc26dae6  mov rax,[rbp+0x478]   rax = state.a2_plus_68
    rax = state.a2_plus_68;
    // 0xc26daed  mov rcx,[rax]   rcx = *(a2+0x68)
    rcx = *(void**)rax;
    // 0xc26daf0  test rcx,rcx
    // 0xc26daf3  je short 0xC26DB10
    if (rcx != nullptr) {
        // 0xc26daf5  mov rax,[rcx]   rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26daf8  mov rax,[rax]   rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26dafb  lea rdx,[rbp+0x250]   rdx = &state.str2
        rdx = (void*)&state.str2;
        // 0xc26db02  call qword ptr [0xF99FFA0]   vtable slot 0 call(rcx, &str2)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26db09  mov [rbp+0x288],rax   state.alloc1 = rax
        state.alloc1 = rax;
    }
loc_c26db10:
    // 0xc26db10  mov qword ptr [rbp+0x2C8],0   state.alloc2 = nullptr
    state.alloc2 = nullptr;
    // 0xc26db1b  mov rax,[rbp+0x4D8]   rax = state.a2
    rax = state.a2;
    // 0xc26db22  mov rcx,[rax+0xA8]   rcx = *(a2+0xA8)
    rcx = *(void**)((uint8_t*)rax + 0xA8);
    // 0xc26db29  test rcx,rcx
    // 0xc26db2c  je short 0xC26DB49
    if (rcx != nullptr) {
        // 0xc26db2e  mov rax,[rcx]   rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26db31  mov rax,[rax]   rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26db34  lea rdx,[rbp+0x290]   rdx = &state.str3
        rdx = (void*)&state.str3;
        // 0xc26db3b  call qword ptr [0xF99FFA0]   vtable slot 0 call(rcx, &str3)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26db42  mov [rbp+0x2C8],rax   state.alloc2 = rax
        state.alloc2 = rax;
    }
loc_c26db49:
    // 0xc26db49  lea rcx,[rbp+0x2D0]   rcx = &state.str4
    rcx = (void*)&state.str4;
    // 0xc26db50  mov rdx,[rbp+0x3C8]   rdx = state.a2_plus_b0
    rdx = state.a2_plus_b0;
    // 0xc26db57  call 0x6611410   sub_6611410(rcx=&str4, rdx=a2_plus_b0)
    rax = sub_6611410(rcx, rdx);
    // 0xc26db5c  nop
    // 0xc26db5d  mov byte ptr [rbp-0x18],0   state.tmp_flag = 0
    state.tmp_flag = 0;
    // 0xc26db61  cmp byte ptr [rbp+0x248],1
    // 0xc26db68  jne short 0xC26DBAA
    if (*(uint8_t*)((uint8_t*)state.rbp + 0x248) == 1u) {
        // 0xc26db6a  movups xmm0,[rbp+0x220]
        xmm0 = *(__m128*)(&state.key_str);
        // 0xc26db71  movups xmm1,[rbp+0x230]
        xmm1 = *(__m128*)((uint8_t*)&state.key_str + 0x10);
        // 0xc26db78  movaps [rbp-0x30],xmm1   state.key_str_copy = xmm1
        *(__m128*)(&state.key_str_copy) = xmm1;
        // 0xc26db7c  movaps [rbp-0x40],xmm0   state.tmp_str_small = xmm0
        *(__m128*)(&state.tmp_str_small) = xmm0;
        // 0xc26db80  mov qword ptr [rbp+0x230],0   key_str.size = 0
        *(uint64_t*)((uint8_t*)&state.key_str + 8) = 0;
        // 0xc26db8b  mov qword ptr [rbp+0x238],0xF   key_str.cap = 0xF
        *(uint64_t*)((uint8_t*)&state.key_str + 0x10) = 0xF;
        // 0xc26db96  mov byte ptr [rbp+0x220],0   key_str.data[0] = 0
        *(uint8_t*)&state.key_str.data = 0;
        // 0xc26db9d  mov eax,[rbp+0x240]   eax = *(uint32_t*)(rbp+0x240)
        eax = *(uint32_t*)((uint8_t*)state.rbp + 0x240);
        // 0xc26dba3  mov [rbp-0x20],eax   state.tmp_dword = eax
        state.tmp_dword = eax;
        // 0xc26dba6  mov byte ptr [rbp-0x18],1   state.tmp_flag = 1
        state.tmp_flag = 1;
    }
loc_c26dbaa:
    // 0xc26dbaa  mov qword ptr [rbp+0x28],0   state.tmp_ptr = nullptr
    state.tmp_ptr = nullptr;
    // 0xc26dbb2  mov rcx,[rbp+0x288]   rcx = state.alloc1
    rcx = state.alloc1;
    // 0xc26dbb9  test rcx,rcx
    // 0xc26dbbc  je 0xC26DDA2
    if (rcx == nullptr) {
        goto loc_c26dda2;
    }
    // 0xc26dbc2  lea rax,[rbp+0x250]   rax = &state.str2
    rax = (void*)&state.str2;
    // 0xc26dbc9  cmp rcx,rax
    // 0xc26dbcc  je 0xC26DD5C
    if (rcx == rax) {
        goto loc_c26dd5c;
    }
    // 0xc26dbd2  mov [rbp+0x28],rcx   state.tmp_ptr = rcx
    state.tmp_ptr = rcx;
    // 0xc26dbd6  jmp 0xC26DD97
    goto loc_c26dd97;

    // ============ Result object construction alt path (inner_selector==4) 0xc26dbdb..0xc26dc70 ============
loc_c26dbdb:
    // 0xc26dbdb  lea rcx,[rbp+0x220]   rcx = &state.key_str
    rcx = (void*)&state.key_str;
    // 0xc26dbe2  mov rdx,[rbp+0x4D8]   rdx = state.a2
    rdx = state.a2;
    // 0xc26dbe9  call 0x58F1B0   sub_58f1b0(rcx=&key_str, rdx=a2)
    rax = sub_58f1b0(rcx, rdx);
    // 0xc26dbee  nop
    // 0xc26dbef  mov qword ptr [rbp+0x288],0   state.alloc1 = nullptr
    state.alloc1 = nullptr;
    // 0xc26dbfa  mov rax,[rbp+0x478]   rax = state.a2_plus_68
    rax = state.a2_plus_68;
    // 0xc26dc01  mov rcx,[rax]   rcx = *(a2+0x68)
    rcx = *(void**)rax;
    // 0xc26dc04  test rcx,rcx
    // 0xc26dc07  je short 0xC26DC24
    if (rcx != nullptr) {
        // 0xc26dc09  mov rax,[rcx]   rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26dc0c  mov rax,[rax]   rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26dc0f  lea rdx,[rbp+0x250]   rdx = &state.str2
        rdx = (void*)&state.str2;
        // 0xc26dc16  call qword ptr [0xF99FFA0]   vtable slot 0 call(rcx, &str2)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26dc1d  mov [rbp+0x288],rax   state.alloc1 = rax
        state.alloc1 = rax;
    }
loc_c26dc24:
    // 0xc26dc24  mov qword ptr [rbp+0x2C8],0   state.alloc2 = nullptr
    state.alloc2 = nullptr;
    // 0xc26dc2f  mov rax,[rbp+0x4D8]   rax = state.a2
    rax = state.a2;
    // 0xc26dc36  mov rcx,[rax+0xA8]   rcx = *(a2+0xA8)
    rcx = *(void**)((uint8_t*)rax + 0xA8);
    // 0xc26dc3d  test rcx,rcx
    // 0xc26dc40  je short 0xC26DC5D
    if (rcx != nullptr) {
        // 0xc26dc42  mov rax,[rcx]   rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26dc45  mov rax,[rax]   rax = vtable slot 0
        rax = *(void**)rax;
        // 0xc26dc48  lea rdx,[rbp+0x290]   rdx = &state.str3
        rdx = (void*)&state.str3;
        // 0xc26dc4f  call qword ptr [0xF99FFA0]   vtable slot 0 call(rcx, &str3)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26dc56  mov [rbp+0x2C8],rax   state.alloc2 = rax
        state.alloc2 = rax;
    }
loc_c26dc5d:
    // 0xc26dc5d  lea rcx,[rbp+0x2D0]   rcx = &state.str4
    rcx = (void*)&state.str4;
    // 0xc26dc64  mov rdx,[rbp+0x3C8]   rdx = state.a2_plus_b0
    rdx = state.a2_plus_b0;
    // 0xc26dc6b  call 0x6611410   sub_6611410(rcx=&str4, rdx=a2_plus_b0)
    rax = sub_6611410(rcx, rdx);
    // 0xc26dc70  nop
    // 0xc26dc71  mov byte ptr [rbp+0x3C0],0xFF
    *(uint8_t*)((uint8_t*)state.rbp + 0x3C0) = 0xFF;
    // 0xc26dc78  movzx eax,byte ptr [rbp+0x410]   eax = state.inner_selector
    eax = state.inner_selector;
    // 0xc26dc7f  cmp rax,4
    // 0xc26dc83  ja 0xC26DD35
    if (eax > 4u) {
        goto loc_c26dd35;
    }
    // 0xc26dc89  lea rdx,[0xF478D94]   ; [data_f478d94]
    rdx = (void*)(native::imageBase() + 0xF478D94);
    // 0xc26dc90  movsxd rcx,[rdx+rax*4]
    rcx = (void*)(*(int32_t*)((uint8_t*)rdx + eax * 4));
    // 0xc26dc94  add rcx,rdx
    rcx = (void*)((uint8_t*)rcx + (uintptr_t)rdx);
    // 0xc26dc97  jmp rcx   dispatch via table 0xF478D94
    switch (eax) {
        case 0: goto loc_c26dd2f;
        case 1: goto loc_c26dc99;
        case 2: goto loc_c26dcdb;
        case 3: goto loc_c26dd2f;
        case 4: goto loc_c26dccc;
        default: return nullptr;
    }

    // ============ Table 0xF478D94 case 1: 0xc26dc99..0xc26dcca ============
loc_c26dc99:
    // 0xc26dc99  movaps xmm0,[rbp+0x3D0]   xmm0 = result_obj.hdr[0]
    xmm0 = *(__m128*)(&state.result_obj);
    // 0xc26dca0  movups [rbp+0x380],xmm0   *(rbp+0x380) = xmm0
    *(__m128*)((uint8_t*)state.rbp + 0x380) = xmm0;
    // 0xc26dca7  movaps [rbp+0x3D0],xmm6   result_obj.hdr[0] = xmm6
    *(__m128*)(&state.result_obj) = xmm6;
    // 0xc26dcae  lea rdx,[rbp+0x3F0]   rdx = &state.result_obj.buf[0]
    rdx = (uint8_t*)state.rbp + 0x3F0;
    // 0xc26dcb5  mov ecx,[rdx-8]   ecx = *(uint32_t*)(rbp+0x3E8)
    ecx32 = *(uint32_t*)((uint8_t*)state.rbp + 0x3E8);
    // 0xc26dcb8  mov [r14+0x170],ecx   *(r14+0x170) = ecx
    *(uint32_t*)((uint8_t*)r14 + 0x170) = ecx32;
    // 0xc26dcbf  mov rcx,[rdx-0x10]   rcx = *(uint64_t*)(rbp+0x3E0)
    rcx = *(void**)((uint8_t*)state.rbp + 0x3E0);
    // 0xc26dcc3  mov [r14+0x168],rcx   *(r14+0x168) = rcx
    *(void**)((uint8_t*)r14 + 0x168) = rcx;
    // 0xc26dcca  jmp short 0xC26DD2F
    goto loc_c26dd2f;

    // ============ Table 0xF478D94 case 4: 0xc26dccc..0xc26dcd9 ============
loc_c26dccc:
    // 0xc26dccc  movzx ecx,byte ptr [rbp+0x3D0]   ecx = *(uint8_t*)(rbp+0x3D0)
    ecx32 = *(uint8_t*)((uint8_t*)state.rbp + 0x3D0);
    // 0xc26dcd3  mov [rbp+0x380],cl   *(uint8_t*)(rbp+0x380) = cl
    *(uint8_t*)((uint8_t*)state.rbp + 0x380) = (uint8_t)ecx32;
    // 0xc26dcd9  jmp short 0xC26DD2F
    goto loc_c26dd2f;

    // ============ Table 0xF478D94 case 2: 0xc26dcdb..0xc26dd2b ============
loc_c26dcdb:
    // 0xc26dcdb  movaps xmm0,[rbp+0x3D0]   xmm0 = result_obj.hdr[0]
    xmm0 = *(__m128*)(&state.result_obj);
    // 0xc26dce2  movups [rbp+0x380],xmm0
    *(__m128*)((uint8_t*)state.rbp + 0x380) = xmm0;
    // 0xc26dce9  movaps [rbp+0x3D0],xmm6   result_obj.hdr[0] = xmm6
    *(__m128*)(&state.result_obj) = xmm6;
    // 0xc26dcf0  lea rdx,[rbp+0x3F0]   rdx = &state.result_obj.buf[0]
    rdx = (uint8_t*)state.rbp + 0x3F0;
    // 0xc26dcf7  mov ecx,[rdx-8]   ecx = *(uint32_t*)(rbp+0x3E8)
    ecx32 = *(uint32_t*)((uint8_t*)state.rbp + 0x3E8);
    // 0xc26dcfa  mov [r14+0x170],ecx   *(r14+0x170) = ecx
    *(uint32_t*)((uint8_t*)r14 + 0x170) = ecx32;
    // 0xc26dd01  mov rcx,[rdx-0x10]   rcx = *(uint64_t*)(rbp+0x3E0)
    rcx = *(void**)((uint8_t*)state.rbp + 0x3E0);
    // 0xc26dd05  mov [r14+0x168],rcx   *(r14+0x168) = rcx
    *(void**)((uint8_t*)r14 + 0x168) = rcx;
    // 0xc26dd0c  movaps xmm0,[rbp+0x3F0]   xmm0 = result_obj.buf[0]
    xmm0 = *(__m128*)((uint8_t*)state.rbp + 0x3F0);
    // 0xc26dd13  movups [rbp+0x3A0],xmm0   *(rbp+0x3A0) = xmm0
    *(__m128*)((uint8_t*)state.rbp + 0x3A0) = xmm0;
    // 0xc26dd1a  movaps [rdx],xmm6   result_obj.buf[0] = xmm6
    *(__m128*)rdx = xmm6;
    // 0xc26dd1d  movaps xmm0,[rbp+0x400]   xmm0 = *(rbp+0x400)
    xmm0 = *(__m128*)((uint8_t*)state.rbp + 0x400);
    // 0xc26dd24  movups [rbp+0x3B0],xmm0   *(rbp+0x3B0) = xmm0
    *(__m128*)((uint8_t*)state.rbp + 0x3B0) = xmm0;
    // 0xc26dd2b  movaps [rdx+0x10],xmm6   result_obj.buf[1] = xmm6
    *(__m128*)((uint8_t*)rdx + 0x10) = xmm6;
loc_c26dd2f:
    // 0xc26dd2f  mov [rbp+0x3C0],al   *(uint8_t*)(rbp+0x3C0) = al
    *(uint8_t*)((uint8_t*)state.rbp + 0x3C0) = (uint8_t)al;
loc_c26dd35:
    // 0xc26dd35  lea rcx,[rbp-0x40]   rcx = &state.tmp_str_small
    rcx = (void*)&state.tmp_str_small;
    // 0xc26dd39  lea rsi,[rbp+0x220]   rsi = &state.key_str
    rsi = (void*)&state.key_str;
    // 0xc26dd40  mov rdx,rsi   rdx = rsi
    rdx = rsi;
    // 0xc26dd43  call 0x6755280   sub_6755280(rcx=&tmp_str_small, rdx=&key_str)
    rax = sub_6755280(rcx, rdx);
    // 0xc26dd48  mov byte ptr [rbp+0x188],1   state.step_tag = 1
    state.step_tag = 1;
    // 0xc26dd4f  mov rcx,rsi   rcx = &state.key_str
    rcx = rsi;
    // 0xc26dd52  call 0x67559d0   sub_67559d0(rcx=&key_str)
    rax = sub_67559d0(rcx);
    // 0xc26dd57  jmp 0xC26DF3F
    state.state_byte = al;
    return "0xc26df3f";

    // ============ loc_c26dd5c: alloc1 == &str2 release path 0xc26dd5c..0xc26dd97 ============
    loc_c26dd5c:
        // 0xc26dd5c  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26dd5f  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26dd63  lea rdx,[rbp-0x10]  rdx = &state.tmp_10
        rdx = (uint8_t*)state.rbp - 0x10;
        // 0xc26dd67  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26dd6d  mov [rbp+0x28],rax  state.tmp_ptr = rax
        state.tmp_ptr = rax;
        // 0xc26dd71  mov rcx,[rbp+0x288]  rcx = state.alloc1
        rcx = state.alloc1;
        // 0xc26dd78  test rcx,rcx
        // 0xc26dd7b  je short 0xC26DDA2
        if (rcx == nullptr) {
            goto loc_c26dda2;
        }
        // 0xc26dd7d  lea rax,[rbp+0x250]  rax = &state.str2
        rax = (void*)&state.str2;
        // 0xc26dd84  cmp rcx,rax
        // 0xc26dd87  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26dd8a  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26dd8d  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26dd91  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26dd97:
        // 0xc26dd97  mov qword ptr [rbp+0x288],0  state.alloc1 = nullptr
        state.alloc1 = nullptr;

    // ============ loc_c26df3f: state transition dispatch 0xc26df3f..0xc26df59 ============
    loc_c26df3f:
        // 0xc26df3f  movsx rcx,byte ptr [rbp+0x410]  rcx = (signed)state.inner_selector
        rcx = (void*)(int64_t)(int8_t)state.inner_selector;
        // 0xc26df47  inc rcx  rcx++
        rcx = (uint8_t*)rcx + 1;
        // 0xc26df4a  mov rdx,rsi  rdx = rsi (&key_str)
        rdx = rsi;
        // 0xc26df4d  lea r8,[rbp+0x3D0]  r8 = &state.result_obj
        r8 = (void*)&state.result_obj;
        // 0xc26df54  call 0x6755B50  sub_6755b50(rcx=inner_sel+1, rdx=&key_str, r8=&result_obj)
        rax = sub_6755b50(rcx, rdx, r8);
        // 0xc26df59  jmp 0xC26EF96  -> chunk 2 cb2_0xc26ef96
        state.state_byte = al;
        return "0xc26ef96";

    // ============ loc_c26df5e: large allocation path 0xc26df5e..0xc26df77 ============
    loc_c26df5e:
        // 0xc26df5e  lea r13,[rsi+1]  r13 = rsi + 1
        r13 = (uint8_t*)rsi + 1;
        // 0xc26df62  mov rdx,r13
        rdx = r13;
        // 0xc26df65  call qword ptr [0xF99FFA0]  allocator(rcx=alloc_obj, rdx=rsi+1)
        {
            void* (*fn)(void*, size_t) = (void*(*)(void*, size_t))rax;
            rax = fn(rcx, (size_t)rdx);
        }
        // 0xc26df6b  nop
        // 0xc26df6c  mov rbx,rax  rbx = allocation result
        rbx = rax;
        // 0xc26df6f  test rax,rax
        // 0xc26df72  je 0xC26F1B2
        if (rax == nullptr) {
            state.state_byte = al;
            return "0xc26f1b2";
        }

    // ============ loc_c26df78: large allocation setup 0xc26df78..0xc26df9d ============
    loc_c26df78:
        // 0xc26df78  mov [rbp+0x448],rbx  state.alloc_base = rbx
        state.alloc_base = rbx;
        // 0xc26df7f  mov [rbp+0x458],r12  state.alloc_size = r12
        state.alloc_size = r12;
        // 0xc26df86  mov [rbp+0x460],rsi  state.alloc_cap = rsi
        state.alloc_cap = rsi;
        // 0xc26df8d  inc r12  r12++
        r12 = (uint8_t*)r12 + 1;
        // 0xc26df90  mov rcx,rbx  rcx = alloc_base
        rcx = rbx;
        // 0xc26df93  mov rdx,r15  rdx = r15 (source pointer)
        rdx = r15;
        // 0xc26df96  mov r8,r12  r8 = r12 (size)
        r8 = r12;
        // 0xc26df99  call 0xEEC6EC0  sub_eec6ec0(rcx=alloc_base, rdx=r15, r8=r12)
        rax = sub_eec6ec0(rcx, rdx, r8, r9);

    // ============ loc_c26df9e: small allocation path 0xc26df9e..0xc26dfb5 ============
    loc_c26df9e:
        // 0xc26df9e  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26dfa5  mov eax,[rax+0x20]  eax = *(a2+0x20)
        eax = *(uint32_t*)((uint8_t*)rax + 0x20);
        // 0xc26dfa8  mov [rbp+0x468],eax  state.a2_20_copy = eax
        state.a2_20_copy = eax;
        // 0xc26dfae  mov byte ptr [rbp+0x470],1  state.flag_470 = 1
        state.flag_470 = 1;

    // ============ loc_c26dfb5: chunk boundary 0xc26dfb5 ============
    loc_c26dfb5:
        // 0xc26dfb5  movaps [rbp+0x480],xmm6  state.str6 = zero
        *(__m128*)((uint8_t*)state.rbp + 0x480) = xmm6;
        state.state_byte = al;
        return "0xc26dfb5";

    // ============ State 2: key_str size >= 0x14 path 0xc26d201..0xc26d228 ============
    loc_c26d201:
        // 0xc26d201  mov rax,[rbp+0x3F0]  rax = &state.result_obj.buf[0]
        rax = (uint8_t*)state.rbp + 0x3F0;
        // 0xc26d208  mov qword ptr [rbp+0x400],0x14  state.result_obj.cap = 0x14
        *(uint64_t*)((uint8_t*)state.rbp + 0x400) = 0x14;
        // 0xc26d213  movups xmm0,[0xF5831EB]  xmm0 = "materials.index.json" (16 bytes)
        xmm0 = *(__m128*)(native::imageBase() + 0xF5831EB);
        // 0xc26d21a  movups [rax],xmm0  result_obj.buf[0] = xmm0
        *(__m128*)rax = xmm0;
        // 0xc26d21d  mov dword ptr [rax+0x10],0x6E6F736A  result_obj.buf[0+0x10] = "json" (little-endian)
        *(uint32_t*)((uint8_t*)rax + 0x10) = 0x6E6F736A;
        // 0xc26d224  mov byte ptr [rax+0x14],0  null terminator
        *(uint8_t*)((uint8_t*)rax + 0x14) = 0;
    loc_c26d228:
        // 0xc26d228  mov rcx,[rbp+0x3E8]  rcx = state.result_obj.cap (at 0x3E8)
        rcx = *(void**)((uint8_t*)state.rbp + 0x3E8);
        // 0xc26d22f  cmp rcx,0xD
        // 0xc26d233  jae short 0xc26d250
        if (rcx >= (void*)0xD) {
            goto loc_c26d250;
        }
        // 0xc26d235  mov edx,0xD
        edx32 = 0xD;
        // 0xc26d23a  lea rcx,[rbp+0x3D0]  rcx = &state.result_obj
        rcx = (void*)&state.result_obj;
        // 0xc26d241  lea r9,[0xF593224]  r9 = ".material.bin"
        r9 = (void*)(native::imageBase() + 0xF593224);
        // 0xc26d248  call 0x9D6D0  sub_9d6d0(rcx=&result_obj, rdx=0xD, r8=?, r9=".material.bin")
        rax = sub_9d6d0(rcx, (void*)(uint64_t)edx32, nullptr, r9);
        // 0xc26d24d  nop
        // 0xc26d24e  jmp short 0xc26d28e
        goto loc_c26d28e;
    loc_c26d250:
        // 0xc26d250  lea rax,[rbp+0x3D0]  rax = &state.result_obj
        rax = (void*)&state.result_obj;
        // 0xc26d257  cmp rcx,0x10
        // 0xc26d25b  jb short 0xc26d264
        if (rcx < (void*)0x10) {
            goto loc_c26d264;
        }
        // 0xc26d25d  mov rax,[rbp+0x3D0]  rax = result_obj.data (heap pointer)
        rax = *(void**)&state.result_obj;
    loc_c26d264:
        // 0xc26d264  mov qword ptr [rbp+0x3E0],0xD  result_obj.size = 0xD
        *(uint64_t*)((uint8_t*)state.rbp + 0x3E0) = 0xD;
        // 0xc26d26f  mov rcx,0x6E69622E6C616972  ".bilin." (little-endian)
        rcx = (void*)0x6E69622E6C616972ULL;
        // 0xc26d279  mov [rax+5],rcx  result_obj.buf[5] = rcx
        *(uint64_t*)((uint8_t*)rax + 5) = (uint64_t)rcx;
        // 0xc26d27d  mov rcx,0x6169726574616D2E  ".materia" (little-endian)
        rcx = (void*)0x6169726574616D2EULL;
        // 0xc26d287  mov [rax],rcx  result_obj.buf[0] = rcx
        *(uint64_t*)rax = (uint64_t)rcx;
        // 0xc26d28a  mov byte ptr [rax+0xD],0  null terminator at offset 0xD
        *(uint8_t*)((uint8_t*)rax + 0xD) = 0;
    loc_c26d28e:
        // 0xc26d28e  movzx eax,byte ptr [rbp+0x470]  eax = state.flag_470
        eax = state.flag_470;
        // 0xc26d295  mov rcx,[rbp+0x4D8]  rcx = state.a2
        rcx = state.a2;
        // 0xc26d29c  cmp byte ptr [rcx+0x28],1
        // 0xc26d2a0  jne short 0xc26d2fb
        if (*(uint8_t*)((uint8_t*)rcx + 0x28) != 1u) {
            goto loc_c26d2fb;
        }
        // 0xc26d2a2  cmp al,1
        // 0xc26d2a4  jne 0xc26d68e
        if (eax != 1u) {
            goto loc_c26d68e;
        }
        // 0xc26d2aa  lea rax,[rbp+0x448]  rax = &state.alloc_base
        rax = (void*)&state.alloc_base;
        // 0xc26d2b1  cmp rax,[rbp+0x4D8]  cmp &alloc_base, a2
        // 0xc26d2b8  je 0xc26d9a7
        if (rax == state.a2) {
            goto loc_c26d9a7;
        }
        // 0xc26d2be  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d2c5  cmp qword ptr [rax+0x18],0x10
        // 0xc26d2ca  mov r9,rax
        // 0xc26d2cd  jb short 0xc26d2d2
        r9 = rax;
        if (*(uint64_t*)((uint8_t*)rax + 0x18) >= 0x10) {
            goto loc_c26d2d2;
        }
        // 0xc26d2cf  mov r9,[rax]  r9 = a2.data (small string)
    loc_c26d2d2:
        // 0xc26d2d2  mov rbx,[rax+0x10]  rbx = a2.size
        rbx = *(void**)((uint8_t*)rax + 0x10);
        // 0xc26d2d6  mov rax,[rbp+0x460]  rax = state.alloc_cap
        rax = state.alloc_cap;
        // 0xc26d2dd  cmp rbx,rax
        // 0xc26d2e0  jbe 0xc26d979
        if (rbx <= rax) {
            goto loc_c26d979;
        }
        // 0xc26d2e6  lea rcx,[rbp+0x448]  rcx = &state.alloc_base
        rcx = (void*)&state.alloc_base;
        // 0xc26d2ed  mov rdx,rbx  rdx = new size (a2.size)
        rdx = rbx;
        // 0xc26d2f0  call 0x9D6D0  sub_9d6d0(rcx=&alloc_base, rdx=new_size, r8=?, r9=old_ptr)
        rax = sub_9d6d0(rcx, rdx, nullptr, r9);
        // 0xc26d2f5  nop
        // 0xc26d2f6  jmp 0xc26d9a7
        goto loc_c26d9a7;
    loc_c26d2fb:
        // 0xc26d2fb  cmp al,1
        // 0xc26d2fd  jne 0xc26dfb5
        if (eax != 1u) {
            // 0xc26dfb5  movaps [rbp+0x480],xmm6  -- chunk boundary
            state.state_byte = al;
            return "0xc26dfb5";
        }
        // 0xc26d303  mov rax,[rbp+0x460]  rax = state.alloc_cap
        rax = state.alloc_cap;
        // 0xc26d30a  cmp rax,0x10
        // 0xc26d30e  jb short 0xc26d348
        if (rax < (void*)0x10) {
            goto loc_c26d348;
        }
        // 0xc26d310  mov rcx,[rbp+0x448]  rcx = state.alloc_base
        rcx = state.alloc_base;
        // 0xc26d317  lea rdx,[rax+1]  rdx = alloc_cap + 1
        rdx = (uint8_t*)rax + 1;
        // 0xc26d31b  cmp rdx,0x1000
        // 0xc26d322  jb short 0xc26d343
        if (rdx >= (void*)0x1000) {
            // 0xc26d324  mov r8,[rcx-8]  r8 = header (at base-8)
            r8 = *(void**)((uint8_t*)rcx - 8);
            // 0xc26d328  add rcx,0xFFFFFFFFFFFFFFF8  rcx = base - 8
            rcx = (uint8_t*)rcx - 8;
            // 0xc26d32c  sub rcx,r8  rcx = (base-8) - header
            rcx = (uint8_t*)rcx - (uintptr_t)r8;
            // 0xc26d32f  cmp rcx,0x20
            // 0xc26d333  jae 0xc26f1c1
            if (rcx >= (void*)0x20) {
                state.state_byte = al;
                return "0xc26f1c1";
            }
            // 0xc26d339  add rax,0x28  rax = alloc_cap + 0x28
            rax = (uint8_t*)rax + 0x28;
            // 0xc26d33d  mov rdx,rax  rdx = size + 0x27 (rounded)
            rdx = rax;
            // 0xc26d340  mov rcx,r8  rcx = header
            rcx = r8;
            // 0xc26d343  call 0xE935700  sub_e935700(rcx=header, rdx=size+0x27)
            rax = sub_e935700(rcx, rdx);
            // fall through to loc_c26d348
        } else {
            // 0xc26d343  call 0xE935700  sub_e935700(rcx=alloc_base, rdx=alloc_cap+1)
            rax = sub_e935700(rcx, rdx);
        }
    loc_c26d348:
        // 0xc26d348  mov qword ptr [rbp+0x458],0  state.alloc_size = 0
        state.alloc_size = nullptr;
        // 0xc26d353  mov qword ptr [rbp+0x460],0xF  state.alloc_cap = 0xF
        state.alloc_cap = (void*)0xF;
        // 0xc26d35e  mov byte ptr [rbp+0x448],0  state.alloc_base = nullptr (low byte)
        *(uint8_t*)&state.alloc_base = 0;
        // 0xc26d365  mov byte ptr [rbp+0x470],0  state.flag_470 = 0
        state.flag_470 = 0;
        // 0xc26d36c  jmp 0xc26dfb5
        state.state_byte = al;
        return "0xc26dfb5";

    // ============ State 2: eax==0 path (loc_c26d371..loc_c26d3d7) ============
    loc_c26d371:
        // 0xc26d371  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d374  mov ecx,2
        ecx32 = 2;
    loc_c26d379:
        // 0xc26d379  lea rdx,[rbp+0x1F0]  rdx = &state.tmp_str_hdr
        rdx = (uint8_t*)state.rbp + 0x1F0;
        // 0xc26d380  movups [rdx],xmm6  zero tmp_str_hdr
        *(__m128*)rdx = xmm6;
        // 0xc26d383  mov qword ptr [rdx+0x10],0
        *(uint64_t*)((uint8_t*)rdx + 0x10) = 0;
        // 0xc26d38b  mov qword ptr [rbp+0x1E0],0  state.seed_str_data = 0
        state.seed_str_data = nullptr;
        // 0xc26d396  mov [rbp+0x1E8],rax  *(rbp+0x1E8) = vtable
        *(void**)((uint8_t*)state.rbp + 0x1E8) = rax;
        // 0xc26d39d  mov [rbp+0x208],rcx  *(rbp+0x208) = rcx
        *(void**)((uint8_t*)state.rbp + 0x208) = rcx;
        // 0xc26d3a4  mov [rbp+0x480],r15d  state.str6.data (low dword) = r15d
        *(uint32_t*)((uint8_t*)state.rbp + 0x480) = r15d;
        // 0xc26d3ab  cmp qword ptr [0x12AE1748],0
        // 0xc26d3b3  je short 0xc26d3d7
        if (*(uint64_t*)(native::imageBase() + 0x12AE1748) == 0) {
            goto loc_c26d3d7;
        }
        // 0xc26d3b5  mov rax,[0x12AE16D0]
        rax = *(void**)(native::imageBase() + 0x12AE16D0);
        // 0xc26d3bc  or rax,[0x12AE16C0]
        rax = (void*)((uintptr_t)rax | (uintptr_t)*(void**)(native::imageBase() + 0x12AE16C0));
        // 0xc26d3c3  je short 0xc26d3d7
        if (rax == nullptr) {
            goto loc_c26d3d7;
        }
        // 0xc26d3c5  mov ecx,2
        ecx32 = 2;
        // 0xc26d3ca  lea rdx,[0xF83E118]  rdx = "Only backbuffer pointer..."
        rdx = (void*)(native::imageBase() + 0xF83E118);
        // 0xc26d3d1  call 0xBC5F110  sub_bc5f110(rcx=2, rdx="...", r8=?)
        rax = sub_bc5f110((void*)(uint64_t)ecx32, rdx, nullptr);
    loc_c26d3d7:
        // 0xc26d3d7  mov r8d,0x30
        r8 = (void*)0x30;
        // 0xc26d3dd  lea rcx,[0x12AE16C0]
        rcx = (void*)(native::imageBase() + 0x12AE16C0);
        // 0xc26d3e4  lea rdx,[rbp+0x1E0]  rdx = &state.seed_str
        rdx = (uint8_t*)state.rbp + 0x1E0;
        // 0xc26d3eb  call 0xEBCE390  sub_ebce390(rcx=0x12AE16C0, rdx=&seed_str, r8=0x30)
        rax = sub_ebce390(rcx, rdx, r8);
        // 0xc26d3f0  nop
        // 0xc26d3f1  mov byte ptr [0x12AE1740],1
        *(uint8_t*)(native::imageBase() + 0x12AE1740) = 1;
        // 0xc26d3f8  mov word ptr [rbp+0x484],0
        *(uint16_t*)((uint8_t*)state.rbp + 0x484) = 0;
        // 0xc26d401  lea rdx,[rdi+0x28]  rdx = a0+0x28
        rdx = (uint8_t*)rdi + 0x28;
        // 0xc26d405  mov eax,[rdx+8]  eax = *(a0+0x30)
        eax = *(uint32_t*)((uint8_t*)rdx + 8);
        // 0xc26d408  lea rcx,[rbp+0x490]  rcx = &state.tmp490
        rcx = (uint8_t*)state.rbp + 0x490;
        // 0xc26d40f  mov [rcx+4],eax
        *(uint32_t*)((uint8_t*)rcx + 4) = eax;
        // 0xc26d412  mov rax,[rdx]  rax = *(a0+0x28)
        rax = *(void**)rdx;
        // 0xc26d415  mov [rcx-4],rax
        *(void**)((uint8_t*)rcx - 4) = rax;
        // 0xc26d419  mov rcx,[rdi+0x20]  rcx = *(a0+0x20)
        rcx = *(void**)((uint8_t*)rdi + 0x20);
        // 0xc26d41d  mov rax,[rcx+0x148]  rax = *(rcx+0x148)
        rax = *(void**)((uint8_t*)rcx + 0x148);
        // 0xc26d424  inc rax
        rax = (uint8_t*)rax + 1;
        // 0xc26d427  cmp rax,0x10000
        // 0xc26d42d  jae 0xc26f1e1
        if (rax >= (void*)0x10000) {
            state.state_byte = al;
            return "0xc26f1e1";
        }
        // 0xc26d433  mov [rbp+0x498],ax  state.tmp490+8 = ax
        *(uint16_t*)((uint8_t*)state.rbp + 0x498) = (uint16_t)(uintptr_t)rax;
        // 0xc26d43a  cmp rax,0x10
        // 0xc26d43e  mov edx,0x10
        // 0xc26d443  cmovae rax,rdx
        edx32 = 0x10;
        if (rax >= (void*)0x10) {
            rax = (void*)(uintptr_t)edx32;
        }
        // 0xc26d447  mov [rbp+0x4A4],al  state.tmp490+0x14 = al
        *(uint8_t*)((uint8_t*)state.rbp + 0x4A4) = (uint8_t)(uintptr_t)rax;
        // 0xc26d44d  mov rax,[rdi+8]  rax = *(a0+8)
        rax = *(void**)((uint8_t*)rdi + 8);
        // 0xc26d451  mov [rbp+0x4A8],rax
        *(void**)((uint8_t*)state.rbp + 0x4A8) = rax;
        // 0xc26d458  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d45f  movzx eax,byte ptr [rax+0x1C]  eax = *(a2+0x1C)
        eax = *(uint8_t*)((uint8_t*)rax + 0x1C);
        // 0xc26d463  mov [rbp+0x488],al  state.str6.size = al
        *(uint8_t*)((uint8_t*)state.rbp + 0x488) = (uint8_t)eax;
        // 0xc26d469  test r15d,r15d
        // 0xc26d46c  je short 0xc26d4b4
        if (r15d == 0) {
            goto loc_c26d4b4;
        }
        // 0xc26d46e  mov qword ptr [rsp+0x20],0
        // 0xc26d477  lea rdx,[rbp+0x3D0]  rdx = &state.result_obj
        rdx = (void*)&state.result_obj;
        // 0xc26d47e  lea r8,[rbp+0x480]  r8 = &state.str6
        r8 = (void*)&state.str6;
        // 0xc26d485  xor r9d,r9d
        r9 = nullptr;
        // 0xc26d488  call 0xC25CB40  sub_c25cb40(rcx=?, rdx=&result_obj, r8=&str6, r9=0, rsp+0x20=0)
        // Note: rcx is not set here, appears to be caller's rcx (state.tmp490 ptr?)
        rcx = (uint8_t*)state.rbp + 0x490;
        rax = sub_c25cb40(rcx, rdx, r8, r9, nullptr, nullptr, nullptr, nullptr);
        // 0xc26d48d  nop
        // 0xc26d48e  cmp byte ptr [rbp+0x410],4
        // 0xc26d495  jne 0xc26d5cc
        if (state.inner_selector != 4u) {
            goto loc_c26d5cc;
        }
        // 0xc26d49b  mov ecx,5
        ecx32 = 5;
        // 0xc26d4a0  lea rdx,[rbp+0x220]  rdx = &state.key_str
        rdx = (void*)&state.key_str;
        // 0xc26d4a7  lea r8,[rbp+0x3D0]  r8 = &state.result_obj
        r8 = (void*)&state.result_obj;
        // 0xc26d4ae  call 0x6755B50  sub_6755b50(rcx=5, rdx=&key_str, r8=&result_obj)
        rax = sub_6755b50((void*)(uint64_t)ecx32, rdx, r8);
    loc_c26d4b4:
        // 0xc26d4b4  lea rcx,[rbp+0x220]  rcx = &state.key_str
        rcx = (void*)&state.key_str;
        // 0xc26d4bb  mov rdx,[rbp+0x478]  rdx = state.a2_plus_68
        rdx = state.a2_plus_68;
        // 0xc26d4c2  call 0x58F1B0  sub_58f1b0(rcx=&key_str, rdx=a2_plus_68)
        rax = sub_58f1b0(rcx, rdx);
    loc_c26d4c8:
        // 0xc26d4c8  mov qword ptr [rbp+0x288],0  state.alloc1 = nullptr
        state.alloc1 = nullptr;
        // 0xc26d4d3  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d4da  mov rcx,[rax+0xD0]  rcx = *(a2+0xD0)
        rcx = *(void**)((uint8_t*)rax + 0xD0);
        // 0xc26d4e1  test rcx,rcx
        // 0xc26d4e4  je short 0xc26d501
        if (rcx != nullptr) {
            // 0xc26d4e6  mov rax,[rcx]  rax = *rcx (vtable)
            rax = *(void**)rcx;
            // 0xc26d4e9  mov rax,[rax]  rax = vtable slot 0
            rax = *(void**)rax;
            // 0xc26d4ec  lea rdx,[rbp+0x250]  rdx = &state.str2
            rdx = (void*)&state.str2;
            // 0xc26d4f3  call qword ptr [0xF99FFA0]  vtable slot 0(rcx, &str2)
            {
                void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
                rax = fn(rcx, rdx);
            }
            // 0xc26d4f9  nop
            // 0xc26d4fa  mov [rbp+0x288],rax  state.alloc1 = rax
            state.alloc1 = rax;
        }
    loc_c26d501:
        // 0xc26d501  mov qword ptr [rbp+0x2C8],0  state.alloc2 = nullptr
        state.alloc2 = nullptr;
        // 0xc26d50c  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d513  mov rcx,[rax+0x110]  rcx = *(a2+0x110)
        rcx = *(void**)((uint8_t*)rax + 0x110);
        // 0xc26d51a  test rcx,rcx
        // 0xc26d51d  je short 0xc26d53a
        if (rcx != nullptr) {
            // 0xc26d51f  mov rax,[rcx]  rax = *rcx (vtable)
            rax = *(void**)rcx;
            // 0xc26d522  mov rax,[rax]  rax = vtable slot 0
            rax = *(void**)rax;
            // 0xc26d525  lea rdx,[rbp+0x290]  rdx = &state.str3
            rdx = (void*)&state.str3;
            // 0xc26d52c  call qword ptr [0xF99FFA0]  vtable slot 0(rcx, &str3)
            {
                void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
                rax = fn(rcx, rdx);
            }
            // 0xc26d532  nop
            // 0xc26d533  mov [rbp+0x2C8],rax  state.alloc2 = rax
            state.alloc2 = rax;
        }
    loc_c26d53a:
        // 0xc26d53a  lea rcx,[rbp+0x2D0]  rcx = &state.str4
        rcx = (void*)&state.str4;
        // 0xc26d541  mov rdx,[rbp+0x3C8]  rdx = state.a2_plus_b0
        rdx = state.a2_plus_b0;
        // 0xc26d548  call 0x6611410  sub_6611410(rcx=&str4, rdx=a2_plus_b0)
        rax = sub_6611410(rcx, rdx);
    loc_c26d54e:
        // 0xc26d54e  mov byte ptr [rbp-0x18],0  state.tmp_flag = 0
        state.tmp_flag = 0;
        // 0xc26d552  cmp byte ptr [rbp+0x248],1
        // 0xc26d559  jne short 0xc26d59b
        if (*(uint8_t*)((uint8_t*)state.rbp + 0x248) != 1u) {
            goto loc_c26d59b;
        }
        // 0xc26d55b  movups xmm0,[rbp+0x220]  xmm0 = key_str.data/size
        xmm0 = *(__m128*)&state.key_str;
        // 0xc26d562  movups xmm1,[rbp+0x230]  xmm1 = key_str.cap/flag
        xmm1 = *(__m128*)((uint8_t*)&state.key_str + 0x10);
        // 0xc26d569  movaps [rbp-0x30],xmm1  state.key_str_copy = xmm1
        *(__m128*)&state.key_str_copy = xmm1;
        // 0xc26d56d  movaps [rbp-0x40],xmm0  state.tmp_str_small = xmm0
        *(__m128*)&state.tmp_str_small = xmm0;
        // 0xc26d571  mov qword ptr [rbp+0x230],0  key_str.size = 0
        *(uint64_t*)((uint8_t*)&state.key_str + 8) = 0;
        // 0xc26d57c  mov qword ptr [rbp+0x238],0xF  key_str.cap = 0xF
        *(uint64_t*)((uint8_t*)&state.key_str + 0x10) = 0xF;
        // 0xc26d587  mov byte ptr [rbp+0x220],0  key_str.data[0] = 0
        *(uint8_t*)&state.key_str.data = 0;
        // 0xc26d58e  mov eax,[rbp+0x240]  eax = *(rbp+0x240)
        eax = *(uint32_t*)((uint8_t*)state.rbp + 0x240);
        // 0xc26d594  mov [rbp-0x20],eax  state.tmp_dword = eax
        state.tmp_dword = eax;
        // 0xc26d597  mov byte ptr [rbp-0x18],1  state.tmp_flag = 1
        state.tmp_flag = 1;
    loc_c26d59b:
        // 0xc26d59b  mov qword ptr [rbp+0x28],0  state.tmp_ptr = nullptr
        state.tmp_ptr = nullptr;
        // 0xc26d5a3  mov rcx,[rbp+0x288]  rcx = state.alloc1
        rcx = state.alloc1;
        // 0xc26d5aa  test rcx,rcx
        // 0xc26d5ad  je 0xc26d779
        if (rcx == nullptr) {
            goto loc_c26d779;
        }
        // 0xc26d5b3  lea rax,[rbp+0x250]  rax = &state.str2
        rax = (void*)&state.str2;
        // 0xc26d5ba  cmp rcx,rax
        // 0xc26d5bd  je 0xc26d733
        if (rcx == rax) {
            goto loc_c26d733;
        }
        // 0xc26d5c3  mov [rbp+0x28],rcx  state.tmp_ptr = rcx
        state.tmp_ptr = rcx;
        // 0xc26d5c7  jmp 0xc26d76e
        goto loc_c26d76e;

    // ============ Inner selector == 4 path (loc_c26d5cc..loc_c26d678) ============
    loc_c26d5cc:
        // 0xc26d5cc  lea rcx,[rbp+0x220]  rcx = &state.key_str
        rcx = (void*)&state.key_str;
        // 0xc26d5d3  mov rdx,[rbp+0x4D8]  rdx = state.a2
        rdx = state.a2;
        // 0xc26d5da  call 0x58F1B0  sub_58f1b0(rcx=&key_str, rdx=a2)
        rax = sub_58f1b0(rcx, rdx);
        // 0xc26d5df  nop
        // 0xc26d5e0  mov qword ptr [rbp+0x288],0  state.alloc1 = nullptr
        state.alloc1 = nullptr;
        // 0xc26d5eb  mov rax,[rbp+0x478]  rax = state.a2_plus_68
        rax = state.a2_plus_68;
        // 0xc26d5f2  mov rcx,[rax]  rcx = *(a2+0x68)
        rcx = *(void**)rax;
        // 0xc26d5f9  test rcx,rcx
        // 0xc26d5fc  je short 0xc26d619
        if (rcx != nullptr) {
            // 0xc26d5fe  mov rax,[rcx]  rax = *rcx (vtable)
            rax = *(void**)rcx;
            // 0xc26d601  mov rax,[rax]  rax = vtable slot 0
            rax = *(void**)rax;
            // 0xc26d604  lea rdx,[rbp+0x250]  rdx = &state.str2
            rdx = (void*)&state.str2;
            // 0xc26d60b  call qword ptr [0xF99FFA0]  vtable slot 0(rcx, &str2)
            {
                void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
                rax = fn(rcx, rdx);
            }
            // 0xc26d611  nop
            // 0xc26d612  mov [rbp+0x288],rax  state.alloc1 = rax
            state.alloc1 = rax;
        }
    loc_c26d619:
        // 0xc26d619  mov qword ptr [rbp+0x2C8],0  state.alloc2 = nullptr
        state.alloc2 = nullptr;
        // 0xc26d624  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d62b  mov rcx,[rax+0x110]  rcx = *(a2+0x110)
        rcx = *(void**)((uint8_t*)rax + 0x110);
        // 0xc26d632  test rcx,rcx
        // 0xc26d635  je short 0xc26d652
        if (rcx != nullptr) {
            // 0xc26d637  mov rax,[rcx]  rax = *rcx (vtable)
            rax = *(void**)rcx;
            // 0xc26d63a  mov rax,[rax]  rax = vtable slot 0
            rax = *(void**)rax;
            // 0xc26d63d  lea rdx,[rbp+0x290]  rdx = &state.str3
            rdx = (void*)&state.str3;
            // 0xc26d644  call qword ptr [0xF99FFA0]  vtable slot 0(rcx, &str3)
            {
                void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
                rax = fn(rcx, rdx);
            }
            // 0xc26d64a  nop
            // 0xc26d64b  mov [rbp+0x2C8],rax  state.alloc2 = rax
            state.alloc2 = rax;
        }
    loc_c26d652:
        // 0xc26d652  lea rcx,[rbp+0x2D0]  rcx = &state.str4
        rcx = (void*)&state.str4;
        // 0xc26d659  mov rdx,[rbp+0x3C8]  rdx = state.a2_plus_b0
        rdx = state.a2_plus_b0;
        // 0xc26d660  call 0x6611410  sub_6611410(rcx=&str4, rdx=a2_plus_b0)
        rax = sub_6611410(rcx, rdx);
    loc_c26d666:
        // 0xc26d666  mov byte ptr [rbp+0x3C0],0xFF  state.byte_3C0 = 0xFF
        *(uint8_t*)((uint8_t*)state.rbp + 0x3C0) = 0xFF;
        // 0xc26d66d  movzx eax,byte ptr [rbp+0x410]  eax = state.inner_selector
        eax = state.inner_selector;
        // 0xc26d674  cmp rax,4
        // 0xc26d678  ja 0xc26dd35
        if (eax > 4u) {
            goto loc_c26dd35;
        }
        // 0xc26d67e  lea rdx,[0xF478DA8]  rdx = table 0xF478DA8
        rdx = (void*)(native::imageBase() + 0xF478DA8);
        // 0xc26d685  movsxd rcx,[rdx+rax*4]  rcx = table[eax]
        rcx = (void*)(*(int32_t*)((uint8_t*)rdx + eax * 4));
        // 0xc26d689  add rcx,rdx  rcx = target
        rcx = (void*)((uint8_t*)rcx + (uintptr_t)rdx);
        // 0xc26d68c  jmp rcx  dispatch via table 0xF478DA8
        switch (eax) {
            case 0: goto loc_c26dd2f;
            case 1: goto loc_c26dc99;
            case 2: goto loc_c26dcdb;
            case 3: goto loc_c26dd2f;
            case 4: goto loc_c26dccc;
            default: return nullptr;
        }

    // ============ loc_c26d68e: inner case 4 (large string copy) ============
    loc_c26d68e:
        // 0xc26d68e  lea rax,[rbp+0x448]  rax = &state.alloc_base
        rax = (void*)&state.alloc_base;
        // 0xc26d695  movups [rax+0x10],xmm6  zero alloc_size
        *(__m128*)((uint8_t*)rax + 0x10) = xmm6;
        // 0xc26d699  movups [rax],xmm6  zero alloc_base
        *(__m128*)rax = xmm6;
        // 0xc26d69c  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d6a3  cmp qword ptr [rax+0x18],0x10
        // 0xc26d6a8  mov r15,rax
        // 0xc26d6ab  jb short 0xc26d6b0
        r15 = rax;
        if (*(uint64_t*)((uint8_t*)rax + 0x18) >= 0x10) {
            goto loc_c26d6b0;
        }
        // 0xc26d6ad  mov r15,[rax]  r15 = a2.data (small string)
    loc_c26d6b0:
        // 0xc26d6b0  mov r12,[rax+0x10]  r12 = a2.size
        r12 = *(void**)((uint8_t*)rax + 0x10);
        // 0xc26d6b4  test r12,r12
        // 0xc26d6b7  js 0xc26f213
        if ((int64_t)r12 < 0) {
            state.state_byte = al;
            return "0xc26f213";
        }
        // 0xc26d6bd  cmp r12,0xF
        // 0xc26d6c1  ja 0xc26d91c
        if (r12 > (void*)0xF) {
            goto loc_c26d91c;
        }
        // 0xc26d6c7  mov [rbp+0x458],r12  state.alloc_size = r12
        state.alloc_size = r12;
        // 0xc26d6ce  mov qword ptr [rbp+0x460],0xF  state.alloc_cap = 0xF
        state.alloc_cap = (void*)0xF;
        // 0xc26d6d9  movups xmm0,[r15]  xmm0 = a2.data (16 bytes)
        xmm0 = *(__m128*)r15;
        // 0xc26d6dd  lea rax,[rbp+0x448]  rax = &state.alloc_base
        rax = (void*)&state.alloc_base;
        // 0xc26d6e4  movups [rax],xmm0  alloc_base = xmm0
        *(__m128*)rax = xmm0;
        // 0xc26d6e7  jmp 0xc26df9e
        goto loc_c26df9e;
    loc_c26d6ec:
        // 0xc26d6ec  mov rdx,[rbp+0x4D8]  rdx = state.a2
        rdx = state.a2;
        // 0xc26d6f3  movzx edx,byte ptr [rdx+0x160]  edx = *(a2+0x160)
        edx32 = *(uint8_t*)((uint8_t*)rdx + 0x160);
        // 0xc26d6fa  mov [rbp+0x480],dl  state.str6.data (low byte) = dl
        *(uint8_t*)((uint8_t*)state.rbp + 0x480) = (uint8_t)edx32;
        // 0xc26d700  jmp 0xc26daa0
        goto loc_c26daa0;
    loc_c26d705:
        // 0xc26d705  movaps [rbp+0x480],xmm6  state.str6 = zero
        *(__m128*)((uint8_t*)state.rbp + 0x480) = xmm6;
        // 0xc26d70c  mov r9,[rbp+0x4D8]  r9 = state.a2
        r9 = state.a2;
        // 0xc26d713  mov rdx,[r9+0x168]  rdx = *(a2+0x168)
        rdx = *(void**)((uint8_t*)r9 + 0x168);
        // 0xc26d71a  test rdx,rdx
        // 0xc26d71d  je 0xc26d9f4
        if (rdx == nullptr) {
            goto loc_c26d9f4;
        }
        // 0xc26d723  lock inc dword ptr [rdx+8]
        (*(uint32_t*)((uint8_t*)rdx + 8))++;
        // 0xc26d727  mov rdx,[r9+0x168]
        rdx = *(void**)((uint8_t*)r9 + 0x168);
        // 0xc26d72e  jmp 0xc26d9f6
        goto loc_c26d9f6;

    loc_c26d733:
        // 0xc26d733  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d736  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26d73a  lea rdx,[rbp-0x10]  rdx = &state.tmp_alloc
        rdx = (uint8_t*)state.rbp - 0x10;
        // 0xc26d73e  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26d744  mov [rbp+0x28],rax  state.tmp_ptr = rax
        state.tmp_ptr = rax;
        // 0xc26d748  mov rcx,[rbp+0x288]  rcx = state.alloc1
        rcx = state.alloc1;
        // 0xc26d74f  test rcx,rcx
        // 0xc26d752  je short 0xc26d779
        if (rcx == nullptr) {
            goto loc_c26d779;
        }
        // 0xc26d754  lea rax,[rbp+0x250]  rax = &state.str2
        rax = (void*)&state.str2;
        // 0xc26d75b  cmp rcx,rax
        // 0xc26d75e  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26d761  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d764  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26d768  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26d76e:
        // 0xc26d76e  mov qword ptr [rbp+0x288],0  state.alloc1 = nullptr
        state.alloc1 = nullptr;
    loc_c26d779:
        // 0xc26d779  mov qword ptr [rbp+0x68],0  *(rbp+0x68) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x68) = 0;
        // 0xc26d781  mov rcx,[rbp+0x2C8]  rcx = state.alloc2
        rcx = state.alloc2;
        // 0xc26d788  test rcx,rcx
        // 0xc26d78b  je short 0xc26d7e5
        if (rcx == nullptr) {
            goto loc_c26d7e5;
        }
        // 0xc26d78d  lea rax,[rbp+0x290]  rax = &state.str3
        rax = (void*)&state.str3;
        // 0xc26d794  cmp rcx,rax
        // 0xc26d797  je short 0xc26d79f
        if (rcx == rax) {
            goto loc_c26d79f;
        }
        // 0xc26d799  mov [rbp+0x68],rcx  *(rbp+0x68) = rcx
        *(void**)((uint8_t*)state.rbp + 0x68) = rcx;
        // 0xc26d79d  jmp short 0xc26d7da
        goto loc_c26d7da;
    loc_c26d79f:
        // 0xc26d79f  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d7a2  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26d7a6  lea rdx,[rbp+0x30]  rdx = &state.tmp_30
        rdx = (uint8_t*)state.rbp + 0x30;
        // 0xc26d7aa  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26d7b0  mov [rbp+0x68],rax  *(rbp+0x68) = rax
        *(void**)((uint8_t*)state.rbp + 0x68) = rax;
        // 0xc26d7b4  mov rcx,[rbp+0x2C8]  rcx = state.alloc2
        rcx = state.alloc2;
        // 0xc26d7bb  test rcx,rcx
        // 0xc26d7be  je short 0xc26d7e5
        if (rcx == nullptr) {
            goto loc_c26d7e5;
        }
        // 0xc26d7c0  lea rax,[rbp+0x290]  rax = &state.str3
        rax = (void*)&state.str3;
        // 0xc26d7c7  cmp rcx,rax
        // 0xc26d7ca  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26d7cd  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d7d0  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26d7d4  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26d7da:
        // 0xc26d7da  mov qword ptr [rbp+0x2C8],0  state.alloc2 = nullptr
        state.alloc2 = nullptr;
    loc_c26d7e5:
        // 0xc26d7e5  lea r8,[rbp+0x2D0]  r8 = &state.str4
        r8 = (void*)&state.str4;
        // 0xc26d7ec  mov rax,[r8+0x10]  rax = state.str4.cap
        rax = *(void**)((uint8_t*)r8 + 0x10);
        // 0xc26d7f0  lea rdx,[rbp-0x10]  rdx = &state.tmp_10
        rdx = (uint8_t*)state.rbp - 0x10;
        // 0xc26d7f4  mov [rdx+0x90],rax  *(tmp_10+0x90) = str4.cap
        *(void**)((uint8_t*)rdx + 0x90) = rax;
        // 0xc26d7fb  movups xmm0,[r8]  xmm0 = str4.data/size
        xmm0 = *(__m128*)r8;
        // 0xc26d7ff  movups [rdx+0x80],xmm0  tmp_10+0x80 = xmm0
        *(__m128*)((uint8_t*)rdx + 0x80) = xmm0;
        // 0xc26d806  movups xmm0,[r14+0xC0]  xmm0 = *(r14+0xC0)
        xmm0 = *(__m128*)((uint8_t*)r14 + 0xC0);
        // 0xc26d80e  movups xmm1,[r14+0xD0]  xmm1 = *(r14+0xD0)
        xmm1 = *(__m128*)((uint8_t*)r14 + 0xD0);
        // 0xc26d816  movups [rdx+0xA8],xmm1  tmp_10+0xA8 = xmm1
        *(__m128*)((uint8_t*)rdx + 0xA8) = xmm1;
        // 0xc26d81d  movups [rdx+0x98],xmm0  tmp_10+0x98 = xmm0
        *(__m128*)((uint8_t*)rdx + 0x98) = xmm0;
        // 0xc26d824  mov qword ptr [rbp+0x2F8],0  *(rbp+0x2F8) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x2F8) = 0;
        // 0xc26d82f  mov qword ptr [rbp+0x300],0xF  *(rbp+0x300) = 0xF
        *(uint64_t*)((uint8_t*)state.rbp + 0x300) = 0xF;
        // 0xc26d83a  mov byte ptr [rbp+0x2E8],0  *(rbp+0x2E8) = 0
        *(uint8_t*)((uint8_t*)state.rbp + 0x2E8) = 0;
        // 0xc26d841  mov rax,[r14+0xE0]  rax = *(r14+0xE0)
        rax = *(void**)((uint8_t*)r14 + 0xE0);
        // 0xc26d848  mov rcx,[r14+0xE6]  rcx = *(r14+0xE6)
        rcx = *(void**)((uint8_t*)r14 + 0xE6);
        // 0xc26d84f  mov [rdx+0xBE],rcx  *(tmp_10+0xBE) = rcx
        *(void**)((uint8_t*)rdx + 0xBE) = rcx;
        // 0xc26d856  mov [rdx+0xB8],rax  *(tmp_10+0xB8) = rax
        *(void**)((uint8_t*)rdx + 0xB8) = rax;
        // 0xc26d85d  mov rax,[r14+0x110]  rax = *(r14+0x110)
        rax = *(void**)((uint8_t*)r14 + 0x110);
        // 0xc26d864  mov [rdx+0xE8],rax  *(tmp_10+0xE8) = rax
        *(void**)((uint8_t*)rdx + 0xE8) = rax;
        // 0xc26d86b  movups xmm0,[r14+0xF0]  xmm0 = *(r14+0xF0)
        xmm0 = *(__m128*)((uint8_t*)r14 + 0xF0);
        // 0xc26d873  movups xmm1,[r14+0x100]  xmm1 = *(r14+0x100)
        xmm1 = *(__m128*)((uint8_t*)r14 + 0x100);
        // 0xc26d87b  movups [rdx+0xD8],xmm1  *(tmp_10+0xD8) = xmm1
        *(__m128*)((uint8_t*)rdx + 0xD8) = xmm1;
        // 0xc26d882  movups [rdx+0xC8],xmm0  *(tmp_10+0xC8) = xmm0
        *(__m128*)((uint8_t*)rdx + 0xC8) = xmm0;
        // 0xc26d889  mov qword ptr [rbp+0x118],0  *(rbp+0x118) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x118) = 0;
        // 0xc26d894  mov rcx,[rbp+0x378]  rcx = *(rbp+0x378)
        rcx = *(void**)((uint8_t*)state.rbp + 0x378);
        // 0xc26d89b  test rcx,rcx
        // 0xc26d89e  je short 0xc26d901
        if (rcx == nullptr) {
            goto loc_c26d901;
        }
        // 0xc26d8a0  lea rax,[rbp+0x340]  rax = &state.tmp_340
        rax = (void*)((uint8_t*)state.rbp + 0x340);
        // 0xc26d8a7  cmp rcx,rax
        // 0xc26d8aa  je short 0xc26d8b5
        if (rcx == rax) {
            goto loc_c26d8b5;
        }
        // 0xc26d8ac  mov [rbp+0x118],rcx  *(rbp+0x118) = rcx
        *(void**)((uint8_t*)state.rbp + 0x118) = rcx;
        // 0xc26d8b3  jmp short 0xc26d8f6
        goto loc_c26d8f6;
    loc_c26d8b5:
        // 0xc26d8b5  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d8b8  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26d8bc  lea rdx,[rbp+0xE0]  rdx = &state.tmp_e0
        rdx = (uint8_t*)state.rbp + 0xE0;
        // 0xc26d8c3  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26d8c9  mov [rbp+0x118],rax  *(rbp+0x118) = rax
        *(void**)((uint8_t*)state.rbp + 0x118) = rax;
        // 0xc26d8d0  mov rcx,[rbp+0x378]  rcx = *(rbp+0x378)
        rcx = *(void**)((uint8_t*)state.rbp + 0x378);
        // 0xc26d8d7  test rcx,rcx
        // 0xc26d8da  je short 0xc26d901
        if (rcx == nullptr) {
            goto loc_c26d901;
        }
        // 0xc26d8dc  lea rax,[rbp+0x340]  rax = &state.tmp_340
        rax = (void*)((uint8_t*)state.rbp + 0x340);
        // 0xc26d8e3  cmp rcx,rax
        // 0xc26d8e6  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26d8e9  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26d8ec  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26d8f0  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26d8f6:
        // 0xc26d8f6  mov qword ptr [rbp+0x378],0  *(rbp+0x378) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x378) = 0;
    loc_c26d901:
        // 0xc26d901  mov byte ptr [rbp+0x188],2  state.step_tag = 2
        state.step_tag = 2;
        // 0xc26d908  lea rsi,[rbp+0x220]  rsi = &state.key_str
        rsi = (void*)&state.key_str;
        // 0xc26d90f  mov rcx,rsi  rcx = &state.key_str
        rcx = rsi;
        // 0xc26d912  call 0x6755C40  sub_6755c40(rcx=&key_str)
        rax = sub_6755c40(rcx, rdx);
        // 0xc26d917  jmp 0xc26ef96
        state.state_byte = al;
        return "0xc26ef96";

    loc_c26d91c:
        // 0xc26d91c  mov rdx,r12  rdx = r12 (size)
        rdx = r12;
        // 0xc26d91f  or rdx,0xF  rdx = rdx | 0xF
        rdx = (void*)((uintptr_t)rdx | 0xF);
        // 0xc26d923  cmp rdx,0x17
        // 0xc26d927  mov esi,0x16
        // 0xc26d92c  cmovae rsi,rdx
        rsi = (void*)0x16;
        if (rdx >= (void*)0x17) {
            rsi = rdx;
        }
        // 0xc26d930  mov rcx,[0x1233E1A8]  rcx = game data pointer
        rcx = (void*)native::gameData<uint64_t>(0x1233e1a8);
        // 0xc26d937  mov rax,[rcx]  rax = *rcx
        rax = *(void**)rcx;
        // 0xc26d93a  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26d93e  cmp rdx,0xFFF
        // 0xc26d945  jb 0xc26df5e
        if (rdx < (void*)0xFFF) {
            goto loc_c26df5e;
        }
        // 0xc26d94b  lea r13,[rsi+0x28]  r13 = rsi + 0x28
        r13 = (uint8_t*)rsi + 0x28;
        // 0xc26d94f  mov rdx,r13
        rdx = r13;
        // 0xc26d952  call qword ptr [0xF99FFA0]  allocator(rcx, rsi+0x28)
        {
            void* (*fn)(void*, size_t) = (void*(*)(void*, size_t))rax;
            rax = fn(rcx, (size_t)rdx);
        }
        // 0xc26d958  nop
        // 0xc26d959  mov rbx,rax  rbx = allocation result
        rbx = rax;
        // 0xc26d95c  test rax,rax
        // 0xc26d95f  je 0xc26f108
        if (rax == nullptr) {
            state.state_byte = al;
            return "0xc26f108";
        }
        // 0xc26d965  mov rax,rbx  rax = rbx
        rax = rbx;
        // 0xc26d968  add rbx,0x27  rbx = rbx + 0x27
        rbx = (uint8_t*)rbx + 0x27;
        // 0xc26d96c  and rbx,0xFFFFFFFFFFFFFFE0  rbx = align down to 32
        rbx = (void*)((uintptr_t)rbx & ~0x1F);
        // 0xc26d970  mov [rbx-8],rax  *(rbx-8) = rax (header)
        *(void**)((uint8_t*)rbx - 8) = rax;
        // 0xc26d974  jmp 0xc26df78
        goto loc_c26df78;
    loc_c26d979:
        // 0xc26d979  lea r15,[rbp+0x448]  r15 = &state.alloc_base
        r15 = (void*)&state.alloc_base;
        // 0xc26d980  cmp rax,0x10
        // 0xc26d984  jb short 0xc26d98d
        if (rax < (void*)0x10) {
            goto loc_c26d98d;
        }
        // 0xc26d986  mov r15,[rbp+0x448]  r15 = state.alloc_base
        r15 = state.alloc_base;
    loc_c26d98d:
        // 0xc26d98d  mov [rbp+0x458],rbx  state.alloc_size = rbx
        state.alloc_size = rbx;
        // 0xc26d994  mov rcx,r15  rcx = r15
        rcx = r15;
        // 0xc26d997  mov rdx,r9  rdx = r9
        rdx = r9;
        // 0xc26d99a  mov r8,rbx  r8 = rbx
        r8 = rbx;
        // 0xc26d99d  call 0xEEC6DE0  sub_eec6de0(rcx, rdx, r8)
        rax = sub_eec6de0(rcx, rdx, r8);
        // 0xc26d9a2  mov byte ptr [r15+rbx],0  *(r15+rbx) = 0 (null terminator)
        *(uint8_t*)((uint8_t*)r15 + (uintptr_t)rbx) = 0;
    loc_c26d9a7:
        // 0xc26d9a7  mov rax,[rbp+0x4D8]  rax = state.a2
        rax = state.a2;
        // 0xc26d9ae  mov eax,[rax+0x20]  eax = *(a2+0x20)
        eax = *(uint32_t*)((uint8_t*)rax + 0x20);
        // 0xc26d9b1  mov [rbp+0x468],eax  state.a2_20_copy = eax
        state.a2_20_copy = eax;
        // 0xc26d9b7  jmp 0xc26dfb5
        state.state_byte = al;
        return "0xc26dfb5";

    loc_c26dda2:
        // 0xc26dda2  mov qword ptr [rbp+0x68],0  *(rbp+0x68) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x68) = 0;
        // 0xc26ddaa  mov rcx,[rbp+0x2C8]  rcx = state.alloc2
        rcx = state.alloc2;
        // 0xc26ddb1  test rcx,rcx
        // 0xc26ddb4  je short 0xc26de0e
        if (rcx == nullptr) {
            goto loc_c26de0e;
        }
        // 0xc26ddb6  lea rax,[rbp+0x290]  rax = &state.str3
        rax = (void*)&state.str3;
        // 0xc26ddbd  cmp rcx,rax
        // 0xc26ddc0  je short 0xc26ddc8
        if (rcx == rax) {
            goto loc_c26ddc8;
        }
        // 0xc26ddc2  mov [rbp+0x68],rcx  *(rbp+0x68) = rcx
        *(void**)((uint8_t*)state.rbp + 0x68) = rcx;
        // 0xc26ddc6  jmp short 0xc26de03
        goto loc_c26de03;
    loc_c26ddc8:
        // 0xc26ddc8  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26ddcb  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 8);
        // 0xc26ddcf  lea rdx,[rbp+0x30]  rdx = &state.tmp_30
        rdx = (uint8_t*)state.rbp + 0x30;
        // 0xc26ddd3  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26ddd9  mov [rbp+0x68],rax  *(rbp+0x68) = rax
        *(void**)((uint8_t*)state.rbp + 0x68) = rax;
        // 0xc26dddd  mov rcx,[rbp+0x2C8]  rcx = state.alloc2
        rcx = state.alloc2;
        // 0xc26dde4  test rcx,rcx
        // 0xc26dde7  je short 0xc26de0e
        if (rcx == nullptr) {
            goto loc_c26de0e;
        }
        // 0xc26dde9  lea rax,[rbp+0x290]  rax = &state.str3
        rax = (void*)&state.str3;
        // 0xc26ddf0  cmp rcx,rax
        // 0xc26ddf3  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26ddf6  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26ddf9  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26ddfd  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26de03:
        // 0xc26de03  mov qword ptr [rbp+0x2C8],0  state.alloc2 = nullptr
        state.alloc2 = nullptr;
    loc_c26de0e:
        // 0xc26de0e  lea rcx,[rbp+0x2D0]  rcx = &state.str4
        rcx = (void*)&state.str4;
        // 0xc26de15  mov rax,[rcx+0x10]  rax = state.str4.cap
        rax = *(void**)((uint8_t*)rcx + 0x10);
        // 0xc26de19  lea rdx,[rbp-0x10]  rdx = &state.tmp_10
        rdx = (uint8_t*)state.rbp - 0x10;
        // 0xc26de1d  mov [rdx+0x90],rax  *(tmp_10+0x90) = str4.cap
        *(void**)((uint8_t*)rdx + 0x90) = rax;
        // 0xc26de24  movups xmm0,[rcx]  xmm0 = str4.data/size
        xmm0 = *(__m128*)rcx;
        // 0xc26de27  movups [rdx+0x80],xmm0  tmp_10+0x80 = xmm0
        *(__m128*)((uint8_t*)rdx + 0x80) = xmm0;
        // 0xc26de2e  movups xmm0,[r14+0xC0]  xmm0 = *(r14+0xC0)
        xmm0 = *(__m128*)((uint8_t*)r14 + 0xC0);
        // 0xc26de36  movups xmm1,[r14+0xD0]  xmm1 = *(r14+0xD0)
        xmm1 = *(__m128*)((uint8_t*)r14 + 0xD0);
        // 0xc26de3e  movups [rdx+0xA8],xmm1  tmp_10+0xA8 = xmm1
        *(__m128*)((uint8_t*)rdx + 0xA8) = xmm1;
        // 0xc26de45  movups [rdx+0x98],xmm0  tmp_10+0x98 = xmm0
        *(__m128*)((uint8_t*)rdx + 0x98) = xmm0;
        // 0xc26de4c  mov qword ptr [rbp+0x2F8],0  *(rbp+0x2F8) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x2F8) = 0;
        // 0xc26de57  mov qword ptr [rbp+0x300],0xF  *(rbp+0x300) = 0xF
        *(uint64_t*)((uint8_t*)state.rbp + 0x300) = 0xF;
        // 0xc26de62  mov byte ptr [rbp+0x2E8],0  *(rbp+0x2E8) = 0
        *(uint8_t*)((uint8_t*)state.rbp + 0x2E8) = 0;
        // 0xc26de69  mov rax,[r14+0xE0]  rax = *(r14+0xE0)
        rax = *(void**)((uint8_t*)r14 + 0xE0);
        // 0xc26de70  mov rcx,[r14+0xE6]  rcx = *(r14+0xE6)
        rcx = *(void**)((uint8_t*)r14 + 0xE6);
        // 0xc26de77  mov [rdx+0xBE],rcx  *(tmp_10+0xBE) = rcx
        *(void**)((uint8_t*)rdx + 0xBE) = rcx;
        // 0xc26de7e  mov [rdx+0xB8],rax  *(tmp_10+0xB8) = rax
        *(void**)((uint8_t*)rdx + 0xB8) = rax;
        // 0xc26de85  mov rax,[r14+0x110]  rax = *(r14+0x110)
        rax = *(void**)((uint8_t*)r14 + 0x110);
        // 0xc26de8c  mov [rdx+0xE8],rax  *(tmp_10+0xE8) = rax
        *(void**)((uint8_t*)rdx + 0xE8) = rax;
        // 0xc26de93  movups xmm0,[r14+0xF0]  xmm0 = *(r14+0xF0)
        xmm0 = *(__m128*)((uint8_t*)r14 + 0xF0);
        // 0xc26de9b  movups xmm1,[r14+0x100]  xmm1 = *(r14+0x100)
        xmm1 = *(__m128*)((uint8_t*)r14 + 0x100);
        // 0xc26dea3  movups [rdx+0xD8],xmm1  *(tmp_10+0xD8) = xmm1
        *(__m128*)((uint8_t*)rdx + 0xD8) = xmm1;
        // 0xc26deaa  movups [rdx+0xC8],xmm0  *(tmp_10+0xC8) = xmm0
        *(__m128*)((uint8_t*)rdx + 0xC8) = xmm0;
        // 0xc26deb1  mov qword ptr [rbp+0x118],0  *(rbp+0x118) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x118) = 0;
        // 0xc26debc  mov rcx,[rbp+0x378]  rcx = *(rbp+0x378)
        rcx = *(void**)((uint8_t*)state.rbp + 0x378);
        // 0xc26dec3  test rcx,rcx
        // 0xc26dec6  je short 0xc26df29
        if (rcx == nullptr) {
            goto loc_c26df29;
        }
        // 0xc26dec8  lea rax,[rbp+0x340]  rax = &state.tmp_340
        rax = (void*)((uint8_t*)state.rbp + 0x340);
        // 0xc26decf  cmp rcx,rax
        // 0xc26ded2  je short 0xc26dedd
        if (rcx == rax) {
            goto loc_c26dedd;
        }
        // 0xc26ded4  mov [rbp+0x118],rcx  *(rbp+0x118) = rcx
        *(void**)((uint8_t*)state.rbp + 0x118) = rcx;
        // 0xc26dedb  jmp short 0xc26df1e
        goto loc_c26df1e;
    loc_c26dedd:
        // 0xc26dedd  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26dee0  mov rax,[rax+8]  rax = vtable slot 1
        rax = *(void**)((uint8_t*)rax + 0x8);
        // 0xc26dee4  lea rdx,[rbp+0xE0]  rdx = &state.tmp_e0
        rdx = (uint8_t*)state.rbp + 0xE0;
        // 0xc26deeb  call qword ptr [0xF99FFA0]  vtable slot 1(rcx, rdx)
        {
            void* (*fn)(void*, void*) = (void*(*)(void*, void*))rax;
            rax = fn(rcx, rdx);
        }
        // 0xc26def1  mov [rbp+0x118],rax  *(rbp+0x118) = rax
        *(void**)((uint8_t*)state.rbp + 0x118) = rax;
        // 0xc26def8  mov rcx,[rbp+0x378]  rcx = *(rbp+0x378)
        rcx = *(void**)((uint8_t*)state.rbp + 0x378);
        // 0xc26deff  test rcx,rcx
        // 0xc26df02  je short 0xc26df29
        if (rcx == nullptr) {
            goto loc_c26df29;
        }
        // 0xc26df04  lea rax,[rbp+0x340]  rax = &state.tmp_340
        rax = (void*)((uint8_t*)state.rbp + 0x340);
        // 0xc26df0b  cmp rcx,rax
        // 0xc26df0e  setne dl
        dl = (rcx != rax) ? 1u : 0u;
        // 0xc26df11  mov rax,[rcx]  rax = *rcx (vtable)
        rax = *(void**)rcx;
        // 0xc26df14  mov rax,[rax+0x20]  rax = vtable slot 4
        rax = *(void**)((uint8_t*)rax + 0x20);
        // 0xc26df18  call qword ptr [0xF99FFA0]  vtable slot 4(rcx, dl)
        {
            void* (*fn)(void*, uint8_t) = (void*(*)(void*, uint8_t))rax;
            rax = fn(rcx, dl);
        }
    loc_c26df1e:
        // 0xc26df1e  mov qword ptr [rbp+0x378],0  *(rbp+0x378) = 0
        *(uint64_t*)((uint8_t*)state.rbp + 0x378) = 0;
    loc_c26df29:
        // 0xc26df29  mov byte ptr [rbp+0x188],2  state.step_tag = 2
        state.step_tag = 2;
        // 0xc26df30  lea rsi,[rbp+0x220]  rsi = &state.key_str
        rsi = (void*)&state.key_str;
        // 0xc26df37  mov rcx,rsi  rcx = &state.key_str
        rcx = rsi;
        // 0xc26df3a  call 0x6755C40  sub_6755c40(rcx=&key_str)
        rax = sub_6755c40(rcx, rdx);
}

namespace native { }  // dummy

#if 0
0xc26cb6e  call qword ptr [0xF99FFA0]
0xc26cbd9  call 0xEEC5870
0xc26cc4a  call 0x24AF560
0xc26cc77  call 0xE8FC640
0xc26cc84  call 0xE935700
0xc26ccb2  call qword ptr [0xF99FFA0]
0xc26ccf9  call qword ptr [0xF99FFA0]
0xc26cd82  call 0xEEC5870
0xc26cd8f  call 0x9BD2E0
0xc26ce14  call 0xEEC5870
0xc26ce21  call 0x9BD2E0
0xc26cebe  call 0xEEC5870
0xc26cecb  call 0x9BD2E0
0xc26cf3a  call qword ptr [0xF99FFA0]
0xc26cf60  call 0xB2450
0xc26cf7e  call qword ptr [0xF99FFA0]
0xc26cfad  call qword ptr [0xF99FFA0]
0xc26cfd8  call qword ptr [0xF99FFA0]
0xc26d074  call 0xE903290
0xc26d091  call 0xE903360
0xc26d151  call 0x3946B0
0xc26d17f  call 0x9D6D0
0xc26d248  call 0x9D6D0
0xc26d2f0  call 0x9D6D0
0xc26d343  call 0xE935700
0xc26d3d1  call 0xBC5F110
0xc26d3eb  call 0xEBCE390
0xc26d488  call 0xC25CB40
0xc26d4ae  call 0x6755B50
0xc26d4c2  call 0x58F1B0
0xc26d4f3  call qword ptr [0xF99FFA0]
0xc26d52c  call qword ptr [0xF99FFA0]
0xc26d548  call 0x6611410
0xc26d5da  call 0x58F1B0
0xc26d60b  call qword ptr [0xF99FFA0]
0xc26d644  call qword ptr [0xF99FFA0]
0xc26d660  call 0x6611410
0xc26d73e  call qword ptr [0xF99FFA0]
0xc26d768  call qword ptr [0xF99FFA0]
0xc26d7aa  call qword ptr [0xF99FFA0]
0xc26d7d4  call qword ptr [0xF99FFA0]
0xc26d8c3  call qword ptr [0xF99FFA0]
0xc26d8f0  call qword ptr [0xF99FFA0]
0xc26d912  call 0x6755C40
0xc26d952  call qword ptr [0xF99FFA0]
0xc26d99d  call 0xEEC6DE0
0xc26dab4  call 0xC25CD00
0xc26dad5  call 0x58F1B0
0xc26db02  call qword ptr [0xF99FFA0]
0xc26db3b  call qword ptr [0xF99FFA0]
0xc26db57  call 0x6611410
0xc26dbe9  call 0x58F1B0
0xc26dc16  call qword ptr [0xF99FFA0]
0xc26dc4f  call qword ptr [0xF99FFA0]
0xc26dc6b  call 0x6611410
0xc26dd43  call 0x6755280
0xc26dd52  call 0x67559D0
0xc26dd67  call qword ptr [0xF99FFA0]
0xc26dd91  call qword ptr [0xF99FFA0]
0xc26ddd3  call qword ptr [0xF99FFA0]
0xc26ddfd  call qword ptr [0xF99FFA0]
0xc26deeb  call qword ptr [0xF99FFA0]
0xc26df18  call qword ptr [0xF99FFA0]
0xc26df3a  call 0x6755C40
0xc26df54  call 0x6755B50
0xc26df65  call qword ptr [0xF99FFA0]
0xc26df99  call 0xEEC6EC0
#endif

} // namespace native
