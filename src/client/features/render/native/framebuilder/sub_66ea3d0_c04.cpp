// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ebc51..0x66ec126
// Unit X4.66ea3d0.c04 -- chunk 5/11 (phase5_dispatch: dispatch to variant bodies).
// Static inline step function; live state in ChunkState_66ea3d0_c04 (docs/functions/66ea3d0.md section 'Chunk state').
#include <cstdint>
#include <cstring>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0_c04.h"

namespace native {
namespace framebuilder {

// Boundary callees of this chunk (none -- all callees are in the lift set).
// 0xF99FFA0 holds sub_eea6040 (vendor CFG guard); hard rule: never call sub_eea6040 directly,
// call the pointer loaded into RAX instead.

// Verbatim call quotes and the full chunk listing, for tools/sigs/liftcheck.py --range and verify_oc.
// First instruction: 0x66ebc51  cmp byte ptr [rbp+0x16CF],0
// Last instruction:  0x66ec11f  mov byte ptr [rbp+0x16BE],0
#if 0
0x66ebc51  cmp byte ptr [rbp+0x16CF],0
0x66ebc58  je 0x66EBF85
0x66ebc5e  mov rax,[rbx+0x48]
0x66ebc62  cmp qword ptr [rax],0xD
0x66ebc66  jne 0x66EBD5C
0x66ebc6c  lea rax,[rbp+0xDA8]
0x66ebc73  mov [rbp+0x1370],rax
0x66ebc7a  lea rax,[rbp+0x168F]
0x66ebc81  mov [rbp+0x1378],rax
0x66ebc88  lea rax,[rbp+0x111F]
0x66ebc8f  mov [rbp+0x1380],rax
0x66ebc96  cmp byte ptr [rbp+0x1688],0
0x66ebc9d  je 0x66EBE3F
0x66ebca3  cmp byte ptr [rbx+0xB8],0
0x66ebcaa  jne 0x66EBE3F
0x66ebcb0  mov rax,[r13+0x3B8]
0x66ebcb7  mov [rbp+0x1698],rax
0x66ebcbe  mov eax,[0x129FB1E8]
0x66ebcc4  mov ecx,[0x128767C8]
0x66ebcca  mov rdx,gs:[0x58]
0x66ebcd3  mov rcx,[rdx+rcx*8]
0x66ebcd7  cmp eax,[rcx+4]
0x66ebcdd  jg 0x66F8ADE
0x66ebce3  xorps xmm0,xmm0
0x66ebce6  movaps [rbp+0x1440],xmm0
0x66ebced  mov qword ptr [rbp+0xF70],1
0x66ebcf8  lea rax,[rbp+0x1440]
0x66ebcff  mov [rbp+0xF78],rax
0x66ebd06  mov rax,[rbp+0xF20]
0x66ebd0d  movzx r8d,word ptr [rbp+0xF2A]
0x66ebd15  mov edx,r8d
0x66ebd18  shl edx,4
0x66ebd1b  mov rcx,rax
0x66ebd1e  test r8d,r8d
0x66ebd21  je 0x66EF2C9
0x66ebd27  mov r8,[0x129FB1E0]
0x66ebd2e  mov r9,rdx
0x66ebd31  mov rcx,rax
0x66ebd34  nop [rax+rax]
0x66ebd40  mov r10,[rcx]
0x66ebd43  cmp [r10+0x28],r8
0x66ebd47  je 0x66EF2C9
0x66ebd4d  add rcx,0x10
0x66ebd51  add r9,0xFFFFFFFFFFFFFFF0
0x66ebd55  jne short 0x66EBD40
0x66ebd57  jmp 0x66EF301
0x66ebd5c  cmp byte ptr [rbp+0x1658],0
0x66ebd63  je 0x66EBEA1
0x66ebd69  lea rax,[rbp+0xDA8]
0x66ebd70  mov [rbp+0x1410],rax
0x66ebd77  lea rax,[rbp+0x168F]
0x66ebd7e  mov [rbp+0x1418],rax
0x66ebd85  cmp byte ptr [rbp+0x1688],0
0x66ebd8c  je 0x66EF391
0x66ebd92  cmp byte ptr [rbx+0xB8],0
0x66ebd99  jne 0x66EF391
0x66ebd9f  mov rax,[r13+0x3B8]
0x66ebda6  mov [rbp+0x1698],rax
0x66ebdad  mov eax,[0x129FB208]
0x66ebdb3  mov ecx,[0x128767C8]
0x66ebdb9  mov rdx,gs:[0x58]
0x66ebdc2  mov rcx,[rdx+rcx*8]
0x66ebdc6  cmp eax,[rcx+4]
0x66ebdcc  jg 0x66F8F3E
0x66ebdd2  xorps xmm0,xmm0
0x66ebdd5  movaps [rbp+0x1440],xmm0
0x66ebddc  mov qword ptr [rbp+0xF70],1
0x66ebde7  lea rax,[rbp+0x1440]
0x66ebdee  mov [rbp+0xF78],rax
0x66ebdf5  mov rax,[rbp+0xF20]
0x66ebdfc  movzx r8d,word ptr [rbp+0xF2A]
0x66ebe04  mov edx,r8d
0x66ebe07  shl edx,4
0x66ebe0a  mov rcx,rax
0x66ebe0d  test r8d,r8d
0x66ebe10  je 0x66EF3E9
0x66ebe16  mov r8,[0x129FB200]
0x66ebe1d  mov r9,rdx
0x66ebe20  mov rcx,rax
0x66ebe23  mov r10,[rcx]
0x66ebe26  cmp [r10+0x28],r8
0x66ebe2a  je 0x66EF3E9
0x66ebe30  add rcx,0x10
0x66ebe34  add r9,0xFFFFFFFFFFFFFFF0
0x66ebe38  jne short 0x66EBE23
0x66ebe3a  jmp 0x66F2819
0x66ebe3f  lea rax,[r13+0x3B0]
0x66ebe46  mov rcx,[r13+0x3B8]
0x66ebe4d  cmp qword ptr [rbp+0x1690],0xA
0x66ebe55  mov [rsp+0x48],rax
0x66ebe5a  lea rax,[rbp+0x1370]
0x66ebe61  sete [rsp+0x30]
0x66ebe66  mov [rsp+0x40],rax
0x66ebe6b  mov eax,[rbp+0x1658]
0x66ebe71  mov [rsp+0x38],al
0x66ebe75  lea rax,[rbp+0xEE8]
0x66ebe7c  mov [rsp+0x28],rax
0x66ebe81  mov [rsp+0x20],rcx
0x66ebe86  mov rcx,r13
0x66ebe89  mov rdx,[rbp+0x16A8]
0x66ebe90  mov r8d,r15d
0x66ebe93  mov r9,rbx
0x66ebe96  call 0x67762E0
0x66ebe9b  nop
0x66ebe9c  jmp 0x66F6E3B
0x66ebea1  cmp qword ptr [rbp+0x1690],0xA
0x66ebea9  jne 0x66EBF85
0x66ebeaf  lea rax,[rbp+0xDA8]
0x66ebeb6  mov [rbp+0x1410],rax
0x66ebebd  lea rax,[rbp+0x168F]
0x66ebec4  mov [rbp+0x1418],rax
0x66ebecb  cmp byte ptr [rbp+0x1688],0
0x66ebed2  je 0x66F28AA
0x66ebed8  cmp byte ptr [rbx+0xB8],0
0x66ebedf jne 0x66F28AA
0x66ebee5  mov rax,[r13+0x3B8]
0x66ebeec  mov [rbp+0x1388],rax
0x66ebef3  mov eax,[0x129FB228]
0x66ebef9  mov ecx,[0x128767C8]
0x66ebeff  mov rdx,gs:[0x58]
0x66ebf08  mov rcx,[rdx+rcx*8]
0x66ebf0c  cmp eax,[rcx+4]
0x66ebf12  jg 0x66F92D4
0x66ebf18  xorps xmm0,xmm0
0x66ebf1b  movaps [rbp+0x1440],xmm0
0x66ebf22  mov qword ptr [rbp+0xF70],1
0x66ebf2d  lea rax,[rbp+0x1440]
0x66ebf34  mov [rbp+0xF78],rax
0x66ebf3b  mov rax,[rbp+0xF20]
0x66ebf42  movzx r8d,word ptr [rbp+0xF2A]
0x66ebf4a  mov edx,r8d
0x66ebf4d  shl edx,4
0x66ebf50  mov rcx,rax
0x66ebf53  test r8d,r8d
0x66ebf56  je 0x66F28E5
0x66ebf5c  mov r8,[0x129FB220]
0x66ebf63  mov r9,rdx
0x66ebf66  mov rcx,rax
0x66ebf69  mov r10,[rcx]
0x66ebf6c  cmp [r10+0x28],r8
0x66ebf70  je 0x66F28E5
0x66ebf76  add rcx,0x10
0x66ebf7a  add r9,0xFFFFFFFFFFFFFFF0
0x66ebf7e  jne short 0x66EBF69
0x66ebf80  jmp 0x66F4FC4
0x66ebf85  lea rax,[rbp+0xDA8]
0x66ebf8c  mov [rbp+0x1650],rax
0x66ebf93  cmp byte ptr [rbp+0x1688],0
0x66ebf9a  je 0x66EC05C
0x66ebfa0  cmp byte ptr [rbx+0xB8],0
0x66ebfa7  jne 0x66EC05C
0x66ebfad  mov rax,[r13+0x3B8]
0x66ebfb4  mov [rbp+0x1388],rax
0x66ebfbb  mov eax,[0x129FB388]
0x66ebfc1  mov ecx,[0x128767C8]
0x66ebfc7  mov rdx,gs:[0x58]
0x66ebfd0  mov rcx,[rdx+rcx*8]
0x66ebfd4  cmp eax,[rcx+4]
0x66ebfda  jg 0x66F886F
0x66ebfe0  xorps xmm0,xmm0
0x66ebfe3  movaps [rbp+0x1440],xmm0
0x66ebfea  mov qword ptr [rbp+0xF70],1
0x66ebff5  lea rax,[rbp+0x1440]
0x66ebffc  mov [rbp+0xF78],rax
0x66ec003  mov rax,[rbp+0xF20]
0x66ec00a  movzx r8d,word ptr [rbp+0xF2A]
0x66ec012  mov edx,r8d
0x66ec015  shl edx,4
0x66ec018  mov rcx,rax
0x66ec01b  test r8d,r8d
0x66ec01e  je 0x66EC0E7
0x66ec024  mov r8,[0x129FB380]
0x66ec02b  mov r9,rdx
0x66ec02e  mov rcx,rax
0x66ec040  mov r10,[rcx]
0x66ec043  cmp [r10+0x28],r8
0x66ec047  je 0x66EC0E7
0x66ec04d  add rcx,0x10
0x66ec051  add r9,0xFFFFFFFFFFFFFFF0
0x66ec055  jne short 0x66EC040
0x66ec057  jmp 0x66EC11F
0x66ec05c  cmp r15d,1
0x66ec060  jne 0x66EC1BC
0x66ec066  mov rax,[rbx+0x48]
0x66ec06a  cmp qword ptr [rax],1
0x66ec06e  jne 0x66EC1BC
0x66ec074  lea rax,[rbp+0x1650]
0x66ec07b  mov [rbp+0x1440],rax
0x66ec082  lea rax,[r13+0x3B0]
0x66ec089  mov r9,[r13+0x3B8]
0x66ec090  cmp qword ptr [rbp+0x1690],0xA
0x66ec098  mov [rsp+0x48],rax
0x66ec09d  sete [rsp+0x30]
0x66ec0a2  lea rax,[rbp+0x1440]
0x66ec0a9  mov [rsp+0x40],rax
0x66ec0ae  mov eax,[rbp+0x1658]
0x66ec0b4  mov [rsp+0x38],al
0x66ec0b8  movzx eax,byte ptr [rbp+0x16CF]
0x66ec0bf  mov [rsp+0x28],al
0x66ec0c3  lea rax,[rbp+0xEE8]
0x66ec0ca  mov [rsp+0x20],rax
0x66ec0cf  mov rcx,r13
0x66ec0d2  mov rdx,[rbp+0x16A8]
0x66ec0d9  mov r8,rbx
0x66ec0dc  call 0x670B6E0
0x66ec0e1  nop
0x66ec0e2  jmp 0x66F6E3B
0x66ec0e7  add rdx,rax
0x66ec0ea  cmp rcx,rdx
0x66ec0ed  jae short 0x66EC11F
0x66ec0ef  sub ecx,eax
0x66ec0f1  shr ecx,4
0x66ec0f4  mov [rbp+0x16BC],cx
0x66ec0fb  mov byte ptr [rbp+0x16BE],1
0x66ec102  lea rdx,[rbp+0x16BC]
0x66ec109  lea r8,[rbp+0xF70]
0x66ec110  lea rcx,[rbp+0xEF0]
0x66ec117  call 0x5679DB0
0x66ec11c  nop
0x66ec11d  jmp short 0x66EC126
0x66ec11f  mov byte ptr [rbp+0x16BE],0
0x66ec126  mov rax,[rbp+0xEE8]
#endif

static inline uintptr_t sub_66ea3d0_c04_step(ChunkState_66ea3d0_c04& s) {
    const uintptr_t rbp = s.rbp;
    // All register locals declared up front (C++ forbids jumping over initializations with goto).
    uintptr_t rax = 0, rbx = s.rbx, rcx = 0, rdx = 0, rsi = s.rsi, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uint32_t eax = 0, edx32 = 0, r8d32 = 0;
    // Frame helpers
    auto frame_u8  = [&](uint64_t off) { return reinterpret_cast<uint8_t*>(rbp + off); };
    auto frame_u16 = [&](uint64_t off) { return reinterpret_cast<uint16_t*>(rbp + off); };
    auto frame_u32 = [&](uint64_t off) { return reinterpret_cast<uint32_t*>(rbp + off); };
    auto frame_u64 = [&](uint64_t off) { return reinterpret_cast<uintptr_t*>(rbp + off); };

    // 0x66ebc51: cmp byte ptr [rbp+0x16CF],0 ; je 0x66EBF85
    if (*frame_u8(kFrame_66ea3d0_c04_f16cf) == 0) {
        goto loc_66ebf85;
    }

    // 0x66ebc5e: mov rax,[rbx+0x48]
    rax = *frame_u64(rbx + 0x48);
    // 0x66ebc62: cmp qword ptr [rax],0xD ; jne 0x66EBD5C
    if (*reinterpret_cast<uintptr_t*>(rax) != 0xD) {
        goto loc_66ebd5c;
    }
    // 0x66ebc6c: lea rax,[rbp+0xDA8]
    rax = rbp + 0xDA8;
    // 0x66ebc73: mov [rbp+0x1370],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1370) = rax;
    // 0x66ebc7a: lea rax,[rbp+0x168F]
    rax = rbp + 0x168F;
    // 0x66ebc81: mov [rbp+0x1378],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch168F) = rax;
    // 0x66ebc88: lea rax,[rbp+0x111F]
    rax = rbp + 0x111F;
    // 0x66ebc8f: mov [rbp+0x1380],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1380) = rax;
    // 0x66ebc96: cmp byte ptr [rbp+0x1688],0 ; je 0x66EBE3F
    if (*frame_u8(kFrame_66ea3d0_c04_f1688) == 0) {
        goto loc_66ebe3f;
    }
    // 0x66ebca3: cmp byte ptr [rbx+0xB8],0 ; jne 0x66EBE3F
    if (*reinterpret_cast<uint8_t*>(rbx + 0xB8) != 0) {
        goto loc_66ebe3f;
    }
    // 0x66ebcb0: mov rax,[r13+0x3B8]
    rax = *frame_u64(r13 + 0x3B8);
    // 0x66ebcb7: mov [rbp+0x1698],rax
    *frame_u64(kFrame_66ea3d0_c04_K) = rax;
    // 0x66ebcbe-0x66ebcdd: TLS guard load + check (exit if stale, not modeled)
    // 0x66ebce3: xorps xmm0,xmm0
    // 0x66ebce6: movaps [rbp+0x1440],xmm0  -- zero 16 bytes at scratch1440
    *frame_u64(kFrame_66ea3d0_c04_scratch1440) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c04_scratch1440 + 8) = 0;
    // 0x66ebced: mov qword ptr [rbp+0xF70],1
    *frame_u64(kFrame_66ea3d0_c04_slotF70) = 1;
    // 0x66ebcf8: lea rax,[rbp+0x1440]
    rax = rbp + kFrame_66ea3d0_c04_scratch1440;
    // 0x66ebcff: mov [rbp+0xF78],rax
    *frame_u64(kFrame_66ea3d0_c04_slotF78) = rax;
    // 0x66ebd06: mov rax,[rbp+0xF20]  -- bindingArray
    rax = *frame_u64(kFrame_66ea3d0_c04_bindingArray);
    // 0x66ebd0d: movzx r8d,word ptr [rbp+0xF2A]  -- bindingCount
    r8d32 = *frame_u16(kFrame_66ea3d0_c04_bindingCount);
    r8 = r8d32;
    // 0x66ebd15: mov edx,r8d ; 0x66ebd18: shl edx,4
    edx32 = r8d32 << 4;
    r9 = edx32;
    // 0x66ebd1b: mov rcx,rax
    rcx = rax;
    // 0x66ebd1e: test r8d,r8d ; je 0x66EF2C9 (binding count == 0 -> body A inline)
    if (r8d32 == 0) {
        return 0x66EF2C9ULL;
    }
    // 0x66ebd27: mov r8,[0x129FB1E0]  (static name pointer)
    r8 = *reinterpret_cast<uintptr_t*>(kData_66ea3d0_c04_129FB1E0);
    // 0x66ebd2e: mov r9,rdx ; 0x66ebd31: mov rcx,rax
    // (loop setup: r9 = end offset, rcx = array base)
loc_66ebd40:
    // 0x66ebd40: mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66ebd43: cmp [r10+0x28],r8 ; je 0x66EF2C9  (name hash match -> body A inline)
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) {
        return 0x66EF2C9ULL;
    }
    // 0x66ebd4d: add rcx,0x10 ; 0x66ebd51: add r9,0xFFFFFFFFFFFFFFF0 ; jne 0x66EBD40
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) {
        goto loc_66ebd40;
    }
    // 0x66ebd57: jmp 0x66EF301  (no match -> body B inline)
    return 0x66EF301ULL;

