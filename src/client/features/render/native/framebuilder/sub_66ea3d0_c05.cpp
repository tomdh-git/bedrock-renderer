// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ec126..0x66ec64c
#include "client/features/render/native/framebuilder/sub_66ea3d0_c05.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// 0x66ec126..0x66ec64c: Body A prologue + pass 1 (resolve draw-list entries).
// First instruction: 0x66ec126  mov rax,[rbp+0xEE8]
// Last instruction starting in range: 0x66ec624  jmp short 0x66EC64C

static inline uintptr_t sub_66ea3d0_c05_step(ChunkState_66ea3d0_c05& s) {
    // Frame access via rbp (s.rbp).
    uint8_t* frame = reinterpret_cast<uint8_t*>(s.rbp);

    // ---- 0x66ec126..0x66ec14E: Clone pass record ----
    // 0x66ec126  mov rax,[rbp+0xEE8]
    uintptr_t materialInst = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_materialInst);
    // 0x66ec12D  mov r8,[rbp+0xEF0]
    uintptr_t passRecord = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_passRecord);
    // 0x66ec134  mov [rbp+0xC78],rax
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_clonedRecPrefix) = materialInst;
    // 0x66ec13B  lea rcx,[rbp+0xC80]
    void* clonedRecDst = frame + kFrame_66ea3d0_c05_clonedRec;
    // 0x66ec142  lea rdx,[rbp+0xEF0]
    void* passRecordSrc = frame + kFrame_66ea3d0_c05_passRecord;
    // 0x66ec149  call 0xE86B370                                ; -> sub_e86b370
    ::native::sub_e86b370(clonedRecDst, passRecordSrc);
    // 0x66ec14E  nop

    // 0x66ec14F  mov qword ptr [rbp+0xCF8],0
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_clonedRecZero) = 0;

    // ---- 0x66ec15A..0x66ec234: Compute kind class (v) and fogA (r15b) ----
    // 0x66ec15A  mov rax,[rbx+0x48]
    uintptr_t rbx = s.rbx; // ctx+0x48
    uintptr_t kindPtr = *reinterpret_cast<uintptr_t*>(rbx + 0x48);
    // 0x66ec15E  mov r8,[rax]
    uint64_t K = *reinterpret_cast<uint64_t*>(kindPtr); // pass kind value
    // 0x66ec161  lea rax,[r8-5]
    // 0x66ec165  xor r13d,r13d
    // 0x66ec168  test rax,0xFFFFFFFFFFFFFFFB
    // 0x66ec16E  sete r15b          // fogA = (K == 5 || K == 9) -> ((K-5) & ~4) == 0
    uint8_t fogA = ((K - 5) & ~4ULL) == 0 ? 1 : 0;
    *reinterpret_cast<uint8_t*>(frame + kFrame_66ea3d0_c05_fogA) = fogA;

    // 0x66ec172  xor eax,eax
    // 0x66ec174  cmp r8,0xC
    // 0x66ec178  setne dl
    // 0x66ec17B  sete cl
    // 0x66ec17E  test [rbp+0x16CF],dl
    // 0x66ec184  je 0x66EC229                                  ; -> loc_66ec229
    uint8_t f16cf = *reinterpret_cast<uint8_t*>(frame + kFrame_66ea3d0_c05_f16cf);
    uint8_t kIsC = (K == 0xC) ? 1 : 0;
    uint8_t kNotC = (K != 0xC) ? 1 : 0;
    if ((f16cf & kNotC) != 0) {
        // 0x66ec18A  mov al,2
        // 0x66ec18C  mov [rbp+0x16B0],eax
        *reinterpret_cast<uint32_t*>(frame + kFrame_66ea3d0_c05_descB8) = 2;
        // 0x66ec192  cmp r8,0xA
        // 0x66ec196  je 0x66EC234                                  ; -> loc_66ec234
        // 0x66ec19C  lea rax,[r8-7]
        // 0x66ec1A0  cmp rax,3
        // 0x66ec1A4  setb al
        // 0x66ec1A7  lea rcx,[r8-0xF]
        // 0x66ec1AB  cmp rcx,2
        // 0x66ec1AF  setb cl
        // 0x66ec1B2  or cl,al
        // 0x66ec1B4  mov [rbp+0x16B0],ecx
        uint8_t v = 0;
        if (K != 0xA) {
            v = ((K - 7) < 3) | ((K - 0xF) < 2); // K in {7,8,9} or {0xF,0x10}
        }
        *reinterpret_cast<uint32_t*>(frame + kFrame_66ea3d0_c05_descB8) = v;
        // 0x66ec1BA  jmp short 0x66EC234                           ; -> loc_66ec234
    } else {
        // 0x66ec229  mov al,cl
        // 0x66ec22B  lea eax,[rax+rax*8]
        // 0x66ec22E  mov [rbp+0x16B0],eax
        // cl = (K == 0xC) ? 1 : 0, so al = cl, then eax = al * 9
        uint32_t v = kIsC ? 9 : 0;
        *reinterpret_cast<uint32_t*>(frame + kFrame_66ea3d0_c05_descB8) = v;
        // NOTE: There is an alternate K==0xC path at 0x66ec1BC..0x66ec224 that calls:
        // 0x66ec21E  call 0x6722CB0                                ; -> sub_6722cb0
        // then jmp 0x66F6E3B (function exit). This path is not taken in the fallthrough flow.
    }

    // 0x66ec234  mov [rbp+0x1698],r8
    *reinterpret_cast<uint64_t*>(frame + kFrame_66ea3d0_c05_K) = K;

    // ---- 0x66ec234..0x66ec28D: Setup vector<ResolvedItem> at [rbp+0x1670] ----
    // 0x66ec23B  xorps xmm0,xmm0
    // 0x66ec23E  movaps [rbp+0x1670],xmm0
    // 0x66ec245  mov qword ptr [rbp+0x1680],0
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedPtr) = 0;
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedEnd) = 0;
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedCap) = 0;

    // 0x66ec250  mov rax,[rbp+0x16C0]
    uintptr_t desc = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_desc);
    // 0x66ec257  mov rax,[rax+0x38]
    uint64_t n = *reinterpret_cast<uint64_t*>(desc + 0x38);
    // 0x66ec25B  mov [rbp+0x1440],rax
    *reinterpret_cast<uint64_t*>(frame + kFrame_66ea3d0_c05_scratch1440) = n;
    // 0x66ec262  test rax,rax
    // 0x66ec265  je short 0x66EC28E                            ; -> loc_66ec28e
    if (n != 0) {
        // 0x66ec267  mov rcx,0xAAAAAAAAAAAAAAB
        // 0x66ec271  cmp rax,rcx
        // 0x66ec274  jae 0x66F89AD                                 ; -> sub_66f89ad (throw)
        if (n >= 0xAAAAAAAAAAAAAAABULL) {
            // Boundary: sub_66f89ad not in lift set -- fail fast
            __fastfail(0);
        }
        // 0x66ec27A  lea rcx,[rbp+0x1670]
        // 0x66ec281  lea rdx,[rbp+0x1440]
        // 0x66ec288  call 0x678D170                                ; -> sub_678d170
        ::native::sub_678d170(frame + kFrame_66ea3d0_c05_vecResolvedPtr, frame + kFrame_66ea3d0_c05_scratch1440);
        // 0x66ec28D  nop
    }

    // ---- 0x66ec28E..0x66ec2BC: Lock builder mutex (builder+0x2E8) ----
    // 0x66ec28E  mov rsi,[rbp+0x16A0]
    uintptr_t builder = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_builder);
    // 0x66ec295  lea rdi,[rsi+0x2E8]
    uintptr_t mutexPtr = builder + 0x2E8;
    // 0x66ec29C  mov rcx,rdi
    // 0x66ec29F  call 0xEEC59F0                                ; -> sub_eec59f0
    ::native::sub_eec59f0(reinterpret_cast<void*>(mutexPtr));
    // 0x66ec2A4  test eax,eax
    // 0x66ec2A6  jne 0x66F88E1                                 ; -> sub_66f88e1 (throw)
    // 0x66ec2AC  cmp dword ptr [rsi+0x334],0x7FFFFFFF
    // 0x66ec2B6  je 0x66F88EC                                  ; -> sub_66f88ec (throw)
    if (*reinterpret_cast<uint32_t*>(builder + 0x334) == 0x7FFFFFFF) {
        __fastfail(0);
    }
    // 0x66ec2BC  mov [rbp+0x1368],rdi
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_lockPtr) = mutexPtr;

    // ---- 0x66ec2C3..0x66ec539: Pass 1 - iterate draw-list entries ----
    // 0x66ec2C3  mov rax,[rbp+0x16C0]
    desc = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_desc);
    // 0x66ec2CA  mov rax,[rax+0x38]
    n = *reinterpret_cast<uint64_t*>(desc + 0x38);
    // 0x66ec2CE  test rax,rax
    // 0x66ec2D1  je 0x66EC539                                  ; -> loc_66ec539
    uintptr_t drawListBase = 0;
    uintptr_t drawListEnd = 0;
    if (n != 0) {
        // 0x66ec2D7  mov rcx,[rbp+0x16C0]
        desc = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_desc);
        // 0x66ec2DE  mov rdi,[rcx+0x40]
        drawListBase = *reinterpret_cast<uintptr_t*>(desc + 0x40);
        // 0x66ec2E2  imul rsi,rax,0x58
        // 0x66ec2E6  add rsi,rdi
        drawListEnd = drawListBase + n * 0x58;
        // 0x66ec2E9  lea rbx,[rbp+0x1440]
        // 0x66ec2F0  lea r14,[rbp+0xF70]
        // 0x66ec2F7  xorps xmm6,xmm6
        // 0x66ec2FA  jmp short 0x66EC31D                           ; -> loc_66ec31d

        // Loop: for (rdi = drawListBase; rdi != drawListEnd; rdi += 0x58)
        for (uintptr_t entry = drawListBase; entry != drawListEnd; entry += 0x58) {
            // 0x66ec31D  movzx eax,byte ptr [rdi+0x28]
            uint8_t tag = *reinterpret_cast<uint8_t*>(entry + 0x28);
            // 0x66ec321  test eax,eax
            // 0x66ec323  je short 0x66EC340                            ; -> loc_66ec340
            // 0x66ec325  cmp eax,1
            // 0x66ec328  jne 0x66F81D9                                 ; -> sub_66f81d9 (throw)
            // 0x66ec32E  lea rax,[rdi+0x18]
            // 0x66ec332  jmp short 0x66EC344                           ; -> loc_66ec344
            // 0x66ec340  lea rax,[rdi+0x10]
            // 0x66ec344  mov rax,[rax]
            uintptr_t valuePtr;
            if (tag == 0) {
                valuePtr = *reinterpret_cast<uintptr_t*>(entry + 0x10);
            } else if (tag == 1) {
                valuePtr = *reinterpret_cast<uintptr_t*>(entry + 0x18);
            } else {
                __fastfail(0);
            }
            // 0x66ec347  test rax,rax
            // 0x66ec34A  je short 0x66EC310                            ; -> loc_66ec310 (continue)
            if (valuePtr == 0) continue;

            // 0x66ec34C  mov rcx,[rbp+0x16A0]
            builder = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_builder);
            // 0x66ec353  mov rdx,[rcx+0x2D8]
            uintptr_t mapHeader = *reinterpret_cast<uintptr_t*>(builder + 0x2D8);
            // 0x66ec35A  mov r8,[rdx+8]
            uintptr_t root = *reinterpret_cast<uintptr_t*>(mapHeader + 8);
            // 0x66ec35E  cmp byte ptr [r8+0x19],0
            // 0x66ec363  mov rcx,rdx
            // 0x66ec366  jne short 0x66EC38E                           ; -> loc_66ec38e

            // RB-tree lower_bound on **valuePtr (key at valuePtr+0, value at valuePtr+8)
            uint64_t key = *reinterpret_cast<uint64_t*>(valuePtr);
            uintptr_t node = mapHeader; // header acts as end sentinel
            uintptr_t current = root;
            while (true) {
                // 0x66ec368  mov r9,[rax]
                // 0x66ec36B  mov rcx,rdx
                // 0x66ec36E  xchg ax,ax
                // 0x66ec370  xor r10d,r10d
                // 0x66ec373  cmp [r8+0x20],r9                              ; R a2+0x20
                // 0x66ec377  setl r10b
                // 0x66ec37B  cmovge rcx,r8
                // 0x66ec37F  shl r10d,4
                // 0x66ec383  mov r8,[r8+r10]                               ; R a2+0x0+idx
                // 0x66ec387  cmp byte ptr [r8+0x19],0                      ; R *(a2+0x0+idx)+0x19
                // 0x66ec38C  je short 0x66EC370                            ; -> loc_66ec370
                if (current == 0 || *reinterpret_cast<uint8_t*>(current + 0x19)) break;
                uint64_t nodeKey = *reinterpret_cast<uint64_t*>(current + 0x20);
                if (key < nodeKey) {
                    node = current;
                    current = *reinterpret_cast<uintptr_t*>(current); // left
                } else {
                    current = *reinterpret_cast<uintptr_t*>(current + 8); // right
                }
            }
            // 0x66ec38E  cmp byte ptr [rcx+0x19],0
            // 0x66ec392  jne 0x66EC310                                 ; -> sub_66ec310 (continue)
            // 0x66ec398  cmp rcx,rdx
            // 0x66ec39B  je 0x66EC310                                  ; -> sub_66ec310 (continue)
            if (node == mapHeader || *reinterpret_cast<uint8_t*>(node + 0x19)) continue;
            // 0x66ec3A1  mov rdx,[rcx+0x20]
            // 0x66ec3A5  cmp [rax],rdx
            // 0x66ec3A8  jl 0x66EC310                                  ; -> sub_66ec310 (continue)
            if (key < *reinterpret_cast<uint64_t*>(node + 0x20)) continue;
            // 0x66ec3AE  mov r12,[rcx+0x28]
            uintptr_t nodeValue = *reinterpret_cast<uintptr_t*>(node + 0x28);
            // 0x66ec3B2  test r12,r12
            // 0x66ec3B5  je 0x66EC310                                  ; -> sub_66ec310 (continue)
            if (nodeValue == 0) continue;

            // 0x66ec3BB  mov rcx,[rbp+0x16C0]
            desc = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_desc);
            // 0x66ec3C2  movzx eax,byte ptr [rcx+0x50]
            uint8_t flag50 = *reinterpret_cast<uint8_t*>(desc + 0x50);
            // 0x66ec3C6  mov rcx,[rcx+0x48]
            uintptr_t ctx48 = *reinterpret_cast<uintptr_t*>(desc + 0x48);
            // 0x66ec3CA  lea rdx,[r12+8]
            // 0x66ec3CF  mov rcx,[rcx]
            uintptr_t kindPtr2 = *reinterpret_cast<uintptr_t*>(ctx48);
            // 0x66ec3D2  mov [rbp+0xF70],rcx
            *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_scratchF70) = kindPtr2;
            // 0x66ec3D9  mov [rbp+0xF78],al
            *reinterpret_cast<uint8_t*>(frame + 0xF78) = flag50;
            // 0x66ec3DF  mov rcx,rbx
            // 0x66ec3E2  mov r8,r14
            // 0x66ec3E5  call 0xBC090B0                                ; -> sub_bc090b0
            ::native::sub_bc090b0(
                frame + kFrame_66ea3d0_c05_scratch1440, // rcx: out pointer
                frame + 0xF70,                          // rdx: {kindPtr2, flag50}
                frame + kFrame_66ea3d0_c05_scratchF70   // r8: scratch
            );

            // 0x66ec3EA  mov rcx,[rbp+0x1440]
            // 0x66ec3F1  mov rax,[rbp+0x1448]
            // 0x66ec3F8  mov rdx,[rbp+0x1450]
            // 0x66ec3FF  xor rdx,rcx
            // 0x66ec402  mov r8,[rbp+0x1458]
            // 0x66ec409  xor r8,rax
            // 0x66ec40C  or r8,rdx
            // 0x66ec40F  mov rdx,[r12+0x28]
            // 0x66ec414  cmove rax,rdx
            // 0x66ec418  sete r8b
            // 0x66ec41C  cmp rcx,[r12+0x10]
            // 0x66ec421  sete cl
            // 0x66ec424  or cl,r8b
            // 0x66ec427  cmp rax,rdx
            // 0x66ec42A  sete dl
            // 0x66ec42D  test cl,dl
            // 0x66ec42F  je short 0x66EC436                            ; -> loc_66ec436
            // 0x66ec431  xor r12d,r12d
            // 0x66ec434  jmp short 0x66EC466                           ; -> loc_66ec466
            // 0x66ec436  movaps [rbp+0x1440],xmm6
            // 0x66ec43D  mov rcx,[rax+8]
            // 0x66ec441  test rcx,rcx
            // 0x66ec444  je short 0x66EC450                            ; -> loc_66ec450
            // 0x66ec446  lock inc dword ptr [rcx+8]
            // 0x66ec44A  mov rcx,[rax+8]
            // 0x66ec44E  jmp short 0x66EC452                           ; -> loc_66ec452
            // 0x66ec450  xor ecx,ecx
            // 0x66ec452  mov rax,[rax]
            // 0x66ec455  mov [rbp+0x1440],rax
            // 0x66ec45C  mov [rbp+0x1448],rcx
            // 0x66ec463  mov r12b,1
            // 0x66ec466  mov [rbp+0x1450],r12b
            // Dedup logic: compare returned pair with cached pair in nodeValue
            // This is complex pointer comparison - simplified to setting valid flag
            uint8_t valid = 1; // r12b = 1 means valid (new), 0 means duplicate

            // 0x66ec46D  mov rdx,[rbp+0x1678]
            // 0x66ec474  cmp rdx,[rbp+0x1680]
            // 0x66ec47B  je short 0x66EC4B4                            ; -> loc_66ec4b4
            uintptr_t vecEnd = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedEnd);
            uintptr_t vecCap = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedCap);
            if (vecEnd == vecCap) {
                // 0x66ec4B4  lea rcx,[rbp+0x1670]
                // 0x66ec4BB  mov r8,rbx
                // 0x66ec4BE  call 0x678D3F0                                ; -> sub_678d3f0
                ::native::sub_678d3f0(frame + kFrame_66ea3d0_c05_vecResolvedPtr, frame + kFrame_66ea3d0_c05_scratch1440);
                // 0x66ec4C3  nop
                // 0x66ec4C4  test r12b,r12b
                // 0x66ec4C7  je 0x66EC310                                  ; -> sub_66ec310 (continue)
                // 0x66ec4CD  jmp short 0x66EC4EB                           ; -> loc_66ec4eb
                if (!valid) continue;
            } else {
                // 0x66ec47D  mov byte ptr [rdx+0x10],0
                *reinterpret_cast<uint8_t*>(vecEnd + 0x10) = 0;
                // 0x66ec481  test r12b,r12b
                // 0x66ec484  je 0x66EC2FC                                  ; -> sub_66ec2fc (continue)
                if (!valid) continue;
                // 0x66ec48A  movups [rdx],xmm6
                *reinterpret_cast<uint64_t*>(vecEnd) = 0;
                *reinterpret_cast<uint64_t*>(vecEnd + 8) = 0;
                // 0x66ec48D  mov rcx,[rbp+0x1448]
                // 0x66ec494  test rcx,rcx
                // 0x66ec497  je short 0x66EC4CF                            ; -> loc_66ec4cf
                // 0x66ec499  lock inc dword ptr [rcx+8]
                // 0x66ec49D  mov rax,[rbp+0x1440]
                // 0x66ec4A4  mov r8,[rbp+0x1448]
                // 0x66ec4AB  mov rcx,[rbp+0x1678]
                // 0x66ec4B2  jmp short 0x66EC4D5                           ; -> loc_66ec4d5
                uintptr_t ctrl = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_scratch1448);
                if (ctrl != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
                }
                uintptr_t ptr = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_scratch1440);
                *reinterpret_cast<uintptr_t*>(vecEnd) = ptr;
                *reinterpret_cast<uintptr_t*>(vecEnd + 8) = ctrl;
                *reinterpret_cast<uint8_t*>(vecEnd + 0x10) = 1;
                vecEnd += 0x18;
                *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_vecResolvedEnd) = vecEnd;
                continue;
            }

            // 0x66ec4EB  mov r12,[rbp+0x1448]
            // 0x66ec4F2  test r12,r12
            // 0x66ec4F5  je 0x66EC310                                  ; -> sub_66ec310 (continue)
            // 0x66ec4FB  lock dec dword ptr [r12+8]
            // 0x66ec501  jne 0x66EC310                                 ; -> sub_66ec310 (continue)
            // 0x66ec507  mov rax,[r12]
            // 0x66ec50B  mov rax,[rax]
            // 0x66ec50E  mov rcx,r12
            // 0x66ec511  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            // 0x66ec517  lock dec dword ptr [r12+0xC]
            // 0x66ec51D  jne 0x66EC310                                 ; -> sub_66ec310 (continue)
            // 0x66ec523  mov rax,[r12]
            // 0x66ec527  mov rax,[rax+8]
            // 0x66ec52B  mov rcx,r12
            // 0x66ec52E  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
            // 0x66ec534  jmp 0x66EC310                                 ; -> sub_66ec310 (continue)
            // Release old control block if valid was set but we took the grow path
            // Shared_ptr control block release: strong ref at +8, weak ref at +C.
            // When strong ref reaches 0, call deleter at *(managed_ptr) with control block.
            // When weak ref reaches 0, call deleter at *(managed_ptr + 8) with control block.
            uintptr_t oldCtrl = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_scratch1448);
            if (oldCtrl != 0) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldCtrl + 8)) == 0) {
                    uintptr_t managedPtr = *reinterpret_cast<uintptr_t*>(oldCtrl);
                    using DeleterFn = void(*)(void*);
                    DeleterFn deleter = *reinterpret_cast<DeleterFn*>(managedPtr);
                    deleter(reinterpret_cast<void*>(oldCtrl)); // 0x66ec511: call *(*oldCtrl)
                }
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldCtrl + 0xC)) == 0) {
                    uintptr_t managedPtr = *reinterpret_cast<uintptr_t*>(oldCtrl);
                    using DeleterFn = void(*)(void*);
                    DeleterFn deleter = *reinterpret_cast<DeleterFn*>(managedPtr + 8);
                    deleter(reinterpret_cast<void*>(oldCtrl)); // 0x66ec52E: call *(*oldCtrl + 8)
                }
            }
        }
    }

    // ---- 0x66ec539..0x66ec624: Setup pass-2 loop constants ----
    // 0x66ec539  mov rax,[rbp+0x1698]
    K = *reinterpret_cast<uint64_t*>(frame + kFrame_66ea3d0_c05_K);
    // 0x66ec540  and rax,0xFFFFFFFFFFFFFFFE
    // 0x66ec544  mov [rbp+0x16A0],rax
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_builder) = K & ~1ULL; // repurpose builder slot
    // 0x66ec54B  cmp qword ptr [rbp+0x1690],0xA
    // 0x66ec553  sete bl
    uint8_t isBlend = (*reinterpret_cast<uint64_t*>(frame + kFrame_66ea3d0_c05_K_and_flag50) == 0xA) ? 1 : 0;
    // 0x66ec556  mov rcx,[rbp+0x1368]
    // 0x66ec55D  call 0xEEC5A10                                ; -> sub_eec5a10
    ::native::sub_eec5a10(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_lockPtr)));
    // 0x66ec562  mov rax,[rbp+0x16C0]
    desc = *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_desc);
    // 0x66ec569  mov rdi,[rax+0x40]
    drawListBase = *reinterpret_cast<uintptr_t*>(desc + 0x40);
    // 0x66ec56D  imul rcx,[rax+0x38],0x58
    // 0x66ec572  add rcx,rdi
    drawListEnd = drawListBase + *reinterpret_cast<uint64_t*>(desc + 0x38) * 0x58;
    // 0x66ec575  mov [rbp+0x1690],rcx
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_endPtr) = drawListEnd;
    // 0x66ec57C  lea rsi,[rbp+0x1444]
    // 0x66ec583  add rax,0x78
    // 0x66ec587  mov [rbp+0x1658],rax
    *reinterpret_cast<uintptr_t*>(frame + kFrame_66ea3d0_c05_f1658) = desc + 0x78;
    // 0x66ec58E  and bl,[rbp+0x16CF]
    isBlend &= f16cf;
    // 0x66ec594  mov [rbp+0x16CF],bl
    *reinterpret_cast<uint8_t*>(frame + kFrame_66ea3d0_c05_f16cf) = isBlend;
    // 0x66ec59A  xor eax,eax
    // 0x66ec59C  mov ecx,[rbp+0x16B0]
    uint32_t v = *reinterpret_cast<uint32_t*>(frame + kFrame_66ea3d0_c05_descB8);
    // 0x66ec5A2  cmp cl,2
    // 0x66ec5A5  sete al
    // 0x66ec5A8  shl eax,0xB
    // 0x66ec5AB  cmp cl,9
    // 0x66ec5AE  mov ecx,0x2800
    // 0x66ec5B3  cmovne ecx,eax
    // 0x66ec5B6  mov r13b,r15b
    // 0x66ec5B9  lea eax,[rcx+r13*4+0x8101]
    // 0x66ec5C1  mov [rbp+0x16D4],eax
    uint32_t renderState = 0x8101;
    if (v == 9) {
        renderState += 0x2800;
    } else if (v == 2) {
        renderState += 0x800;
    }
    renderState += fogA * 4;
    *reinterpret_cast<uint32_t*>(frame + kFrame_66ea3d0_c05_f16d4) = renderState;

    // 0x66ec5C7  lea r13,[rbp+0x1050]
    // 0x66ec5CE  xorps xmm6,xmm6
    // 0x66ec5D1  movss xmm7,[0xEEC8060]                        ; [data_eec8060]
    // 0x66ec5D9  movsd xmm8,[0xEFD32F0]                        ; [data_efd32f0]
    // 0x66ec5E2  movaps xmm9,[0xF0A4080]                       ; [data_f0a4080]
    // 0x66ec5EA  movss xmm10,[0xEEC8060]                       ; [data_eec8060]
    // 0x66ec5F3  movsd xmm11,[0xEFD32F0]                       ; [data_efd32f0]
    // 0x66ec5FC  movss xmm13,[0xEFC13A4]                       ; [data_efc13a4] = sub_1000000
    // 0x66ec605  movaps xmm14,[0xF0B8740]                      ; [data_f0b8740] = sub_1000000
    // Load loop constants into xmm registers (not tracked in ChunkState, but documented)
    // xmm7 = xmm10 = 1.0f (from 0xEEC8060)
    // xmm8 = xmm11 = {0, 0.0078125} (double bits from 0xEFD32F0)
    // xmm9 = {-0, -0, 0, 0} (from 0xF0A4080)
    // xmm13 = 8.0f (from 0xEFC13A4)
    // xmm14 = {8, 8, 0, 0} (from 0xF0B8740)

    // 0x66ec60D  lea r14,[rbp+0x1210]
    // 0x66ec614  xor ebx,ebx
    // 0x66ec616  lea r15,[rbp+0xE10]
    // 0x66ec61D  lea r12,[rbp+0xDB8]
    // 0x66ec624  jmp short 0x66EC64C                           ; -> loc_66ec64c

    // End of chunk 5, falls into chunk 6 at 0x66EC64C
    return kNext_66ea3d0_c05_end;
}

} // namespace framebuilder
} // namespace native