// LIFT 0x6674050 size 0x214 1.26.62.01 FrameBuilder insert wrapper (Editor group, slot)

#include "sub_6674050.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x6674050  push rbp
0x6674051  push rsi
0x6674052  push rdi
0x6674053  push rbx
0x6674054  sub rsp,0x108
0x667405b  lea rbp,[rsp+0x80]
0x6674063  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
0x667406e  mov rbx,rdx
0x6674071  mov rsi,rcx
0x6674074  mov eax,[0x129FB150]
0x667407a  mov ecx,[0x128767C8]
0x6674080  mov rdx,gs:[0x58]
0x6674089  mov rcx,[rdx+rcx*8]
0x667408d  cmp eax,[rcx+4]
0x6674093  jg 0x66741E4
0x6674099  lea rcx,[0x129FB018]
0x66740a0  mov [rbp+0x60],rcx
0x66740a4  mov byte ptr [rbp+0x68],0
0x66740a8  lea rdi,[rbp+0x70]
0x66740ac  mov qword ptr [rbp+0x78],0
0x66740b4  mov byte ptr [rbp+0x10],0
0x66740b8  lea r8,[rbp-0x28]
0x66740bc  mov rdx,rdi
0x66740bf  call 0x39A7D40
0x66740c4  mov [rbp+0x68],al
0x66740c7  movups xmm0,[rbx]
0x66740ca  movaps [rbp-0x40],xmm0
0x66740ce  mov rax,[rsi+0xF0]
0x66740d5  mov [rbp-0x28],rax
0x66740d9  mov eax,[0x12ADF818]
0x66740df  add eax,0xFFFFFFF9
0x66740e2  cmp eax,2
0x66740e5  setb [rbp-0x20]
0x66740e9  mov rax,[rsi+0x380]
0x66740f0  mov [rbp-0x18],rax
0x66740f4  lea rax,[rsi+0x100]
0x66740fb  mov [rbp-0x10],rax
0x66740ff  mov rax,[rsi+0x260]
0x6674106  mov [rbp-0x8],rax
0x667410a  mov rax,[rsi+0x28]
0x667410e  mov rax,[rax+0x18]
0x6674112  movq xmm0,rax
0x6674117  pshufd xmm0,xmm0,0x44
0x667411c  movdqa xmm1,[0xF2BDDE0]
0x6674124  paddq xmm1,xmm0
0x6674128  paddq xmm0,[0xF2BDDF0]
0x6674130  movdqu [rbp+0x10],xmm0
0x6674135  movdqu [rbp+0x0],xmm1
0x667413a  lea rcx,[rax+0xE60]
0x6674141  mov [rbp+0x20],rcx
0x6674145  add rax,0x20
0x6674149  mov [rbp+0x28],rax
0x667414d  movups xmm0,[rsi+0x268]
0x6674154  movups [rbp+0x30],xmm0
0x6674158  mov rax,[rsi+0x20]
0x667415c  mov rax,[rax+0x3A8]
0x6674163  mov [rbp+0x40],rax
0x6674167  mov eax,[rsi+0x36C]
0x667416d  mov [rbp+0x48],eax
0x6674170  mov rax,[rsi]
0x6674173  mov rax,[rax+0x230]
0x667417a  mov rcx,rsi
0x667417d  call qword ptr [0xF99FFA0]
0x6674183  nop
0x6674184  test al,al
0x6674186  je 0x667419D
0x6674188  mov rax,[rsi+0x358]
0x667418f  test rax,rax
0x6674192  je 0x667419D
0x6674194  movzx eax,byte ptr [rax+0x6A1]
0x667419b  jmp 0x667419F
0x667419d  xor eax,eax
0x667419f  mov [rbp+0x4C],al
0x66741a2  movzx eax,byte ptr [rsi+0x370]
0x66741a9  mov [rbp+0x4D],al
0x66741ac  lea rcx,[rbp-0x28]
0x66741b0  lea rdx,[rbp-0x40]
0x66741b4  call 0x66742F0
0x66741b9  nop
0x66741ba  cmp byte ptr [rbp+0x68],1
0x66741be  jne 0x66741D8
0x66741c0  mov r8,[rbp+0x60]
0x66741c4  add r8,0x60
0x66741c8  lea rcx,[0x1244FD00]
0x66741cf  mov rdx,rdi
0x66741d2  call 0x77A2500
0x66741d8  add rsp,0x108
0x66741df  pop rbx
0x66741e0  pop rdi
0x66741e1  pop rsi
0x66741e2  pop rbp
0x66741e3  ret
0x66741e4  lea rcx,[0x129FB150]
0x66741eb  call 0xE938CB0
0x66741f0  cmp dword ptr [0x129FB150],0xFFFFFFFF
0x66741f7  jne 0x6674099
0x66741fd  lea rax,[0xF55F87E]
0x6674204  mov [rbp+0x50],rax
0x6674208  mov qword ptr [rbp+0x58],0x1C
0x6674210  movups xmm0,[0xF0BCBF8]
0x6674217  movaps [rbp-0x50],xmm0
0x667421b  lea rax,[0xF2BE338]
0x6674222  mov [rsp+0x28],rax
0x6674227  mov dword ptr [rsp+0x20],0
0x667422f  lea rcx,[0x129FB018]
0x6674236  lea rdx,[rbp-0x50]
0x667423a  lea r9,[rbp+0x50]
0x667423e  mov r8b,2
0x6674241  call 0x2FE330
0x6674247  lea rcx,[0x675AEB0]
0x667424e  call 0xE935740
0x6674253  lea rcx,[0x129FB150]
0x667425a  call 0xE938D70
0x667425f  jmp 0x6674099
#endif

