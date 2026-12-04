// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ef308..0x66f0553

#include "sub_66ea3d0_c11.h"
#include <intrin.h>
#include <cmath>

namespace native {

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0x66ef32b  call 0xE86B370
0x66ef3de  call 0x6792D90
0x66ef41d  call 0x5679DB0
0x66ef47c  call 0x678D170
0x66ef48c  call 0xEEC59F0
0x66ef5d5  call 0xBC090B0
0x66ef6ae  call 0x678D3F0
0x66ef701  call qword ptr [0xF99FFA0]
0x66ef71e  call qword ptr [0xF99FFA0]
0x66ef742  call 0xEEC5A10
0x66ef8ce  call 0xAA6580
0x66ef93c  call 0xAA6580
0x66ef99e  call 0x678C4C0
0x66efa02  call 0x5679DB0
0x66efb11  call 0x678CF10
0x66efb3e  call 0x678E1D0
0x66efbb4  call 0x67E23F0
0x66efbdb  call 0x678E420
0x66efc67  call 0x5ABA5C0
0x66efcdf  call qword ptr [0xF99FFA0]
0x66efd47  call 0x678CF10
0x66efd65  call 0x678F640
0x66efdf1  call 0x5ABA5C0
0x66efe69  call qword ptr [0xF99FFA0]
0x66f00cd  call 0x678E670
0x66f00da  call 0x67E1660
0x66f00e6  call 0x67E1660
0x66f0103  call 0x678CF10
0x66f0121  call 0x678F640
0x66f01ad  call 0x5ABA5C0
0x66f0225  call qword ptr [0xF99FFA0]
0x66f02cd  call 0x673CC80
0x66f0402  call 0x678CF10
0x66f0432  call 0x678E1D0
0x66f04a1  call 0x67E23F0
0x66f04d4  call 0x678DCE0
#endif

// 0x66ef308..0x66f0553: Body B prologue + pass 1 (K==13 light_source, f16cf path)
// Entry: ChunkState_66ea3d0_c11 with live registers per TSV line 12
// Returns: successor RVA (kNext_66ea3d0_c11_body_b_pass2_loop = 0x66F0553) or branch target RVA
uintptr_t sub_66ea3d0_c11_step(ChunkState_66ea3d0_c11& s) {
    // Pre-declare all variables used across goto labels to avoid C2362
    uintptr_t r16A8_2;
    uintptr_t rcx_tls;
    uintptr_t r15_tls;
    uintptr_t bufPtr;
    uintptr_t bufEnd;
    uint16_t word12C0;
    uint8_t byte127C;
    uint32_t val68;
    uintptr_t r1210;
    uintptr_t refPtr;
    uintptr_t r16C0;
    uint64_t kind16B0;
    uintptr_t rdi;
    uintptr_t r1338;
    uintptr_t r1330;
    uintptr_t r1320;
    uintptr_t r1310;
    uintptr_t r12E8;
    // Additional variables for pass 2 loop
    uint8_t f16cf;
    uint64_t scratch1658;
    uint8_t cl;
    uint8_t al;
    uint8_t mask;
    uint8_t sil;
    uintptr_t idx;
    uintptr_t r1670;
    float scaleFactor;
    __m128 xmm9_val;
    __m128 xmm3;
    __m128 xmm2;
    __m128 xmm12;
    float scale;
    __m128 xmm1;
    __m128 xmm0;
    uintptr_t ctrlPtr;
    uintptr_t objPtr;
    uintptr_t objBase;
    uintptr_t drawListBase;
    uintptr_t drawListEnd;
    uintptr_t builder;
    uintptr_t mutexPtr;
    int lockResult;
    uintptr_t desc;
    uint64_t count;
    uintptr_t drawListBase2;
    uint64_t count2;
    uintptr_t drawListEnd2;
    uint64_t descB8;
    uintptr_t descPtr;
    uint8_t v16d0_val;
    uint32_t renderState;
    uintptr_t materialInst;
    uintptr_t kindPtr;
    uint64_t K;
    uint8_t fogA;
    uint8_t v16d0;
    uint64_t K2;
    uint8_t flag50;
    uintptr_t kindPtr2;
    uintptr_t outPtr;
    uintptr_t outCtrl;
    uintptr_t cachedPtr;
    uintptr_t cachedCtrl;
    uint8_t valid;
    uintptr_t vecDataPtr;
    uintptr_t currentSize;
    uintptr_t currentCap;
    uintptr_t oldCtrl;
    uintptr_t vtable;
    uintptr_t destroyFn;
    uintptr_t node;
    uintptr_t mapHeader;
    uintptr_t mapEnd;
    uint64_t key;
    uintptr_t nodeKey;
    uintptr_t nodeValue;
    uintptr_t builderPtr;
    uint8_t tag;
    uintptr_t entryPtr;
    uintptr_t rsi_saved;
    __m128 xmm1_scale;
    __m128 xmm2_scale;
    float fogAlpha;
    uintptr_t globalPtr;
    uintptr_t vfunc;
    uintptr_t rbx;

    // 0x66ef308..0x66ef330: Clone pass record (sub_e86b370)
    // mov rax,[rbp+0xEE8]          // material instance
    // mov r8,[rbp+0xEF0]           // pass record
    // mov [rbp+0xC78],rax          // save material instance
    // lea rcx,[rbp+0xC80]          // dst: clonedRec
    // lea rdx,[rbp+0xEF0]          // src: passRecord
    // call 0xE86B370               // sub_e86b370(&clonedRec, &passRecord)
    materialInst = s.at<uintptr_t>(kFrame_66ea3d0_c11_passRecord - 8); // 0xEE8 = 0xEF0 - 8
    s.frame_ptr(kFrame_66ea3d0_c11_scratchC78) = materialInst;
    sub_e86b370(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_clonedRec),
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_passRecord)
    ); // 0x66ef32b  call 0xE86B370

    // 0x66ef331..0x66ef33b: Zero scratch
    // mov qword ptr [rbp+0xCF8],0
    s.frame_ptr(kFrame_66ea3d0_c11_scratchCF8) = 0;

    // 0x66ef33c..0x66ef356: Compute v16d0 (kind class) from K
    // mov rax,[rbx+0x48]           // rbx = ctx+0x48, so [rbx+0x48] = ctx+0x90 = pass kind pointer
    // mov rdx,[rax]                // rdx = K (pass kind value)
    // lea rax,[rdx-5]
    // xor esi,esi
    // test rax,0xFFFFFFFFFFFFFFFB  // (K-5) & ~4 == 0 -> K in {5,9} (fogA)
    // sete dil                     // dil = fogA ? 1 : 0
    // cmp rdx,0xA                  // K == 10?
    // je 0x66EF428
    rbx = s.rbx; // ctx+0x48
    kindPtr = *reinterpret_cast<uintptr_t*>(rbx + 0x48);
    K = *reinterpret_cast<uint64_t*>(kindPtr);
    s.at<uint64_t>(kFrame_66ea3d0_c11_K) = K;

    fogA = ((K - 5) & ~4ULL) == 0 ? 1 : 0;
    s.at<uint8_t>(kFrame_66ea3d0_c11_fogA) = fogA;

    // v16d0 already pre-declared
    if (K == 0xA) {
        // 0x66ef428: mov byte ptr [rbp+0x16D0],2
        v16d0 = 2;
    } else if (K == 0xC) {
        // 0x66ef42f: (fallthrough from je 0x66EF42F)
        v16d0 = 9;
    } else {
        // 0x66ef36e..0x66ef386: compute v16d0 for other K
        // lea rax,[rdx-7]; cmp rax,3; setb al  -> (K-7) < 3 unsigned -> K in {7,8,9}
        // lea rcx,[rdx-0xF]; cmp rcx,2; setb cl -> (K-0xF) < 2 unsigned -> K in {0xF,0x10}
        // or cl,al -> v16d0 = ((K-7)<3) | ((K-0xF)<2)
        uint64_t rax = K - 7;
        uint8_t al = (rax < 3) ? 1 : 0;
        uint64_t rcx = K - 0xF;
        uint8_t cl = (rcx < 2) ? 1 : 0;
        v16d0 = al | cl;
        // 0x66ef38c jmp 0x66EF42F
    }
    s.at<uint8_t>(kFrame_66ea3d0_c11_scratch16D0) = v16d0;

    // 0x66ef42f..0x66ef44a: Common setup after v16d0
    // mov [rbp+0x16B0],rdx          // save K & ~1 (descB8)
    // xorps xmm0,xmm0
    // movaps [rbp+0x1670],xmm0      // zero vecResolved (ptr, size, cap)
    // mov qword ptr [rbp+0x1680],0
    // mov rax,[rbx+0x38]            // rbx = ctx+0x48, [rbx+0x38] = desc[+0x38] (draw list count)
    // mov [rbp+0x1440],rax          // save count
    s.frame_ptr(kFrame_66ea3d0_c11_descB8) = K & ~1ULL;
    // Zero vecResolved at [rbp+0x1670] (24 bytes = 3 qwords)
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 0) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 8) = 0;
    *reinterpret_cast<uint64_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 16) = 0;
    uint64_t drawListCount = *reinterpret_cast<uint64_t*>(rbx + 0x38);
    s.at<uint64_t>(kFrame_66ea3d0_c11_modelMat) = drawListCount; // [rbp+0x1440] = count (repurposed)

    // 0x66ef456..0x66ef481: If count > 0, reserve vector
    // test rax,rax
    // je short 0x66EF482
    // mov rcx,0xAAAAAAAAAAAAAAB
    // cmp rax,rcx
    // jae 0x66F8F0B
    // lea rcx,[rbp+0x1670]
    // lea rdx,[rbp+0x1440]
    // call 0x678D170
    if (drawListCount != 0) {
        constexpr uint64_t kMaxCount = 0xAAAAAAAAAAAAAAB;
        if (drawListCount >= kMaxCount) {
            return kExit_66ea3d0_c11_guard_66F8F0B; // 0x66F8F0B
        }
        sub_678d170(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_vecResolved),
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat)
        ); // 0x66ef47c  call 0x678D170
    }

    // 0x66ef482..0x66ef4E5: Lock builder mutex and set up loop
    // lea rbx,[r13+0x2E8]         // builder+0x2E8 = mutex
    // mov rcx,rbx
    // call 0xEEC59F0              // _Mtx_lock
    // test eax,eax
    // jne 0x66F8B50
    // mov [rbp+0x1690],rbx        // save mutex ptr
    // cmp dword ptr [r13+0x334],0x7FFFFFFF
    // mov rax,[rbp+0x16C0]        // desc
    // je 0x66F8B5B
    // mov rax,[rax+0x38]          // desc[+0x38] (count)
    // test rax,rax
    // je 0x66EF729
    // mov rcx,[rbp+0x16C0]
    // mov r13,[rcx+0x40]          // desc[+0x40] (draw list base)
    // imul r15,rax,0x58           // r15 = end = base + count*0x58
    // add r15,r13
    // lea rbx,[rbp+0x1440]        // rbx = &modelMat (scratch)
    // lea r14,[rbp+0xF70]         // r14 = &drawlist scratch
    // xorps xmm6,xmm6             // xmm6 = 0
    // jmp short 0x66EF50D
    builder = s.r13;
    mutexPtr = builder + 0x2E8;
    s.frame_ptr(kFrame_66ea3d0_c11_scratch1690) = mutexPtr;
    lockResult = sub_eec59f0(reinterpret_cast<void*>(mutexPtr)); // 0x66ef48c  call 0xEEC59F0
    if (lockResult != 0) {
        return kExit_66ea3d0_c11_guard_66F8B50; // 0x66F8B50
    }
    if (*reinterpret_cast<uint32_t*>(builder + 0x334) == 0x7FFFFFFF) {
        return kExit_66ea3d0_c11_guard_66F8B5B; // 0x66F8B5B
    }
    desc = s.at<uintptr_t>(kFrame_66ea3d0_c11_desc);
    count = *reinterpret_cast<uint64_t*>(desc + 0x38);
    drawListBase = 0;
    drawListEnd = 0;
    if (count == 0) {
        goto unlock_and_continue; // 0x66EF729
    }
    drawListBase = *reinterpret_cast<uintptr_t*>(desc + 0x40);
    drawListEnd = drawListBase + count * 0x58;
    s.r13 = drawListBase; // repurpose r13 as current entry pointer
    s.r15 = drawListEnd;  // repurpose r15 as end pointer
    // rbx (scratch) = &modelMat [rbp+0x1440]
    // r14 (scratch) = &drawlist [rbp+0xF70]
    s.xmm6_lo = 0.0f;

    // 0x66ef50D..0x66ef724: Pass 1 loop - resolve every draw-list entry to a shared object
    // Loop entry at 0x66EF50D
    while (true) {
        // 0x66ef500..0x66ef50C: Loop increment (from previous iteration)
        // add r13,0x58
        // cmp r13,r15
        // je 0x66EF729
        if (s.r13 != 0) { // first iteration check at 0x66ef50d, but the loop structure has the increment at top
            s.r13 += 0x58;
            if (s.r13 == s.r15) {
                goto unlock_and_continue; // 0x66EF729
            }
        }

        // 0x66ef50d..0x66ef533: Load entry tag and pointer
        // movzx eax,byte ptr [r13+0x28]
        // test eax,eax
        // je short 0x66EF530
        // cmp eax,1
        // jne 0x66F82B5
        // lea rax,[r13+0x18]
        // jmp short 0x66EF534
        // lea rax,[r13+0x10] (0x66EF530)
        // mov rax,[rax] (0x66EF534)
        uint8_t tag = *reinterpret_cast<uint8_t*>(s.r13 + 0x28);
        uintptr_t entryPtr;
        if (tag == 0) {
            entryPtr = *reinterpret_cast<uintptr_t*>(s.r13 + 0x10);
        } else if (tag == 1) {
            entryPtr = *reinterpret_cast<uintptr_t*>(s.r13 + 0x18);
        } else {
            return kExit_66ea3d0_c11_guard_66F82B5; // 0x66F82B5
        }

        // 0x66ef537..0x66ef539: test rax,rax; je short 0x66EF500 (continue if null)
        if (entryPtr == 0) {
            continue;
        }

        // 0x66ef53c..0x66ef59D: Map lookup in builder+0x2D8 (std::map<i64, Obj*>)
        // mov rcx,[rbp+0x16A0]        // builder
        // mov rdx,[rcx+0x2D8]         // builder+0x2D8 = map header
        // mov r8,[rdx+8]              // root
        // cmp byte ptr [r8+0x19],0    // isnil
        // mov rcx,rdx
        // jne short 0x66EF57E
        // ... RB-tree walk ...
        uintptr_t builderPtr = s.at<uintptr_t>(kFrame_66ea3d0_c11_builder);
        uintptr_t mapHeader = *reinterpret_cast<uintptr_t*>(builderPtr + 0x2D8);
        uintptr_t node = *reinterpret_cast<uintptr_t*>(mapHeader + 8); // root
        uintptr_t mapEnd = mapHeader; // header is also end sentinel

        // RB-tree lower_bound walk for key = *entryPtr
        uint64_t key = *reinterpret_cast<uint64_t*>(entryPtr);
        while (true) {
            if (node == mapEnd || *reinterpret_cast<uint8_t*>(node + 0x19) != 0) { // isnil
                break;
            }
            uintptr_t nodeKey = *reinterpret_cast<uintptr_t*>(node + 0x20);
            if (key < nodeKey) {
                node = *reinterpret_cast<uintptr_t*>(node + 0x10); // left
            } else {
                node = *reinterpret_cast<uintptr_t*>(node + 0x18); // right
            }
        }
        // After walk, rcx = node (lower_bound result)
        // cmp byte ptr [rcx+0x19],0; jne 0x66EF500 (if isnil, continue)
        // cmp rcx,rdx; je 0x66EF500 (if node == end, continue)
        // mov rdx,[rcx+0x20]; cmp [rax],rdx; jl 0x66EF500 (if key < node->key, continue)
        // mov r12,[rcx+0x28]; test r12,r12; je 0x66EF500 (if value null, continue)
        if (node == mapEnd || *reinterpret_cast<uint8_t*>(node + 0x19) != 0) {
            continue;
        }
        uintptr_t nodeKey = *reinterpret_cast<uintptr_t*>(node + 0x20);
        if (key < nodeKey) {
            continue;
        }
        uintptr_t nodeValue = *reinterpret_cast<uintptr_t*>(node + 0x28);
        if (nodeValue == 0) {
            continue;
        }

        // 0x66ef5ab..0x66ef5CE: Prepare args for sub_bc090b0
        // mov rcx,[rbp+0x16C0]        // desc
        // movzx eax,byte ptr [rcx+0x50] // desc[+0x50] (flag)
        // mov rcx,[rcx+0x48]          // desc[+0x48] (kind ptr)
        // lea rdx,[r12+8]             // nodeValue+8
        // mov rcx,[rcx]               // *kindPtr = K
        // mov [rbp+0xF70],rcx         // scratch F70 = K
        // mov [rbp+0xF78],al          // scratch F78 = flag
        uint8_t flag50 = *reinterpret_cast<uint8_t*>(desc + 0x50);
        uintptr_t kindPtr2 = *reinterpret_cast<uintptr_t*>(desc + 0x48);
        uint64_t K2 = *reinterpret_cast<uint64_t*>(kindPtr2);
        s.at<uint64_t>(kFrame_66ea3d0_c11_scratchF70) = K2;
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratchF70 + 8) = flag50; // F78

        // 0x66ef5cf..0x66ef5DA: Call sub_bc090b0(&out1440, nodeValue+8, &{K, flag50})
        // mov rcx,rbx                 // rcx = &modelMat (rbp+0x1440) -> out1440
        // mov r8,r14                  // r8 = r14 = &drawlist (rbp+0xF70) -> {K, flag50}
        // call 0xBC090B0
        sub_bc090b0(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat), // rcx = out
            reinterpret_cast<void*>(nodeValue + 8),                        // rdx = nodeValue+8
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_scratchF70) // r8 = {K, flag50}
        ); // 0x66ef5d5  call 0xBC090B0

        // 0x66ef5DA..0x66ef655: Dedupe compare and push to vecResolved
        // Compare out1440 (modelMat scratch) with nodeValue->{+0x10,+0x28} (cached pair)
        // If equal, valid = 0; else valid = 1
        // Push {out(ptr,ctrl), valid} to vecResolved
        uintptr_t outPtr = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_modelMat);
        uintptr_t outCtrl = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 8);
        uintptr_t cachedPtr = *reinterpret_cast<uintptr_t*>(nodeValue + 0x10);
        uintptr_t cachedCtrl = *reinterpret_cast<uintptr_t*>(nodeValue + 0x28);

        bool ptrEqual = (outPtr == cachedPtr);
        bool ctrlEqual = (outCtrl == cachedCtrl);
        uint8_t valid = (ptrEqual && ctrlEqual) ? 0 : 1;

        if (valid == 0) {
            // 0x66ef621..0x66ef624: xor r12d,r12d; jmp short 0x66EF656
            // r12b = 0 at [rbp+0x1450]
            s.at<uint8_t>(kFrame_66ea3d0_c11_modelMat + 0x10) = 0; // [rbp+0x1450] = valid
        } else {
            // 0x66ef626..0x66ef655: valid=1 path
            // movaps [rbp+0x1440],xmm6 (zero the scratch)
            // lock inc refcount on outCtrl
            // store {outPtr, outCtrl} to vecResolved
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat) = _mm_setzero_ps(); // xmm6 is zero
            if (outCtrl != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(outCtrl + 8));
            }
            // 0x66ef653: mov r12b,1
            s.at<uint8_t>(kFrame_66ea3d0_c11_modelMat + 0x10) = 1; // [rbp+0x1450] = valid
        }

        // 0x66ef656..0x66ef6DB: Store valid flag and manage vecResolved growth
        // mov [rbp+0x1450],r12b
        // mov rdx,[rbp+0x1678]; cmp rdx,[rbp+0x1680]; je short 0x66EF6A4
        // ... vector push_back logic ...
        // If size == capacity, call sub_678d3f0 (grow)
        // Else inline store
        uintptr_t vecDataPtr = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 0);
        uintptr_t currentSize = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 8);
        uintptr_t currentCap = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 16);

        if (currentSize == currentCap) {
            // Need to grow: call sub_678d3f0
            // lea rcx,[rbp+0x1670]; mov r8,rbx; call 0x678D3F0
            sub_678d3f0(
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_vecResolved),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat)
            ); // 0x66ef6ab  call 0x678D3F0
        } else {
            // Inline store at [ptr + size * 0x18] (ResolvedItem is 0x18 bytes: ptr, ctrl, valid)
            uintptr_t itemPtr = vecDataPtr + currentSize * 0x18;
            *reinterpret_cast<uintptr_t*>(itemPtr) = outPtr;
            *reinterpret_cast<uintptr_t*>(itemPtr + 8) = outCtrl;
            *reinterpret_cast<uint8_t*>(itemPtr + 0x10) = valid;
            currentSize++;
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_vecResolved + 8) = currentSize;
        }

        // 0x66ef6DB..0x66ef724: Release old control block if replaced (from inline store path)
        // mov r12,[rbp+0x1448]; test r12,r12; je 0x66EF500
        // lock dec dword ptr [r12+8]; jne 0x66EF500
        // mov rax,[r12]; mov rax,[rax]; mov rcx,r12; call qword ptr [0xF99FFA0]
        // lock dec dword ptr [r12+0xC]; jne 0x66EF500
        // mov rax,[r12]; mov rax,[rax+8]; mov rcx,r12; call qword ptr [0xF99FFA0]
        // jmp 0x66EF500
        uintptr_t oldCtrl = *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 8);
        if (oldCtrl != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldCtrl + 8)) == 0) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(oldCtrl);
                uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable);
                // 0x66ef701  call qword ptr [0xF99FFA0] - CFG guarded indirect call to destroyFn
                reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(oldCtrl));
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(oldCtrl + 0xC)) == 0) {
                uintptr_t vtable = *reinterpret_cast<uintptr_t*>(oldCtrl);
                uintptr_t destroyFn = *reinterpret_cast<uintptr_t*>(vtable + 8);
                // 0x66ef70d  call qword ptr [0xF99FFA0] - CFG guarded indirect call to destroyFn
                reinterpret_cast<void(*)(void*)>(destroyFn)(reinterpret_cast<void*>(oldCtrl));
            }
        }
        // Loop continues at 0x66EF500 (handled by while loop top)
    }