loc_66ebd5c:
    // 0x66ebd5c: cmp byte ptr [rbp+0x1658],0 ; je 0x66EBEA1
    if (*frame_u8(kFrame_66ea3d0_c04_f1658) == 0) {
        goto loc_66ebea1;
    }
    // 0x66ebd69: lea rax,[rbp+0xDA8]
    rax = rbp + 0xDA8;
    // 0x66ebd70: mov [rbp+0x1410],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1410) = rax;
    // 0x66ebd77: lea rax,[rbp+0x168F]
    rax = rbp + 0x168F;
    // 0x66ebd7e: mov [rbp+0x1418],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1418) = rax;
    // 0x66ebd85: cmp byte ptr [rbp+0x1688],0 ; je 0x66EF391
    if (*frame_u8(kFrame_66ea3d0_c04_f1688) == 0) {
        return 0x66EF391ULL;
    }
    // 0x66ebd92: cmp byte ptr [rbx+0xB8],0 ; jne 0x66EF391
    if (*reinterpret_cast<uint8_t*>(rbx + 0xB8) != 0) {
        return 0x66EF391ULL;
    }
    // 0x66ebd9f: mov rax,[r13+0x3B8]
    rax = *frame_u64(r13 + 0x3B8);
    // 0x66ebda6: mov [rbp+0x1698],rax
    *frame_u64(kFrame_66ea3d0_c04_K) = rax;
    // 0x66ebdad-0x66ebdcc: TLS guard load + check (exit if stale, not modeled)
    // 0x66ebdd2: xorps xmm0,xmm0
    // 0x66ebdd5: movaps [rbp+0x1440],xmm0
    *frame_u64(kFrame_66ea3d0_c04_scratch1440) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c04_scratch1440 + 8) = 0;
    // 0x66ebddc: mov qword ptr [rbp+0xF70],1
    *frame_u64(kFrame_66ea3d0_c04_slotF70) = 1;
    // 0x66ebde7: lea rax,[rbp+0x1440]
    rax = rbp + kFrame_66ea3d0_c04_scratch1440;
    // 0x66ebdee: mov [rbp+0xF78],rax
    *frame_u64(kFrame_66ea3d0_c04_slotF78) = rax;
    // 0x66ebdf5: mov rax,[rbp+0xF20]  -- bindingArray
    rax = *frame_u64(kFrame_66ea3d0_c04_bindingArray);
    // 0x66ebdfc: movzx r8d,word ptr [rbp+0xF2A]  -- bindingCount
    r8d32 = *frame_u16(kFrame_66ea3d0_c04_bindingCount);
    r8 = r8d32;
    // 0x66ebe04: mov edx,r8d ; 0x66ebe07: shl edx,4
    edx32 = r8d32 << 4;
    r9 = edx32;
    // 0x66ebe0a: mov rcx,rax
    rcx = rax;
    // 0x66ebe0d: test r8d,r8d ; je 0x66EF3E9 (count==0 -> body C inline)
    if (r8d32 == 0) {
        return 0x66EF3E9ULL;
    }
    // 0x66ebe16: mov r8,[0x129FB200]
    r8 = *reinterpret_cast<uintptr_t*>(kData_66ea3d0_c04_129FB200);
    // 0x66ebe1d: mov r9,rdx ; 0x66ebe20: mov rcx,rax