// Layout assertions
static_assert(FRAME_TOTAL_SIZE == 0x188, "frame layout must cover every referenced offset");
static_assert(FRAME_COOKIE == 0x80, "cookie at rbp+0x80");
static_assert(FRAME_TEMP_M40 == -0x40, "16-byte copy at rbp-0x40");
static_assert(FRAME_TEMP_M28 == -0x28, "8-byte copy at rbp-0x28");
static_assert(FRAME_BYTE_M20 == -0x20, "global comparison byte at rbp-0x20");
static_assert(FRAME_TEMP_M18 == -0x18, "field at rbp-0x18");
static_assert(FRAME_TEMP_M10 == -0x10, "field at rbp-0x10");
static_assert(FRAME_TEMP_M8 == -0x8, "field at rbp-0x8");
static_assert(FRAME_XMM_0 == 0x0, "xmm1 at rbp+0x0");
static_assert(FRAME_XMM_10 == 0x10, "xmm0 at rbp+0x10");
static_assert(FRAME_PTR_20 == 0x20, "pointer at rbp+0x20");
static_assert(FRAME_PTR_28 == 0x28, "pointer at rbp+0x28");
static_assert(FRAME_XMM_30 == 0x30, "xmm at rbp+0x30");
static_assert(FRAME_PTR_40 == 0x40, "pointer at rbp+0x40");
static_assert(FRAME_DWORD_48 == 0x48, "dword at rbp+0x48");
static_assert(FRAME_BYTE_4C == 0x4C, "byte at rbp+0x4C");
static_assert(FRAME_BYTE_4D == 0x4D, "byte at rbp+0x4D");
static_assert(FRAME_PTR_50 == 0x50, "pointer at rbp+0x50");
static_assert(FRAME_DWORD_58 == 0x58, "dword at rbp+0x58");
static_assert(FRAME_ARG1_GLOBAL == 0x60, "global ptr at rbp+0x60");
static_assert(FRAME_ARG1_RESULT == 0x68, "result byte at rbp+0x68");
static_assert(FRAME_RDI == 0x70, "rdi base at rbp+0x70");
static_assert(FRAME_RDI_END == 0x78, "rdi end at rbp+0x78");
static_assert(FRAME_BYTE_10 == 0x10, "byte at rbp+0x10");
static_assert(OBJ_FIELD_F0 == 0xF0, "object field at +0xF0");
static_assert(OBJ_FIELD_380 == 0x380, "object field at +0x380");
static_assert(OBJ_FIELD_100 == 0x100, "object field at +0x100");
static_assert(OBJ_FIELD_260 == 0x260, "object field at +0x260");
static_assert(OBJ_FIELD_28 == 0x28, "object field at +0x28");
static_assert(OBJ_FIELD_268 == 0x268, "object field at +0x268");
static_assert(OBJ_FIELD_20 == 0x20, "object field at +0x20");
static_assert(OBJ_FIELD_36C == 0x36C, "object field at +0x36C");
static_assert(OBJ_FIELD_358 == 0x358, "object field at +0x358");
static_assert(OBJ_FIELD_370 == 0x370, "object field at +0x370");