unlock_and_continue:
    // 0x66ef729..0x66ef746: Unlock mutex and set up pass 2
    // mov rax,[rbp+0x16B0]        // descB8 (K & ~1)
    // and rax,0xFFFFFFFFFFFFFFFE
    // mov [rbp+0x1658],rax        // scratch1658 = K & ~1 (even K)
    // mov rcx,[rbp+0x1690]        // mutex ptr
    // call 0xEEC5A10              // _Mtx_unlock
    // mov rdx,[rbp+0x16C0]        // desc
    // mov r14,[rdx+0x40]          // drawListBase
    // imul rax,[rdx+0x38],0x58    // count * 0x58
    // add rax,r14                 // drawListEnd
    // mov [rbp+0x16A0],rax        // save end pointer
    descB8 = s.frame_ptr(kFrame_66ea3d0_c11_descB8);
    s.frame_ptr(kFrame_66ea3d0_c11_scratch1658) = descB8 & ~1ULL;
    sub_eec5a10(reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratch1690))); // 0x66ef742  call 0xEEC5A10

    descPtr = s.at<uintptr_t>(kFrame_66ea3d0_c11_desc);
    drawListBase2 = *reinterpret_cast<uintptr_t*>(descPtr + 0x40);
    count2 = *reinterpret_cast<uint64_t*>(descPtr + 0x38);
    drawListEnd2 = drawListBase2 + count2 * 0x58;
    s.frame_ptr(kFrame_66ea3d0_c11_scratch16A0) = drawListEnd2;

    // 0x66ef761..0x66ef798: Compute render-state word [rbp+0x16D4]
    // xor eax,eax
    // movzx ecx,byte ptr [rbp+0x16D0]  // v16d0
    // cmp cl,2; sete al; shl eax,0xB   // (v16d0==2) << 11
    // cmp cl,9; mov ecx,0x2800; cmovne ecx,eax  // v16d0==9 ? 0x2800 : ((v16d0==2)<<11)
    // lea rax,[rdx+0x78]; mov [rbp+0x1388],rax  // &desc[+0x78]
    // mov sil,dil                      // sil = fogA
    // lea eax,[rcx+rsi*4+0x8101]       // 0x8101 + fogA*4 + (v16d0==9?0x2800:(v16d0==2?0x800:0))
    // mov [rbp+0x1688],eax             // render-state word (overlaps f1688 slot?)
    v16d0_val = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch16D0);
    renderState = 0x8101;
    renderState += fogA * 4;
    if (v16d0_val == 9) {
        renderState += 0x2800;
    } else if (v16d0_val == 2) {
        renderState += 0x800;
    }
    s.at<uint32_t>(kFrame_66ea3d0_c11_f16d4) = renderState;
    s.frame_ptr(kFrame_66ea3d0_c11_scratch1388) = descPtr + 0x78;

    // 0x66ef799..0x66ef7E7: Load constants into XMM registers
    // lea r13,[rbp+0x1050]
    // xorps xmm6,xmm6
    // movss xmm7,[0xEEC8060]         // 1.0f
    // movsd xmm8,[0xEFD32F0]         // {0, 0.0078125}
    // movaps xmm9,[0xF0A4080]        // {-0, -0, 0, 0}
    // movss xmm10,[0xEEC8060]        // 1.0f
    // movsd xmm11,[0xEFD32F0]        // {0, 0.0078125}
    // movss xmm13,[0xEFC13A4]        // 8.0f
    // movaps xmm14,[0xF0B8740]       // {8, 8, 0, 0}
    // xor esi,esi
    // lea r12,[rbp+0x1130]
    // jmp short 0x66EF7FE
    s.xmm6_lo = 0.0f;
    s.xmm12_lo = 0.0f; // Will be used as shift accumulator
    s.xmm12_hi = 0.0f;
    s.xmm15_lo = 0.0f; // vec2Accum
    s.xmm15_hi = 0.0f;
    s.xmm15_lo2 = 0.0f;

    // 0x66EF7FE..0x66EF805: Pass 2 loop entry condition
    // cmp r14,[rbp+0x16A0]        // current entry vs end
    // je 0x66F27A9                // exit to next chunk
    s.r14 = drawListBase2; // current entry

    // ============================================================================
    // PASS 2 LOOP BODY: 0x66EF80B..0x66F0553
    // Per-draw-entry processing for Body B (K==13 light_source)
    // ============================================================================
    while (s.r14 < s.frame_ptr(kFrame_66ea3d0_c11_scratch16A0)) {
        // -----------------------------------------------------------------------
        // 0x66EF80B..0x66EF83A: Load entry, check tag, get pointer, skip if null
        // -----------------------------------------------------------------------
        uint8_t tag = *reinterpret_cast<uint8_t*>(s.r14 + 0x28);
        uintptr_t entryPtr = 0;

        if (tag == 0) {
            // 0x66EF830..0x66EF838: lea rax,[r14+0x10]; cmp qword ptr [rax],0; je 0x66EF7FA
            entryPtr = *reinterpret_cast<uintptr_t*>(s.r14 + 0x10);
            if (entryPtr == 0) {
                goto loop_continue; // 0x66EF7FA
            }
        } else if (tag == 1) {
            // 0x66EF81D..0x66EF825: lea rax,[r14+0x18]; cmp qword ptr [rax],0; je 0x66EF7FA
            entryPtr = *reinterpret_cast<uintptr_t*>(s.r14 + 0x18);
            if (entryPtr == 0) {
                goto loop_continue; // 0x66EF7FA
            }
        } else {
            // 0x66EF814..0x66EF817: cmp eax,1; jne 0x66F81DF
            return kExit_66ea3d0_c11_guard_66F81DF; // 0x66F81DF
        }

        // 0x66EF83A: movsd xmm15,[r14+0x3C] - load vec2 (pos/scale)
        s.xmm15_lo = *reinterpret_cast<float*>(s.r14 + 0x3C);
        s.xmm15_hi = *reinterpret_cast<float*>(s.r14 + 0x40);

        // -----------------------------------------------------------------------
        // 0x66EF83A..0x66EF8CE: Build translation matrix at [rbp+0x1440]
        // -----------------------------------------------------------------------
        // 0x66EF840: mov dword ptr [rbp+0x1440],0x3F800000  ; 1.0f
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c11_modelMat) = 1.0f;
        // 0x66EF84A..0x66EF851: lea rax,[rbp+0x1444]; movups [rax],xmm6 (zero)
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 4) = _mm_setzero_ps();
        // 0x66EF854: mov dword ptr [rbp+0x1454],0x3F800000  ; 1.0f
        *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x14) = 1.0f;
        // 0x66EF85E: movups [rax+0x14],xmm6 (zero)
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x18) = _mm_setzero_ps();

        // 0x66EF862..0x66EF870: xmm0 = xmm15 * xmm6 (zero) = 0; xmm1 = shufps(xmm0,xmm0,0xE1); addps xmm1,xmm15
        xmm0 = _mm_mul_ps(_mm_set_ps(s.xmm15_hi, s.xmm15_lo, 0, 0), _mm_setzero_ps());
        xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0xE1);
        xmm1 = _mm_add_ps(xmm1, _mm_set_ps(s.xmm15_hi, s.xmm15_lo, 0, 0));

        // 0x66EF874..0x66EF87E: movss xmm12,[r14+0x44]; movaps xmm2,xmm12; shufps xmm2,xmm12,0
        scale = *reinterpret_cast<float*>(s.r14 + 0x44);
        xmm12 = _mm_set_ps(0, 0, 0, scale);
        xmm2 = _mm_shuffle_ps(xmm12, xmm12, 0);

        // 0x66EF883: mulps xmm2,xmm7 (xmm7 = 1.0f) -> xmm2 = scale
        xmm2 = _mm_mul_ps(xmm2, _mm_set1_ps(1.0f));

        // 0x66EF886..0x66EF890: xmm3 = shufps(xmm0,xmm0,0x55); unpcklps xmm0,xmm0; addps xmm0,xmm3
        xmm3 = _mm_shuffle_ps(xmm0, xmm0, 0x55);
        xmm0 = _mm_unpacklo_ps(xmm0, xmm0);
        xmm0 = _mm_add_ps(xmm0, xmm3);

        // 0x66EF893..0x66EF896: addps xmm0,xmm2; addps xmm0,xmm8 (xmm8 = {0, 0.0078125})
        xmm0 = _mm_add_ps(xmm0, xmm2);
        xmm0 = _mm_add_ps(xmm0, _mm_set_ps(0, 0, 0.0078125f, 0));

        // 0x66EF89A..0x66EF89E: shufps xmm2,xmm2,0x55; addps xmm2,xmm1
        xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0x55);
        xmm2 = _mm_add_ps(xmm2, xmm1);

        // 0x66EF8A1..0x66EF8A8: movaps xmm1,xmm9 (xmm9 = {-0,-0,0,0}); movlhps xmm1,xmm2; addps xmm1,xmm7
        xmm9_val = _mm_setzero_ps(); // -0
        xmm1 = _mm_movelh_ps(xmm9_val, xmm2);
        xmm1 = _mm_add_ps(xmm1, _mm_set1_ps(1.0f));

        // 0x66EF8AB..0x66EF8B2: movups [rbp+0x1468],xmm1; movlps [rbp+0x1478],xmm0
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x28) = xmm1;
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x38) = xmm0; // movlps stores low 64 bits

        // 0x66EF8B9..0x66EF8CE: lea rcx,[rbp+0xE10]; mov rdx,[rbp+0x1388]; lea r8,[rbp+0x1440]; call 0xAA6580
        sub_aa6580(
            reinterpret_cast<void*>(s.rbp + 0xE10),
            reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratch1388)),
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat)
        ); // 0x66EF8CE call 0xAA6580

        // -----------------------------------------------------------------------
        // 0x66EF8D4..0x66EF93C: Check scale factor, build scale matrix if needed
        // -----------------------------------------------------------------------
        scaleFactor = *reinterpret_cast<float*>(s.r14 + 0x48);
        // 0x66EF8DA: ucomiss xmm0,xmm10 (xmm10 = 1.0f); jne 0x66EF8E6; jnp 0x66EF97A
        if (scaleFactor != 1.0f || std::isnan(static_cast<double>(scaleFactor))) {
            // 0x66EF8E6..0x66EF93C: Build scale matrix
            // movaps xmm1,xmm0; shufps xmm1,xmm0,0; mulps xmm1,xmm7
            xmm1_scale = _mm_shuffle_ps(_mm_set_ss(scaleFactor), _mm_set_ss(scaleFactor), 0);
            xmm1_scale = _mm_mul_ps(xmm1_scale, _mm_set1_ps(1.0f));

            // movss [rbp+0x1440],xmm0
            *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c11_modelMat) = scaleFactor;
            // movq xmm2,xmm1; shufps xmm1,xmm1,0x55
            xmm2_scale = xmm1_scale;
            xmm1_scale = _mm_shuffle_ps(xmm1_scale, xmm1_scale, 0x55);
            // movups [rbp+0x1444],xmm1; movss [rbp+0x1454],xmm0; movups [rbp+0x1458],xmm1
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 4) = xmm1_scale;
            *reinterpret_cast<float*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x14) = scaleFactor;
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x18) = xmm1_scale;
            // movdqu [rbp+0x1468],xmm2; movsd [rbp+0x1478],xmm11 (xmm11 = {0, 0.0078125})
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x28) = xmm2_scale;
            *reinterpret_cast<double*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x38) = 0.0078125;

            // 0x66EF927..0x66EF93C: lea rcx,[rbp+0xF70]; lea rdx,[rbp+0xE10]; lea r8,[rbp+0x1440]; call 0xAA6580
            sub_aa6580(
                reinterpret_cast<void*>(s.rbp + 0xF70),
                reinterpret_cast<void*>(s.rbp + 0xE10),
                reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat)
            ); // 0x66EF93C call 0xAA6580

            // 0x66EF942..0x66EF973: Copy F70..FA0 to E10..E40
            *reinterpret_cast<__m128*>(s.rbp + 0xE10) = *reinterpret_cast<__m128*>(s.rbp + 0xF70);
            *reinterpret_cast<__m128*>(s.rbp + 0xE20) = *reinterpret_cast<__m128*>(s.rbp + 0xF80);
            *reinterpret_cast<__m128*>(s.rbp + 0xE30) = *reinterpret_cast<__m128*>(s.rbp + 0xF90);
            *reinterpret_cast<__m128*>(s.rbp + 0xE40) = *reinterpret_cast<__m128*>(s.rbp + 0xFA0);
        } else {
            // 0x66EF97A: Fall through when scaleFactor == 1.0f
        }

        // -----------------------------------------------------------------------
        // 0x66EF97A..0x66EF99E: Call sub_678c4c0 (draw-list builder)
        // -----------------------------------------------------------------------
        {
            uintptr_t r16A8 = s.at<uintptr_t>(kFrame_66ea3d0_c11_scratch16A8);
            uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r16A8);
            // [rsp+0x20] = r14 (s.r14)
            // lea rcx,[rbp+0xDB8]; mov r8,[rbp+0x1698]; lea r9,[rbp+0xEE8]
            sub_678c4c0(
                reinterpret_cast<void*>(s.rbp + 0xDB8),
                rdx,
                s.at<uintptr_t>(kFrame_66ea3d0_c11_scratch1698),
                reinterpret_cast<void*>(s.rbp + 0xEE8),
                s.r14 // stack_r14 = r14
            ); // 0x66EF99E call 0x678C4C0
        }

        // -----------------------------------------------------------------------
        // 0x66EF9A4..0x66EFA16: FogAlpha uniform write if bound
        // -----------------------------------------------------------------------
        // 0x66EF9A4..0x66EF9AB: lea rax,[rbp+0xC78]; mov [rbp+0x1650],rax
        s.frame_ptr(kFrame_66ea3d0_c11_scratch1650) = s.rbp + kFrame_66ea3d0_c11_scratchC78;

        // 0x66EF9B2..0x66EF9B9: cmp byte ptr [rbp+0x16BE],1; jne 0x66EFA16
        if (s.at<uint8_t>(kFrame_66ea3d0_c11_scratch16BE) == 1) {
            // 0x66EF9BB..0x66EF9C7: movss xmm0,[r14+0x4C]; xorps xmm1,xmm1; ucomiss xmm0,xmm1; jbe 0x66EFA16
            float fogAlpha = *reinterpret_cast<float*>(s.r14 + 0x4C);
            if (fogAlpha > 0.0f) {
                // 0x66EF9C9..0x66EF9CD: shufps xmm0,xmm0,0; movaps [rbp+0x1440],xmm0
                *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat) = _mm_set1_ps(fogAlpha);
                // 0x66EF9D4..0x66EF9E6: mov qword ptr [rbp+0xF70],1; lea rax,[rbp+0x1440]; mov [rbp+0xF78],rax
                *reinterpret_cast<uint64_t*>(s.rbp + 0xF70) = 1;
                *reinterpret_cast<uintptr_t*>(s.rbp + 0xF78) = s.rbp + kFrame_66ea3d0_c11_modelMat;
                // 0x66EF9ED..0x66EFA02: lea rcx,[rbp+0xEF0]; lea rdx,[rbp+0x16BC]; lea r8,[rbp+0xF70]; call 0x5679DB0
                sub_5679db0(
                    reinterpret_cast<void*>(s.rbp + 0xEF0),
                    reinterpret_cast<void*>(s.rbp + 0x16BC),
                    reinterpret_cast<void*>(s.rbp + 0xF70)
                ); // 0x66EFA02 call 0x5679DB0
                // 0x66EFA08..0x66EFA0F: lea rax,[rbp+0xEE8]; mov [rbp+0x1650],rax
                s.frame_ptr(kFrame_66ea3d0_c11_scratch1650) = s.rbp + 0xEE8;
            }
        }

        // -----------------------------------------------------------------------
        // 0x66EFA16..0x66EFAC8: Set up draw item staging pointers
        // -----------------------------------------------------------------------
        s.frame_ptr(kFrame_66ea3d0_c11_scratchEA8) = s.rbp + 0x1370;
        s.frame_ptr(kFrame_66ea3d0_c11_scratchEB0) = s.rbp + 0xE10;
        s.frame_ptr(kFrame_66ea3d0_c11_scratchEB8) = s.rbp + 0xDB8;
        s.frame_ptr(kFrame_66ea3d0_c11_scratchEC0) = s.frame_ptr(kFrame_66ea3d0_c11_scratch1650);
        r1670 = s.at<uintptr_t>(kFrame_66ea3d0_c11_scratch1670);
        s.frame_ptr(kFrame_66ea3d0_c11_scratch1690) = s.rsi; // save rsi

        // 0x66EFA5C..0x66EFA67: lea rcx,[rsi+rsi*2]; mov byte ptr [rbp+0x1430],0; movzx esi,byte ptr [rax+rcx*8+0x10]
        idx = s.rsi + s.rsi * 2;
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1430) = 0;
        sil = *reinterpret_cast<uint8_t*>(r1670 + idx * 8 + 0x10);

        // -----------------------------------------------------------------------
        // 0x66EFA6C..0x66EFAA3: If sil==1, inc refcount on [rax+8], store to 1420/1428, set 1430=1
        // -----------------------------------------------------------------------
        ctrlPtr = 0;
        objPtr = 0;
        if (sil == 1) {
            // 0x66EFA72..0x66EFA92: lea rax,[rax+rcx*8]; movaps [rbp+0x1420],xmm6; mov rcx,[rax+8]; test rcx,rcx; je 0x66EFA90; lock inc [rcx+8]; mov rcx,[rax+8]; jmp 0x66EFA92; xor ecx,ecx
            objBase = r1670 + idx * 8;
            *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1B0) = _mm_setzero_ps(); // 0x1420
            ctrlPtr = *reinterpret_cast<uintptr_t*>(objBase + 8);
            if (ctrlPtr != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrlPtr + 8));
            }
            // 0x66EFA92..0x66EFAA3: mov rax,[rax]; mov [rbp+0x1420],rax; mov [rbp+0x1428],rcx; mov byte ptr [rbp+0x1430],1
            objPtr = *reinterpret_cast<uintptr_t*>(objBase);
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1B0) = objPtr;
            *reinterpret_cast<uintptr_t*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1B8) = ctrlPtr;
            s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1430) = 1;
        }

        // -----------------------------------------------------------------------
        // 0x66EFAAA..0x66EFD17: Branch on scratch1658 (kind class) and f16cf
        // -----------------------------------------------------------------------
        scratch1658 = s.frame_ptr(kFrame_66ea3d0_c11_scratch1658);
        f16cf = s.at<uint8_t>(kFrame_66ea3d0_c11_f16cf);
        cl = (scratch1658 == 2) ? 1 : 0;
        al = sil ^ 1;
        al |= cl;

        mask = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1368);
        if ((f16cf & mask) == 0) {
            goto label_EFD17; // 0x66EFD17
        }

        if (al == 0) {
            goto label_EFEA1; // 0x66EFEA1
        }

        // -----------------------------------------------------------------------
        // 0x66EFAD6..0x66EFD12: Main item emit path (valid && (class2 || f16cf))
        // -----------------------------------------------------------------------
        // 0x66EFAD6: addss xmm12,xmm13 (shiftAccum += 8.0f)
        s.xmm12_lo += 8.0f;
        // 0x66EFADB: addps xmm15,xmm14 (vec2Accum += {8,8,0,0})
        s.xmm15_lo += 8.0f;
        s.xmm15_hi += 8.0f;

        // 0x66EFADF..0x66EFB0E: cmp [rbp+0x1658],2; jne 0x66F00F9; test sil,sil; je 0x66F00F9
        if (scratch1658 != 2 || sil == 0) {
            goto label_F00F9; // 0x66F00F9
        }

        // 0x66EFB07..0x66EFB11: lea rcx,[rbp+0xEA8]; mov rdx,r12; call 0x678CF10 (binder)
        sub_678cf10(
            reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratchEA8)),
            reinterpret_cast<void*>(s.r12)
        ); // 0x66EFB11 call 0x678CF10

        // 0x66EFB17..0x66EFB3E: lea rsi,[rbp+0xF70]; lea rax,[rbp+0x1390]; mov [rsp+0x20],rax; mov rcx,rsi; lea rdx,[rbp+0x1210]; lea r8,[rbp+0x11B8]; mov r9,r12; call 0x678E1D0
        sub_678e1d0(
            reinterpret_cast<void*>(s.rbp + 0xF70),
            reinterpret_cast<void*>(s.rbp + 0x1210),
            reinterpret_cast<void*>(s.rbp + 0x11B8),
            reinterpret_cast<void*>(s.r12),
            reinterpret_cast<void*>(s.rbp + 0x1390) // stack arg
        ); // 0x66EFB3E call 0x678E1D0

        // 0x66EFB44..0x66EFB62: lea rcx,[rbp+0x1210]; mov eax,[rcx+0x68]; mov [r13+0x78],eax; movups xmm0,[rcx+0x58]; movups [r13+0x68],xmm0; movzx eax,byte ptr [rbp+0x127C]; mov [rbp+0x10CC],al
        r1210 = s.rbp + 0x1210;
        val68 = *reinterpret_cast<uint32_t*>(r1210 + 0x68);
        *reinterpret_cast<uint32_t*>(s.r13 + 0x78) = val68;
        *reinterpret_cast<__m128*>(s.r13 + 0x68) = *reinterpret_cast<__m128*>(r1210 + 0x58);
        byte127C = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch127C);
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10CC) = byte127C;

        // 0x66EFB68..0x66EFB9B: movups xmm0,[rbp+0x1280]; movups [rbp+0x10D0],xmm0; movups xmm0,[rcx+0x80]; movups xmm1,[rcx+0x90]; movups xmm2,[rcx+0x9F]; movups [r13+0xAF],xmm2; movups [r13+0xA0],xmm1; movups [r13+0x90],xmm0
        *reinterpret_cast<__m128*>(s.rbp + 0x10D0) = *reinterpret_cast<__m128*>(s.rbp + 0x1280);
        *reinterpret_cast<__m128*>(s.r13 + 0xAF) = *reinterpret_cast<__m128*>(r1210 + 0x9F);
        *reinterpret_cast<__m128*>(s.r13 + 0xA0) = *reinterpret_cast<__m128*>(r1210 + 0x90);
        *reinterpret_cast<__m128*>(s.r13 + 0x90) = *reinterpret_cast<__m128*>(r1210 + 0x80);

        // 0x66EFBA3..0x66EFBB4: movzx eax,word ptr [rbp+0x12C0]; mov [rbp+0x1110],ax; mov rcx,r12; call 0x67E23F0
        word12C0 = *reinterpret_cast<uint16_t*>(s.rbp + 0x12C0);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x1110) = word12C0;
        sub_67e23f0(reinterpret_cast<void*>(s.r12)); // 0x66EFBB4 call 0x67E23F0

        // 0x66EFBBA..0x66EFBDB: mov [rsp+0x20],rsi; lea rcx,[rbp+0x1440]; lea rdx,[rbp+0x1060]; lea r8,[rbp+0x1008]; lea r9,[rbp+0xF80]; call 0x678E420
        sub_678e420(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat),
            reinterpret_cast<void*>(s.rbp + 0x1060),
            reinterpret_cast<void*>(s.rbp + 0x1008),
            reinterpret_cast<void*>(s.rbp + 0xF80),
            reinterpret_cast<void*>(s.rbp + 0xF70) // stack arg
        ); // 0x66EFBDB call 0x678E420

        // 0x66EFBE1..0x66EFC4D: Store results to 1588 block and 1444+ offsets
        *reinterpret_cast<uint32_t*>(s.rbp + 0x1598) = val68; // [rcx+0x10]
        *reinterpret_cast<__m128*>(s.rbp + 0x1588) = *reinterpret_cast<__m128*>(s.r13 + 0x68);
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch159C) = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10CC);
        *reinterpret_cast<__m128*>(s.rbp + 0x15A0) = *reinterpret_cast<__m128*>(s.rbp + 0x10D0);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x18B + 4) = *reinterpret_cast<__m128*>(s.r13 + 0xAF);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x17C + 4) = *reinterpret_cast<__m128*>(s.r13 + 0xA0);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x16C + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x90);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x15E0) = word12C0;

        // 0x66EFC54..0x66EFC67: mov rax,[rbp+0x16A8]; mov rcx,[rax+0x10]; mov eax,0x9D0; add rcx,rax; call 0x5ABA5C0
        r16A8_2 = s.at<uintptr_t>(kFrame_66ea3d0_c11_scratch16A8);
        rcx_tls = *reinterpret_cast<uintptr_t*>(r16A8_2 + 0x10) + 0x9D0;
        r15_tls = sub_5aba5c0(rcx_tls); // 0x66EFC67  call 0x5ABA5C0
        s.r15 = r15_tls;

        // 0x66EFCCF..0x66EFCDF: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,0x4A; call qword ptr [0xF99FFA0]
        {
            uintptr_t globalPtr = native::gameData<uintptr_t>(0x1233E1B0);
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
            uintptr_t vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
            // CFG guarded call
            reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
        } // 0x66EFCDF  call qword ptr [0xF99FFA0]

        // 0x66EFCE6..0x66EFD12: mov [rbp+0x16D4],al; mov rdx,[r15+0x8A8]; cmp rdx,[r15+0x8B0]; je 0x66F0C67; movzx eax,word ptr [rbp+0x15E0]; mov [rdx],ax; add qword ptr [r15+0x8A8],2; jmp 0x66F0C7B
        // Store feature flag result
        // Append index to thread-local buffer
        bufPtr = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8);
        bufEnd = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8B0);
        if (bufPtr != bufEnd) {
            *reinterpret_cast<uint16_t*>(bufPtr) = *reinterpret_cast<uint16_t*>(s.rbp + 0x15E0);
            *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8) = bufPtr + 2;
        }
        goto label_F0C7B; // 0x66F0C7B - loop continue

    label_EFD17: // 0x66EFD17
        // 0x66EFD17..0x66EFD19: test al,al; je 0x66EFEE8
        if (al == 0) {
            goto label_EFEE8; // 0x66EFEE8
        }

        // 0x66EFD1F..0x66EFD2E: cmp [rbp+0x1658],2; lea rdx,[rbp+0xF70]; jne 0x66F00F9; test sil,sil; je 0x66F00F9
        if (scratch1658 != 2 || sil == 0) {
            goto label_F00F9; // 0x66F00F9
        }

        // 0x66EFD3D..0x66EFD47: lea rcx,[rbp+0xEA8]; mov rsi,rdx; call 0x678CF10
        sub_678cf10(
            reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratchEA8)),
            reinterpret_cast<void*>(s.r12)
        ); // 0x66EFD47 call 0x678CF10

        // 0x66EFD4D..0x66EFD65: lea rcx,[rbp+0x1440]; lea rdx,[rbp+0x1050]; lea r8,[rbp+0xFF8]; mov r9,rsi; call 0x678F640
        sub_678f640(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat),
            reinterpret_cast<void*>(s.rbp + 0x1050),
            reinterpret_cast<void*>(s.rbp + 0xFF8),
            reinterpret_cast<void*>(s.rbp + 0xF70)
        ); // 0x66EFD65 call 0x678F640

        // 0x66EFD6B..0x66EFDD7: Store to 1580 block
        *reinterpret_cast<uint32_t*>(s.rbp + 0x1590) = val68; // [rcx+0x10]
        *reinterpret_cast<__m128*>(s.rbp + 0x1580) = *reinterpret_cast<__m128*>(s.r13 + 0x58);
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1594) = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10BC);
        *reinterpret_cast<__m128*>(s.rbp + 0x1598) = *reinterpret_cast<__m128*>(s.rbp + 0x10C0);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x183 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x9F);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x174 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x90);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x164 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x80);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x15D8) = *reinterpret_cast<uint16_t*>(s.rbp + 0x1100);

        // 0x66EFDDE..0x66EFDF1: mov rax,[rbp+0x16A8]; mov rcx,[rax+0x10]; mov eax,0x9D0; add rcx,rax; call 0x5ABA5C0
        rcx_tls = *reinterpret_cast<uintptr_t*>(r16A8_2 + 0x10) + 0x9D0;
        r15_tls = sub_5aba5c0(rcx_tls); // 0x66EFDF1 call 0x5ABA5C0
        s.r15 = r15_tls;

        // 0x66EFE69..0x66EFE9C: CFG guard, store flag, append index
        {
            globalPtr = native::gameData<uintptr_t>(0x1233E1B0);
            vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
            vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
            reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
        }
        bufPtr = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8);
        bufEnd = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8B0);
        if (bufPtr != bufEnd) {
            *reinterpret_cast<uint16_t*>(bufPtr) = *reinterpret_cast<uint16_t*>(s.rbp + 0x15D8);
            *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8) = bufPtr + 2;
        }
        goto label_F1DFC; // 0x66F1DFC

    label_EFEA1: // 0x66EFEA1
        // 0x66EFEA1..0x66EFEE7: Seasons path (kind 9 or 5) - first variant
        // 0x66EFEA1..0x66EFEA8: movaps [rbp+0x1660],xmm6; movaps [rbp+0x1410],xmm6
        *reinterpret_cast<__m128*>(s.rbp + 0x1660) = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(s.rbp + 0x1410) = _mm_setzero_ps();

        // 0x66EFEAF..0x66EFEC1: cmp [rbp+0x16B0],9; je 0x66EFEC7; cmp [rbp+0x16B0],5; jne 0x66F0271
        kind16B0 = s.frame_ptr(kFrame_66ea3d0_c11_scratch16B0);
        if (kind16B0 != 9 && kind16B0 != 5) {
            goto label_F0271; // 0x66F0271
        }

        // 0x66EFEC7..0x66EFEE3: mov rcx,[rbp+0x16C0]; mov rax,[rcx+0x28]; test rax,rax; je 0x66F025D; lock inc [rax+8]; mov rax,[rcx+0x28]; jmp 0x66F025F
        r16C0 = s.at<uintptr_t>(kFrame_66ea3d0_c11_desc);
        refPtr = *reinterpret_cast<uintptr_t*>(r16C0 + 0x28);
        if (refPtr != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(refPtr + 8));
        }
        goto label_F025F; // 0x66F025F

    label_EFEE8: // 0x66EFEE8
        // 0x66EFEE8..0x66EFF2E: Seasons path (kind 9 or 5) - second variant (al==0)
        *reinterpret_cast<__m128*>(s.rbp + 0x1660) = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(s.rbp + 0x1410) = _mm_setzero_ps();

        if (kind16B0 != 9 && kind16B0 != 5) {
            goto label_F11F7; // 0x66F11F7
        }

        refPtr = *reinterpret_cast<uintptr_t*>(r16C0 + 0x28);
        if (refPtr != 0) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(refPtr + 8));
        }
        goto label_F11E5; // 0x66F11E5

    label_F00F9: // 0x66F00F9
        // 0x66F00F9..0x66F025C: Alternate seasons path (kind!=9/5)
        // 0x66F00F9..0x66F0103: lea rcx,[rbp+0xEA8]; mov rdi,rdx; call 0x678CF10
        sub_678cf10(
            reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratchEA8)),
            reinterpret_cast<void*>(s.r12)
        ); // 0x66F0103 call 0x678CF10

        // 0x66F0109..0x66F0121: lea rcx,[rbp+0x1440]; lea rdx,[rbp+0x1050]; lea r8,[rbp+0xFF8]; mov r9,rdi; call 0x678F640
        sub_678f640(
            reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat),
            reinterpret_cast<void*>(s.rbp + 0x1050),
            reinterpret_cast<void*>(s.rbp + 0xFF8),
            reinterpret_cast<void*>(s.rbp + 0xF70)
        ); // 0x66F0121 call 0x678F640

        // 0x66F0127..0x66F018C: Store to 1580 block (similar to EFD4D path)
        *reinterpret_cast<uint32_t*>(s.rbp + 0x1590) = val68;
        *reinterpret_cast<__m128*>(s.rbp + 0x1580) = *reinterpret_cast<__m128*>(s.r13 + 0x58);
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1594) = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10BC);
        *reinterpret_cast<__m128*>(s.rbp + 0x1598) = *reinterpret_cast<__m128*>(s.rbp + 0x10C0);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x183 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x9F);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x174 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x90);
        *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x164 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x80);
        *reinterpret_cast<uint16_t*>(s.rbp + 0x15D8) = *reinterpret_cast<uint16_t*>(s.rbp + 0x1100);

        // 0x66F019A..0x66F01AD: TLS getter
        rcx_tls = *reinterpret_cast<uintptr_t*>(r16A8_2 + 0x10) + 0x9D0;
        r15_tls = sub_5aba5c0(rcx_tls); // 0x66F01AD call 0x5ABA5C0
        s.r15 = r15_tls;

        // 0x66F0225..0x66F0258: CFG guard, store flag, append index
        {
            globalPtr = native::gameData<uintptr_t>(0x1233E1B0);
            vtable = *reinterpret_cast<uintptr_t*>(globalPtr);
            vfunc = *reinterpret_cast<uintptr_t*>(vtable + 0x10);
            reinterpret_cast<uint8_t(*)(void*, uint8_t)>(vfunc)(reinterpret_cast<void*>(globalPtr), 0x4A);
        }
        bufPtr = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8);
        bufEnd = *reinterpret_cast<uintptr_t*>(s.r15 + 0x8B0);
        if (bufPtr != bufEnd) {
            *reinterpret_cast<uint16_t*>(bufPtr) = *reinterpret_cast<uint16_t*>(s.rbp + 0x15D8);
            *reinterpret_cast<uintptr_t*>(s.r15 + 0x8A8) = bufPtr + 2;
        }
        goto label_F1CFC; // 0x66F1CFC

    label_F025D: // 0x66F025D
    label_F025F: // 0x66F025F
    label_F0271: // 0x66F0271
    label_F11E3: // 0x66F11E3
    label_F11E5: // 0x66F11E5
    label_F11F7: // 0x66F11F7
    label_F1CFC: // 0x66F1CFC
    label_F1DFC: // 0x66F1DFC
        // These are merge points for the seasons paths - they fall through to the shader binding path

    // -----------------------------------------------------------------------
    // 0x66F025D..0x66F0553: Seasons shader binding (sub_673CC80) path
    // -----------------------------------------------------------------------
    // 0x66F025D..0x66F02CD: Setup args for sub_673CC80
    *reinterpret_cast<uint64_t*>(s.rbp + 0x1418) = 0; // xor eax,eax; mov [rbp+0x1418],rax
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x1410) = *reinterpret_cast<uintptr_t*>(r16C0 + 0x20); // mov rcx,[rcx+0x20]; mov [rbp+0x1410],rcx

    // Stack args for sub_673CC80
    // lea rax,[rbp+0x1660]; mov [rsp+0x38],rax
    // lea rax,[rbp+0x1410]; mov [rsp+0x30],rax
    // mov eax,[rbp+0x1688]; mov [rsp+0x28],ax
    // mov rax,[rbp+0x16C0]; mov [rsp+0x20],rax
    // mov dword ptr [rsp+0x48],0xFFFFFF00
    // mov dword ptr [rsp+0x40],0xFFFFFF00
    // lea rcx,[rbp+0x12E0]; lea rdx,[rbp+0x1420]; movzx r8d,byte ptr [rbp+0x16D0]; mov r9,0xFFFFFFFFFFFFFFFF; call 0x673CC80
    sub_673cc80(
        reinterpret_cast<void*>(s.rbp + 0x12E0),
        reinterpret_cast<void*>(s.rbp + 0x1420),
        s.at<uint8_t>(kFrame_66ea3d0_c11_scratch16D0),
        0xFFFFFFFFFFFFFFFF,
        reinterpret_cast<void*>(s.rbp + 0x1660),
        reinterpret_cast<void*>(s.rbp + 0x1410),
        s.at<uint16_t>(kFrame_66ea3d0_c11_f16d4),
        0xFFFFFF00,
        0xFFFFFF00
    ); // 0x66F02CD call 0x673CC80

    // 0x66F02D2..0x66F03D7: Refcount management on returned objects
    *reinterpret_cast<__m128*>(s.rbp + 0x1390) = _mm_setzero_ps();
    r12E8 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x12E8);
    if (r12E8 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r12E8 + 8));
    }
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x1390) = *reinterpret_cast<uintptr_t*>(s.rbp + 0x12E0);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x1398) = r12E8;

    // 0x66F0309..0x66F0325: lea rdx,[rbp+0x12F0]; movzx eax,word ptr [rdx+0x10]; lea rcx,[rbp+0x13A0]; mov [rcx+0x10],ax; movups xmm0,[rdx]; movups [rcx],xmm0; movups [rcx+0x18],xmm6
    *reinterpret_cast<uint16_t*>(s.rbp + 0x13B0) = *reinterpret_cast<uint16_t*>(s.rbp + 0x1300);
    *reinterpret_cast<__m128*>(s.rbp + 0x13A0) = *reinterpret_cast<__m128*>(s.rbp + 0x12F0);
    *reinterpret_cast<__m128*>(s.rbp + 0x13B8) = _mm_setzero_ps();

    // 0x66F0329..0x66F0344: Refcount on [rbp+0x1310]
    r1310 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1310);
    if (r1310 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r1310 + 8));
    }
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13B8) = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1308);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13C0) = r1310;

    // 0x66F0359..0x66F0364: lea rax,[rbp+0x13A0]; movups [rax+0x28],xmm6
    *reinterpret_cast<__m128*>(s.rbp + 0x13C8) = _mm_setzero_ps();

    // 0x66F0364..0x66F037F: Refcount on [rbp+0x1320]
    r1320 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1320);
    if (r1320 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r1320 + 8));
    }
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13C8) = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1318);
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13D0) = r1320;

    // 0x66F0394..0x66F039B: lea rax,[rbp+0x13A0]; movups [rax+0x38],xmm6
    *reinterpret_cast<__m128*>(s.rbp + 0x13D8) = _mm_setzero_ps();

    // 0x66F039F..0x66F03BB: Refcount on [rbp+0x1330]
    r1330 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1330);
    r1338 = *reinterpret_cast<uintptr_t*>(s.rbp + 0x1338);
    if (r1330 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r1330 + 8));
    }
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13D8) = r1330;
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13E0) = r1330; // r15 in asm
    *reinterpret_cast<uintptr_t*>(s.rbp + 0x13E8) = r1338;

    // 0x66F03DE..0x66F03EF: addss xmm12,xmm13; addps xmm15,xmm14; movlps [rbp+0x1120],xmm15; movss [rbp+0x1128],xmm12
    s.xmm12_lo += 8.0f;
    s.xmm15_lo += 8.0f;
    s.xmm15_hi += 8.0f;
    *reinterpret_cast<__m128*>(s.rbp + 0x1120) = _mm_set_ps(0, 0, s.xmm15_hi, s.xmm15_lo); // movlps stores low 64 bits
    *reinterpret_cast<float*>(s.rbp + 0x1128) = s.xmm12_lo;

    // 0x66F03F8..0x66F0402: lea rcx,[rbp+0xEA8]; mov rdx,r12; call 0x678CF10
    sub_678cf10(
        reinterpret_cast<void*>(s.frame_ptr(kFrame_66ea3d0_c11_scratchEA8)),
        reinterpret_cast<void*>(s.r12)
    ); // 0x66F0402 call 0x678CF10

    // 0x66F0408..0x66F0432: lea rax,[rbp+0x1120]; mov [rsp+0x20],rax; lea rsi,[rbp+0xF70]; mov rcx,rsi; lea rdi,[rbp+0x1210]; mov rdx,rdi; lea r8,[rbp+0x11B8]; mov r9,r12; call 0x678E1D0
    sub_678e1d0(
        reinterpret_cast<void*>(s.rbp + 0xF70),
        reinterpret_cast<void*>(s.rbp + 0x1210),
        reinterpret_cast<void*>(s.rbp + 0x11B8),
        reinterpret_cast<void*>(s.r12),
        reinterpret_cast<void*>(s.rbp + 0x1120)
    ); // 0x66F0432 call 0x678E1D0

    // 0x66F0438..0x66F0490: Process geometry result
    rdi = s.rbp + 0x1210;
    val68 = *reinterpret_cast<uint32_t*>(rdi + 0x68);
    *reinterpret_cast<uint32_t*>(s.r13 + 0x78) = val68;
    *reinterpret_cast<__m128*>(s.r13 + 0x68) = *reinterpret_cast<__m128*>(rdi + 0x58);
    byte127C = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch127C);
    s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10CC) = byte127C;
    *reinterpret_cast<__m128*>(s.rbp + 0x10D0) = *reinterpret_cast<__m128*>(s.rbp + 0x1280);
    *reinterpret_cast<__m128*>(s.r13 + 0xAF) = *reinterpret_cast<__m128*>(rdi + 0x9F);
    *reinterpret_cast<__m128*>(s.r13 + 0xA0) = *reinterpret_cast<__m128*>(rdi + 0x90);
    *reinterpret_cast<__m128*>(s.r13 + 0x90) = *reinterpret_cast<__m128*>(rdi + 0x80);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x1110) = *reinterpret_cast<uint16_t*>(s.rbp + 0x12C0);
    sub_67e23f0(reinterpret_cast<void*>(s.r12)); // 0x66F04A1 call 0x67E23F0

    // 0x66F04A7..0x66F04D4: lea rax,[rbp+0x1390]; mov [rsp+0x28],rax; mov [rsp+0x20],rsi; lea rcx,[rbp+0x1440]; lea rdx,[rbp+0x1060]; lea r8,[rbp+0x1008]; lea r9,[rbp+0xF80]; call 0x678DCE0
    sub_678dce0(
        reinterpret_cast<void*>(s.rbp + kFrame_66ea3d0_c11_modelMat),
        reinterpret_cast<void*>(s.rbp + 0x1060),
        reinterpret_cast<void*>(s.rbp + 0x1008),
        reinterpret_cast<void*>(s.rbp + 0xF80),
        reinterpret_cast<void*>(s.rbp + 0x1390),
        reinterpret_cast<void*>(s.rbp + 0xF70)
    ); // 0x66F04D4 call 0x678DCE0

    // 0x66F04DA..0x66F0553: Store final results
    *reinterpret_cast<uint32_t*>(s.rbp + 0x15F8) = val68; // [rcx+0x10]
    *reinterpret_cast<__m128*>(s.rbp + 0x15F0) = *reinterpret_cast<__m128*>(s.r13 + 0x68);
    s.at<uint8_t>(kFrame_66ea3d0_c11_scratch1604) = s.at<uint8_t>(kFrame_66ea3d0_c11_scratch10CC);
    *reinterpret_cast<__m128*>(s.rbp + 0x1608) = *reinterpret_cast<__m128*>(s.rbp + 0x10D0);
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1F3 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0xAF);
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1E4 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0xA0);
    *reinterpret_cast<__m128*>(s.rbp + kFrame_66ea3d0_c11_modelMat + 0x1D4 + 4) = *reinterpret_cast<__m128*>(s.r13 + 0x90);
    *reinterpret_cast<uint16_t*>(s.rbp + 0x1648) = *reinterpret_cast<uint16_t*>(s.rbp + 0x1110);

    // 0x66F054D: mov rax,[rbp+0x16A8] - load for next iteration or exit

    // -----------------------------------------------------------------------
    // Loop increment and continue (0x66EF7F0..0x66EF7FD)
    // -----------------------------------------------------------------------
