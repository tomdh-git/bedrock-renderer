// LIFT 0x56c9fc0 size 0x255 1.26.62.01 sub_56c9fc0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c9fc0.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"
#include "client/features/render/native/passes/sub_5669770.h"
#include "client/features/render/native/helpers/sub_a0c60.h"


namespace native::helpers {

LIFT_FN(sub_56c9fc0, "sub_56c9fc0", 0x56c9fc0, sub_56c9fc0, nullptr);

// Verbatim call instructions from the disassembly of [0x56c9fc0, 0x56ca215) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x56c9fec  call 0xE869FF0
0x56ca107  call 0x5669770
0x56ca200  call 0xA0C60
#endif

// Jump table at 0xF25D384 (relative offsets from table base)
// Index 0 -> +0x38 (0x56ca0be)  : fallthrough to block 7
// Index 1 -> -0xC (0x56ca07c)   : copy 8 bytes
// Index 2 -> +0x8 (0x56ca084)   : copy 16 bytes (xmm)
// Index 3 -> +0x14 (0x56ca08c)  : zero 16 bytes + refcount
static constexpr std::int32_t s_variantJumpTable[4] = {
    0x38,   // case 0: goto L_0x56ca0be (block 7)
    -0xC,   // case 1: goto L_0x56ca07c (block 2)
    0x8,    // case 2: goto L_0x56ca084 (block 3)
    0x14    // case 3: goto L_0x56ca08c (block 4)
};

RenderResource* sub_56c9fc0(RenderResource* dst, RenderResource* src) {
    // 0x56c9fc0..0x56ca05d: basic block 0
    // 0x56c9fc0  push rbp
    // 0x56c9fc1  push rsi
    // 0x56c9fc2  push rdi
    // 0x56c9fc3  sub rsp,0x50
    // 0x56c9fc7  lea rbp,[rsp+0x50]
    // 0x56c9fcc  movaps [rbp-0x10],xmm6
    // 0x56c9fd0  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x56c9fd8  mov rdi,rdx        ; rdi = src
    // 0x56c9fdb  mov rsi,rcx        ; rsi = dst
    // 0x56c9fde  mov rax,[rdx]      ; R src+0x0 (vtable)
    // 0x56c9fe1  mov [rcx],rax      ; W dst+0x0 (vtable)
    // 0x56c9fe4  add rcx,8
    // 0x56c9fe8  add rdx,8
    // 0x56c9fec  call 0xE869FF0     ; sub_e869ff0(dst+8, src+8)
    // 0x56c9ff1  mov rax,[rdi+0x80] ; R src+0x80
    // 0x56c9ff8  mov [rsi+0x80],rax ; W dst+0x80
    // 0x56c9fff  mov qword ptr [rdi+0x80],0 ; W src+0x80 = 0
    // 0x56ca00a  movups xmm0,[rdi+0x88] ; R src+0x88 (16 bytes)
    // 0x56ca011  movups xmm1,[rdi+0x98] ; R src+0x98 (16 bytes)
    // 0x56ca018  mov qword ptr [rdi+0x90],0 ; W src+0x90 = 0 (partial clear)
    // 0x56ca023  xorps xmm6,xmm6
    // 0x56ca026  movups [rdi+0x98],xmm6 ; W src+0x98 = 0 (16 bytes)
    // 0x56ca02d  movups [rsi+0x88],xmm0 ; W dst+0x88 = src+0x88
    // 0x56ca034  movups [rsi+0x98],xmm1 ; W dst+0x98 = src+0x98
    // 0x56ca03b  mov rax,[rdi+0xA8] ; R src+0xA8
    // 0x56ca042  mov [rsi+0xA8],rax ; W dst+0xA8
    // 0x56ca049  mov byte ptr [rsi+0xC0],0xFF ; W dst+0xC0 = 0xFF (temp)
    // 0x56ca050  movzx eax,byte ptr [rdi+0xC0] ; R src+0xC0 (variantType)
    // 0x56ca057  cmp rax,3
    // 0x56ca05b  ja short 0x56CA0C4 ; if variantType > 3 goto block 8
    // -> if src->variantType > 3 goto L_0x56ca0c4
    // -> if src->variantType <= 3 goto L_0x56ca05d
    L_0x56c9fc0:;
    dst->vtable = src->vtable;
    // sub_e869ff0 operates on the 0x78-byte region at offset 8 (pad0x08)
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<char*>(dst) + 8),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const char*>(src) + 8)
    );
    dst->gpuHandle = src->gpuHandle;
    src->gpuHandle = 0;
    dst->transform0[0] = src->transform0[0];
    dst->transform0[1] = src->transform0[1];
    dst->transform1[0] = src->transform1[0];
    dst->transform1[1] = src->transform1[1];
    src->transform0[1] = 0;
    src->transform1[0] = 0;
    src->transform1[1] = 0;
    dst->pShaderResource = src->pShaderResource;
    dst->variantType = 0xFF; // temporary marker
    std::uint8_t variantType = src->variantType;
    if (variantType > 3) {
        goto L_0x56ca0c4;
    }

    // 0x56ca05d..0x56ca07c: basic block 1 (switch dispatch)
    // 0x56ca05d  lea rcx,[rsi+0xB0] ; &dst->pVariantData
    // 0x56ca064  lea rdx,[rdi+0xB0] ; &src->pVariantData
    // 0x56ca06b  lea r8,[0xF25D384] ; jump table address
    // 0x56ca072  movsxd r9,[r8+rax*4] ; load relative offset
    // 0x56ca076  add r9,r8          ; r9 = absolute target
    // 0x56ca079  jmp r9             ; jump to case handler
    // -> switch(variantType) { case 0: goto L_0x56ca0be; case 1: goto L_0x56ca07c; case 2: goto L_0x56ca084; case 3: goto L_0x56ca08c; }
    L_0x56ca05d:;
    switch (variantType) {
        case 0: goto L_0x56ca0be;  // block 7
        case 1: goto L_0x56ca07c;  // block 2
        case 2: goto L_0x56ca084;  // block 3
        case 3: goto L_0x56ca08c;  // block 4
    }

    // 0x56ca07c..0x56ca084: basic block 2 (case 1: copy 8 bytes)
    // 0x56ca07c  mov rdx,[rdx]      ; R src->pVariantData
    // 0x56ca07f  mov [rcx],rdx      ; W dst->pVariantData = src->pVariantData
    // 0x56ca082  jmp short 0x56CA0BE ; goto block 7
    // -> goto L_0x56ca0be
    L_0x56ca07c:;
    dst->pVariantData = src->pVariantData;
    goto L_0x56ca0be;

    // 0x56ca084..0x56ca08c: basic block 3 (case 2: copy 16 bytes via xmm)
    // 0x56ca084  movups xmm0,[rdx]  ; R 16 bytes from src->pVariantData
    // 0x56ca087  movups [rcx],xmm0  ; W 16 bytes to dst->pVariantData
    // 0x56ca08a  jmp short 0x56CA0BE ; goto block 7
    // -> goto L_0x56ca0be
    L_0x56ca084:;
    *reinterpret_cast<std::uint64_t*>(&dst->pVariantData) = *reinterpret_cast<std::uint64_t*>(&src->pVariantData);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&dst->pVariantData) + 8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&src->pVariantData) + 8);
    goto L_0x56ca0be;

    // 0x56ca08c..0x56ca09e: basic block 4 (case 3: zero 16 bytes + refcount)
    // 0x56ca08c  xorps xmm0,xmm0
    // 0x56ca08f  movups [rcx],xmm0  ; W dst->pVariantData = 0 (16 bytes)
    // 0x56ca092  mov rcx,[rdi+0xB8] ; R src->pRefCountedObject
    // 0x56ca099  test rcx,rcx
    // 0x56ca09c  je short 0x56CA0A2 ; if null goto L_0x56ca0a2
    // -> if src->pRefCountedObject == 0 goto L_0x56ca0a2
    // -> if src->pRefCountedObject != 0 goto L_0x56ca09e
    L_0x56ca08c:;
    *reinterpret_cast<std::uint64_t*>(&dst->pVariantData) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&dst->pVariantData) + 8) = 0;
    if (src->pRefCountedObject != nullptr) {
        goto L_0x56ca09e;
    }
    goto L_0x56ca0a2;

    // 0x56ca09e..0x56ca0a2: basic block 5 (increment refcount)
    // 0x56ca09e  lock inc dword ptr [rcx+8] ; atomic increment refcount at pRefCountedObject+8
    // -> fallthrough to L_0x56ca0a2
    L_0x56ca09e:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(src->pRefCountedObject) + 8));
    // fallthrough

    // 0x56ca0a2..0x56ca0be: basic block 6 (copy pVariantData and pRefCountedObject)
    // 0x56ca0a2  mov rcx,[rdi+0xB0] ; R src->pVariantData
    // 0x56ca0a9  mov [rsi+0xB0],rcx ; W dst->pVariantData = src->pVariantData
    // 0x56ca0b0  mov rcx,[rdi+0xB8] ; R src->pRefCountedObject
    // 0x56ca0b7  mov [rsi+0xB8],rcx ; W dst->pRefCountedObject = src->pRefCountedObject
    // -> fallthrough to L_0x56ca0be
    L_0x56ca0a2:;
    dst->pVariantData = src->pVariantData;
    dst->pRefCountedObject = src->pRefCountedObject;
    // fallthrough

    // 0x56ca0be..0x56ca0c4: basic block 7 (store original variantType)
    // 0x56ca0be  mov [rsi+0xC0],al  ; W dst->variantType = src->variantType (from AL)
    // -> fallthrough to L_0x56ca0c4
    L_0x56ca0be:;
    dst->variantType = variantType;
    // fallthrough

    // 0x56ca0c4..0x56ca215: basic block 8 (bulk copy remaining fields + calls)
    // 0x56ca0c4  lea rax,[rsi+0x88] ; &dst->transform0 (saved to stack, unused later)
    // 0x56ca0cb  mov [rbp-0x28],rax
    // 0x56ca0cf  mov rax,[rdi+0xD8] ; R src->pBuffer
    // 0x56ca0d6  mov [rsi+0xD8],rax ; W dst->pBuffer = src->pBuffer
    // 0x56ca0dd  movups xmm0,[rdi+0xC8] ; R src->extraData0 (16 bytes)
    // 0x56ca0e4  movups [rsi+0xC8],xmm0 ; W dst->extraData0 = src->extraData0
    // 0x56ca0eb  mov rax,[rdi+0xE0] ; R src->pUnkE0
    // 0x56ca0f2  mov [rsi+0xE0],rax ; W dst->pUnkE0 = src->pUnkE0
    // 0x56ca0f9  lea rcx,[rsi+0xE8] ; &dst->unkE8
    // 0x56ca100  lea rdx,[rdi+0xE8] ; &src->unkE8
    // 0x56ca107  call 0x5669770     ; sub_5669770(dst+0xE8, src+0xE8)
    // 0x56ca10c  movups xmm0,[rdi+0x20C] ; R src->vertexBufferData (16 bytes)
    // 0x56ca113  movups [rsi+0x20C],xmm0 ; W dst->vertexBufferData = src->vertexBufferData
    // 0x56ca11a  mov eax,[rdi+0x21C] ; R src->vertexCount
    // 0x56ca120  mov [rsi+0x21C],eax ; W dst->vertexCount = src->vertexCount
    // 0x56ca126  movzx eax,byte ptr [rdi+0x220] ; R src->format
    // 0x56ca12d  mov [rsi+0x220],al ; W dst->format = src->format
    // 0x56ca133  movss xmm0,[rdi+0x224] ; R src->f224
    // 0x56ca13b  movss [rsi+0x224],xmm0 ; W dst->f224 = src->f224
    // 0x56ca143  movss xmm0,[rdi+0x228] ; R src->f228
    // 0x56ca14b  movss [rsi+0x228],xmm0 ; W dst->f228 = src->f228
    // 0x56ca153  movss xmm0,[rdi+0x22C] ; R src->f22C
    // 0x56ca15b  movss [rsi+0x22C],xmm0 ; W dst->f22C = src->f22C
    // 0x56ca163  movss xmm0,[rdi+0x230] ; R src->f230
    // 0x56ca16b  movss [rsi+0x230],xmm0 ; W dst->f230 = src->f230
    // 0x56ca173  movups xmm0,[rdi+0x234] ; R src->indexBufferData (16 bytes)
    // 0x56ca17a  movups xmm1,[rdi+0x244] ; R src->unk244 (16 bytes)
    // 0x56ca181  movups xmm2,[rdi+0x253] ; R src+0x253 (16 bytes, overlaps unk244+0xF)
    // 0x56ca188  movups [rsi+0x253],xmm2 ; W dst+0x253 = src+0x253
    // 0x56ca18f  movups [rsi+0x244],xmm1 ; W dst->unk244 = src->unk244
    // 0x56ca196  movups [rsi+0x234],xmm0 ; W dst->indexBufferData = src->indexBufferData
    // 0x56ca19d  lea rax,[rsi+0x268] ; &dst->unk268 (saved to stack)
    // 0x56ca1a4  mov [rbp-0x20],rax
    // 0x56ca1a8  movups [rsi+0x278],xmm6 ; W dst->unk278 = 0 (xmm6=0)
    // 0x56ca1af  movups [rsi+0x268],xmm6 ; W dst->unk268 = 0
    // 0x56ca1b6  movups xmm0,[rdi+0x268] ; R src->unk268 (16 bytes)
    // 0x56ca1bd  movups xmm1,[rdi+0x278] ; R src->unk278 (16 bytes)
    // 0x56ca1c4  movups [rsi+0x278],xmm1 ; W dst->unk278 = src->unk278
    // 0x56ca1cb  movups [rsi+0x268],xmm0 ; W dst->unk268 = src->unk268
    // 0x56ca1d2  mov qword ptr [rdi+0x278],0 ; W src->unk278[0] = 0
    // 0x56ca1dd  mov qword ptr [rdi+0x280],0xF ; W src->unk280 = 0xF (overlaps unk278[1])
    // 0x56ca1e8  mov byte ptr [rdi+0x268],0 ; W src->unk268[0] = 0 (byte)
    // 0x56ca1ef  lea rcx,[rsi+0x288] ; &dst->unk288
    // 0x56ca1f6  add rdi,0x288      ; rdi = &src->unk288
    // 0x56ca1fd  mov rdx,rdi        ; rdx = &src->unk288
    // 0x56ca200  call 0xA0C60       ; sub_a0c60(dst+0x288, src+0x288)
    // 0x56ca205  nop
    // 0x56ca206  mov rax,rsi        ; return dst
    // 0x56ca209  movaps xmm6,[rbp-0x10] ; restore xmm6
    // 0x56ca20d  add rsp,0x50
    // 0x56ca211  pop rdi
    // 0x56ca212  pop rsi
    // 0x56ca213  pop rbp
    // 0x56ca214  ret
    L_0x56ca0c4:;
    dst->pBuffer = src->pBuffer;
    dst->extraData0[0] = src->extraData0[0];
    dst->extraData0[1] = src->extraData0[1];
    dst->pUnkE0 = src->pUnkE0;
    sub_5669770(dst->unkE8, src->unkE8);
    dst->vertexBufferData[0] = src->vertexBufferData[0];
    dst->vertexBufferData[1] = src->vertexBufferData[1];
    dst->vertexCount = src->vertexCount;
    dst->format = src->format;
    dst->f224 = src->f224;
    dst->f228 = src->f228;
    dst->f22C = src->f22C;
    dst->f230 = src->f230;
    dst->indexBufferData[0] = src->indexBufferData[0];
    dst->indexBufferData[1] = src->indexBufferData[1];
    dst->unk244[0] = src->unk244[0];
    dst->unk244[1] = src->unk244[1];
    // Copy 16 bytes at src+0x253 (overlaps unk244+0xF) to dst+0x253
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&dst->unk244) + 0xF) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&src->unk244) + 0xF);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&dst->unk244) + 0x17) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(&src->unk244) + 0x17);
    dst->unk278[0] = 0;
    dst->unk278[1] = 0;
    dst->unk268[0] = 0;
    dst->unk268[1] = 0;
    dst->unk268[0] = src->unk268[0];
    dst->unk268[1] = src->unk268[1];
    dst->unk278[0] = src->unk278[0];
    dst->unk278[1] = src->unk278[1];
    src->unk278[0] = 0;
    // Write to src+0x280 (overlaps src->unk278[1])
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(src) + 0x280) = 0xF;
    *reinterpret_cast<std::uint8_t*>(&src->unk268) = 0;
    sub_a0c60(dst->unk288, src->unk288);
    return dst;
}

} // namespace native::helpers