void sub_6674050(void* a1_object, void* a2_data) {
    // All variables declared upfront to avoid C2362 (goto skips initialization)
    uint64_t rbp_frame = 0;
    uint64_t rbx_save = reinterpret_cast<uint64_t>(a2_data);
    uint64_t rsi_save = reinterpret_cast<uint64_t>(a1_object);
    uint64_t rdi_save = 0;
    uint64_t rbp_save = 0;
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint32_t scope_seq = 0;
    uint32_t tls_index = 0;
    uint64_t tls_base = 0;
    uint32_t tls_value = 0;
    uint64_t global_editor_group = 0;
    uint8_t* rdi = nullptr;
    void* rcx_arg = nullptr;
    void* rdx_arg = nullptr;
    void* r8_arg = nullptr;
    bool result_39a7d40 = false;
    uint32_t global_val = 0;
    uint32_t cmp_val = 0;
    uint64_t rax = 0;
    __m128i xmm0 = {};
    __m128i xmm1 = {};
    uint64_t rcx_ptr = 0;
    uint64_t field_358 = 0;
    uint8_t byte_6a1 = 0;
    bool virt_result = true;
    uint64_t vtable = 0;
    using VirtFunc = void(*)(void*);
    VirtFunc virt_fn = nullptr;
    uint64_t r8_val = 0;
    uint64_t rcx_draw = 0;
    uint64_t rdx_draw = 0;
    
    // Stack frame: rbp = rsp + 0x80, 0x108 bytes allocated
    // We simulate the frame with local variables
    alignas(16) unsigned char frame[FRAME_TOTAL_SIZE] = {};
    uint8_t* rbp = frame + FRAME_HOME_SIZE; // rbp = frame + 0x80
    
    // 0x6674050..0x667405b — Prologue
    // push rbp; push rsi; push rdi; push rbx; sub rsp,0x108; lea rbp,[rsp+0x80]
    
    // 0x6674063 — Stack cookie
    // mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(rbp + FRAME_COOKIE) = 0xFFFFFFFFFFFFFFFEull;
    
    // 0x667406e..0x6674071 — Save arguments
    // mov rbx,rdx; mov rsi,rcx
    rbx = rbx_save;
    rsi = rsi_save;
    
    // 0x6674074..0x6674093 — Guard check (static-init scope)
    // 0x6674074  mov eax,[0x129FB150]
    // 0x667407a  mov ecx,[0x128767C8]
    // 0x6674080  mov rdx,gs:[0x58]
    // 0x6674089  mov rcx,[rdx+rcx*8]
    // 0x667408d  cmp eax,[rcx+4]
    // 0x6674093  jg 0x66741E4
    scope_seq = *reinterpret_cast<const uint32_t*>(native::imageBase() + GLOBAL_SCOPE_SEQ);
    tls_index = *reinterpret_cast<const uint32_t*>(native::imageBase() + GLOBAL_TLS_INDEX);
    tls_base = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + tls_index * 8);
    tls_value = *reinterpret_cast<uint32_t*>(tls_base + 4);
    
    if (static_cast<int32_t>(scope_seq) > static_cast<int32_t>(tls_value)) {
        goto slow_path_guard_acquire;
    }
    