loc_66ebe23:
    // 0x66ebe23: mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66ebe26: cmp [r10+0x28],r8 ; je 0x66EF3E9
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) {
        return 0x66EF3E9ULL;
    }
    // 0x66ebe30: add rcx,0x10 ; 0x66ebe34: add r9,0xFFFFFFFFFFFFFFF0 ; jne 0x66EBE23
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) {
        goto loc_66ebe23;
    }
    // 0x66ebe3a: jmp 0x66F2819  (no match -> body D inline)
    return 0x66F2819ULL;

loc_66ebe3f:
    // 0x66ebe3f: lea rax,[r13+0x3B0]
    rax = r13 + 0x3B0;
    // 0x66ebe46: mov rcx,[r13+0x3B8]
    rcx = *frame_u64(r13 + 0x3B8);
    // 0x66ebe4d: cmp qword ptr [rbp+0x1690],0xA
    // 0x66ebe55: mov [rsp+0x48],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x48) = rax;
    // 0x66ebe5a: lea rax,[rbp+0x1370]
    rax = rbp + 0x1370;
    // 0x66ebe61: sete [rsp+0x30]  -- [rsp+0x30] = (K_and_flag50 == 0xA)
    *reinterpret_cast<uint8_t*>(rbp + 0x30) = (*frame_u64(kFrame_66ea3d0_c04_K_and_flag50) == 0xA) ? 1 : 0;
    // 0x66ebe66: mov [rsp+0x40],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x40) = rax;
    // 0x66ebe6b: mov eax,[rbp+0x1658]  -- f1658
    eax = *frame_u32(kFrame_66ea3d0_c04_f1658);
    // 0x66ebe71: mov [rsp+0x38],al
    *reinterpret_cast<uint8_t*>(rbp + 0x38) = static_cast<uint8_t>(eax);
    // 0x66ebe75: lea rax,[rbp+0xEE8]  -- material instance ptr
    rax = rbp + 0xEE8;
    // 0x66ebe7c: mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x28) = rax;
    // 0x66ebe81: mov [rsp+0x20],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x20) = rcx;
    // 0x66ebe86: mov rcx,r13  -- builder
    rcx = r13;
    // 0x66ebe89: mov rdx,[rbp+0x16A8]  -- ctx
    rdx = *frame_u64(0x16A8);
    // 0x66ebe90: mov r8d,r15d
    r8d32 = static_cast<uint32_t>(r15);
    // 0x66ebe93: mov r9,rbx
    r9 = rbx;
    // 0x66ebe96: call 0x67762E0  -> sub_67762e0(builder, ctx, r15d, rbx); jmp 0x66F6E3B (exit)
    native::sub_67762e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(static_cast<uintptr_t>(r8d32)), reinterpret_cast<void*>(r9));
    return 0x66F6E3BULL;