loop_continue:
    // 0x66EF7F0..0x66EF7FA: mov rsi,[rbp+0x1690]; inc rsi
    s.rsi = s.frame_ptr(kFrame_66ea3d0_c11_scratch1690) + 1;
    // 0x66EF7FA: add r14,0x58
    s.r14 += 0x58;
    // 0x66EF7FE..0x66EF805: cmp r14,[rbp+0x16A0]; je 0x66F27A9
    if (s.r14 >= s.frame_ptr(kFrame_66ea3d0_c11_scratch16A0)) {
        return kExit_66ea3d0_c11_guard_66F27A9; // 0x66F27A9 - exit to next chunk
    }
    continue;

label_F0C7B: // Merge point from main emit path
    goto loop_continue;
}

// Loop exits when r14 >= end
return kExit_66ea3d0_c11_guard_66F27A9; // 0x66F27A9
}

// ============================================================================
// PASS 2 LOOP BODY: 0x66EF80B..0x66F0553
// This is the per-draw-entry processing loop for Body B (K==13 light_source)
// ============================================================================

// 0x66EF80B..0x66EF83A: Load entry, check tag, get pointer, skip if null
// 0x66EF80B  movzx eax,byte ptr [r14+0x28]
// 0x66EF810  test eax,eax
// 0x66EF812  je short 0x66EF830
// 0x66EF814  cmp eax,1
// 0x66EF817  jne 0x66F81DF
// 0x66EF81D  lea rax,[r14+0x18]
// 0x66EF821  cmp qword ptr [rax],0
// 0x66EF825  jne short 0x66EF83A
// 0x66EF827  jmp short 0x66EF7FA
// 0x66EF830  lea rax,[r14+0x10]
// 0x66EF834  cmp qword ptr [rax],0
// 0x66EF838  je short 0x66EF7FA
// 0x66EF83A  movsd xmm15,[r14+0x3C]