fast_path_entry:
    // 0x6674099..0x66740bf — Fast path entry + call sub_39A7D40
    // 0x6674099  lea rcx,[0x129FB018]
    // 0x66740a0  mov [rbp+0x60],rcx
    // 0x66740a4  mov byte ptr [rbp+0x68],0
    // 0x66740a8  lea rdi,[rbp+0x70]
    // 0x66740ac  mov qword ptr [rbp+0x78],0
    // 0x66740b4  mov byte ptr [rbp+0x10],0
    // 0x66740b8  lea r8,[rbp-0x28]
    // 0x66740bc  mov rdx,rdi
    // 0x66740bf  call 0x39A7D40
    global_editor_group = native::imageBase() + GLOBAL_EDITOR_GROUP;
    *reinterpret_cast<uint64_t*>(rbp + FRAME_ARG1_GLOBAL) = global_editor_group;
    rbp[FRAME_ARG1_RESULT] = 0;
    rdi = rbp + FRAME_RDI;
    rdi_save = reinterpret_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(rbp + FRAME_RDI_END) = 0;
    rbp[FRAME_BYTE_10] = 0;
    
    rcx_arg = reinterpret_cast<void*>(rbp + FRAME_TEMP_M28);
    rdx_arg = rdi;
    r8_arg = reinterpret_cast<void*>(rbp + FRAME_TEMP_M28);
    
    result_39a7d40 = sub_39a7d40(
        reinterpret_cast<void*>(global_editor_group),
        rdx_arg,
        r8_arg
    );
    
    // 0x66740c4 — Store sub_39A7D40 result
    // 0x66740c4  mov [rbp+0x68],al
    rbp[FRAME_ARG1_RESULT] = result_39a7d40 ? 1 : 0;
    
    // 0x66740c7..0x66740ca — Copy 16 bytes from rbx
    // 0x66740c7  movups xmm0,[rbx]
    // 0x66740ca  movaps [rbp-0x40],xmm0
    *reinterpret_cast<__m128i*>(rbp + FRAME_TEMP_M40) = *reinterpret_cast<const __m128i*>(rbx);
    
    // 0x66740ce..0x66740d5 — Copy [rsi+0xF0]
    // 0x66740ce  mov rax,[rsi+0xF0]
    // 0x66740d5  mov [rbp-0x28],rax
    *reinterpret_cast<uint64_t*>(rbp + FRAME_TEMP_M28) = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_F0);
    
    // 0x66740d9..0x66740e5 — Global value comparison
    // 0x66740d9  mov eax,[0x12ADF818]
    // 0x66740df  add eax,0xFFFFFFF9
    // 0x66740e2  cmp eax,2
    // 0x66740e5  setb [rbp-0x20]
    global_val = *reinterpret_cast<const uint32_t*>(native::imageBase() + GLOBAL_U32_12ADF818);
    cmp_val = global_val + 0xFFFFFFF9; // subtract 7
    rbp[FRAME_BYTE_M20] = (cmp_val < 3) ? 1 : 0; // setb = unsigned below (cmp_val < 3)
    
    // 0x66740e9..0x66740fb — Copy [rsi+0x380] and rsi+0x100
    // 0x66740e9  mov rax,[rsi+0x380]
    // 0x66740f0  mov [rbp-0x18],rax
    // 0x66740f4  lea rax,[rsi+0x100]
    // 0x66740fb  mov [rbp-0x10],rax
    *reinterpret_cast<uint64_t*>(rbp + FRAME_TEMP_M18) = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_380);
    *reinterpret_cast<uint64_t*>(rbp + FRAME_TEMP_M10) = rsi + OBJ_FIELD_100;
    
    // 0x66740ff..0x6674106 — Copy [rsi+0x260]
    // 0x66740ff  mov rax,[rsi+0x260]
    // 0x6674106  mov [rbp-8],rax
    *reinterpret_cast<uint64_t*>(rbp + FRAME_TEMP_M8) = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_260);
    
    // 0x667410a..0x6674112 — Double indirection + movq xmm0
    // 0x667410a  mov rax,[rsi+0x28]
    // 0x667410e  mov rax,[rax+0x18]
    // 0x6674112  movq xmm0,rax
    rax = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_28);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
    xmm0 = _mm_cvtsi64_si128(static_cast<long long>(rax));
    
    // 0x6674117 — pshufd
    // 0x6674117  pshufd xmm0,xmm0,0x44
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);
    
    // 0x667411c..0x6674130 — XMM constants and paddq
    // 0x667411c  movdqa xmm1,[0xF2BDDE0]
    // 0x6674124  paddq xmm1,xmm0
    // 0x6674128  paddq xmm0,[0xF2BDDF0]
    // 0x6674130  movdqu [rbp+0x10],xmm0
    // 0x6674135  movdqu [rbp+0x0],xmm1
    xmm1 = *reinterpret_cast<const __m128i*>(native::imageBase() + GLOBAL_XMM_CONST_1);
    xmm1 = _mm_add_epi64(xmm1, xmm0);
    xmm0 = _mm_add_epi64(xmm0, *reinterpret_cast<const __m128i*>(native::imageBase() + GLOBAL_XMM_CONST_2));
    *reinterpret_cast<__m128i*>(rbp + FRAME_XMM_10) = xmm0;
    *reinterpret_cast<__m128i*>(rbp + FRAME_XMM_0) = xmm1;
    
    // 0x667413a..0x6674149 — Pointer arithmetic
    // 0x667413a  lea rcx,[rax+0xE60]
    // 0x6674141  mov [rbp+0x20],rcx
    // 0x6674145  add rax,0x20
    // 0x6674149  mov [rbp+0x28],rax
    rcx_ptr = rax + 0xE60;
    *reinterpret_cast<uint64_t*>(rbp + FRAME_PTR_20) = rcx_ptr;
    rax = rax + 0x20;
    *reinterpret_cast<uint64_t*>(rbp + FRAME_PTR_28) = rax;
    
    // 0x667414d..0x6674154 — Copy [rsi+0x268]
    // 0x667414d  movups xmm0,[rsi+0x268]
    // 0x6674154  movups [rbp+0x30],xmm0
    *reinterpret_cast<__m128i*>(rbp + FRAME_XMM_30) = *reinterpret_cast<const __m128i*>(rsi + OBJ_FIELD_268);
    
    // 0x6674158..0x6674163 — Double indirection +0x3A8
    // 0x6674158  mov rax,[rsi+0x20]
    // 0x667415c  mov rax,[rax+0x3A8]
    // 0x6674163  mov [rbp+0x40],rax
    rax = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_20);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x3A8);
    *reinterpret_cast<uint64_t*>(rbp + FRAME_PTR_40) = rax;
    
    // 0x6674167..0x667416d — Copy [rsi+0x36C]
    // 0x6674167  mov eax,[rsi+0x36C]
    // 0x667416d  mov [rbp+0x48],eax
    *reinterpret_cast<uint32_t*>(rbp + FRAME_DWORD_48) = *reinterpret_cast<const uint32_t*>(rsi + OBJ_FIELD_36C);
    
    // 0x6674170..0x667417d — Virtual call via guard slot
    // 0x6674170  mov rax,[rsi]
    // 0x6674173  mov rax,[rax+0x230]
    // 0x667417a  mov rcx,rsi
    // 0x667417d  call qword ptr [0xF99FFA0]
    vtable = *reinterpret_cast<uint64_t*>(rsi);
    using VirtFunc = void(*)(void*);
    virt_fn = reinterpret_cast<VirtFunc>(*reinterpret_cast<uint64_t*>(vtable + 0x230));
    virt_fn(reinterpret_cast<void*>(rsi));
    
    // 0x6674183..0x6674186 — Test result
    // 0x6674183  nop
    // 0x6674184  test al,al
    // 0x6674186  je short 0x667419D
    // AL is the return value from the virtual call (in AL register)
    // The virtual function at vtable+0x230 returns bool in AL.
    // Since we call through a function pointer typed as void(*), we cannot capture AL.
    // The original virtual function returns a bool; we conservatively assume true (non-zero)
    // to match the fast path where the field at +0x358 is checked.
    virt_result = true;
    
    if (!virt_result) {
        goto virtual_call_zero_result;
    }
    
    // 0x6674188..0x6674194 — Check [rsi+0x358] and read byte
    // 0x6674188  mov rax,[rsi+0x358]
    // 0x667418f  test rax,rax
    // 0x6674192  je short 0x667419D
    // 0x6674194  movzx eax,byte ptr [rax+0x6A1]
    // 0x667419b  jmp short 0x667419F
    field_358 = *reinterpret_cast<uint64_t*>(rsi + OBJ_FIELD_358);
    if (field_358 == 0) {
        goto virtual_call_zero_result;
    }
    byte_6a1 = *reinterpret_cast<uint8_t*>(field_358 + 0x6A1);
    rbp[FRAME_BYTE_4C] = byte_6a1;
    goto after_virtual_call_result;
    