loc_66ebea1:
    // 0x66ebea1: cmp qword ptr [rbp+0x1690],0xA ; jne 0x66EBF85
    if (*frame_u64(kFrame_66ea3d0_c04_K_and_flag50) != 0xA) {
        goto loc_66ebf85;
    }
    // 0x66ebeaf: lea rax,[rbp+0xDA8]
    rax = rbp + 0xDA8;
    // 0x66ebeb6: mov [rbp+0x1410],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1410) = rax;
    // 0x66ebebd: lea rax,[rbp+0x168F]
    rax = rbp + 0x168F;
    // 0x66ebec4: mov [rbp+0x1418],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1418) = rax;
    // 0x66ebecb: cmp byte ptr [rbp+0x1688],0 ; je 0x66F28AA
    if (*frame_u8(kFrame_66ea3d0_c04_f1688) == 0) {
        return 0x66F28AAULL;
    }
    // 0x66ebed8: cmp byte ptr [rbx+0xB8],0 ; jne 0x66F28AA
    if (*reinterpret_cast<uint8_t*>(rbx + 0xB8) != 0) {
        return 0x66F28AAULL;
    }
    // 0x66ebee5: mov rax,[r13+0x3B8]
    rax = *frame_u64(r13 + 0x3B8);
    // 0x66ebeec: mov [rbp+0x1388],rax  -- fogA slot overwritten with binding ptr
    *frame_u64(kFrame_66ea3d0_c04_fogA) = rax;
    // 0x66ebef3-0x66ebf12: TLS guard load + check (exit if stale, not modeled)
    // 0x66ebf18: xorps xmm0,xmm0
    // 0x66ebf1b: movaps [rbp+0x1440],xmm0
    *frame_u64(kFrame_66ea3d0_c04_scratch1440) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c04_scratch1440 + 8) = 0;
    // 0x66ebf22: mov qword ptr [rbp+0xF70],1
    *frame_u64(kFrame_66ea3d0_c04_slotF70) = 1;
    // 0x66ebf2d: lea rax,[rbp+0x1440]
    rax = rbp + kFrame_66ea3d0_c04_scratch1440;
    // 0x66ebf34: mov [rbp+0xF78],rax
    *frame_u64(kFrame_66ea3d0_c04_slotF78) = rax;
    // 0x66ebf3b: mov rax,[rbp+0xF20]  -- bindingArray
    rax = *frame_u64(kFrame_66ea3d0_c04_bindingArray);
    // 0x66ebf42: movzx r8d,word ptr [rbp+0xF2A]  -- bindingCount
    r8d32 = *frame_u16(kFrame_66ea3d0_c04_bindingCount);
    r8 = r8d32;
    // 0x66ebf4a: mov edx,r8d ; 0x66ebf4d: shl edx,4
    edx32 = r8d32 << 4;
    r9 = edx32;
    // 0x66ebf50: mov rcx,rax
    rcx = rax;
    // 0x66ebf53: test r8d,r8d ; je 0x66F28E5 (count==0 -> body D inline)
    if (r8d32 == 0) {
        return 0x66F28E5ULL;
    }
    // 0x66ebf5c: mov r8,[0x129FB220]
    r8 = *reinterpret_cast<uintptr_t*>(kData_66ea3d0_c04_129FB220);
    // 0x66ebf63: mov r9,rdx ; 0x66ebf66: mov rcx,rax
