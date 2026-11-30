// LIFT 0x6791af0 size 0x2af 1.26.62.01 sub_6791af0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791af0.h"


namespace native::helpers {

static_assert(offsetof(sub_6791af0_rcx, field_0x00) == 0x00);
static_assert(offsetof(sub_6791af0_rcx, field_0x10) == 0x10);
static_assert(offsetof(sub_6791af0_rcx, field_0x20) == 0x20);
static_assert(offsetof(sub_6791af0_rcx, field_0x30) == 0x30);
static_assert(offsetof(sub_6791af0_rcx, field_0x38) == 0x38);
static_assert(offsetof(sub_6791af0_rcx, field_0x40) == 0x40);
static_assert(offsetof(sub_6791af0_rcx, field_0x48) == 0x48);
static_assert(offsetof(sub_6791af0_rcx, field_0x50) == 0x50);
static_assert(offsetof(sub_6791af0_rcx, field_0xc8) == 0xc8);
static_assert(offsetof(sub_6791af0_rcx, field_0xd0) == 0xd0);
static_assert(offsetof(sub_6791af0_rcx, field_0xe0) == 0xe0);
static_assert(offsetof(sub_6791af0_rcx, field_0xf0) == 0xf0);
static_assert(offsetof(sub_6791af0_rcx, field_0xf8) == 0xf8);
static_assert(offsetof(sub_6791af0_rcx, field_0x100) == 0x100);
static_assert(offsetof(sub_6791af0_rcx, field_0x108) == 0x108);
static_assert(offsetof(sub_6791af0_rcx, field_0x110) == 0x110);
static_assert(offsetof(sub_6791af0_rcx, field_0x120) == 0x120);
static_assert(offsetof(sub_6791af0_rcx, field_0x128) == 0x128);
static_assert(offsetof(sub_6791af0_rcx, field_0x168) == 0x168);
static_assert(sizeof(sub_6791af0_rcx) == 0x169);

LIFT_FN(sub_6791af0, "sub_6791af0", 0x6791af0, sub_6791af0, nullptr);

// Verbatim call instructions from the disassembly of [0x6791af0, 0x6791d9f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6791b93  call 0xE869FF0
#endif

void sub_6791af0(sub_6791af0_rcx* self, sub_6791af0_rdx* a1, sub_6791af0_r8* a2, sub_6791af0_r9* a3,
                 void* wordSrc, void* byteSrc, sub_6791af0_rax* src) {
    // 0x6791af0..0x6791b24: prologue + block 0
    // 0x6791af0  push rbp
    // 0x6791af1  push rsi
    // 0x6791af2  push rdi
    // 0x6791af3  push rbx
    // 0x6791af4  sub rsp,0x38
    // 0x6791af8  lea rbp,[rsp+0x30]
    // 0x6791afd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x6791b05  mov rbx,r9            -> rbx = a3
    // 0x6791b08  mov rdi,r8            -> rdi = a2
    // 0x6791b0b  mov rsi,rdx           -> rsi = a1
    // 0x6791b0e  mov r9,rcx            -> r9 = self
    // 0x6791b11  mov rax,[rbp+0x60]    -> rax = src (7th stack argument)
    // 0x6791b15  xorps xmm0,xmm0       -> xmm0 = 0
    // 0x6791b18  movups [rcx],xmm0     -> self->field_0x00 = 0 (16 bytes)
    // 0x6791b1b  mov rcx,[rax+8]       -> rcx = src->field_0x08
    // 0x6791b1f  test rcx,rcx
    // 0x6791b22  je short 0x6791B28    -> if src->field_0x08 == 0 goto L_0x6791b28
    self->field_0x00[0] = 0;
    self->field_0x00[1] = 0;
    if (src->field_0x08 != 0) {
        // 0x6791b24..0x6791b28: block 1
        // 0x6791b24  lock inc dword ptr [rcx+8]
        ++reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(src->field_0x08) + 8)[0];
    }