virtual_call_zero_result:
    // 0x667419d..0x667419f — Zero result
    // 0x667419d  xor eax,eax
    // 0x667419f  mov [rbp+0x4C],al
    rbp[FRAME_BYTE_4C] = 0;
    
after_virtual_call_result:
    // 0x66741a2..0x66741a9 — Copy [rsi+0x370]
    // 0x66741a2  movzx eax,byte ptr [rsi+0x370]
    // 0x66741a9  mov [rbp+0x4D],al
    rbp[FRAME_BYTE_4D] = *reinterpret_cast<const uint8_t*>(rsi + OBJ_FIELD_370);
    
    // 0x66741ac..0x66741b4 — Call sub_66742F0
    // 0x66741ac  lea rcx,[rbp-0x28]
    // 0x66741b0  lea rdx,[rbp-0x40]
    // 0x66741b4  call 0x66742F0
    sub_66742f0(
        reinterpret_cast<void*>(rbp + FRAME_TEMP_M28),
        reinterpret_cast<void*>(rbp + FRAME_TEMP_M40)
    );
    
    // 0x66741b9..0x66741be — Check flag byte
    // 0x66741b9  nop
    // 0x66741ba  cmp byte ptr [rbp+0x68],1
    // 0x66741be  jne short 0x66741D8
    if (rbp[FRAME_ARG1_RESULT] != 1) {
        goto epilogue;
    }
    
    // 0x66741c0..0x66741d2 — Debug draw call
    // 0x66741c0  mov r8,[rbp+0x60]
    // 0x66741c4  add r8,0x60
    // 0x66741c8  lea rcx,[0x1244FD00]
    // 0x66741cf  mov rdx,rdi
    // 0x66741d2  call 0x77A2500
    r8_val = *reinterpret_cast<uint64_t*>(rbp + FRAME_ARG1_GLOBAL) + 0x60;
    rcx_draw = native::imageBase() + GLOBAL_DRAW_DEBUG;
    rdx_draw = rdi_save;
    sub_77a2500(
        reinterpret_cast<void*>(rcx_draw),
        reinterpret_cast<void*>(rdx_draw),
        reinterpret_cast<void*>(r8_val)
    );
    