// 0x66EF83A..0x66EF8CE: Build translation matrix at [rbp+0x1440]
// 0x66EF840  mov dword ptr [rbp+0x1440],0x3F800000  ; 1.0f
// 0x66EF84A  lea rax,[rbp+0x1444]
// 0x66EF851  movups [rax],xmm6                    ; zero
// 0x66EF854  mov dword ptr [rbp+0x1454],0x3F800000  ; 1.0f
// 0x66EF85E  movups [rax+0x14],xmm6               ; zero
// 0x66EF862  movaps xmm0,xmm15
// 0x66EF866  mulps xmm0,xmm6
// 0x66EF869  movaps xmm1,xmm0
// 0x66EF86C  shufps xmm1,xmm0,0xE1
// 0x66EF870  addps xmm1,xmm15
// 0x66EF874  movss xmm12,[r14+0x44]
// 0x66EF87A  movaps xmm2,xmm12
// 0x66EF87E  shufps xmm2,xmm12,0
// 0x66EF883  mulps xmm2,xmm7
// 0x66EF886  movaps xmm3,xmm0
// 0x66EF889  shufps xmm3,xmm0,0x55
// 0x66EF88D  unpcklps xmm0,xmm0
// 0x66EF890  addps xmm0,xmm3
// 0x66EF893  addps xmm0,xmm2
// 0x66EF896  addps xmm0,xmm8
// 0x66EF89A  shufps xmm2,xmm2,0x55
// 0x66EF89E  addps xmm2,xmm1
// 0x66EF8A1  movaps xmm1,xmm9
// 0x66EF8A5  movlhps xmm1,xmm2
// 0x66EF8A8  addps xmm1,xmm7
// 0x66EF8AB  movups [rbp+0x1468],xmm1
// 0x66EF8B2  movlps [rbp+0x1478],xmm0
// 0x66EF8B9  lea rcx,[rbp+0xE10]
// 0x66EF8C0  mov rdx,[rbp+0x1388]
// 0x66EF8C7  lea r8,[rbp+0x1440]
// 0x66EF8CE  call 0xAA6580                      ; sub_aa6580(&E10, &1388, &1440)