    // 0x6791b28..0x6791b4c: block 2
    // 0x6791b28  mov rdx,[rbp+0x58]   -> rdx = byteSrc
    // 0x6791b2c  mov rcx,[rbp+0x50]   -> rcx = wordSrc
    // 0x6791b30  mov r8,[rax]         -> r8 = src->field_0x00
    // 0x6791b33  mov [r9],r8          -> self->field_0x00[0] = src->field_0x00
    // 0x6791b36  mov r8,[rax+8]       -> r8 = src->field_0x08
    // 0x6791b3a  mov [r9+8],r8        -> self->field_0x00[1] = src->field_0x08
    // 0x6791b3e  movups [r9+0x10],xmm0 -> self->field_0x10 = 0 (16 bytes)
    // 0x6791b43  mov r8,[rax+0x18]    -> r8 = src->field_0x18
    // 0x6791b47  test r8,r8
    // 0x6791b4a  je short 0x6791B51   -> if src->field_0x18 == 0 goto L_0x6791b51
    self->field_0x00[0] = src->field_0x00;
    self->field_0x00[1] = src->field_0x08;
    self->field_0x10[0] = 0;
    self->field_0x10[1] = 0;
    if (src->field_0x18 != 0) {
        // 0x6791b4c..0x6791b51: block 3
        // 0x6791b4c  lock inc dword ptr [r8+8]
        ++reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(src->field_0x18) + 8)[0];
    }

    // 0x6791b51..0x6791bfa: block 4
    // 0x6791b51  mov r8,[rax+0x10]    -> r8 = src->field_0x10
    // 0x6791b55  mov [r9+0x10],r8     -> self->field_0x10[0] = src->field_0x10
    // 0x6791b59  mov r8,[rax+0x18]    -> r8 = src->field_0x18
    // 0x6791b5d  mov [r9+0x18],r8     -> self->field_0x10[1] = src->field_0x18
    // 0x6791b61  movups xmm0,[rax+0x20] -> xmm0 = src->field_0x20
    // 0x6791b65  movups [r9+0x20],xmm0 -> self->field_0x20 = src->field_0x20
    // 0x6791b6a  mov rax,[rax+0x30]   -> rax = src->field_0x30 (rax reassigned)
    // 0x6791b6e  mov [r9+0x30],rax    -> self->field_0x30 = src->field_0x30
    // 0x6791b72  mov eax,[rdx]        -> eax = *(uint32_t*)byteSrc (rdx = byteSrc)
    // 0x6791b74  mov [r9+0x38],eax    -> self->field_0x38 = (uint8_t)*(uint32_t*)byteSrc
    // 0x6791b78  movzx eax,word ptr [rcx] -> eax = *(uint16_t*)wordSrc (rcx = wordSrc)
    // 0x6791b7b  mov [r9+0x40],ax     -> self->field_0x40 = (uint16_t)*(uint16_t*)wordSrc
    // 0x6791b80  mov rax,[rbx]        -> rax = a3->field_0x00 (rax reassigned)
    // 0x6791b83  mov [r9+0x48],rax    -> self->field_0x48 = a3->field_0x00
    // 0x6791b87  lea rcx,[r9+0x50]    -> rcx = &self->field_0x50
    // 0x6791b8b  lea rdx,[rbx+8]      -> rdx = &a3->field_0x08
    // 0x6791b8f  mov [rbp-8],r9       -> [rbp-8] = self (saved)
    // 0x6791b93  call 0xE869FF0       -> sub_e869ff0(&self->field_0x50, &a3->field_0x08)
    // 0x6791b98  nop
    // 0x6791b99  mov rax,[rbx+0x80]   -> rax = a3->field_0x80
    // 0x6791ba0  mov rcx,[rbp-8]      -> rcx = self
    // 0x6791ba4  mov [rcx+0xC8],rax   -> self->field_0xc8 = a3->field_0x80
    // 0x6791bab  mov qword ptr [rbx+0x80],0 -> a3->field_0x80 = 0
    self->field_0x10[0] = src->field_0x10;
    self->field_0x10[1] = src->field_0x18;
    self->field_0x20[0] = src->field_0x20[0];
    self->field_0x20[1] = src->field_0x20[1];
    self->field_0x30 = src->field_0x30;
    self->field_0x38 = static_cast<std::uint8_t>(*reinterpret_cast<std::uint32_t*>(byteSrc));
    self->field_0x40 = static_cast<std::uint16_t>(*reinterpret_cast<std::uint16_t*>(wordSrc));
    self->field_0x48 = a3->field_0x00;
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(&self->field_0x50),
        reinterpret_cast<const native::d3d12::MoveStruct*>(&a3->field_0x08));
    self->field_0xc8 = a3->field_0x80;
    a3->field_0x80 = 0;
    // 0x6791bb6..0x6791c56: block 5 (continues after the call)
    // 0x6791bb6  movups xmm0,[rdi]        -> xmm0 = a2->field_0x00
    // 0x6791bb9  movups xmm1,[rdi+0x10]   -> xmm1 = a2->field_0x10
    // 0x6791bbd  mov qword ptr [rdi+8],0  -> a2->field_0x00[1] = 0
    // 0x6791bc5  xorps xmm2,xmm2          -> xmm2 = 0
    // 0x6791bc8  movups [rdi+0x10],xmm2   -> a2->field_0x10 = 0 (16 bytes)
    // 0x6791bcc  movups [rcx+0xD0],xmm0   -> self->field_0xd0 = a2->field_0x00
    // 0x6791bd3  movups [rcx+0xE0],xmm1   -> self->field_0xe0 = a2->field_0x10
    // 0x6791bda  mov rax,[rdi+0x20]       -> rax = a2->field_0x20
    // 0x6791bde  mov [rcx+0xF0],rax       -> self->field_0xf0 = a2->field_0x20
    // 0x6791be5  mov byte ptr [rcx+0x108],0xFF -> self->field_0x108 = 0xFF
    // 0x6791bec  movzx r10d,byte ptr [rdi+0x38] -> r10b = a2->field_0x38
    // 0x6791bf1  cmp r10,3
    // 0x6791bf8  ja short 0x6791C56      -> if a2->field_0x38 >u 3 goto L_0x6791c56
    self->field_0xd0[0] = a2->field_0x00[0];
    self->field_0xd0[1] = a2->field_0x00[1];
    self->field_0xe0[0] = a2->field_0x10[0];
    self->field_0xe0[1] = a2->field_0x10[1];
    a2->field_0x00[1] = 0;
    a2->field_0x10[0] = 0;
    a2->field_0x10[1] = 0;
    self->field_0xf0 = a2->field_0x20;
    self->field_0x108 = 0xFF;
    std::uint8_t r10b = a2->field_0x38;
    if (r10b > 3u) {
        goto L_0x6791c56;
    }
    // 0x6791bfa..0x6791c4f: switch on r10b (jump table at 0xF2BFF3C)
    // case 1 -> 0x6791c16, case 2 -> 0x6791c1e, case 3 -> 0x6791c26, case 0/default -> 0x6791c4f
    switch (r10b) {
        case 1: {
            // 0x6791c16  mov rdx,[rdx]     -> rdx = a2->field_0x28 (rdx = &a2->field_0x28)
            // 0x6791c19  mov [rcx],rdx     -> self->field_0xf8 = a2->field_0x28
            // 0x6791c1c  jmp short 0x6791C4F
            self->field_0xf8 = a2->field_0x28;
            break;
        }
        case 2: {
            // 0x6791c1e  movups xmm0,[rdx] -> xmm0 = a2->field_0x28 (16 bytes)
            // 0x6791c21  movups [rcx],xmm0 -> self->field_0xf8 = a2->field_0x28 (16 bytes)
            // 0x6791c24  jmp short 0x6791C4F
            self->field_0xf8 = a2->field_0x28;
            break;
        }
        case 3: {
            // 0x6791c26  xorps xmm0,xmm0       -> xmm0 = 0
            // 0x6791c29  movups [rcx],xmm0     -> self->field_0xf8 = 0 (16 bytes, covers 0xf8 & 0x100)
            // 0x6791c2c  mov rcx,[rdi+0x30]    -> rcx = a2->field_0x30
            // 0x6791c30  test rcx,rcx
            // 0x6791c33  je short 0x6791C39    -> if a2->field_0x30 == 0 goto L_0x6791c39
            self->field_0xf8 = 0;
            self->field_0x100 = 0;
            if (a2->field_0x30 != 0) {
                // 0x6791c35  lock inc dword ptr [rcx+8]
                ++reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(a2->field_0x30) + 8)[0];
            }
            // 0x6791c39  mov rcx,[rdi+0x28]    -> rcx = a2->field_0x28
            // 0x6791c3d  mov [rax+0xF8],rcx    -> self->field_0xf8 = a2->field_0x28
            // 0x6791c44  mov rcx,[rdi+0x30]    -> rcx = a2->field_0x30
            // 0x6791c48  mov [rax+0x100],rcx   -> self->field_0x100 = a2->field_0x30
            self->field_0xf8 = a2->field_0x28;
            self->field_0x100 = a2->field_0x30;
            break;
        }
        default: {
            // case 0 -> 0x6791c4f: mov [rax+0x108],r10b -> self->field_0x108 = r10b
            // (falls into shared tail at L_0x6791c56)
            self->field_0x108 = r10b;
            break;
        }
    }