loc_66ebf69:
    // 0x66ebf69: mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66ebf6c: cmp [r10+0x28],r8 ; je 0x66F28E5
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) {
        return 0x66F28E5ULL;
    }
    // 0x66ebf76: add rcx,0x10 ; 0x66ebf7a: add r9,0xFFFFFFFFFFFFFFF0 ; jne 0x66EBF69
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) {
        goto loc_66ebf69;
    }
    // 0x66ebf80: jmp 0x66F4FC4  (no match -> body D fallback)
    return 0x66F4FC4ULL;

loc_66ebf85:
    // 0x66ebf85: lea rax,[rbp+0xDA8]
    rax = rbp + 0xDA8;
    // 0x66ebf8c: mov [rbp+0x1650],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1650) = rax;
    // 0x66ebf93: cmp byte ptr [rbp+0x1688],0 ; je 0x66EC05C
    if (*frame_u8(kFrame_66ea3d0_c04_f1688) == 0) {
        goto loc_66ec05c;
    }
    // 0x66ebfa0: cmp byte ptr [rbx+0xB8],0 ; jne 0x66EC05C
    if (*reinterpret_cast<uint8_t*>(rbx + 0xB8) != 0) {
        goto loc_66ec05c;
    }
    // 0x66ebfad: mov rax,[r13+0x3B8]
    rax = *frame_u64(r13 + 0x3B8);
    // 0x66ebfb4: mov [rbp+0x1388],rax  -- fogA slot overwritten
    *frame_u64(kFrame_66ea3d0_c04_fogA) = rax;
    // 0x66ebfbb-0x66ebfda: TLS guard load + check (exit if stale, not modeled)
    // 0x66ebfe0: xorps xmm0,xmm0
    // 0x66ebfe3: movaps [rbp+0x1440],xmm0
    *frame_u64(kFrame_66ea3d0_c04_scratch1440) = 0;
    *reinterpret_cast<uintptr_t*>(rbp + kFrame_66ea3d0_c04_scratch1440 + 8) = 0;
    // 0x66ebfea: mov qword ptr [rbp+0xF70],1
    *frame_u64(kFrame_66ea3d0_c04_slotF70) = 1;
    // 0x66ebff5: lea rax,[rbp+0x1440]
    rax = rbp + kFrame_66ea3d0_c04_scratch1440;
    // 0x66ebffc: mov [rbp+0xF78],rax
    *frame_u64(kFrame_66ea3d0_c04_slotF78) = rax;
    // 0x66ec003: mov rax,[rbp+0xF20]  -- bindingArray
    rax = *frame_u64(kFrame_66ea3d0_c04_bindingArray);
    // 0x66ec00a: movzx r8d,word ptr [rbp+0xF2A]  -- bindingCount
    r8d32 = *frame_u16(kFrame_66ea3d0_c04_bindingCount);
    r8 = r8d32;
    // 0x66ec012: mov edx,r8d ; 0x66ec015: shl edx,4
    edx32 = r8d32 << 4;
    r9 = edx32;
    // 0x66ec018: mov rcx,rax
    rcx = rax;
    // 0x66ec01b: test r8d,r8d ; je 0x66EC0E7 (count==0 -> slot found path)
    if (r8d32 == 0) {
        goto loc_66ec0e7;
    }
    // 0x66ec024: mov r8,[0x129FB380]
    r8 = *reinterpret_cast<uintptr_t*>(kData_66ea3d0_c04_129FB380);
    // 0x66ec02b: mov r9,rdx ; 0x66ec02e: mov rcx,rax