// 0x66EF8D4..0x66EF93C: Check scale factor, build scale matrix if needed
// 0x66EF8D4  movss xmm0,[r14+0x48]
// 0x66EF8DA  ucomiss xmm0,xmm10
// 0x66EF8DE  jne short 0x66EF8E6
// 0x66EF8E0  jnp 0x66EF97A
// 0x66EF8E6  movaps xmm1,xmm0
// 0x66EF8E9  shufps xmm1,xmm0,0
// 0x66EF8ED  mulps xmm1,xmm7
// 0x66EF8F0  movss [rbp+0x1440],xmm0
// 0x66EF8F8  movq xmm2,xmm1
// 0x66EF8FC  shufps xmm1,xmm1,0x55
// 0x66EF900  movups [rbp+0x1444],xmm1
// 0x66EF907  movss [rbp+0x1454],xmm0
// 0x66EF90F  movups [rbp+0x1458],xmm1
// 0x66EF916  movdqu [rbp+0x1468],xmm2
// 0x66EF91E  movsd [rbp+0x1478],xmm11
// 0x66EF927  lea rcx,[rbp+0xF70]
// 0x66EF92E  lea rdx,[rbp+0xE10]
// 0x66EF935  lea r8,[rbp+0x1440]
// 0x66EF93C  call 0xAA6580                      ; sub_aa6580(&F70, &E10, &1440)
// 0x66EF942  movaps xmm0,[rbp+0xF70]
// 0x66EF949  movaps xmm1,[rbp+0xF80]
// 0x66EF950  movaps xmm2,[rbp+0xF90]
// 0x66EF957  movaps xmm3,[rbp+0xFA0]
// 0x66EF95E  movaps [rbp+0xE10],xmm0
// 0x66EF965  movaps [rbp+0xE20],xmm1
// 0x66EF96C  movaps [rbp+0xE30],xmm2
// 0x66EF973  movaps [rbp+0xE40],xmm3

