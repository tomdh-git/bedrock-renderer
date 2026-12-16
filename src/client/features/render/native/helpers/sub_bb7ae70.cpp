// LIFT 0xbb7ae70 size 0x2dc 1.26.62.01 sub_bb7ae70

#include "client/features/render/native/helpers/sub_bb7ae70.h"

namespace native::helpers {

// 0xbb7ae70  push rbp
// 0xbb7ae71  push rsi
// 0xbb7ae72  push rdi
// 0xbb7ae73  sub rsp,0x2D0
// 0xbb7ae7a  lea rbp,[rsp+0x80]
// 0xbb7ae82  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
// 0xbb7ae8d  mov rsi,rcx
void sub_bb7ae70(
    void* a0,           // RCX
    void* a1,           // RDX
    void* a2,           // R8
    void* a3,           // R9
    void* a4,           // [rsp+0x28]
    void* a5,           // [rsp+0x30]
    const double* a6,   // [rsp+0x38]
    const double* a7    // [rsp+0x40]
) {
    // Stack frame layout matching the original:
    // sub rsp, 0x2D0; lea rbp, [rsp+0x80]
    // rbp-relative offsets as defined in SubBb7ae70StackLayout.

    // Local stack buffers (placed at rbp-relative offsets).
    // We use a single large stack allocation and index into it.
    alignas(16) std::uint8_t frame[SubBb7ae70StackLayout::kFrameSize];
    std::uint8_t* rbp = frame + 0x80;  // rbp = rsp + 0x80

    // Save parameters at their stack-home locations (rbp+0x210 relative = entry rsp).
    // But the original accesses them at rbp+0x290 etc. We'll just use the parameters directly
    // and write to the frame where the original writes.

    // Save a0 to rsi equivalent (we keep it in a local).
    void* rsi_save = a0;

    // Initialize the guard value at rbp+0x248 = -0x2 (0xFFFFFFFFFFFFFFFE).
    // 0xbb7ae82  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::int64_t*>(rbp + 0x248) = -2;

    // ============================================================
    // Delta computation: a6 - a7 (float3: x,y as double, z at +8)
    // 0xbb7ae90..0xbb7aec3
    // ============================================================
    // 0xbb7ae90  mov rax,[rbp+0x290]
    // 0xbb7ae97  mov rcx,[rbp+0x2A8]
    // 0xbb7ae9e  mov r10,[rbp+0x2A0]
    // 0xbb7aea5  movss xmm0,[r10+8]
    // 0xbb7aeab  subss xmm0,[rcx+8]
    // 0xbb7aeb0  movsd xmm1,[r10]
    // 0xbb7aeb5  movsd xmm2,[rcx]
    // 0xbb7aeb9  subps xmm1,xmm2
    // 0xbb7aebc  movlps [rbp+0x238],xmm1
    // 0xbb7aec3  movss [rbp+0x240],xmm0

    const float* a6_f3 = reinterpret_cast<const float*>(a6);  // float[3]: x,y,z
    const float* a7_f3 = reinterpret_cast<const float*>(a7);  // float[3]: x,y,z

    SubBb7ae70Delta* delta = reinterpret_cast<SubBb7ae70Delta*>(rbp + SubBb7ae70StackLayout::kDeltaBase);
    delta->x = a6_f3[0] - a7_f3[0];
    delta->y = a6_f3[1] - a7_f3[1];
    delta->z = a6_f3[2] - a7_f3[2];

    // ============================================================
    // First blocks: block110, block148, block130
    // 0xbb7aecb..0xbb7af80
    // ============================================================
    // 0xbb7aecb  movups xmm0,[rax]
    // 0xbb7aece  movaps [rbp+0x110],xmm0
    // 0xbb7aed5  mov byte ptr [rbp+0x120],1
    SubBb7ae70Block110* block110 = reinterpret_cast<SubBb7ae70Block110*>(rbp + SubBb7ae70StackLayout::kBlock110Base);
    std::memcpy(block110->data, a4, 0x10);
    block110->flag = 1;

    // 0xbb7aedc  mov rax,0x100000000
    // 0xbb7aee6  mov [rbp+0x148],rax
    // 0xbb7aeed  mov word ptr [rbp+0x150],0x10F
    // 0xbb7aef6  mov [rbp+0x154],rax
    // 0xbb7aefd  mov dword ptr [rbp+0x15C],0x1020001
    // 0xbb7af07  mov byte ptr [rbp+0x164],0
    // 0xbb7af0e  mov byte ptr [rbp+0x17C],0
    // 0xbb7af15  mov byte ptr [rbp+0x18C],0
    // 0xbb7af1c  mov byte ptr [rbp+0x190],8
    // 0xbb7af23  mov rax,0x200000000
    // 0xbb7af2d  mov [rbp+0x194],rax
    // 0xbb7af34  mov dword ptr [rbp+0x19C],2
    // 0xbb7af3e  mov byte ptr [rbp+0x1A0],1
    // 0xbb7af45  mov byte ptr [rbp+0x1A4],8
    // 0xbb7af4c  mov [rbp+0x1A8],rax
    // 0xbb7af53  mov dword ptr [rbp+0x1B0],2
    // 0xbb7af5d  mov byte ptr [rbp+0x1B4],1
    // 0xbb7af64  mov dword ptr [rbp+0x1B8],0x1010101
    // 0xbb7af6e  mov byte ptr [rbp+0x1BD],0
    // 0xbb7af75  mov byte ptr [rbp+0x1C0],1
    SubBb7ae70Block148* block148 = reinterpret_cast<SubBb7ae70Block148*>(rbp + SubBb7ae70StackLayout::kBlock148Base);
    block148->qword0   = 0x100000000ULL;
    block148->word8    = 0x10F;
    block148->qwordC   = 0x100000000ULL;
    block148->dword14  = 0x1020001;
    block148->byte1C   = 0;
    block148->byte34   = 0;
    block148->byte44   = 0;
    block148->byte48   = 8;
    block148->qword4C  = 0x200000000ULL;
    block148->dword54  = 2;
    block148->byte58   = 1;
    block148->byte5C   = 8;
    block148->qword60  = 0x200000000ULL;
    block148->dword68  = 2;
    block148->byte6C   = 1;
    block148->dword70  = 0x1010101;
    block148->byte75   = 0;
    block148->byte78   = 1;

    // 0xbb7af7c  movups xmm0,[r9]
    // 0xbb7af80  movaps [rbp+0x130],xmm0
    SubBb7ae70Block130* block130 = reinterpret_cast<SubBb7ae70Block130*>(rbp + SubBb7ae70StackLayout::kBlock130Base);
    std::memcpy(block130->data, a3, 0x10);

    // ============================================================
    // Main call: sub_bb66e20
    // 0xbb7af87..0xbb7afb6
    // ============================================================
    // 0xbb7af87  lea rax,[rbp+0x238]
    // 0xbb7af8e  mov [rsp+0x30],rax
    // 0xbb7af93  lea rax,[rbp+0x110]
    // 0xbb7af9a  mov [rsp+0x28],rax
    // 0xbb7af9f  lea rax,[rbp+0x148]
    // 0xbb7afa6  mov [rsp+0x20],rax
    // 0xbb7afab  lea rcx,[rbp-0x40]
    // 0xbb7afaf  lea r9,[rbp+0x130]
    // 0xbb7afb6  call 0xBB66E20

    void* out = rbp + SubBb7ae70StackLayout::kOutBase;  // rbp-0x40

    sub_bb66e20(
        out,                          // RCX: output object
        a1,                           // RDX: input object 1
        a2,                           // R8:  input object 2
        block130,                     // R9:  &block130
        block148,                     // [rsp+0x20]: &block148
        block110,                     // [rsp+0x28]: &block110
        reinterpret_cast<const double*>(delta)  // [rsp+0x30]: &delta (cast to const double* per signature)
    );

    // ============================================================
    // Second block: block1C8 initialization and water buffer allocation
    // 0xbb7afbb..0xbb7b037, 0xbb7b122..0xbb7b12d
    // ============================================================
    // 0xbb7afbb  mov qword ptr [rbp+0x1C8],0xA
    // 0xbb7afc6  mov qword ptr [rbp+0x1D0],0x200
    // 0xbb7afd1  mov byte ptr [rbp+0x1D8],5
    // 0xbb7afd8  mov qword ptr [rbp+0x1E8],0
    SubBb7ae70Block1C8* block1C8 = reinterpret_cast<SubBb7ae70Block1C8*>(rbp + SubBb7ae70StackLayout::kBlock1C8Base);
    block1C8->qword0 = 0xA;
    block1C8->qword8 = 0x200;
    block1C8->byte10 = 5;
    block1C8->bufferPtr = nullptr;

    // 0xbb7afe3  mov rcx,[0x1233E1A8]
    // 0xbb7afea  mov rax,[rcx]
    // 0xbb7afed  mov rax,[rax+8]
    // 0xbb7aff1  mov edx,0x20
    // 0xbb7aff6  call qword ptr [0xF99FFA0]
    // 0xbb7affc  nop
    // 0xbb7affd  mov rdi,rax
    // 0xbb7b000  test rax,rax
    // 0xbb7b003  je 0xBB7B122

    void* alloc_ctx = *reinterpret_cast<void**>(native::imageBase() + SubBb7ae70Data::kAllocContext);
    void* vtable = *reinterpret_cast<void**>(alloc_ctx);
    using AllocFn = void* (*)(void*, std::uint64_t);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    void* waterBuf = alloc_fn(alloc_ctx, 0x20);

    if (!waterBuf) {
        // 0xbb7b122  mov ecx,0x20
        // 0xbb7b127  call 0x9BC830
        // 0xbb7b12c  nop
        // 0xbb7b12d  jmp 0xBB7B009
        waterBuf = boundary::sub_9bc830(0x20);
    }

    // 0xbb7b009  mov [rbp+0x1E0],rdi
    // 0xbb7b010  mov qword ptr [rbp+0x1F0],0x13
    // 0xbb7b01b  mov qword ptr [rbp+0x1F8],0x1F
    void** waterBufPtr = reinterpret_cast<void**>(rbp + SubBb7ae70StackLayout::kWaterBufPtr);
    std::uint64_t* waterBufSize = reinterpret_cast<std::uint64_t*>(rbp + SubBb7ae70StackLayout::kWaterBufSize);
    std::uint64_t* waterBufCap = reinterpret_cast<std::uint64_t*>(rbp + SubBb7ae70StackLayout::kWaterBufCap);
    *waterBufPtr = waterBuf;
    *waterBufSize = 0x13;
    *waterBufCap = 0x1F;

    // 0xbb7b026  movups xmm0,[0xF5A28C4]
    // 0xbb7b02d  movups [rdi],xmm0
    // 0xbb7b030  mov dword ptr [rdi+0xF],0x6C69636E
    // 0xbb7b037  mov byte ptr [rdi+0x13],0
    const char* waterStr = reinterpret_cast<const char*>(native::imageBase() + SubBb7ae70Data::kWaterSurfaceStencilStr);
    std::memcpy(waterBuf, waterStr, 0x10);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(waterBuf) + 0xF) = 0x6C69636E; // "nicl"
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(waterBuf) + 0x13) = 0;

    // Store bufferPtr in block1C8+0x20
    block1C8->bufferPtr = waterBuf;

    // ============================================================
    // Hash/name pair: zero rbp+0x200..0x228, set hash, assign string
    // 0xbb7b03b..0xbb7b07a
    // ============================================================
    // 0xbb7b03b  lea rcx,[rbp+0x208]
    // 0xbb7b042  xorps xmm0,xmm0
    // 0xbb7b045  movaps [rbp+0x210],xmm0
    // 0xbb7b04c  movaps [rbp+0x200],xmm0
    // 0xbb7b053  mov qword ptr [rbp+0x220],0xF
    // 0xbb7b05e  mov qword ptr [rbp+0x228],0
    // 0xbb7b069  lea r9,[0xF52CF20]
    // 0xbb7b070  mov edx,0x12
    // 0xbb7b075  call 0x9D6D0
    // 0xbb7b07a  nop

    // Zero the hash/name region (rbp+0x200..0x228 = 0x28 bytes)
    std::memset(rbp + 0x200, 0, 0x28);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x220) = 0xF;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = 0;

    SubBb7ae70MsString* nameStr = reinterpret_cast<SubBb7ae70MsString*>(rbp + SubBb7ae70StackLayout::kStringObj);
    const char* depthStr = reinterpret_cast<const char*>(native::imageBase() + SubBb7ae70Data::kDepthOnlyAlphaTestStr);
    boundary::sub_9d6d0(nameStr, depthStr, 0x12);

    // ============================================================
    // Registration: call sub_bc0fd00
    // 0xbb7b07b..0xbb7b0be
    // ============================================================
    // 0xbb7b07b  mov rax,[rbp+0x298]
    // 0xbb7b082  lea rdx,[rbp+0x68]
    // 0xbb7b086  mov rcx,0x2D9D2EAC17667206
    // 0xbb7b090  mov [rbp+0x200],rcx
    // 0xbb7b097  mov [rsp+0x28],rax
    // 0xbb7b09c  lea rax,[rbp+0x1C8]
    // 0xbb7b0a3  mov [rsp+0x20],rax
    // 0xbb7b0a8  lea r8,[rbp+0x200]
    // 0xbb7b0af  lea r9,[rbp+0x1E0]
    // 0xbb7b0b6  mov rcx,rsi
    // 0xbb7b0b9  call 0xBC0FD00
    // 0xbb7b0be  nop

    *reinterpret_cast<std::uint64_t*>(rbp + 0x200) = SubBb7ae70Data::kRegistrationHash;

    boundary::sub_bc0fd00(
        rsi_save,                           // RCX: a0
        rbp + 0x68,                         // RDX: out + 0xA8 (rbp-0x40+0xA8 = rbp+0x68)
        rbp + 0x200,                        // R8:  &hashName (rbp+0x200)
        *waterBufPtr,                       // R9:  waterBufPtr (value, not address - original passes [rbp+0x1E0])
        block1C8,                           // [rsp+0x20]: &block1C8
        *reinterpret_cast<void**>(rbp + SubBb7ae70StackLayout::kParamA5)  // [rsp+0x28]: a5
    );

    // ============================================================
    // Teardown: destroy string, free waterBuf, destroy out
    // 0xbb7b0bf..0xbb7b121, 0xbb7b132..0xbb7b14b
    // ============================================================
    // String teardown (rbp+0x208 = nameStr):
    // 0xbb7b0bf  mov rax,[rbp+0x220]
    // 0xbb7b0c6  cmp rax,0x10
    // 0xbb7b0ca  jb short 0xBB7B100
    // 0xbb7b0cc  mov rcx,[rbp+0x208]
    // 0xbb7b0d3  lea rdx,[rax+1]
    // 0xbb7b0d7  cmp rdx,0x1000
    // 0xbb7b0de  jb short 0xBB7B0FB
    // 0xbb7b0e0  mov r8,[rcx-8]
    // 0xbb7b0e4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb7b0e8  sub rcx,r8
    // 0xbb7b0eb  cmp rcx,0x20
    // 0xbb7b0ef  jae short 0xBB7B132
    // 0xbb7b0f1  add rax,0x28
    // 0xbb7b0f5  mov rdx,rax
    // 0xbb7b0f8  mov rcx,r8
    // 0xbb7b0fb  call 0xE935700
    //
    // 0xbb7b100  mov edx,0x20
    // 0xbb7b105  mov rcx,rdi
    // 0xbb7b108  call 0xE935700
    // 0xbb7b10d  lea rcx,[rbp-0x40]
    // 0xbb7b111  call 0x5669AE0
    // 0xbb7b116  nop
    // 0xbb7b117  add rsp,0x2D0
    // 0xbb7b11e  pop rdi
    // 0xbb7b11f  pop rsi
    // 0xbb7b120  pop rbp
    // 0xbb7b121  ret

    // Destroy nameStr (MSVC string at rbp+0x208)
    std::uint64_t cap = nameStr->cap;
    void* strPtr = nameStr->ptr;

    if (cap >= 0x10) {
        std::uint64_t capPlus1 = cap + 1;
        if (capPlus1 < 0x1000) {
            // Small block free: sub_e935700(ptr, cap+1)
            // 0xbb7b0fb  call 0xE935700
            boundary::sub_e935700(strPtr, capPlus1);
        } else {
            // Large block free: read header at ptr-8
            // 0xbb7b0e0  mov r8,[rcx-8]
            // 0xbb7b0e4  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xbb7b0e8  sub rcx,r8
            // 0xbb7b0eb  cmp rcx,0x20
            // 0xbb7b0ef  jae short 0xBB7B132
            // 0xbb7b0f1  add rax,0x28
            // 0xbb7b0f5  mov rdx,rax
            // 0xbb7b0f8  mov rcx,r8
            // 0xbb7b0fb  call 0xE935700
            std::uint64_t hdr = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(strPtr) - 8);
            std::uintptr_t ptrMinus8 = reinterpret_cast<std::uintptr_t>(strPtr) - 8;
            std::uint64_t diff = ptrMinus8 - hdr;
            if (diff >= 0x20) {
                // Fail path
                // 0xbb7b132  mov qword ptr [rsp+0x20],0
                // 0xbb7b13b  xor ecx,ecx
                // 0xbb7b13d  xor edx,edx
                // 0xbb7b13f  xor r8d,r8d
                // 0xbb7b142  xor r9d,r9d
                // 0xbb7b145  call qword ptr [0xF9A8C78]
                // 0xbb7b14b  int3
                boundary::FailFn failFn = *reinterpret_cast<boundary::FailFn*>(native::imageBase() + SubBb7ae70Data::kFailSlot);
                failFn(0, 0, 0, 0, 0);
                __debugbreak();
                __assume(0);
            }
            // sub_e935700(hdr, cap + 0x28)
            boundary::sub_e935700(reinterpret_cast<void*>(hdr), cap + 0x28);
        }
    }

    // 0xbb7b100  mov edx,0x20
    // 0xbb7b105  mov rcx,rdi
    // 0xbb7b108  call 0xE935700
    // Free waterBuf (allocated 0x20 bytes)
    boundary::sub_e935700(*waterBufPtr, 0x20);

    // 0xbb7b10d  lea rcx,[rbp-0x40]
    // 0xbb7b111  call 0x5669AE0
    // Destroy out object
    sub_5669ae0(out);

    // 0xbb7b116  nop
    // 0xbb7b117  add rsp,0x2D0
    // 0xbb7b11e  pop rdi
    // 0xbb7b11f  pop rsi
    // 0xbb7b120  pop rbp
    // 0xbb7b121  ret
    // Return (epilogue handled by compiler)
}