L_0x6791c56:
    // 0x6791c56..0x6791c7a: block 12
    // 0x6791c56  mov rcx,[rdi+0x50]     -> rcx = a2->field_0x50
    // 0x6791c5a  mov [rax+0x120],rcx    -> self->field_0x120 = a2->field_0x50
    // 0x6791c61  movups xmm0,[rdi+0x40] -> xmm0 = a2->field_0x40
    // 0x6791c65  movups [rax+0x110],xmm0 -> self->field_0x110 = a2->field_0x40
    // 0x6791c6c  mov byte ptr [rax+0x168],0xFF -> self->field_0x168 = 0xFF
    // 0x6791c73  movzx edx,byte ptr [rsi+0x40] -> dl = a1->field_0x40
    // 0x6791c77  movzx ecx,dl           -> ecx = dl
    // 0x6791c7a  cmp ecx,1
    // 0x6791c7d  jg 0x6791D5C           -> if ecx >s 1 goto L_0x6791d5c
    self->field_0x120 = a2->field_0x50;
    self->field_0x110[0] = a2->field_0x40[0];
    self->field_0x110[1] = a2->field_0x40[1];
    self->field_0x168 = 0xFF;
    std::uint8_t dl = a1->field_0x40;
    std::int32_t ecx = dl;
    if (ecx > 1) {
        goto L_0x6791d5c;
    }
    // 0x6791c83..0x6791c8b: block 13
    // 0x6791c83  test ecx,ecx
    // 0x6791c85  jne 0x6791D6D          -> if ecx != 0 goto L_0x6791d6d
    if (ecx != 0) {
        goto L_0x6791d6d;
    }
    // 0x6791c8b..0x6791d5c: block 14 (ecx == 0)
    // 16 movss copies rsi+0x00..0x3C -> self+0x128..0x164
    self->field_0x128[0] = reinterpret_cast<float*>(&a1->field_0x00)[0];
    self->field_0x128[1] = reinterpret_cast<float*>(&a1->field_0x00)[1];
    self->field_0x128[2] = reinterpret_cast<float*>(&a1->field_0x00)[2];
    self->field_0x128[3] = reinterpret_cast<float*>(&a1->field_0x00)[3];
    self->field_0x128[4] = reinterpret_cast<float*>(&a1->field_0x10)[0];
    self->field_0x128[5] = reinterpret_cast<float*>(&a1->field_0x10)[1];
    self->field_0x128[6] = a1->field_0x18;
    self->field_0x128[7] = a1->field_0x1c;
    self->field_0x128[8] = a1->field_0x20;
    self->field_0x128[9] = a1->field_0x24;
    self->field_0x128[10] = a1->field_0x28;
    self->field_0x128[11] = a1->field_0x2c;
    self->field_0x128[12] = a1->field_0x30;
    self->field_0x128[13] = a1->field_0x34;
    self->field_0x128[14] = a1->field_0x38;
    self->field_0x128[15] = a1->field_0x3c;
    goto L_0x6791d90;