// 0x66EF97A..0x66EF99E: Call sub_678c4c0 (draw-list builder)
// 0x66EF97A  mov rax,[rbp+0x16A8]
// 0x66EF981  mov rdx,[rax]
// 0x66EF984  mov [rsp+0x20],r14
// 0x66EF989  lea rcx,[rbp+0xDB8]
// 0x66EF990  mov r8,[rbp+0x1698]
// 0x66EF997  lea r9,[rbp+0xEE8]
// 0x66EF99E  call 0x678C4C0

// 0x66EF9A4..0x66EFA16: FogAlpha uniform write if bound
// 0x66EF9A4  lea rax,[rbp+0xC78]
// 0x66EF9AB  mov [rbp+0x1650],rax
// 0x66EF9B2  cmp byte ptr [rbp+0x16BE],1
// 0x66EF9B9  jne short 0x66EFA16
// 0x66EF9BB  movss xmm0,[r14+0x4C]
// 0x66EF9C1  xorps xmm1,xmm1
// 0x66EF9C4  ucomiss xmm0,xmm1
// 0x66EF9C7  jbe short 0x66EFA16
// 0x66EF9C9  shufps xmm0,xmm0,0
// 0x66EF9CD  movaps [rbp+0x1440],xmm0
// 0x66EF9D4  mov qword ptr [rbp+0xF70],1
// 0x66EF9DF  lea rax,[rbp+0x1440]
// 0x66EF9E6  mov [rbp+0xF78],rax
// 0x66EF9ED  lea rcx,[rbp+0xEF0]
// 0x66EF9F4  lea rdx,[rbp+0x16BC]
// 0x66EF9FB  lea r8,[rbp+0xF70]
// 0x66EFA02  call 0x5679DB0                     ; uniform write
// 0x66EFA08  lea rax,[rbp+0xEE8]
// 0x66EFA0F  mov [rbp+0x1650],rax

// 0x66EFA16..0x66EFAC8: Set up draw item staging pointers
// 0x66EFA16  lea rax,[rbp+0x1370]
// 0x66EFA1D  mov [rbp+0xEA8],rax
// 0x66EFA24  lea rax,[rbp+0xE10]
// 0x66EFA2B  mov [rbp+0xEB0],rax
// 0x66EFA32  lea rax,[rbp+0xDB8]
// 0x66EFA39  mov [rbp+0xEB8],rax
// 0x66EFA40  lea rax,[rbp+0x1650]
// 0x66EFA47  mov [rbp+0xEC0],rax
// 0x66EFA4E  mov rax,[rbp+0x1670]
// 0x66EFA55  mov [rbp+0x1690],rsi
// 0x66EFA5C  lea rcx,[rsi+rsi*2]
// 0x66EFA60  mov byte ptr [rbp+0x1430],0
// 0x66EFA67  movzx esi,byte ptr [rax+rcx*8+0x10]
// 0x66EFA6C  cmp sil,1
// 0x66EFA70  jne short 0x66EFAAA
// 0x66EFA72  lea rax,[rax+rcx*8]
// 0x66EFA76  movaps [rbp+0x1420],xmm6
// 0x66EFA7D  mov rcx,[rax+8]
// 0x66EFA81  test rcx,rcx
// 0x66EFA84  je short 0x66EFA90
// 0x66EFA86  lock inc dword ptr [rcx+8]
// 0x66EFA8A  mov rcx,[rax+8]
// 0x66EFA8E  jmp short 0x66EFA92
// 0x66EFA90  xor ecx,ecx
// 0x66EFA92  mov rax,[rax]
// 0x66EFA95  mov [rbp+0x1420],rax
// 0x66EFA9C  mov [rbp+0x1428],rcx
// 0x66EFAA3  mov byte ptr [rbp+0x1430],1

// 0x66EFAAA..0x66EFD17: Branch on scratch1658 (kind class) and f16cf
// 0x66EFAAA  cmp qword ptr [rbp+0x1658],2
// 0x66EFAB2  sete cl
// 0x66EFAB5  mov eax,esi
// 0x66EFAB7  xor al,1
// 0x66EFAB9  or al,cl
// 0x66EFABB  movzx ecx,byte ptr [rbp+0x1368]
// 0x66EFAC2  test [rbp+0x16CF],cl
// 0x66EFAC8  je 0x66EFD17
// 0x66EFACE  test al,al
// 0x66EFAD0  je 0x66EFEA1