// Verbatim log of every instruction in [0xbb7ae70, 0xbb7b14c) (rdis dis output):
#if 0
0xbb7ae70  push rbp
0xbb7ae71  push rsi
0xbb7ae72  push rdi
0xbb7ae73  sub rsp,0x2D0
0xbb7ae7a  lea rbp,[rsp+0x80]
0xbb7ae82  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
0xbb7ae8d  mov rsi,rcx
0xbb7ae90  mov rax,[rbp+0x290]
0xbb7ae97  mov rcx,[rbp+0x2A8]
0xbb7ae9e  mov r10,[rbp+0x2A0]
0xbb7aea5  movss xmm0,[r10+8]
0xbb7aeab  subss xmm0,[rcx+8]
0xbb7aeb0  movsd xmm1,[r10]
0xbb7aeb5  movsd xmm2,[rcx]
0xbb7aeb9  subps xmm1,xmm2
0xbb7aebc  movlps [rbp+0x238],xmm1
0xbb7aec3  movss [rbp+0x240],xmm0
0xbb7aecb  movups xmm0,[rax]
0xbb7aece  movaps [rbp+0x110],xmm0
0xbb7aed5  mov byte ptr [rbp+0x120],1
0xbb7aedc  mov rax,0x100000000
0xbb7aee6  mov [rbp+0x148],rax
0xbb7aeed  mov word ptr [rbp+0x150],0x10F
0xbb7aef6  mov [rbp+0x154],rax
0xbb7aefd  mov dword ptr [rbp+0x15C],0x1020001
0xbb7af07  mov byte ptr [rbp+0x164],0
0xbb7af0e  mov byte ptr [rbp+0x17C],0
0xbb7af15  mov byte ptr [rbp+0x18C],0
0xbb7af1c  mov byte ptr [rbp+0x190],8
0xbb7af23  mov rax,0x200000000
0xbb7af2d  mov [rbp+0x194],rax
0xbb7af34  mov dword ptr [rbp+0x19C],2
0xbb7af3e  mov byte ptr [rbp+0x1A0],1
0xbb7af45  mov byte ptr [rbp+0x1A4],8
0xbb7af4c  mov [rbp+0x1A8],rax
0xbb7af53  mov dword ptr [rbp+0x1B0],2
0xbb7af5d  mov byte ptr [rbp+0x1B4],1
0xbb7af64  mov dword ptr [rbp+0x1B8],0x1010101
0xbb7af6e  mov byte ptr [rbp+0x1BD],0
0xbb7af75  mov byte ptr [rbp+0x1C0],1
0xbb7af7c  movups xmm0,[r9]
0xbb7af80  movaps [rbp+0x130],xmm0
0xbb7af87  lea rax,[rbp+0x238]
0xbb7af8e  mov [rsp+0x30],rax
0xbb7af93  lea rax,[rbp+0x110]
0xbb7af9a  mov [rsp+0x28],rax
0xbb7af9f  lea rax,[rbp+0x148]
0xbb7afa6  mov [rsp+0x20],rax
0xbb7afab  lea rcx,[rbp-0x40]
0xbb7afaf  lea r9,[rbp+0x130]
0xbb7afb6  call 0xBB66E20
0xbb7afbb  mov qword ptr [rbp+0x1C8],0xA
0xbb7afc6  mov qword ptr [rbp+0x1D0],0x200
0xbb7afd1  mov byte ptr [rbp+0x1D8],5
0xbb7afd8  mov qword ptr [rbp+0x1E8],0
0xbb7afe3  mov rcx,[0x1233E1A8]
0xbb7afea  mov rax,[rcx]
0xbb7afed  mov rax,[rax+8]
0xbb7aff1  mov edx,0x20
0xbb7aff6  call qword ptr [0xF99FFA0]
0xbb7affc  nop
0xbb7affd  mov rdi,rax
0xbb7b000  test rax,rax
0xbb7b003  je 0xBB7B122
0xbb7b009  mov [rbp+0x1E0],rdi
0xbb7b010  mov qword ptr [rbp+0x1F0],0x13
0xbb7b01b  mov qword ptr [rbp+0x1F8],0x1F
0xbb7b026  movups xmm0,[0xF5A28C4]
0xbb7b02d  movups [rdi],xmm0
0xbb7b030  mov dword ptr [rdi+0xF],0x6C69636E
0xbb7b037  mov byte ptr [rdi+0x13],0
0xbb7b03b  lea rcx,[rbp+0x208]
0xbb7b042  xorps xmm0,xmm0
0xbb7b045  movaps [rbp+0x210],xmm0
0xbb7b04c  movaps [rbp+0x200],xmm0
0xbb7b053  mov qword ptr [rbp+0x220],0xF
0xbb7b05e  mov qword ptr [rbp+0x228],0
0xbb7b069  lea r9,[0xF52CF20]
0xbb7b070  mov edx,0x12
0xbb7b075  call 0x9D6D0
0xbb7b07a  nop
0xbb7b07b  mov rax,[rbp+0x298]
0xbb7b082  lea rdx,[rbp+0x68]
0xbb7b086  mov rcx,0x2D9D2EAC17667206
0xbb7b090  mov [rbp+0x200],rcx
0xbb7b097  mov [rsp+0x28],rax
0xbb7b09c  lea rax,[rbp+0x1C8]
0xbb7b0a3  mov [rsp+0x20],rax
0xbb7b0a8  lea r8,[rbp+0x200]
0xbb7b0af  lea r9,[rbp+0x1E0]
0xbb7b0b6  mov rcx,rsi
0xbb7b0b9  call 0xBC0FD00
0xbb7b0be  nop
0xbb7b0bf  mov rax,[rbp+0x220]
0xbb7b0c6  cmp rax,0x10
0xbb7b0ca  jb short 0xBB7B100
0xbb7b0cc  mov rcx,[rbp+0x208]
0xbb7b0d3  lea rdx,[rax+1]
0xbb7b0d7  cmp rdx,0x1000
0xbb7b0de  jb short 0xBB7B0FB
0xbb7b0e0  mov r8,[rcx-8]
0xbb7b0e4  add rcx,0xFFFFFFFFFFFFFFF8
0xbb7b0e8  sub rcx,r8
0xbb7b0eb  cmp rcx,0x20
0xbb7b0ef  jae short 0xBB7B132
0xbb7b0f1  add rax,0x28
0xbb7b0f5  mov rdx,rax
0xbb7b0f8  mov rcx,r8
0xbb7b0fb  call 0xE935700
0xbb7b100  mov edx,0x20
0xbb7b105  mov rcx,rdi
0xbb7b108  call 0xE935700
0xbb7b10d  lea rcx,[rbp-0x40]
0xbb7b111  call 0x5669AE0
0xbb7b116  nop
0xbb7b117  add rsp,0x2D0
0xbb7b11e  pop rdi
0xbb7b11f  pop rsi
0xbb7b120  pop rbp
0xbb7b121  ret
0xbb7b122  mov ecx,0x20
0xbb7b127  call 0x9BC830
0xbb7b12c  nop
0xbb7b12d  jmp 0xBB7B009
0xbb7b132  mov qword ptr [rsp+0x20],0
0xbb7b13b  xor ecx,ecx
0xbb7b13d  xor edx,edx
0xbb7b13f  xor r8d,r8d
0xbb7b142  xor r9d,r9d
0xbb7b145  call qword ptr [0xF9A8C78]
0xbb7b14b  int3
0xbb7b14c  nop [rax]
#endif

// Registry entry
LIFT_FN(sub_bb7ae70, "sub_bb7ae70", 0xBB7AE70, sub_bb7ae70, nullptr);

} // namespace native::helpers