L_0x6791d5c:
    // 0x6791d5c  cmp ecx,2
    // 0x6791d5f  jne short 0x6791D96    -> if ecx != 2 goto L_0x6791d96 (epilogue)
    // 0x6791d61  mov rcx,[rsi]          -> rcx = a1->field_0x00 (qword)
    // 0x6791d64  mov [rax+0x128],rcx    -> self->field_0x128[0..1] = a1->field_0x00
    // 0x6791d6b  jmp short 0x6791D90
    if (ecx != 2) {
        goto L_0x6791d96;
    }
    *reinterpret_cast<std::uint64_t*>(&self->field_0x128[0]) = a1->field_0x00[0];
    *reinterpret_cast<std::uint64_t*>(&self->field_0x128[1]) = a1->field_0x00[1];
    goto L_0x6791d90;

L_0x6791d6d:
    // 0x6791d6d  mov rcx,[rsi+0x10]     -> rcx = a1->field_0x10
    // 0x6791d71  mov qword ptr [rsi+0x10],0 -> a1->field_0x10 = 0
    // 0x6791d79  movups xmm0,[rsi]      -> xmm0 = a1->field_0x00 (16 bytes)
    // 0x6791d7c  xorps xmm1,xmm1
    // 0x6791d7f  movups [rsi],xmm1      -> a1->field_0x00 = 0 (16 bytes)
    // 0x6791d82  movups [rax+0x128],xmm0 -> self->field_0x128 = a1->field_0x00 (16 bytes)
    // 0x6791d89  mov [rax+0x138],rcx    -> self->field_0x138 = a1->field_0x10 (old)
    {
        std::uint64_t saved_a1_0x10 = a1->field_0x10;
        *reinterpret_cast<std::uint64_t*>(&self->field_0x128[0]) = a1->field_0x00[0];
        *reinterpret_cast<std::uint64_t*>(&self->field_0x128[1]) = a1->field_0x00[1];
        a1->field_0x00[0] = 0;
        a1->field_0x00[1] = 0;
        a1->field_0x10 = 0;
        *reinterpret_cast<std::uint64_t*>(&self->field_0x128[4]) = saved_a1_0x10;
    }
    goto L_0x6791d90;

L_0x6791d90:
    // 0x6791d90  mov [rax+0x168],dl     -> self->field_0x168 = dl
    self->field_0x168 = dl;
    return;

L_0x6791d96:
    // 0x6791d96..0x6791d9f: epilogue
    // 0x6791d96  add rsp,0x38
    // 0x6791d9a  pop rbx
    // 0x6791d9b  pop rdi
    // 0x6791d9c  pop rsi
    // 0x6791d9d  pop rbp
    // 0x6791d9e  ret
    self->field_0x168 = dl;
    return;
}

} // namespace native::helpers