loc_66ec040:
    // 0x66ec040: mov r10,[rcx]
    r10 = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66ec043: cmp [r10+0x28],r8 ; je 0x66EC0E7 (name hash match -> slot found)
    if (*reinterpret_cast<uintptr_t*>(r10 + 0x28) == r8) {
        goto loc_66ec0e7;
    }
    // 0x66ec04d: add rcx,0x10 ; 0x66ec051: add r9,0xFFFFFFFFFFFFFFF0 ; jne 0x66EC040
    rcx += 0x10;
    r9 -= 0x10;
    if (r9 != 0) {
        goto loc_66ec040;
    }
    // 0x66ec057: jmp 0x66EC11F (no match -> fogAlphaBound=0)
    goto loc_66ec11f;

loc_66ec05c:
    // 0x66ec05c: cmp r15d,1 ; jne 0x66EC1BC
    if (static_cast<uint32_t>(r15) != 1) {
        return 0x66EC1BCULL;
    }
    // 0x66ec066: mov rax,[rbx+0x48]
    rax = *frame_u64(rbx + 0x48);
    // 0x66ec06a: cmp qword ptr [rax],1 ; jne 0x66EC1BC
    if (*reinterpret_cast<uintptr_t*>(rax) != 1) {
        return 0x66EC1BCULL;
    }
    // 0x66ec074: lea rax,[rbp+0x1650]
    rax = rbp + 0x1650;
    // 0x66ec07b: mov [rbp+0x1440],rax
    *frame_u64(kFrame_66ea3d0_c04_scratch1440) = rax;
    // 0x66ec082: lea rax,[r13+0x3B0]
    rax = r13 + 0x3B0;
    // 0x66ec089: mov r9,[r13+0x3B8]
    r9 = *frame_u64(r13 + 0x3B8);
    // 0x66ec090: cmp qword ptr [rbp+0x1690],0xA
    // 0x66ec098: mov [rsp+0x48],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x48) = rax;
    // 0x66ec09d: sete [rsp+0x30]  -- (K_and_flag50 == 0xA)
    *reinterpret_cast<uint8_t*>(rbp + 0x30) = (*frame_u64(kFrame_66ea3d0_c04_K_and_flag50) == 0xA) ? 1 : 0;
    // 0x66ec0a2: lea rax,[rbp+0x1440]
    rax = rbp + kFrame_66ea3d0_c04_scratch1440;
    // 0x66ec0a9: mov [rsp+0x40],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x40) = rax;
    // 0x66ec0ae: mov eax,[rbp+0x1658]  -- f1658
    eax = *frame_u32(kFrame_66ea3d0_c04_f1658);
    // 0x66ec0b4: mov [rsp+0x38],al
    *reinterpret_cast<uint8_t*>(rbp + 0x38) = static_cast<uint8_t>(eax);
    // 0x66ec0b8: movzx eax,byte ptr [rbp+0x16CF]  -- f16cf
    eax = *frame_u8(kFrame_66ea3d0_c04_f16cf);
    // 0x66ec0bf: mov [rsp+0x28],al
    *reinterpret_cast<uint8_t*>(rbp + 0x28) = static_cast<uint8_t>(eax);
    // 0x66ec0c3: lea rax,[rbp+0xEE8]  -- material instance ptr
    rax = rbp + 0xEE8;
    // 0x66ec0ca: mov [rsp+0x20],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x20) = rax;
    // 0x66ec0cf: mov rcx,r13  -- builder
    rcx = r13;
    // 0x66ec0d2: mov rdx,[rbp+0x16A8]  -- ctx
    rdx = *frame_u64(0x16A8);
    // 0x66ec0d9: mov r8,rbx
    r8 = rbx;
    // 0x66ec0dc: call 0x670B6E0  -> sub_670b6e0(builder, ctx, rbx, [builder+0x3B8]); jmp 0x66F6E3B (exit)
    native::sub_670b6e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    return 0x66F6E3BULL;