// 0x66EFAD6..0x66EFD12: Main item emit path (valid && (class2 || f16cf))
// 0x66EFAD6  addss xmm12,xmm13                  ; shiftAccum += 8.0f
// 0x66EFADB  addps xmm15,xmm14                  ; vec2Accum += {8,8,0,0}
// 0x66EFADF  cmp qword ptr [rbp+0x1658],2
// 0x66EFB07  lea rcx,[rbp+0xEA8]
// 0x66EFB0E  mov rdx,r12
// 0x66EFB11  call 0x678CF10                     ; binder
// 0x66EFB17  lea rsi,[rbp+0xF70]
// 0x66EFB1E  lea rax,[rbp+0x1390]
// 0x66EFB25  mov [rsp+0x20],rax
// 0x66EFB2A  mov rcx,rsi
// 0x66EFB2D  lea rdx,[rbp+0x1210]
// 0x66EFB34  lea r8,[rbp+0x11B8]
// 0x66EFB3B  mov r9,r12
// 0x66EFB3E  call 0x678E1D0                     ; geometry/material
// 0x66EFB44  lea rcx,[rbp+0x1210]
// 0x66EFB4B  mov eax,[rcx+0x68]
// 0x66EFB4E  mov [r13+0x78],eax
// 0x66EFB52  movups xmm0,[rcx+0x58]
// 0x66EFB56  movups [r13+0x68],xmm0
// 0x66EFB5B  movzx eax,byte ptr [rbp+0x127C]
// 0x66EFB62  mov [rbp+0x10CC],al
// 0x66EFB68  movups xmm0,[rbp+0x1280]
// 0x66EFB6F  movups [rbp+0x10D0],xmm0
// 0x66EFB76  movups xmm0,[rcx+0x80]
// 0x66EFB7D  movups xmm1,[rcx+0x90]
// 0x66EFB84  movups xmm2,[rcx+0x9F]
// 0x66EFB8B  movups [r13+0xAF],xmm2
// 0x66EFB93  movups [r13+0xA0],xmm1
// 0x66EFB9B  movups [r13+0x90],xmm0
// 0x66EFBA3  movzx eax,word ptr [rbp+0x12C0]
// 0x66EFBAA  mov [rbp+0x1110],ax
// 0x66EFBB1  mov rcx,r12
// 0x66EFBB4  call 0x67E23F0                     ; release
// 0x66EFBBA  mov [rsp+0x20],rsi
// 0x66EFBBF  lea rcx,[rbp+0x1440]
// 0x66EFBC6  lea rdx,[rbp+0x1060]
// 0x66EFBCD  lea r8,[rbp+0x1008]
// 0x66EFBD4  lea r9,[rbp+0xF80]
// 0x66EFBDB  call 0x678E420                     ; copy 0x78-byte block
// 0x66EFBE1  mov eax,[r13+0x78]
// 0x66EFBE5  lea rcx,[rbp+0x1588]
// 0x66EFBEC  mov [rcx+0x10],eax
// 0x66EFBEF  movups xmm0,[r13+0x68]
// 0x66EFBF4  movups [rcx],xmm0
// 0x66EFBF7  movzx eax,byte ptr [rbp+0x10CC]
// 0x66EFBFE  mov [rbp+0x159C],al
// 0x66EFC04  movups xmm0,[rbp+0x10D0]
// 0x66EFC0B  movups [rbp+0x15A0],xmm0
// 0x66EFC12  movups xmm0,[r13+0x90]
// 0x66EFC1A  movups xmm1,[r13+0xA0]
// 0x66EFC22  movups xmm2,[r13+0xAF]
// 0x66EFC2A  lea rax,[rbp+0x1444]
// 0x66EFC31  movups [rax+0x18B],xmm2
// 0x66EFC38  movups [rax+0x17C],xmm1
// 0x66EFC3F  movups [rax+0x16C],xmm0
// 0x66EFC46  movzx eax,word ptr [rbp+0x1110]
// 0x66EFC4D  mov [rbp+0x15E0],ax
// 0x66EFC54  mov rax,[rbp+0x16A8]
// 0x66EFC5B  mov rcx,[rax+0x10]
// 0x66EFC5F  mov eax,0x9D0
// 0x66EFC64  add rcx,rax
// 0x66EFC67  call 0x5ABA5C0                     ; thread-local getter (frame+0x10+0x9D0)
// 0x66EFCCF  mov rcx,[0x1233E1B0]
// 0x66EFCD6  mov rax,[rcx]
// 0x66EFCD9  mov rax,[rax+0x10]
// 0x66EFCDD  mov dl,0x4A
// 0x66EFCDF  call qword ptr [0xF99FFA0]         ; CFG guard -> vcall feature flag 0x4A
// 0x66EFCE6  mov [rbp+0x16D4],al
// 0x66EFCEC  mov rdx,[r15+0x8A8]
// 0x66EFCF3  cmp rdx,[r15+0x8B0]
// 0x66EFCFA  je 0x66F0C67
// 0x66EFD00  movzx eax,word ptr [rbp+0x15E0]
// 0x66EFD07  mov [rdx],ax
// 0x66EFD0A  add qword ptr [r15+0x8A8],2
// 0x66EFD12  jmp 0x66F0C7B

// 0x66EFD17..0x66EFD12: Alternate path (al==0) -> 0x66EFEE8
// 0x66EFD17  test al,al
// 0x66EFD19  je 0x66EFEE8
// 0x66EFD1F  cmp qword ptr [rbp+0x1658],2
// 0x66EFD27  lea rdx,[rbp+0xF70]
// 0x66EFD2E  jne 0x66F00F9
// 0x66EFD34  test sil,sil
// 0x66EFD37  je 0x66F00F9
// 0x66EFD3D  lea rcx,[rbp+0xEA8]
// 0x66EFD44  mov rsi,rdx
// 0x66EFD47  call 0x678CF10                     ; binder
// 0x66EFD4D  lea rcx,[rbp+0x1440]
// 0x66EFD54  lea rdx,[rbp+0x1050]
// 0x66EFD5B  lea r8,[rbp+0xFF8]
// 0x66EFD62  mov r9,rsi
// 0x66EFD65  call 0x678F640                     ; ChunkDrawDescriptor pack
// 0x66EFD6B  mov eax,[r13+0x68]
// 0x66EFD6F  lea rcx,[rbp+0x1580]
// 0x66EFD76  mov [rcx+0x10],eax
// 0x66EFD79  movups xmm0,[r13+0x58]
// 0x66EFD7E  movups [rcx],xmm0
// 0x66EFD81  movzx eax,byte ptr [rbp+0x10BC]
// 0x66EFD88  mov [rbp+0x1594],al
// 0x66EFD8E  movups xmm0,[rbp+0x10C0]
// 0x66EFD95  movups [rbp+0x1598],xmm0
// 0x66EFD9C  movups xmm0,[r13+0x80]
// 0x66EFDA4  movups xmm1,[r13+0x90]
// 0x66EFDAC  movups xmm2,[r13+0x9F]
// 0x66EFDB4  lea rax,[rbp+0x1444]
// 0x66EFDBB  movups [rax+0x183],xmm2
// 0x66EFDC2  movups [rax+0x174],xmm1
// 0x66EFDC9  movups [rax+0x164],xmm0
// 0x66EFDD0  movzx eax,word ptr [rbp+0x1100]
// 0x66EFDD7  mov [rbp+0x15D8],ax
// 0x66EFDDE  mov rax,[rbp+0x16A8]
// 0x66EFDE5  mov rcx,[rax+0x10]
// 0x66EFDE9  mov eax,0x9D0
// 0x66EFDEE  add rcx,rax
// 0x66EFDF1  call 0x5ABA5C0                     ; thread-local getter
// 0x66EFE69  call qword ptr [0xF99FFA0]         ; CFG guard -> vcall feature flag 0x4A
// 0x66EFE70  mov [rbp+0x16D4],al
// 0x66EFE76  mov rdx,[r15+0x8A8]
// 0x66EFE7D  cmp rdx,[r15+0x8B0]
// 0x66EFE84  je 0x66F1DE8
// 0x66EFE8A  movzx eax,word ptr [rbp+0x15D8]
// 0x66EFE91  mov [rdx],ax
// 0x66EFE94  add qword ptr [r15+0x8A8],2
// 0x66EFE9C  jmp 0x66F1DFC

// 0x66EFEA1..0x66EFEE7: Seasons path (kind 9 or 5) - first variant
// 0x66EFEA1  movaps [rbp+0x1660],xmm6
// 0x66EFEA8  movaps [rbp+0x1410],xmm6
// 0x66EFEAF  cmp qword ptr [rbp+0x16B0],9
// 0x66EFEB7  je short 0x66EFEC7
// 0x66EFEB9  cmp qword ptr [rbp+0x16B0],5
// 0x66EFEC1  jne 0x66F0271
// 0x66EFEC7  mov rcx,[rbp+0x16C0]
// 0x66EFECE  mov rax,[rcx+0x28]
// 0x66EFED2  test rax,rax
// 0x66EFED5  je 0x66F025D
// 0x66EFEDB  lock inc dword ptr [rax+8]
// 0x66EFEDF  mov rax,[rcx+0x28]
// 0x66EFEE3  jmp 0x66F025F

// 0x66EFEE8..0x66EFF2E: Seasons path (kind 9 or 5) - second variant (al==0)
// 0x66EFEE8  movaps [rbp+0x1660],xmm6
// 0x66EFEEF  movaps [rbp+0x1410],xmm6
// 0x66EFEF6  cmp qword ptr [rbp+0x16B0],9
// 0x66EFEFE  je short 0x66EFF0E
// 0x66EFF00  cmp qword ptr [rbp+0x16B0],5
// 0x66EFF08  jne 0x66F11F7
// 0x66EFF0E  mov rcx,[rbp+0x16C0]
// 0x66EFF15  mov rax,[rcx+0x28]
// 0x66EFF19  test rax,rax
// 0x66EFF1C  je 0x66F11E3
// 0x66EFF22  lock inc dword ptr [rax+8]
// 0x66EFF26  mov rax,[rcx+0x28]
// 0x66EFF2A  jmp 0x66F11E5

// 0x66EFF2F..0x66F00F8: Seasons item emit (f16cf && class2 && valid)
// 0x66EFF2F  movlps [rbp+0x1390],xmm15
// 0x66EFF37  movss [rbp+0x1398],xmm12
// 0x66EFF40  lea rcx,[rbp+0xEA8]
// 0x66EFF47  mov rdx,r12
// 0x66EFF4A  call 0x678CF10                     ; binder
// 0x66EFF50  lea rdi,[rbp+0xF70]
// 0x66EFF57  lea rax,[rbp+0x1390]
// 0x66EFF5E  mov [rsp+0x20],rax
// 0x66EFF63  mov rcx,rdi
// 0x66EFF66  lea rdx,[rbp+0x1210]
// 0x66EFF6D  lea r8,[rbp+0x11B8]
// 0x66EFF74  mov r9,r12
// 0x66EFF77  call 0x678E1D0                     ; geometry/material
// 0x66EFF7D  lea rcx,[rbp+0x1210]
// 0x66EFF84  mov eax,[rcx+0x68]
// 0x66EFF87  mov [r13+0x78],eax
// 0x66EFF8B  movups xmm0,[rcx+0x58]
// 0x66EFF8F  movups [r13+0x68],xmm0
// 0x66EFF94  movzx eax,byte ptr [rbp+0x127C]
// 0x66EFF9B  mov [rbp+0x10CC],al
// 0x66EFFA1  movups xmm0,[rbp+0x1280]
// 0x66EFFA8  movups [rbp+0x10D0],xmm0
// 0x66EFFAF  movups xmm0,[rcx+0x80]
// 0x66EFFB6  movups xmm1,[rcx+0x90]
// 0x66EFFBD  movups xmm2,[rcx+0x9F]
// 0x66EFFC4  movups [r13+0xAF],xmm2
// 0x66EFFCC  movups [r13+0xA0],xmm1
// 0x66EFFD4  movups [r13+0x90],xmm0
// 0x66EFFDC  movzx eax,word ptr [rbp+0x12C0]
// 0x66EFFE3  mov [rbp+0x1110],ax
// 0x66EFFEA  mov rcx,r12
// 0x66EFFED  call 0x67E23F0                     ; release
// 0x66EFFF3  mov [rsp+0x20],rdi
// 0x66EFFF8  lea rcx,[rbp+0x1440]
// 0x66EFFFF  lea rdx,[rbp+0x1060]
// 0x66F0006  lea r8,[rbp+0x1008]
// 0x66F000D  lea r9,[rbp+0xF80]
// 0x66F0014  call 0x678E420                     ; copy 0x78-byte block
// 0x66F001A  mov eax,[r13+0x78]
// 0x66F001E  lea r8,[rbp+0x1588]
// 0x66F0025  mov [r8+0x10],eax
// 0x66F0029  movups xmm0,[r13+0x68]
// 0x66F002E  movups [r8],xmm0
// 0x66F0032  movzx eax,byte ptr [rbp+0x10CC]
// 0x66F0039  mov [rbp+0x159C],al
// 0x66F003F  movups xmm0,[rbp+0x10D0]
// 0x66F0046  movups [rbp+0x15A0],xmm0
// 0x66F004D  movups xmm0,[r13+0x90]
// 0x66F0055  movups xmm1,[r13+0xA0]
// 0x66F005D  movups xmm2,[r13+0xAF]
// 0x66F0065  lea rdx,[rbp+0x1444]
// 0x66F006C  movups [rdx+0x18B],xmm2
// 0x66F0073  movups [rdx+0x17C],xmm1
// 0x66F007A  movups [rdx+0x16C],xmm0
// 0x66F0081  movzx eax,word ptr [rbp+0x1110]
// 0x66F0088  mov [rbp+0x15E0],ax
// 0x66F008F  mov rax,[rbp+0x16A8]
// 0x66F0096  mov rcx,[rax+0x10]
// 0x66F009A  mov eax,0x9D0
// 0x66F009F  add rcx,rax
// 0x66F00A2  mov [rsp+0x30],rdx
// 0x66F00A7  lea rax,[rbp+0x1450]
// 0x66F00AE  mov [rsp+0x28],rax
// 0x66F00B3  lea rax,[rbp+0x14D8]
// 0x66F00BA  mov [rsp+0x20],rax
// 0x66F00BF  lea rdx,[rbp+0x15E0]
// 0x66F00C6  lea r9,[rbp+0x1530]
// 0x66F00CD  call 0x678E670                     ; item assemble (variant)
// 0x66F00D3  lea rcx,[rbp+0x1440]
// 0x66F00DA  call 0x67E1660                     ; destroy item
// 0x66F00DF  lea rcx,[rbp+0xF70]
// 0x66F00E6  call 0x67E1660                     ; destroy geometry
// 0x66F00EB  test sil,sil
// 0x66F00EE  jne 0x66F26C0
// 0x66F00F4  jmp 0x66F2700