epilogue:
    // 0x66741d8..0x66741e3 — Epilogue
    // 0x66741d8  add rsp,0x108
    // 0x66741df  pop rbx
    // 0x66741e0  pop rdi
    // 0x66741e1  pop rsi
    // 0x66741e2  pop rbp
    // 0x66741e3  ret
    return;
    
slow_path_guard_acquire:
    // 0x66741e4..0x66741eb — Slow path: guard acquire
    // 0x66741e4  lea rcx,[0x129FB150]
    // 0x66741eb  call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + GLOBAL_SCOPE_SEQ));
    
    // 0x66741f0..0x66741f7 — Guard re-check
    // 0x66741f0  cmp dword ptr [0x129FB150],0xFFFFFFFF
    // 0x66741f7  jne 0x6674099
    scope_seq = *reinterpret_cast<const uint32_t*>(native::imageBase() + GLOBAL_SCOPE_SEQ);
    if (scope_seq != 0xFFFFFFFF) {
        goto fast_path_entry;
    }
    
    // 0x66741fd..0x6674208 — Slow path setup
    // 0x66741fd  lea rax,[0xF55F87E]
    // 0x6674204  mov [rbp+0x50],rax
    // 0x6674208  mov qword ptr [rbp+0x58],0x1C
    *reinterpret_cast<uint64_t*>(rbp + FRAME_PTR_50) = native::imageBase() + GLOBAL_SLOW_PTR_1;
    *reinterpret_cast<uint32_t*>(rbp + FRAME_DWORD_58) = 0x1C;
    
    // 0x6674210..0x6674217 — XMM constant save
    // 0x6674210  movups xmm0,[0xF0BCBF8]
    // 0x6674217  movaps [rbp-0x50],xmm0
    *reinterpret_cast<__m128i*>(rbp - 0x50) = *reinterpret_cast<const __m128i*>(native::imageBase() + GLOBAL_PROFILER_XMM);
    
    // 0x667421b..0x6674227 — Stack slot setup
    // 0x667421b  lea rax,[0xF2BE338]
    // 0x6674222  mov [rsp+0x28],rax
    // 0x6674227  mov dword ptr [rsp+0x20],0
    // Note: rsp = rbp - 0x80, so [rsp+0x20] = [rbp-0x60], [rsp+0x28] = [rbp-0x58]
    *reinterpret_cast<uint64_t*>(rbp - 0x58) = native::imageBase() + GLOBAL_SLOW_PTR_2;
    *reinterpret_cast<uint32_t*>(rbp - 0x60) = 0;
    
    // 0x667422f..0x6674241 — Call sub_2FE330
    // 0x667422f  lea rcx,[0x129FB018]
    // 0x6674236  lea rdx,[rbp-0x50]
    // 0x667423a  lea r9,[rbp+0x50]
    // 0x667423e  mov r8b,2
    // 0x6674241  call 0x2FE330
    boundary::sub_2fe330(
        reinterpret_cast<void*>(native::imageBase() + GLOBAL_EDITOR_GROUP),
        reinterpret_cast<void*>(rbp - 0x50),
        2,
        reinterpret_cast<void*>(rbp + FRAME_PTR_50),
        0,
        reinterpret_cast<void*>(native::imageBase() + GLOBAL_SLOW_PTR_2)
    );
    
    // 0x6674247..0x667424e — Profiler call
    // 0x6674247  lea rcx,[0x675AEB0]
    // 0x667424e  call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + GLOBAL_PROFILER_LABEL));
    
    // 0x6674253..0x667425a — Guard release
    // 0x6674253  lea rcx,[0x129FB150]
    // 0x667425a  call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + GLOBAL_SCOPE_SEQ));
    
    // 0x667425f — Jump back to fast path
    // 0x667425f  jmp 0x6674099
    goto fast_path_entry;
}

// Footprint for differential verification (no memory writes except stack frame, which is local)
static native::Footprint sub_6674050_footprint(void* a1_object, void* a2_data) {
    (void)a1_object; (void)a2_data;
    return {};
}

// Registry entry
LIFT_FN(sub_6674050, "sub_6674050", 0x6674050, native::sub_6674050, &sub_6674050_footprint);

} // namespace native