loc_66ec0e7:
    // 0x66ec0e7: add rdx,rax  -- rdx = bindingArray + bindingSize (end)
    rdx = rax + rdx;
    // 0x66ec0ea: cmp rcx,rdx ; jae short 0x66EC11F (rcx >= end -> no slot found)
    if (rcx >= rdx) {
        goto loc_66ec11f;
    }
    // 0x66ec0ef: sub ecx,eax  -- rcx = offset from base
    rcx = rcx - rax;
    // 0x66ec0f1: shr ecx,4  -- rcx = slot index
    rcx >>= 4;
    // 0x66ec0f4: mov [rbp+0x16BC],cx  -- fogAlphaSlot = slot index
    *frame_u16(kFrame_66ea3d0_c04_fogAlphaSlot) = static_cast<uint16_t>(rcx);
    // 0x66ec0fb: mov byte ptr [rbp+0x16BE],1  -- fogAlphaBound = 1
    *frame_u8(kFrame_66ea3d0_c04_fogAlphaBound) = 1;
    // 0x66ec102: lea rdx,[rbp+0x16BC]
    rdx = rbp + kFrame_66ea3d0_c04_fogAlphaSlot;
    // 0x66ec109: lea r8,[rbp+0xF70]
    r8 = rbp + kFrame_66ea3d0_c04_slotF70;
    // 0x66ec110: lea rcx,[rbp+0xEF0]  -- passRecord
    rcx = rbp + kFrame_66ea3d0_c04_passRecord;
    // 0x66ec117: call 0x5679DB0  -> sub_5679db0(passRecord, {slot,1}, {1,&vec4})
    native::sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(1), reinterpret_cast<void*>(r8));
    // 0x66ec11c: nop ; 0x66ec11d: jmp short 0x66EC126
    return kNext_66ea3d0_c04_end;

loc_66ec11f:
    // 0x66ec11f: mov byte ptr [rbp+0x16BE],0  -- fogAlphaBound = 0
    *frame_u8(kFrame_66ea3d0_c04_fogAlphaBound) = 0;
    // fall through to 0x66ec126 (chunk 5 start)
    return kNext_66ea3d0_c04_end;
} // sub_66ea3d0_c04_step

} // namespace framebuilder
} // namespace native