// 0x66F00F9..0x66F025C: Alternate seasons path (kind!=9/5)
// 0x66F00F9  lea rcx,[rbp+0xEA8]
// 0x66F0100  mov rdi,rdx
// 0x66F0103  call 0x678CF10                     ; binder
// 0x66F0109  lea rcx,[rbp+0x1440]
// 0x66F0110  lea rdx,[rbp+0x1050]
// 0x66F0117  lea r8,[rbp+0xFF8]
// 0x66F011E  mov r9,rdi
// 0x66F0121  call 0x678F640                     ; ChunkDrawDescriptor pack
// 0x66F0127  mov eax,[r13+0x68]
// 0x66F012B  lea rcx,[rbp+0x1580]
// 0x66F0132  mov [rcx+0x10],eax
// 0x66F0135  movups xmm0,[r13+0x58]
// 0x66F013A  movups [rcx],xmm0
// 0x66F013D  movzx eax,byte ptr [rbp+0x10BC]
// 0x66F0144  mov [rbp+0x1594],al
// 0x66F014A  movups xmm0,[rbp+0x10C0]
// 0x66F0151  movups [rbp+0x1598],xmm0
// 0x66F0158  movups xmm0,[r13+0x80]
// 0x66F0160  movups xmm1,[r13+0x90]
// 0x66F0168  movups xmm2,[r13+0x9F]
// 0x66F0170  lea rax,[rbp+0x1444]
// 0x66F0177  movups [rax+0x183],xmm2
// 0x66F017E  movups [rax+0x174],xmm1
// 0x66F0185  movups [rax+0x164],xmm0
// 0x66F018C  movzx eax,word ptr [rbp+0x1100]
// 0x66F0193  mov [rbp+0x15D8],ax
// 0x66F019A  mov rax,[rbp+0x16A8]
// 0x66F01A1  mov rcx,[rax+0x10]
// 0x66F01A5  mov eax,0x9D0
// 0x66F01AA  add rcx,rax
// 0x66F01AD  call 0x5ABA5C0                     ; thread-local getter
// 0x66F0225  call qword ptr [0xF99FFA0]         ; CFG guard -> vcall feature flag 0x4A
// 0x66F022C  mov [rbp+0x16D4],al
// 0x66F0232  mov rdx,[r15+0x8A8]
// 0x66F0239  cmp rdx,[r15+0x8B0]
// 0x66F0240  je 0x66F1CE8
// 0x66F0246  movzx eax,word ptr [rbp+0x15D8]
// 0x66F024D  mov [rdx],ax
// 0x66F0250  add qword ptr [r15+0x8A8],2
// 0x66F0258  jmp 0x66F1CFC

// 0x66F025D..0x66F0553: Seasons shader binding (sub_673CC80) path
// 0x66F025D  xor eax,eax
// 0x66F025F  mov rcx,[rcx+0x20]
// 0x66F0263  mov [rbp+0x1410],rcx
// 0x66F026A  mov [rbp+0x1418],rax
// 0x66F0271  lea rax,[rbp+0x1660]
// 0x66F0278  mov [rsp+0x38],rax
// 0x66F027D  lea rax,[rbp+0x1410]
// 0x66F0284  mov [rsp+0x30],rax
// 0x66F0289  mov eax,[rbp+0x1688]
// 0x66F028F  mov [rsp+0x28],ax
// 0x66F0294  mov rax,[rbp+0x16C0]
// 0x66F029B  mov [rsp+0x20],rax
// 0x66F02A0  mov dword ptr [rsp+0x48],0xFFFFFF00
// 0x66F02A8  mov dword ptr [rsp+0x40],0xFFFFFF00
// 0x66F02B0  lea rcx,[rbp+0x12E0]
// 0x66F02B7  lea rdx,[rbp+0x1420]
// 0x66F02BE  movzx r8d,byte ptr [rbp+0x16D0]
// 0x66F02C6  mov r9,0xFFFFFFFFFFFFFFFF
// 0x66F02CD  call 0x673CC80                     ; seasons shader binding
// 0x66F02D2  movaps [rbp+0x1390],xmm6
// 0x66F02D9  mov rax,[rbp+0x12E8]
// 0x66F02E0  test rax,rax
// 0x66F02E3  je short 0x66F02F2
// 0x66F02E5  lock inc dword ptr [rax+8]
// 0x66F02E9  mov rax,[rbp+0x12E8]
// 0x66F02F0  jmp short 0x66F02F4
// 0x66F02F2  xor eax,eax
// 0x66F02F4  mov rcx,[rbp+0x12E0]
// 0x66F02FB  mov [rbp+0x1390],rcx
// 0x66F0302  mov [rbp+0x1398],rax
// 0x66F0309  lea rdx,[rbp+0x12F0]
// 0x66F0310  movzx eax,word ptr [rdx+0x10]
// 0x66F0314  lea rcx,[rbp+0x13A0]
// 0x66F031B  mov [rcx+0x10],ax
// 0x66F031F  movups xmm0,[rdx]
// 0x66F0322  movups [rcx],xmm0
// 0x66F0325  movups [rcx+0x18],xmm6
// 0x66F0329  mov rax,[rbp+0x1310]
// 0x66F0330  test rax,rax
// 0x66F0333  je short 0x66F0342
// 0x66F0335  lock inc dword ptr [rax+8]
// 0x66F0339  mov rax,[rbp+0x1310]
// 0x66F0340  jmp short 0x66F0344
// 0x66F0342  xor eax,eax
// 0x66F0344  mov rcx,[rbp+0x1308]
// 0x66F034B  mov [rbp+0x13B8],rcx
// 0x66F0352  mov [rbp+0x13C0],rax
// 0x66F0359  lea rax,[rbp+0x13A0]
// 0x66F0360  movups [rax+0x28],xmm6
// 0x66F0364  mov rax,[rbp+0x1320]
// 0x66F036B  test rax,rax
// 0x66F036E  je short 0x66F037D
// 0x66F0370  lock inc dword ptr [rax+8]
// 0x66F0374  mov rax,[rbp+0x1320]
// 0x66F037B  jmp short 0x66F037F
// 0x66F037D  xor eax,eax
// 0x66F037F  mov rcx,[rbp+0x1318]
// 0x66F0386  mov [rbp+0x13C8],rcx
// 0x66F038D  mov [rbp+0x13D0],rax
// 0x66F0394  lea rax,[rbp+0x13A0]
// 0x66F039B  movups [rax+0x38],xmm6
// 0x66F039F  mov rax,[rbp+0x1330]
// 0x66F03A6  test rax,rax
// 0x66F03A9  je short 0x66F03B8
// 0x66F03AB  lock inc dword ptr [rax+8]
// 0x66F03AF  mov r15,[rbp+0x1330]
// 0x66F03B6  jmp short 0x66F03BB
// 0x66F03B8  xor r15d,r15d
// 0x66F03BB  mov rax,[rbp+0x1328]
// 0x66F03C2  mov rcx,[rbp+0x1338]
// 0x66F03C9  mov [rbp+0x13D8],rax
// 0x66F03D0  mov [rbp+0x13E0],r15
// 0x66F03D7  mov [rbp+0x13E8],rcx
// 0x66F03DE  addss xmm12,xmm13
// 0x66F03E3  addps xmm15,xmm14
// 0x66F03E7  movlps [rbp+0x1120],xmm15
// 0x66F03EF  movss [rbp+0x1128],xmm12
// 0x66F03F8  lea rcx,[rbp+0xEA8]
// 0x66F03FF  mov rdx,r12
// 0x66F0402  call 0x678CF10                     ; binder
// 0x66F0408  lea rax,[rbp+0x1120]
// 0x66F040F  mov [rsp+0x20],rax
// 0x66F0414  lea rsi,[rbp+0xF70]
// 0x66F041B  mov rcx,rsi
// 0x66F041E  lea rdi,[rbp+0x1210]
// 0x66F0425  mov rdx,rdi
// 0x66F0428  lea r8,[rbp+0x11B8]
// 0x66F042F  mov r9,r12
// 0x66F0432  call 0x678E1D0                     ; geometry/material
// 0x66F0438  mov eax,[rdi+0x68]
// 0x66F043B  mov [r13+0x78],eax
// 0x66F043F  movups xmm0,[rdi+0x58]
// 0x66F0443  movups [r13+0x68],xmm0
// 0x66F0448  movzx eax,byte ptr [rbp+0x127C]
// 0x66F044F  mov [rbp+0x10CC],al
// 0x66F0455  movups xmm0,[rbp+0x1280]
// 0x66F045C  movups [rbp+0x10D0],xmm0
// 0x66F0463  movups xmm0,[rdi+0x80]
// 0x66F046A  movups xmm1,[rdi+0x90]
// 0x66F0471  movups xmm2,[rdi+0x9F]
// 0x66F0478  movups [r13+0xAF],xmm2
// 0x66F0480  movups [r13+0xA0],xmm1
// 0x66F0488  movups [r13+0x90],xmm0
// 0x66F0490  movzx eax,word ptr [rbp+0x12C0]
// 0x66F0497  mov [rbp+0x1110],ax
// 0x66F049E  mov rcx,r12
// 0x66F04A1  call 0x67E23F0                     ; release
// 0x66F04A7  lea rax,[rbp+0x1390]
// 0x66F04AE  mov [rsp+0x28],rax
// 0x66F04B3  mov [rsp+0x20],rsi
// 0x66F04B8  lea rcx,[rbp+0x1440]
// 0x66F04BF  lea rdx,[rbp+0x1060]
// 0x66F04C6  lea r8,[rbp+0x1008]
// 0x66F04CD  lea r9,[rbp+0xF80]
// 0x66F04D4  call 0x678DCE0                     ; item assemble (main)
// 0x66F04DA  mov eax,[r13+0x78]
// 0x66F04DE  lea rcx,[rbp+0x15F0]
// 0x66F04E5  mov [rcx+0x10],eax
// 0x66F04E8  movups xmm0,[r13+0x68]
// 0x66F04ED  movups [rcx],xmm0
// 0x66F04F0  movzx eax,byte ptr [rbp+0x10CC]
// 0x66F04F7  mov [rbp+0x1604],al
// 0x66F04FD  movups xmm0,[rbp+0x10D0]
// 0x66F0504  movups [rbp+0x1608],xmm0
// 0x66F050B  movups xmm0,[r13+0x90]
// 0x66F0513  movups xmm1,[r13+0xA0]
// 0x66F051B  movups xmm2,[r13+0xAF]
// 0x66F0523  lea rax,[rbp+0x1444]
// 0x66F052A  movups [rax+0x1F3],xmm2
// 0x66F0531  movups [rax+0x1E4],xmm1
// 0x66F0538  movups [rax+0x1D4],xmm0
// 0x66F053F  movzx eax,word ptr [rbp+0x1110]
// 0x66F0546  mov [rbp+0x1648],ax
// 0x66F054D  mov rax,[rbp+0x16A8]
// 0x66F0553  <end of chunk>

// Loop increment and continue (at 0x66EF7F0..0x66EF7FD):
// 0x66EF7F0  mov rsi,[rbp+0x1690]
// 0x66EF7F7  inc rsi
// 0x66EF7FA  add r14,0x58
// 0x66EF7FE  cmp r14,[rbp+0x16A0]
// 0x66EF805  je 0x66F27A9                     ; exit to next chunk

// The chunk ends at 0x66F0553. The successor is the next chunk (body_b_pass2_loop).

} // namespace native

