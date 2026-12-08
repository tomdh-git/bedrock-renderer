// LIFT 0xc28d710 size 0x144 1.26.62.01 sub_c28d710
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28d710.h"


namespace native::helpers {

static_assert(offsetof(sub_c28d710_rcx, f16) == 0x16, "sub_0xc28d710 rcx+0x16 field");
static_assert(offsetof(sub_c28d710_rcx, f18) == 0x18, "sub_0xc28d710 rcx+0x18 field");
static_assert(offsetof(sub_c28d710_rcx, f1c) == 0x1c, "sub_0xc28d710 rcx+0x1c field");
static_assert(offsetof(sub_c28d710_rcx, f248) == 0x248, "sub_0xc28d710 rcx+0x248 field");

LIFT_FN(sub_c28d710, "sub_c28d710", 0xc28d710, sub_c28d710, nullptr);

// Verbatim call instructions from the disassembly of [0xc28d710, 0xc28d854) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc28d77d  call qword ptr [0xF99FFA0]
0xc28d83a  call qword ptr [0xF99FFA0]
0xc28d84d  call 0xEEC59E0
#endif

// Ranges: every instruction of [0xc28d710, 0xc28d854) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_c28d710(
    sub_c28d710_rcx* self,
    std::uint8_t flagByte,
    sub_c28d710_r8* srcData,
    sub_c28d710_r9* cmpData,
    float floatParam,
    void* vtableObj1,
    void* vtableObj2
) {
    // Variables used across blocks - declared upfront to avoid goto initialization skipping
    std::uint16_t cmpWidth = 0;
    std::uint16_t cmpHeight = 0;
    std::uint8_t bl = 0;
    std::uint8_t al = 0;
    float field244 = 0.0f;
    void* obj1 = nullptr;
    void* obj1_2 = nullptr;
    void* obj2 = nullptr;
    std::uint32_t val10 = 0, val14 = 0, val18 = 0, val20 = 0;
    std::uint8_t val1c = 0;
    bool widthNonZero = false;
    bool heightNonZero = false;
    std::uint32_t cmpData32 = 0;

    // 0xc28d710..0xc28d74b: basic block 0
    // 0xc28d710  push rbp
    // 0xc28d711  push rsi
    // 0xc28d712  push rdi
    // 0xc28d713  push rbx
    // 0xc28d714  sub rsp,0x48
    // 0xc28d718  lea rbp,[rsp+0x40]
    // 0xc28d71d  movaps [rbp-0x10],xmm6
    // 0xc28d721  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc28d729  mov rdi,r9                 ; rdi = cmpData (a3)
    // 0xc28d72c  mov ebx,edx                ; bl = flagByte (a1)
    // 0xc28d72e  mov rsi,rcx                ; rsi = self (a0)
    // 0xc28d731  mov r9,[rbp+0x58]          ; r9 = vtableObj1 (a5)
    // 0xc28d735  movss xmm6,[rbp+0x50]      ; xmm6 = floatParam (a4)
    // 0xc28d73a  movups xmm0,[r8]           ; R a2+0x0 (srcData)
    // 0xc28d73e  movups [rcx+4],xmm0        ; W a0+0x4
    // 0xc28d742  movzx eax,word ptr [rdi]   ; R a3+0x0 (cmpData[0] low 16b)
    // 0xc28d745  cmp ax,[rcx+0x16]          ; R a0+0x16 (self->f16)
    // 0xc28d749  jne short 0xC28D75D        ; -> if f16 != cmpData[0] goto L_0xc28d75d
    // -> if u16(cmpData[0]) != self->f16 goto L_0xc28d75d
    // -> if u16(cmpData[0]) == self->f16 goto L_0xc28d74b
    L_0xc28d710:;
    // Frame setup (prologue omitted; not observable in C++)
    // movups [self+4], srcData  (16 bytes at offset 4)
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(self) + 4) = *reinterpret_cast<const __m128i*>(srcData);
    cmpWidth = *reinterpret_cast<const std::uint16_t*>(cmpData);  // movzx eax, word ptr [rdi]
    if (cmpWidth != self->f16) {  // cmp ax, [rcx+0x16]
        goto L_0xc28d75d;
    }

    // 0xc28d74b..0xc28d755: basic block 1
    // 0xc28d74b  movzx ecx,word ptr [rdi+2]   ; R a3+0x2 (cmpData[1] low 16b)
    // 0xc28d74f  cmp cx,[rsi+0x18]            ; R a0+0x18 (self->f18)
    // 0xc28d753  jne short 0xC28D75D          ; -> if f18 != cmpData[1] goto L_0xc28d75d
    // -> if u16(cmpData[1]) != self->f18 goto L_0xc28d75d
    // -> if u16(cmpData[1]) == self->f18 goto L_0xc28d755
    L_0xc28d74b:;
    cmpHeight = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(cmpData) + 2);
    if (cmpHeight != self->f18) {  // cmp cx, [rsi+0x18]
        goto L_0xc28d75d;
    }

    // 0xc28d755..0xc28d75b: basic block 2
    // 0xc28d755  ucomiss xmm6,[rsi+0x1C]      ; R a0+0x1C (self->f1c)
    // 0xc28d759  jne short 0xC28D75D          ; -> if floatParam != self->f1c goto L_0xc28d75d
    // -> if fcmp(floatParam, self->f1c) != goto L_0xc28d75d
    // -> if fcmp(floatParam, self->f1c) == goto L_0xc28d75b
    L_0xc28d755:;
    if (floatParam != self->f1c) {  // ucomiss xmm6, [rsi+0x1C] ; jne
        goto L_0xc28d75d;
    }

    // 0xc28d75b..0xc28d75d: basic block 3
    // 0xc28d75b  jnp short 0xC28D78F          ; -> if !unordered(floatParam, self->f1c) goto L_0xc28d78f
    // -> if fcmp(floatParam, self->f1c) !parity (ordered) goto L_0xc28d78f
    // -> if fcmp(floatParam, self->f1c) parity (unordered) goto L_0xc28d75d
    L_0xc28d75b:;
    // jnp = jump if not parity (PF=0). ucomiss sets PF=1 if unordered (NaN).
    // So if ordered (not NaN), jump to L_0xc28d78f (the "equal" path).
    // If unordered (NaN), fall through to L_0xc28d75d.
    if (!_isnan(floatParam) && !_isnan(self->f1c)) {  // ordered comparison
        goto L_0xc28d78f;
    }
    // fall through to L_0xc28d75d for unordered (NaN)

    // 0xc28d75d..0xc28d76f: basic block 4
    // 0xc28d75d  movss [rbp-0x1C],xmm6        ; spill floatParam to stack
    // 0xc28d762  mov rcx,[r9+0x38]            ; R a5+0x38 (vtableObj1->f38)
    // 0xc28d766  test rcx,rcx
    // 0xc28d769  je 0xC28D84D                 ; -> if vtableObj1->f38 == 0 goto L_0xc28d84d
    // -> if vtableObj1->f38 == 0 goto L_0xc28d84d
    // -> if vtableObj1->f38 != 0 goto L_0xc28d76f
    L_0xc28d75d:;
    // floatParam already in xmm6 / local; no spill needed in C++
    obj1 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtableObj1) + 0x38);
    if (obj1 == nullptr) {
        goto L_0xc28d84d;
    }

    // 0xc28d76f..0xc28d78f: basic block 5
    // 0xc28d76f  mov rax,[rcx]                ; R obj1+0x0 (vfptr)
    // 0xc28d772  mov rax,[rax+0x10]           ; R vfptr[2] (slot 2)
    // 0xc28d776  lea r8,[rbp-0x1C]            ; r8 = &floatParam (stack spill)
    // 0xc28d77a  mov rdx,rdi                  ; rdx = cmpData (a3)
    // 0xc28d77d  call qword ptr [0xF99FFA0]   ; sub_eea6040(obj1, cmpData) with RAX=vfptr[2]
    // 0xc28d783  nop
    // 0xc28d784  movzx eax,word ptr [rdi]     ; R a3+0x0 (cmpData[0])
    // 0xc28d787  movzx ecx,word ptr [rdi+2]   ; R a3+0x2 (cmpData[1])
    // 0xc28d78b  mov r9,[rbp+0x58]            ; r9 = vtableObj1 (a5)
    // -> if fallthrough goto L_0xc28d78f
    L_0xc28d76f:;
    {
        using Fn = std::uintptr_t (*)(void*, void*, float*);
        void* callTarget = reinterpret_cast<void**>(obj1)[2];  // vfptr[2] (slot 2, offset 0x10)
        float* floatParamPtr = reinterpret_cast<float*>(&floatParam);  // address of floatParam (was rbp-0x1C spill)
        reinterpret_cast<Fn>(callTarget)(obj1, cmpData, floatParamPtr);
    }
    // Values reloaded after call (cmpData unchanged)
    cmpWidth = *reinterpret_cast<const std::uint16_t*>(cmpData);
    cmpHeight = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(cmpData) + 2);
    // Values reloaded after call (cmpData unchanged)
    cmpWidth = *reinterpret_cast<const std::uint16_t*>(cmpData);
    cmpHeight = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(cmpData) + 2);
    // fall through to L_0xc28d78f

    // 0xc28d78f..0xc28d7c9: basic block 6
    // 0xc28d78f  lea rdx,[rsi+4]            ; rdx = &self->f24 (srcData dest)
    // 0xc28d793  test ax,ax                 ; test cmpWidth
    // 0xc28d796  setne al                   ; al = (cmpWidth != 0)
    // 0xc28d799  test cx,cx                 ; test cmpHeight
    // 0xc28d79c  setne cl                   ; cl = (cmpHeight != 0)
    // 0xc28d79f  and bl,al                  ; bl = flagByte & (cmpWidth != 0)
    // 0xc28d7a1  and bl,cl                  ; bl = flagByte & (cmpWidth != 0) & (cmpHeight != 0)
    // 0xc28d7a3  mov eax,[rdi]              ; R a3+0x0 (cmpData as u32: width|height<<16)
    // 0xc28d7a5  mov [rsi+0x16],eax         ; W a0+0x16 (self->f16 = cmpData u32, covers f16+f18)
    // 0xc28d7a8  movss [rsi+0x1C],xmm6      ; W a0+0x1C (self->f1c = floatParam)
    // 0xc28d7ad  mov [rsi],bl               ; W a0+0x0 (self->f0 low byte = bl) -- writes flag to offset 0
    // 0xc28d7af  mov [rsi+0x20],bl          ; W a0+0x20 (self->f20 = bl)
    // 0xc28d7b2  movups xmm0,[rdx]          ; R a0+0x4+0x0 (self+4, the srcData we copied earlier)
    // 0xc28d7b5  movups [rsi+0x24],xmm0     ; W a0+0x24 (self->f24 = self+4)
    // 0xc28d7b9  movss xmm0,[rsi+0x244]     ; R a0+0x244 (self->f244)
    // 0xc28d7c1  xorps xmm1,xmm1
    // 0xc28d7c4  ucomiss xmm0,xmm1          ; compare self->f244 with 0.0f
    // 0xc28d7c7  jne short 0xC28D7CB        ; -> if f244 != 0.0f goto L_0xc28d7cb
    // -> if fcmp(self->f244, 0.0f) != goto L_0xc28d7cb
    // -> if fcmp(self->f244, 0.0f) == goto L_0xc28d7c9
    L_0xc28d78f:;
    bl = flagByte;
    widthNonZero = (cmpWidth != 0);
    heightNonZero = (cmpHeight != 0);
    bl = bl & widthNonZero;
    bl = bl & heightNonZero;

    // mov eax, [rdi] - loads 32 bits from cmpData (width at +0, height at +2)
    cmpData32 = *reinterpret_cast<const std::uint32_t*>(cmpData);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(self) + 0x16) = cmpData32;  // writes f16 and f18
    self->f1c = floatParam;  // movss [rsi+0x1C], xmm6
    *reinterpret_cast<std::uint8_t*>(self) = bl;  // mov [rsi], bl (writes to offset 0, overlaps f0 low byte)
    self->f20 = bl;  // mov [rsi+0x20], bl

    // Copy 16 bytes from self+4 to self+0x24
    *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(self) + 0x24) =
        *reinterpret_cast<const __m128i*>(reinterpret_cast<std::uint8_t*>(self) + 4);

    field244 = self->f244;
    if (field244 != 0.0f) {  // ucomiss with 0.0f, jne
        goto L_0xc28d7cb;
    }

    // 0xc28d7c9..0xc28d7cb: basic block 7
    // 0xc28d7c9  jnp short 0xC28D7FD        ; -> if !unordered(field244, 0.0f) goto L_0xc28d7fd
    // -> if fcmp(self->f244, 0.0f) !parity (ordered, i.e. not NaN) goto L_0xc28d7fd
    // -> if fcmp(self->f244, 0.0f) parity (unordered/NaN) goto L_0xc28d7cb
    L_0xc28d7c9:;
    if (!_isnan(field244)) {  // ordered (not NaN), and we know it's == 0.0f from above
        goto L_0xc28d7fd;
    }
    // fall through to L_0xc28d7cb for unordered (NaN)

    // 0xc28d7cb..0xc28d7cf: basic block 8
    // 0xc28d7cb  test bl,bl                 ; test flag byte
    // 0xc28d7cd  je short 0xC28D7FD         ; -> if bl == 0 goto L_0xc28d7fd
    // -> if bl == 0 goto L_0xc28d7fd
    // -> if bl != 0 goto L_0xc28d7cf
    L_0xc28d7cb:;
    if (bl == 0) {
        goto L_0xc28d7fd;
    }

    // 0xc28d7cf..0xc28d7fd: basic block 9
    // 0xc28d7cf  mov rax,[rbp+0x60]         ; rax = vtableObj2 (a6)
    // 0xc28d7d3  mov ecx,[rax+0x10]         ; R vtableObj2+0x10
    // 0xc28d7d6  mov [rsi+0x248],ecx        ; W a0+0x248 (self->f248 low 32b)
    // 0xc28d7dc  mov ecx,[rax+0x18]         ; R vtableObj2+0x18
    // 0xc28d7df  mov [rsi+0x24C],ecx        ; W a0+0x24C (inside f248)
    // 0xc28d7e5  mov ecx,[rax+0x14]         ; R vtableObj2+0x14
    // 0xc28d7e8  mov [rsi+0x250],ecx        ; W a0+0x250 (self->f250)
    // 0xc28d7ee  mov ecx,[rax+0x20]         ; R vtableObj2+0x20
    // 0xc28d7f1  mov [rsi+0x160],ecx        ; W a0+0x160 (self->f160)
    // 0xc28d7f7  movzx eax,byte ptr [rax+0x1C] ; R vtableObj2+0x1C -> al
    // 0xc28d7fb  jmp short 0xC28D81E        ; -> goto L_0xc28d81e
    L_0xc28d7cf:;
    obj2 = vtableObj2;
    val10 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x10);
    val18 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x18);
    val14 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x14);
    val20 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x20);
    val1c = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(obj2) + 0x1c);

    self->f248 = (static_cast<std::uint64_t>(val18) << 32) | val10;  // f248 at 0x248 is 64-bit: low=val10, high=val18
    self->f250 = val14;  // f250 at 0x250
    self->f160 = val20;  // f160 at 0x160

    al = val1c;  // movzx eax, byte ptr [rax+0x1C]
    goto L_0xc28d81e;

    // 0xc28d7fd..0xc28d81e: basic block 10
    // 0xc28d7fd  mov qword ptr [rsi+0x248],0  ; self->f248 = 0
    // 0xc28d808  mov dword ptr [rsi+0x250],0  ; self->f250 = 0
    // 0xc28d812  mov dword ptr [rsi+0x160],0  ; self->f160 = 0
    // 0xc28d81c  mov al,1                      ; al = 1
    // -> if fallthrough goto L_0xc28d81e
    L_0xc28d7fd:;
    self->f248 = 0;
    self->f250 = 0;
    self->f160 = 0;
    al = 1;

    // 0xc28d81e..0xc28d82d: basic block 11
    // 0xc28d81e  mov [rsi+0x16C],al           ; self->f16c = al
    // 0xc28d824  mov rcx,[r9+0x38]            ; R a5+0x38 (vtableObj1->f38)
    // 0xc28d828  test rcx,rcx
    // 0xc28d82b  je short 0xC28D840           ; -> if vtableObj1->f38 == 0 goto L_0xc28d840
    // -> if vtableObj1->f38 == 0 goto L_0xc28d840
    // -> if vtableObj1->f38 != 0 goto L_0xc28d82d
    L_0xc28d81e:;
    self->f16c = al;
    obj1_2 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vtableObj1) + 0x38);
    if (obj1_2 == nullptr) {
        goto L_0xc28d840;
    }

    // 0xc28d82d..0xc28d840: basic block 12
    // 0xc28d82d  cmp rcx,r9                   ; cmp obj1_2, vtableObj1
    // 0xc28d830  setne dl                     ; dl = (obj1_2 != vtableObj1)
    // 0xc28d833  mov rax,[rcx]                ; rax = obj1_2->vfptr
    // 0xc28d836  mov rax,[rax+0x20]           ; rax = vfptr[4] (slot 4)
    // 0xc28d83a  call qword ptr [0xF99FFA0]   ; sub_eea6040(obj1_2, obj1_2 != vtableObj1) with RAX=vfptr[4]
    // -> if fallthrough goto L_0xc28d840
    L_0xc28d82d:;
    {
        using Fn = std::uintptr_t (*)(void*, std::uintptr_t);
        bool ne = (obj1_2 != vtableObj1);
        void* callTarget = reinterpret_cast<void**>(obj1_2)[4];  // vfptr[4] (slot 4, offset 0x20)
        return reinterpret_cast<Fn>(callTarget)(obj1_2, static_cast<std::uintptr_t>(ne));
    }

    // 0xc28d840..0xc28d84d: basic block 13 (epilogue / return)
    // 0xc28d840  movaps xmm6,[rbp-0x10]
    // 0xc28d844  add rsp,0x48
    // 0xc28d848  pop rbx
    // 0xc28d849  pop rdi
    // 0xc28d84a  pop rsi
    // 0xc28d84b  pop rbp
    // 0xc28d84c  ret
    // -> (fall-through / ret / end)
    L_0xc28d840:;
    // Epilogue: restore xmm6, stack, registers. In C++ we just return.
    // This block is only reached if obj1_2 == nullptr in block 11.
    // The original falls through to ret with RAX holding whatever (likely 0 or garbage).
    // Since the function signature returns uintptr_t, and no explicit RAX set, return 0.
    return 0;

    // 0xc28d84d..0xc28d854: basic block 14
    // 0xc28d84d  call 0xEEC59E0               ; sub_eec59e0 (never returns)
    // 0xc28d852  nop
    // 0xc28d853  int3
    // -> (fall-through / ret / end) - never reached
    L_0xc28d84d:;
    sub_eec59e0();  // never returns (throws std::bad_function_call)
    // MSVC: __assume(0) marks unreachable; but sub_eec59e0 is noreturn so this is fine
    return 0;  // unreachable
}

} // namespace native::helpers