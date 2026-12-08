// LIFT 0x56a06a0 size 0x4b94 1.26.62.01 SkyProbeDeferredShading_DoDeferredShading
// Chunk c01: 0x56a1e99..0x56a3693 (render-pass-init)

#include "sky_probe_deferred_shading_c01.h"

namespace native::passes::sky_probe_deferred_shading {

static void doChunk_c01(ChunkState_c01& s) {
    // === Registers / locals (declared before any goto/label target) ===
    uint8_t*  rbp  = s.rbp;
    uint8_t*  rsp  = rbp - 0x80;
    void*     rcx  = *reinterpret_cast<void**>(rbp + 0x800);
    void*     r12  = s.ctx;
    void*     r13  = s.viewParams;
    void*     rbx  = s.rbx;
    void*     rsi  = s.rsi;
    void*     rdi  = s.rdi;
    uint16_t  r15w = s.faceIndex;
    void*     r14  = rbp + 0x7C8;
    uint64_t  rax  = 0;
    uint64_t  rdx  = 0;
    uint64_t  r8   = 0;
    uint64_t  r9   = 0;
    uint64_t  r15  = 0;

    // 0x56a1e99: lea r14,[rbp+0x7C8] (done above)
    // 0x56a1ea0: cmp rcx,r14 ; 0x56a1ea3: je short 0x56a1eae
    if (rcx == r14) {
        // 0x56a1eae: mov rax,[rcx] ; mov rax,[rax+8]
        // 0x56a1eb5: mov rdx,r13
        // 0x56a1eb8: call qword ptr [0xF99FFA0]  ; vendor_free(rcx, viewParams)
        // 0x56a1ebe: mov [rbp+0xC00],rax
        *reinterpret_cast<void**>(rbp + 0xC00) = sub_eea6040(rcx, r13);
        // 0x56a1ec5: mov rcx,[rbp+0x800]
        rcx = *reinterpret_cast<void**>(rbp + 0x800);
        // 0x56a1ecc: test rcx,rcx ; 0x56a1ecf: je short 0x56a1eef
        if (rcx != nullptr) {
            // 0x56a1ed1: cmp rcx,r14 ; 0x56a1ed4: setne dl
            unsigned char dl = (rcx != r14) ? 1u : 0u;
            // 0x56a1ed7: mov rax,[rcx] ; mov rax,[rax+0x20]
            // 0x56a1ede: call qword ptr [0xF99FFA0]  ; vendor_free(rcx, dl)
            sub_eea6040(rcx, reinterpret_cast<void*>(dl));
        }
    } else {
        // 0x56a1ea5: mov [rbp+0xC00],rcx
        *reinterpret_cast<void**>(rbp + 0xC00) = rcx;
    }
    // 0x56a1ee4: mov qword ptr [rbp+0x800],0
    *reinterpret_cast<void**>(rbp + 0x800) = nullptr;
    // 0x56a1eef: mov qword ptr [rbp+0xC30],0
    *reinterpret_cast<void**>(rbp + 0xC30) = nullptr;
    // 0x56a1fa3..0x56a1fa7: mov rax,[rbx-8] ; mov [rbp+0xCD0],rax
    *reinterpret_cast<void**>(rbp + 0xCD0) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) - 8);
    // 0x56a1f16: mov qword ptr [rbp+0x3A8],0
    *reinterpret_cast<uint64_t*>(rbp + 0x3A8) = 0;
    // 0x56a1f21: mov qword ptr [rbp+0x3B0],0xF
    *reinterpret_cast<uint64_t*>(rbp + 0x3B0) = 0xF;
    // 0x56a1f2c: mov byte ptr [rbp+0x398],0
    *reinterpret_cast<uint8_t*>(rbp + 0x398) = 0;
    // 0x56a1f33: mov [rbp+0xC08],rsi
    *reinterpret_cast<void**>(rbp + 0xC08) = rsi;
    // 0x56a1f3a: mov rax,[rbx-0x80] ; 0x56a1f3e: mov [rbp+0xC58],rax
    *reinterpret_cast<void**>(rbp + 0xC58) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) - 0x80);
    // 0x56a1f45: movups xmm0,[rbx-0xA0] ; movups xmm1,[rbx-0x90]
    // 0x56a1f53: movups [rbp+0xC48],xmm1 ; 0x56a1f5a: movups [rbp+0xC38],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xC48) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x90);
    *reinterpret_cast<uint64_t*>(rbp + 0xC50) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x88);
    *reinterpret_cast<uint64_t*>(rbp + 0xC38) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0xA0);
    *reinterpret_cast<uint64_t*>(rbp + 0xC40) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x98);
    // 0x56a1f61: mov rax,[rbx-0x58] ; 0x56a1f65: mov [rbp+0xC80],rax
    *reinterpret_cast<void**>(rbp + 0xC80) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) - 0x58);
    // 0x56a1f6c: movups xmm0,[rbx-0x78] ; movups xmm1,[rbx-0x68]
    // 0x56a1f74: movaps [rbp+0xC70],xmm1 ; 0x56a1f7b: movaps [rbp+0xC60],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xC70) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x68);
    *reinterpret_cast<uint64_t*>(rbp + 0xC78) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x60);
    *reinterpret_cast<uint64_t*>(rbp + 0xC60) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x78);
    *reinterpret_cast<uint64_t*>(rbp + 0xC68) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x70);
    // 0x56a1f82: mov rax,[rbx-0x30] ; 0x56a1f86: mov [rbp+0xCA8],rax
    *reinterpret_cast<void**>(rbp + 0xCA8) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) - 0x30);
    // 0x56a1f8d: movups xmm0,[rbx-0x50] ; movups xmm1,[rbx-0x40]
    // 0x56a1f95: movups [rbp+0xC98],xmm1 ; 0x56a1f9c: movups [rbp+0xC88],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xC98) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x40);
    *reinterpret_cast<uint64_t*>(rbp + 0xCA0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x38);
    *reinterpret_cast<uint64_t*>(rbp + 0xC88) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x50);
    *reinterpret_cast<uint64_t*>(rbp + 0xC90) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x48);
    // 0x56a1fa3: mov rax,[rbx-8] ; 0x56a1fa7: mov [rbp+0xCD0],rax
    *reinterpret_cast<void**>(rbp + 0xCD0) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) - 8);
    // 0x56a1fae: movups xmm0,[rbx-0x28] ; movdqu xmm1,[rbx-0x18]
    // 0x56a1fb7: movdqa [rbp+0xCC0],xmm1 ; 0x56a1fbf: movaps [rbp+0xCB0],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xCC0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x18);
    *reinterpret_cast<uint64_t*>(rbp + 0xCC8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x10);
    *reinterpret_cast<uint64_t*>(rbp + 0xCB0) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x28);
    *reinterpret_cast<uint64_t*>(rbp + 0xCB8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) - 0x20);
    // 0x56a1fc6: mov rax,[rbx+0x10] ; 0x56a1fca: mov [rbp+0xCE8],rax
    *reinterpret_cast<void**>(rbp + 0xCE8) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x10);
    // 0x56a1fd1: movups xmm0,[rbx] ; 0x56a1fd4: movups [rbp+0xCD8],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0xCD8) = *reinterpret_cast<uint64_t*>(rbx);
    *reinterpret_cast<uint64_t*>(rbp + 0xCD8 + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 8);
    // 0x56a1fdb: mov rcx,[0x1233E1A8]  ; [data_1233e1a8]
    void* alloc_obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::AllocatorVtable);
    // 0x56a1fe2: mov rax,[rcx] ; mov rax,[rax+8] (dead vtable loads, result clobbered)
    (void)*reinterpret_cast<void**>(alloc_obj);
    (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(alloc_obj) + 8);
    // 0x56a1fe9: mov edx,0x340 ; 0x56a1fee: call qword ptr [0xF99FFA0]  ; sub_eea6040(alloc_obj, 0x340)
    void* rax_alloc = sub_eea6040(alloc_obj, reinterpret_cast<void*>(0x340));
    // 0x56a1ff5: mov r15,rax
    r15 = reinterpret_cast<uint64_t>(rax_alloc);
    // 0x56a1ff8: test rax,rax ; 0x56a1ffb: je short 0x56a4748
    if (rax_alloc == nullptr) {
        // 0x56a4748: sub_56a4748
        boundary::sub_56a4748();
    }
    // 0x56a2001: mov rax,0x100000001 ; 0x56a200b: mov [r15+8],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 8) = 0x100000001ULL;
    // 0x56a200f: lea rax,[0xF09A740] ; 0x56a2016: mov [r15],rax
    *reinterpret_cast<void**>(rax_alloc) = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::Vtable_F09A740);
    // 0x56a2019: mov rbx,[rbp+0x928]
    rbx = *reinterpret_cast<void**>(rbp + 0x928);
    // 0x56a2020: mov rsi,[rbp+0x910]
    rsi = *reinterpret_cast<void**>(rbp + 0x910);
    // 0x56a2027: mov r12,[rbp+0x920]
    r12 = *reinterpret_cast<void**>(rbp + 0x920);
    // 0x56a202e: xorps xmm0,xmm0
    // 0x56a2031: movups [r15+0x28],xmm0 ; 0x56a2036: movups [r15+0x18],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x30) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x20) = 0;
    // 0x56a203b: mov qword ptr [r15+0x38],0xF
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x38) = 0xF;
    // 0x56a2043: mov qword ptr [r15+0x40],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x40) = 0;
    // 0x56a204b: lea rax,[0xF25BF10] ; 0x56a2052: mov [r15+0x10],rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x10) = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::Vtable_F25BF10);
    // 0x56a2056: lea rax,[r15+0x48] ; 0x56a205a: mov [rbp+0x1190],rax
    *reinterpret_cast<void**>(rbp + 0x1190) = reinterpret_cast<uint8_t*>(rax_alloc) + 0x48;
    // 0x56a2061: mov qword ptr [r15+0x80],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x80) = 0;
    // 0x56a206c: mov rcx,[rbp+0xC00]
    rcx = *reinterpret_cast<void**>(rbp + 0xC00);
    // 0x56a2073: test rcx,rcx ; 0x56a2076: lea r14,[rbp+0x910]
    r14 = rbp + 0x910;
    // 0x56a207d: je short 0x56a20cf
    if (rcx != nullptr) {
        // 0x56a207f: cmp rcx,r13 ; 0x56a2082: je short 0x56a208d
        if (rcx != r13) {
            // 0x56a2084: mov [r15+0x80],rcx
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x80) = rcx;
        } else {
            // loc_56a208d:
            // 0x56a208d: mov rax,[rcx] ; mov rax,[rax+8]
            // 0x56a2094: lea rdx,[r15+0x48]
            // 0x56a2098: call qword ptr [0xF99FFA0]  ; sub_eea6040(rcx, &r15+0x48)
            void* rax_vf = sub_eea6040(rcx, reinterpret_cast<uint8_t*>(rax_alloc) + 0x48);
            // 0x56a209e: mov [r15+0x80],rax
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_alloc) + 0x80) = rax_vf;
        }
    }
    // 0x56a20a5: mov rcx,[rbp+0xC00]
    rcx = *reinterpret_cast<void**>(rbp + 0xC00);
    // 0x56a20ac: test rcx,rcx ; 0x56a20af: je short 0x56a20cf
    if (rcx != nullptr) {
        // 0x56a20b1: cmp rcx,r13 ; 0x56a20b4: setne dl
        unsigned char dl = (rcx != r13) ? 1u : 0u;
        // 0x56a20b7: mov rax,[rcx] ; mov rax,[rax+0x20]
        // 0x56a20be: call qword ptr [0xF99FFA0]  ; sub_eea6040(rcx, dl)
        sub_eea6040(rcx, reinterpret_cast<void*>(dl));
    }
    // 0x56a20c4: mov qword ptr [rbp+0xC00],0
    *reinterpret_cast<void**>(rbp + 0xC00) = nullptr;
    // 0x56a20cf: lea rax,[r15+0x10] ; 0x56a20d3: mov [rbp+0x1198],rax
    *reinterpret_cast<void**>(rbp + 0x1198) = reinterpret_cast<uint8_t*>(rax_alloc) + 0x10;
    // 0x56a20da: lea r13,[r15+0x88]
    r13 = reinterpret_cast<uint8_t*>(rax_alloc) + 0x88;
    // 0x56a20e1: mov rcx,r13 ; 0x56a20e4: mov rdx,rdi
    // 0x56a20e7: mov [rbp+0x11A8],r15
    *reinterpret_cast<void**>(rbp + 0x11A8) = rax_alloc;
    // 0x56a20ee: call 0x56ADD30  ; sub_56add30(r13, rdi)
    sub_56add30(r13, rdi);
    // 0x56a20f3: nop
    // 0x56a20f4: xorps xmm0,xmm0
    // 0x56a20f7: mov rax,[rbp+0x11A8]
    void* rax_11a8 = *reinterpret_cast<void**>(rbp + 0x11A8);
    // 0x56a20fe: movups [rax+0x330],xmm0 ; 0x56a2105: movups [rax+0x320],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x330) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x338) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x320) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x328) = 0;
    // 0x56a210c: test r12,r12 ; 0x56a210f: js short 0x56a4c0e
    if (reinterpret_cast<int64_t>(r12) < 0) {
        // 0x56a4c0e: sub_56a4c0e
        boundary::sub_56a4c0e();
    }
    // 0x56a2115: lea rdi,[rax+0x320]
    rdi = reinterpret_cast<uint8_t*>(rax_11a8) + 0x320;
    // 0x56a211c: mov r15d,0xF
    r15 = 0xF;
    // 0x56a2122: cmp r12,0x10 ; 0x56a2126: jb short 0x56a21b1
    if (reinterpret_cast<uint64_t>(r12) >= 0x10) {
        // 0x56a212c: mov [rbp+0x11A0],r13
        *reinterpret_cast<void**>(rbp + 0x11A0) = r13;
        // 0x56a2133: mov rdx,r12 ; 0x56a2136: or rdx,0xF
        uint64_t rdx_val = reinterpret_cast<uint64_t>(r12) | 0xF;
        // 0x56a213a: cmp rdx,0x17 ; 0x56a213e: mov r15d,0x16 ; 0x56a2144: cmovae r15,rdx
        if (rdx_val >= 0x17) {
            r15 = rdx_val;
        } else {
            r15 = 0x16;
        }
        // 0x56a2148: mov rcx,[0x1233E1A8]
        void* alloc_obj2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::AllocatorVtable);
        // 0x56a214f: mov rax,[rcx] ; mov rax,[rax+8] (dead loads)
        (void)*reinterpret_cast<void**>(alloc_obj2);
        (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(alloc_obj2) + 8);
        // 0x56a2156: cmp rdx,0xFFF ; 0x56a215d: jb short 0x56a218a
        if (rdx_val >= 0xFFF) {
            // 0x56a215f: lea r13,[r15+0x28]
            void* r13_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 0x28);
            // 0x56a2163: mov rdx,r13 ; 0x56a2166: call qword ptr [0xF99FFA0]
            void* rax_alloc2 = sub_eea6040(r13_new, r13_new);
            // 0x56a216d: mov r14,rax
            r14 = rax_alloc2;
            // 0x56a2170: test rax,rax ; 0x56a2173: je short 0x56a4777
            if (rax_alloc2 == nullptr) {
                // 0x56a4777: sub_56a4777
                boundary::sub_56a4777();
            }
            // 0x56a2179: mov rax,r14
            void* rax_save = r14;
            // 0x56a217c: add r14,0x27 ; 0x56a2180: and r14,0xFFFFFFFFFFFFFFE0
            r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x27) & ~0x1FULL;
            // 0x56a2184: mov [r14-8],rax
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) - 8) = rax_save;
        } else {
            // loc_56a218a:
            // 0x56a218a: lea r13,[r15+1]
            void* r13_new = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 1);
            // 0x56a218e: mov rdx,r13 ; 0x56a2191: call qword ptr [0xF99FFA0]
            void* rax_alloc3 = sub_eea6040(r13_new, r13_new);
            // 0x56a2198: mov r14,rax
            r14 = rax_alloc3;
            // 0x56a219b: test rax,rax ; 0x56a219e: je short 0x56a4785
            if (rax_alloc3 == nullptr) {
                // 0x56a4785: sub_56a4785
                boundary::sub_56a4785();
            }
        }
    }
    // 0x56a21a4: mov [rdi],r14
    *reinterpret_cast<void**>(rdi) = r14;
    // 0x56a21a7: mov rdi,r14
    rdi = r14;
    // 0x56a21aa: lea r14,[rbp+0x910]
    r14 = rbp + 0x910;
    // 0x56a21b1: cmp rbx,0x10 ; 0x56a21b5: cmovae r14,rsi
    if (reinterpret_cast<uint64_t>(rbx) >= 0x10) {
        r14 = rsi;
    }
    // 0x56a21b9: mov rax,[rbp+0x11A8]
    rax_11a8 = *reinterpret_cast<void**>(rbp + 0x11A8);
    // 0x56a21c0: mov [rax+0x330],r12
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x330) = r12;
    // 0x56a21c7: mov [rax+0x338],r15
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_11a8) + 0x338) = r15;
    // 0x56a21ce: mov r15,rax
    r15 = reinterpret_cast<uint64_t>(rax_11a8);
    // 0x56a21d1: mov rcx,rdi
    rcx = rdi;
    // 0x56a21d4: mov rdx,r14
    rdx = reinterpret_cast<uint64_t>(r14);
    // 0x56a21d7: mov r8,r12
    r8 = reinterpret_cast<uint64_t>(r12);
    // 0x56a21da: call 0xEEC6EC0  ; sub_eec6ec0(rdi, r14, r12)
    sub_eec6ec0(rdi, r14, r12);
    // 0x56a21df: mov byte ptr [rdi+r12],0
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + reinterpret_cast<uintptr_t>(r12)) = 0;
    // 0x56a21e4: mov rcx,[rbp+0x11B0]
    rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
    // 0x56a21eb: mov rbx,[rcx+0x10]
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    // 0x56a21ef: cmp rbx,[rcx+0x18]
    if (rbx != *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x18)) {
        // 0x56a21f5: mov rax,[rbp+0x1198]
        void* rax_1198 = *reinterpret_cast<void**>(rbp + 0x1198);
        // 0x56a21fc: mov [rbx],rax
        *reinterpret_cast<void**>(rbx) = rax_1198;
        // 0x56a21ff: mov [rbx+8],r15
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 8) = r15;
        // 0x56a2203: mov rax,[rcx+0x10]
        void* rax_ctx10 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
        // 0x56a2207: add rax,0x10
        rax_ctx10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_ctx10) + 0x10);
        // 0x56a220b: mov [rcx+0x10],rax
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = rax_ctx10;
    } else {
        // loc_56a2214:
        // 0x56a2214: lea rsi,[rcx+8]
        void* rsi_ctx8 = reinterpret_cast<uint8_t*>(rcx) + 8;
        // 0x56a2218: mov r9,r15
        r9 = r15;
        // 0x56a221b: add r9,0xC
        r9 = reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(r9) + 0xC);
        // 0x56a221f: mov r8,r15
        r8 = r15;
        // 0x56a2222: mov r15,rbx
        r15 = reinterpret_cast<uint64_t>(rbx);
        // 0x56a2225: sub r15,[rsi]
        r15 = r15 - reinterpret_cast<uint64_t>(*reinterpret_cast<void**>(rsi_ctx8));
        // 0x56a2228: mov rax,r15
        rax = r15;
        // 0x56a222b: sar rax,4
        rax = rax >> 4;
        // 0x56a222f: lea rdi,[rax+1]
        void* rdi_vec = reinterpret<void*>(rax + 1);
        // 0x56a2233: mov r12,rax
        uint64_t r12_vec = rax;
        // 0x56a2236: shr r12,1
        r12_vec = r12_vec >> 1;
        // 0x56a2239: mov rcx,0xFFFFFFFFFFFFFFF
        int64_t rcx_big = -1;
        // 0x56a2243: mov rdx,rcx ; 0x56a2246: sub rdx,r12
        int64_t rdx_vec = rcx_big - reinterpret_cast<int64_t>(r12_vec);
        // 0x56a2249: add r12,rax
        r12_vec = r12_vec + rax;
        // 0x56a224c: cmp r12,rdi ; 0x56a224f: cmovbe r12,rdi
        if (r12_vec <= reinterpret_cast<uint64_t>(rdi_vec)) {
            r12_vec = reinterpret_cast<uint64_t>(rdi_vec);
        }
        // 0x56a2253: cmp rax,rdx ; 0x56a2256: cmova r12,rcx
        if (rax > reinterpret_cast<uint64_t>(rdx_vec)) {
            r12_vec = reinterpret_cast<uint64_t>(rcx_big);
        }
        // 0x56a225a: lea rcx,[r8+8]
        void* rcx_r8_8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 8);
        // 0x56a225e: mov rax,r12 ; 0x56a2261: shr rax,0x3C
        uint64_t rax_check = r12_vec >> 0x3C;
        // 0x56a2265: jne 0x56a4c1b
        if (rax_check != 0) {
            // 0x56a4c1b: sub_56a4c1b
            boundary::sub_56a4c1b();
        }
        // 0x56a226b: test r12,r12 ; 0x56a226e: je 0x56a2307
        void* r13_alloc = nullptr;
        if (r12_vec != 0) {
            // 0x56a2274: mov [rbp+0x1190],rcx
            *reinterpret_cast<void**>(rbp + 0x1190) = rcx_r8_8;
            // 0x56a227b: mov [rbp+0x11A0],r9
            *reinterpret_cast<void**>(rbp + 0x11A0) = reinterpret_cast<void*>(r9);
            // 0x56a2282: mov r14,r12
            uint64_t r14_shl = r12_vec;
            // 0x56a2285: shl r14,4
            r14_shl = r14_shl << 4;
            // 0x56a2289: cmp r12,0x100
            if (r12_vec >= 0x100) {
                // 0x56a2292: mov rax,0xFFFFFFFFFFFFFFE
                // 0x56a229c: cmp r12,rax ; 0x56a229f: jae short 0x56a522d
                if (r12_vec >= 0xFFFFFFFFFFFFFFFEULL) {
                    // 0x56a522d: sub_56a522d
                    boundary::sub_56a522d();
                }
            }
            // 0x56a22a5: add r14,0x27
            r14_shl = r14_shl + 0x27;
            // 0x56a22a9: mov rcx,[0x1233E1A8]
            void* alloc_obj3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::AllocatorVtable);
            // 0x56a22b0: mov rax,[rcx] ; mov rax,[rax+8] (dead loads)
            (void)*reinterpret_cast<void**>(alloc_obj3);
            (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(alloc_obj3) + 8);
            // 0x56a22b7: mov rdx,r14 ; 0x56a22ba: call qword ptr [0xF99FFA0]
            void* rax_alloc4 = sub_eea6040(alloc_obj3, reinterpret_cast<void*>(r14_shl));
            // 0x56a22c1: mov r13,rax
            r13_alloc = rax_alloc4;
            // 0x56a22c4: test rax,rax ; 0x56a22c7: je short 0x56a4796
            if (rax_alloc4 == nullptr) {
                // 0x56a4796: sub_56a4796
                boundary::sub_56a4796();
            }
            // 0x56a22cd: mov rax,r13
            void* rax_save2 = r13_alloc;
            // 0x56a22d0: add r13,0x27 ; 0x56a22d4: and r13,0xFFFFFFFFFFFFFFE0
            r13_alloc = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_alloc) + 0x27) & ~0x1FULL;
            // 0x56a22d8: mov [r13-8],rax
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) - 8) = rax_save2;
        }
        // 0x56a230a: mov rax,[rbp+0x1198]
        void* rax_1198_2 = *reinterpret_cast<void**>(rbp + 0x1198);
        // 0x56a2311: mov [r13+r15],rax
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + r15) = rax_1198_2;
        // 0x56a2316: mov rax,[rbp+0x11A8]
        void* rax_11a8_2 = *reinterpret_cast<void**>(rbp + 0x11A8);
        // 0x56a231d: mov [r13+r15+8],rax
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + r15 + 8) = rax_11a8_2;
        // 0x56a2322: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a2329: mov rax,[rcx+8]
        void* rax_ctx8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        // 0x56a232d: mov rcx,[rcx+0x10]
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
        // 0x56a2331: cmp rbx,rcx ; 0x56a2334: je 0x56a23cd
        if (rbx != rcx) {
            // 0x56a233a: cmp rax,rbx ; 0x56a233d: je short 0x56a2389
            if (rax_ctx8 != rbx) {
                // 0x56a233f: xor ecx,ecx
                uint64_t ecx_loop = 0;
            loc_56a2350_needed:
                // 0x56a2350: movups [r13+rcx],xmm0
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop) = 0;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop + 8) = 0;
                // 0x56a2356: mov rdx,[rax+rcx] ; 0x56a235a: mov [r13+rcx],rdx
                void* rdx_loop = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop) = rdx_loop;
                // 0x56a235f: mov rdx,[rax+rcx+8] ; 0x56a2364: mov [r13+rcx+8],rdx
                rdx_loop = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop + 8);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop + 8) = rdx_loop;
                // 0x56a2369: movups [rax+rcx],xmm0
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop) = 0;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop + 8) = 0;
                // 0x56a236d: lea rdx,[rax+rcx] ; 0x56a2371: add rdx,0x10
                // 0x56a2375: add rcx,0x10
                ecx_loop += 0x10;
                // 0x56a2379: cmp rdx,rbx ; 0x56a237c: jne short 0x56a2350
                if (reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop != reinterpret_cast<uint8_t*>(rbx)) {
                    goto loc_56a2350_needed;
                }
            }
            // 0x56a237e: mov rax,[rbp+0x11B0]
            rax_ctx8 = *reinterpret_cast<void**>(rbp + 0x11B0);
            // 0x56a2385: mov rcx,[rax+0x10]
            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx8) + 0x10);
        }
    // loc_56a2389:
        // 0x56a2389: cmp rbx,rcx ; 0x56a238c: je 0x56a240e
        if (rbx != rcx) {
            // 0x56a2392: lea rax,[r15+r13]
            void* rax_copy = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13_alloc) + r15);
            // 0x56a2396: add rax,0x10
            rax_copy = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_copy) + 0x10);
            // 0x56a239a: xor edx,edx
            uint64_t edx_loop2 = 0;
        loc_56a23a0_needed:
            // 0x56a23a0: movups [rax+rdx],xmm0
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_copy) + edx_loop2) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_copy) + edx_loop2 + 8) = 0;
            // 0x56a23a4: mov r8,[rbx+rdx] ; 0x56a23a8: mov [rax+rdx],r8
            void* r8_loop2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + edx_loop2);
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_copy) + edx_loop2) = r8_loop2;
            // 0x56a23ac: mov r8,[rbx+rdx+8] ; 0x56a23b1: mov [rax+rdx+8],r8
            r8_loop2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + edx_loop2 + 8);
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_copy) + edx_loop2 + 8) = r8_loop2;
            // 0x56a23b6: movups [rbx+rdx],xmm0
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + edx_loop2) = 0;
            *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + edx_loop2 + 8) = 0;
            // 0x56a23ba: lea r8,[rbx+rdx] ; 0x56a23be: add r8,0x10
            // 0x56a23c2: add rdx,0x10
            edx_loop2 += 0x10;
            // 0x56a23c6: cmp r8,rcx ; 0x56a23c9: jne short 0x56a23a0
            if (reinterpret_cast<uint8_t*>(rbx) + edx_loop2 != reinterpret_cast<uint8_t*>(rcx)) {
                goto loc_56a23a0_needed;
            }
        } else {
    // loc_56a23cd:
            // 0x56a23cd: cmp rax,rbx ; 0x56a23d0: je short 0x56a240e
            if (rax_ctx8 != rbx) {
                // 0x56a23d2: xor ecx,ecx
                uint64_t ecx_loop3 = 0;
            loc_56a23e0_needed:
                // 0x56a23e0: movups [r13+rcx],xmm0
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop3) = 0;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop3 + 8) = 0;
                // 0x56a23e6: mov rdx,[rax+rcx] ; 0x56a23ea: mov [r13+rcx],rdx
                void* rdx_loop3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop3);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop3) = rdx_loop3;
                // 0x56a23ef: mov rdx,[rax+rcx+8] ; 0x56a23f4: mov [r13+rcx+8],rdx
                rdx_loop3 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop3 + 8);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13_alloc) + ecx_loop3 + 8) = rdx_loop3;
                // 0x56a23f9: movups [rax+rcx],xmm0
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop3) = 0;
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop3 + 8) = 0;
                // 0x56a23fd: lea rdx,[rax+rcx] ; 0x56a2401: add rdx,0x10
                // 0x56a2405: add rcx,0x10
                ecx_loop3 += 0x10;
                // 0x56a2409: cmp rdx,rbx ; 0x56a240c: jne short 0x56a23e0
                if (reinterpret_cast<uint8_t*>(rax_ctx8) + ecx_loop3 != reinterpret_cast<uint8_t*>(rbx)) {
                    goto loc_56a23e0_needed;
                }
            }
        }
    // loc_56a240e:
    loc_56a240e_needed:
        // 0x56a240e: mov rcx,rsi
        rcx = rsi;
        // 0x56a2411: mov rdx,r13
        rdx = reinterpret_cast<uint64_t>(r13_alloc);
        // 0x56a2414: mov r8,rdi
        r8 = reinterpret_cast<uint64_t>(rdi);
        // 0x56a2417: mov r9,r12
        r9 = reinterpret_cast<uint64_t>(r12);
        // 0x56a241a: call 0x130EE0
        sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), nullptr);
        // 0x56a241f: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a2426: mov rax,[rcx+0x10]
        void* rax_ctx10_2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    // loc_56a242a:
        // 0x56a242a: lea rdx,[rbp+0xCD8]
        // 0x56a2431: mov byte ptr [rcx+0x60],1
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x60) = 1;
        // 0x56a2435: mov rax,[rax-0x10]
        void* rax_ctx10_minus10 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax_ctx10_2) - 0x10);
        // 0x56a2439: mov [rcx+0x58],rax
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x58) = rax_ctx10_minus10;
        // 0x56a243d: call 0x568C420
        sub_568c420(rcx, nullptr);
        // 0x56a2442: nop
        // 0x56a2443: lea r12,[rbp+0x1058]
        r12 = rbp + 0x1058;
        // 0x56a244a: lea rdx,[rbp+0xCB0]
        // 0x56a2451: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a2458: call 0x5693A80
        sub_5693a80(rcx, rbp + 0xCB0);
        // 0x56a245d: nop
        // 0x56a245e: lea rdx,[rbp+0xC88]
        // 0x56a2465: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a246c: call 0x5693A80
        sub_5693a80(rcx, rbp + 0xC88);
        // 0x56a2471: nop
        // 0x56a2472: lea rdx,[rbp+0xC60]
        // 0x56a2479: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a2480: call 0x5693A80
        sub_5693a80(rcx, rbp + 0xC60);
        // 0x56a2485: nop
        // 0x56a2486: lea rdx,[rbp+0xC38]
        // 0x56a248d: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a2494: call 0x5693A80
        sub_5693a80(rcx, rbp + 0xC38);
        // 0x56a2499: nop
        // 0x56a249a: lea rax,[rbp+0xC08]
        void* rax_c08 = rbp + 0xC08;
        // 0x56a24a1: mov rcx,[rbp+0x11B0]
        rcx = *reinterpret_cast<void**>(rbp + 0x11B0);
        // 0x56a24a8: mov rbx,[rcx+0x58]
        rbx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x58);
        // 0x56a24ac: lea rcx,[rbx+8]
        void* rcx_rbx_8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8);
        // 0x56a24b0: cmp rcx,rax ; 0x56a24b3: je short 0x56a2511
        if (rcx_rbx_8 != rax_c08) {
            // 0x56a24b5: mov rsi,[rbp+0xC20]
            void* rsi_c20 = *reinterpret_cast<void**>(rbp + 0xC20);
            // 0x56a24bc: cmp qword ptr [rbp+0xC28],0x10
            void* r9_c10 = nullptr;
            if (*reinterpret_cast<uint64_t*>(rbp + 0xC28) >= 0x10) {
                // 0x56a24c6: mov r9,[rbp+0xC10]
                r9_c10 = *reinterpret_cast<void**>(rbp + 0xC10);
            } else {
            // loc_56a24cf:
                // 0x56a24cf: lea r9,[rbp+0xC10]
                r9_c10 = rbp + 0xC10;
            }
        loc_56a24d6_needed:
            // 0x56a24d6: lea rdi,[rbx+0x10]
            void* rdi_rbx_10 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x10);
            // 0x56a24da: mov rax,[rbx+0x28]
            void* rax_rbx_28 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x28);
            // 0x56a24de: cmp rsi,rax ; 0x56a24e1: jbe short 0x56a24f1
            if (reinterpret_cast<uintptr_t>(rsi_c20) > reinterpret_cast<uintptr_t>(rax_rbx_28)) {
                // 0x56a24e3: mov rcx,rdi
                // 0x56a24e6: mov rdx,rsi
                // 0x56a24e9: call 0x9D6D0
                sub_9d6d0(rdi_rbx_10, rsi_c20, 0);
            } else {
        // loc_56a24f1:
                // 0x56a24f1: cmp rax,0x10 ; 0x56a24f5: jb short 0x56a24fb
                if (reinterpret_cast<uintptr_t>(rax_rbx_28) >= 0x10) {
                    // 0x56a24f7: mov rdi,[rbx+0x10]
                    rdi_rbx_10 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x10);
                }
            // loc_56a24fb:
                // 0x56a24fb: mov [rbx+0x20],rsi
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 0x20) = rsi_c20;
            }
            // 0x56a24ff: mov rcx,rdi
            // 0x56a2502: mov rdx,r9
            // 0x56a2505: mov r8,rsi
            // 0x56a2508: call 0xEEC6DE0
            sub_eec6de0(rdi_rbx_10, r9_c10, rsi_c20);
            // 0x56a250d: mov byte ptr [rdi+rsi],0
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi_rbx_10) + reinterpret_cast<uintptr_t>(rsi_c20)) = 0;
        }
    // loc_56a2511:
    loc_56a2511_needed:
        // 0x56a2511: mov rax,[rbp+0xC08]
        void* rax_c08_2 = *reinterpret_cast<void**>(rbp + 0xC08);
        // 0x56a2518: mov [rbx+8],rax
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rbx) + 8) = rax_c08_2;
        // 0x56a251c: mov qword ptr [rbx+0x30],0
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x30) = 0;
        // 0x56a2524: mov r15,[rbp+0x11B0]
        r15 = reinterpret_cast<uint64_t>(*reinterpret_cast<void**>(rbp + 0x11B0));
        // 0x56a252b: mov qword ptr [r15+0x58],0
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r15)) + 0x58) = 0;
        // 0x56a2533: mov rax,[rbp+0xC28]
        uint64_t rax_c28 = *reinterpret_cast<uint64_t*>(rbp + 0xC28);
        // 0x56a253a: cmp rax,0x10 ; 0x56a253e: jb short 0x56a2578
        if (rax_c28 >= 0x10) {
            // 0x56a2540: mov rcx,[rbp+0xC10]
            void* rcx_c10 = *reinterpret_cast<void**>(rbp + 0xC10);
            // 0x56a2547: lea rdx,[rax+1]
            uintptr_t rdx_c28p1 = rax_c28 + 1;
            // 0x56a254b: cmp rdx,0x1000 ; 0x56a2552: jb short 0x56a2573
            if (rdx_c28p1 >= 0x1000) {
                // 0x56a2554: mov r8,[rcx-8]
                void* r8_c10m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_c10) - 8);
                // 0x56a2558: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_c10m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_c10) - 8);
                // 0x56a255c: sub rcx,r8
                // 0x56a255f: cmp rcx,0x20 ; 0x56a2563: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_c10m8) - reinterpret_cast<uintptr_t>(r8_c10m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a2569: add rax,0x28
                rdx_c28p1 = rax_c28 + 0x28;
            }
        // loc_56a2573:
            // 0x56a2573: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_c28p1), r8_c10m8);
        }
    // loc_56a2578:
        // 0x56a2578: mov qword ptr [rbp+0xC20],0
        *reinterpret_cast<void**>(rbp + 0xC20) = nullptr;
        // 0x56a2583: mov qword ptr [rbp+0xC28],0xF
        *reinterpret_cast<uint64_t*>(rbp + 0xC28) = 0xF;
        // 0x56a258e: mov byte ptr [rbp+0xC10],0
        *reinterpret_cast<uint8_t*>(rbp + 0xC10) = 0;
        // 0x56a2595: lea rcx,[rbp+0x910]
        rcx = rbp + 0x910;
        // 0x56a259c: call 0x56ADBB0
        sub_56adbb0(rcx);
        // 0x56a25a1: mov rax,[rbp+0x3B0]
        uint64_t rax_3b0 = *reinterpret_cast<uint64_t*>(rbp + 0x3B0);
        // 0x56a25a8: cmp rax,0x10 ; 0x56a25ac: jb short 0x56a25e6
        if (rax_3b0 >= 0x10) {
            // 0x56a25ae: mov rcx,[rbp+0x398]
            void* rcx_398 = *reinterpret_cast<void**>(rbp + 0x398);
            // 0x56a25b5: lea rdx,[rax+1]
            uintptr_t rdx_3b0p1 = rax_3b0 + 1;
            // 0x56a25b9: cmp rdx,0x1000 ; 0x56a25c0: jb short 0x56a25e1
            if (rdx_3b0p1 >= 0x1000) {
                // 0x56a25c2: mov r8,[rcx-8]
                void* r8_398m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_398) - 8);
                // 0x56a25c6: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_398m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_398) - 8);
                // 0x56a25ca: sub rcx,r8
                // 0x56a25cd: cmp rcx,0x20 ; 0x56a25d1: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_398m8) - reinterpret_cast<uintptr_t>(r8_398m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a25d7: add rax,0x28
                rdx_3b0p1 = rax_3b0 + 0x28;
            }
        // loc_56a25e1:
            // 0x56a25e1: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_3b0p1), r8_398m8);
        }
    // loc_56a25e6:
        // 0x56a25e6: mov rax,[rbp+0x1010]
        uint64_t rax_1010 = *reinterpret_cast<uint64_t*>(rbp + 0x1010);
        // 0x56a25ed: cmp rax,0x10 ; 0x56a25f1: jb short 0x56a262b
        if (rax_1010 >= 0x10) {
            // 0x56a25f3: mov rcx,[rbp+0xFF8]
            void* rcx_ff8 = *reinterpret_cast<void**>(rbp + 0xFF8);
            // 0x56a25fa: lea rdx,[rax+1]
            uintptr_t rdx_1010p1 = rax_1010 + 1;
            // 0x56a25fe: cmp rdx,0x1000 ; 0x56a2605: jb short 0x56a2626
            if (rdx_1010p1 >= 0x1000) {
                // 0x56a2607: mov r8,[rcx-8]
                void* r8_ff8m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_ff8) - 8);
                // 0x56a260b: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_ff8m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_ff8) - 8);
                // 0x56a260f: sub rcx,r8
                // 0x56a2612: cmp rcx,0x20 ; 0x56a2616: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_ff8m8) - reinterpret_cast<uintptr_t>(r8_ff8m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a261c: add rax,0x28
                rdx_1010p1 = rax_1010 + 0x28;
            }
        // loc_56a2626:
            // 0x56a2626: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_1010p1), r8_ff8m8);
        }
    // loc_56a262b:
        // 0x56a262b: mov rax,[rbp+0x1090]
        uint64_t rax_1090 = *reinterpret_cast<uint64_t*>(rbp + 0x1090);
        // 0x56a2632: cmp rax,0x10 ; 0x56a2636: jb short 0x56a2670
        if (rax_1090 >= 0x10) {
            // 0x56a2638: mov rcx,[rbp+0x1078]
            void* rcx_1078 = *reinterpret_cast<void**>(rbp + 0x1078);
            // 0x56a263f: lea rdx,[rax+1]
            uintptr_t rdx_1090p1 = rax_1090 + 1;
            // 0x56a2643: cmp rdx,0x1000 ; 0x56a264a: jb short 0x56a266b
            if (rdx_1090p1 >= 0x1000) {
                // 0x56a264c: mov r8,[rcx-8]
                void* r8_1078m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_1078) - 8);
                // 0x56a2650: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_1078m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_1078) - 8);
                // 0x56a2654: sub rcx,r8
                // 0x56a2657: cmp rcx,0x20 ; 0x56a265b: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_1078m8) - reinterpret_cast<uintptr_t>(r8_1078m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a2661: add rax,0x28
                rdx_1090p1 = rax_1090 + 0x28;
            }
        // loc_56a266b:
            // 0x56a266b: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_1090p1), r8_1078m8);
        }
    // loc_56a2670:
        // 0x56a2670: lea rcx,[rbp+0x510]
        rcx = rbp + 0x510;
        // 0x56a2677: call 0x56ADBB0
        sub_56adbb0(rcx);
        // 0x56a267c: mov rax,[rbp+0x10B8]
        uint64_t rax_10b8 = *reinterpret_cast<uint64_t*>(rbp + 0x10B8);
        // 0x56a2683: cmp rax,0x10 ; 0x56a2687: jb short 0x56a26c1
        if (rax_10b8 >= 0x10) {
            // 0x56a2689: mov rcx,[rbp+0x10A0]
            void* rcx_10a0 = *reinterpret_cast<void**>(rbp + 0x10A0);
            // 0x56a2690: lea rdx,[rax+1]
            uintptr_t rdx_10b8p1 = rax_10b8 + 1;
            // 0x56a2694: cmp rdx,0x1000 ; 0x56a269b: jb short 0x56a26bc
            if (rdx_10b8p1 >= 0x1000) {
                // 0x56a269d: mov r8,[rcx-8]
                void* r8_10a0m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_10a0) - 8);
                // 0x56a26a1: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_10a0m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_10a0) - 8);
                // 0x56a26a5: sub rcx,r8
                // 0x56a26a8: cmp rcx,0x20 ; 0x56a26ac: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_10a0m8) - reinterpret_cast<uintptr_t>(r8_10a0m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a26b2: add rax,0x28
                rdx_10b8p1 = rax_10b8 + 0x28;
            }
        // loc_56a26bc:
            // 0x56a26bc: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_10b8p1), r8_10a0m8);
        }
    // loc_56a26c1:
        // 0x56a26c1: mov rax,[rbp+0x1160]
        uint64_t rax_1160 = *reinterpret_cast<uint64_t*>(rbp + 0x1160);
        // 0x56a26c8: cmp rax,0x10 ; 0x56a26cc: jb short 0x56a2706
        if (rax_1160 >= 0x10) {
            // 0x56a26ce: mov rcx,[rbp+0x1148]
            void* rcx_1148 = *reinterpret_cast<void**>(rbp + 0x1148);
            // 0x56a26d5: lea rdx,[rax+1]
            uintptr_t rdx_1160p1 = rax_1160 + 1;
            // 0x56a26d9: cmp rdx,0x1000 ; 0x56a26e0: jb short 0x56a2701
            if (rdx_1160p1 >= 0x1000) {
                // 0x56a26e2: mov r8,[rcx-8]
                void* r8_1148m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_1148) - 8);
                // 0x56a26e6: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_1148m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_1148) - 8);
                // 0x56a26ea: sub rcx,r8
                // 0x56a26ed: cmp rcx,0x20 ; 0x56a26f1: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_1148m8) - reinterpret_cast<uintptr_t>(r8_1148m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a26f7: add rax,0x28
                rdx_1160p1 = rax_1160 + 0x28;
            }
        // loc_56a2701:
            // 0x56a2701: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_1160p1), r8_1148m8);
        }
    // loc_56a2706:
        // 0x56a2706: mov rax,[rbp+0x1128]
        uint64_t rax_1128 = *reinterpret_cast<uint64_t*>(rbp + 0x1128);
        // 0x56a270d: cmp rax,0x10 ; 0x56a2711: jb short 0x56a274b
        if (rax_1128 >= 0x10) {
            // 0x56a2713: mov rcx,[rbp+0x1110]
            void* rcx_1110 = *reinterpret_cast<void**>(rbp + 0x1110);
            // 0x56a271a: lea rdx,[rax+1]
            uintptr_t rdx_1128p1 = rax_1128 + 1;
            // 0x56a271e: cmp rdx,0x1000 ; 0x56a2725: jb short 0x56a2746
            if (rdx_1128p1 >= 0x1000) {
                // 0x56a2727: mov r8,[rcx-8]
                void* r8_1110m8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx_1110) - 8);
                // 0x56a272b: add rcx,0xFFFFFFFFFFFFFFF8
                void* rcx_1110m8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_1110) - 8);
                // 0x56a272f: sub rcx,r8
                // 0x56a2732: cmp rcx,0x20 ; 0x56a2736: jae 0x56a46b2
                if (reinterpret_cast<uintptr_t>(rcx_1110m8) - reinterpret_cast<uintptr_t>(r8_1110m8) >= 0x20) {
                    // 0x56a46b2: sub_56a46b2
                    boundary::sub_56a46b2();
                }
                // 0x56a273c: add rax,0x28
                rdx_1128p1 = rax_1128 + 0x28;
            }
        // loc_56a2746:
            // 0x56a2746: call 0xE935700
            sub_e935700(reinterpret_cast<void*>(rdx_1128p1), r8_1110m8);
        }
    // loc_56a274b:
        // 0x56a274b: cmp byte ptr [rbp+0xDC0],3 ; 0x56a2752: jne short 0x56a278b
        if (*reinterpret_cast<uint8_t*>(rbp + 0xDC0) == 3) {
            // 0x56a2754: mov rsi,[rbp+0xDB8]
            void* rsi_db8 = *reinterpret_cast<void**>(rbp + 0xDB8);
            // 0x56a275b: test rsi,rsi ; 0x56a275e: je short 0x56a278b
            if (rsi_db8 != nullptr) {
                // 0x56a2760: lock dec dword ptr [rsi+8] ; 0x56a2764: jne short 0x56a278b
                int32_t* ref1 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_db8) + 8);
                if (--(*ref1) == 0) {
                    // 0x56a2766: mov rax,[rsi] ; mov rax,[rax]
                    // 0x56a276c: mov rcx,rsi
                    // 0x56a276f: call qword ptr [0xF99FFA0]
                    sub_eea6040(rsi_db8, *reinterpret_cast<void**>(*reinterpret_cast<void**>(rsi_db8)));
                    // 0x56a2775: lock dec dword ptr [rsi+0xC] ; 0x56a2779: jne short 0x56a278b
                    int32_t* ref2 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_db8) + 0xC);
                    if (--(*ref2) == 0) {
                        // 0x56a277b: mov rax,[rsi] ; mov rax,[rax+8]
                        // 0x56a2782: mov rcx,rsi
                        // 0x56a2785: call qword ptr [0xF99FFA0]
                        sub_eea6040(rsi_db8, *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(rsi_db8)) + 8));
                    }
                }
            }
        }
        // 0x56a278b: mov rdi,[rbp+0xD90]
        void* rdi_d90 = *reinterpret_cast<void**>(rbp + 0xD90);
        // 0x56a2792: test rdi,rdi ; 0x56a2795: je short 0x56a2803
        if (rdi_d90 != nullptr) {
            // 0x56a2797: lea rbx,[rbp+0xD90]
            void* rbx_d90 = rbp + 0xD90;
            // 0x56a279e: mov r14,[rbp+0xD98]
            void* r14_d98 = *reinterpret_cast<void**>(rbp + 0xD98);
            // 0x56a27a5: jmp short 0x56a27b4
            goto loc_56a27b4_needed;
        // loc_56a27a7:
        loc_56a27a7_needed:
            // 0x56a27a7: nop [rax+rax]
            // 0x56a27b0: add rdi,0x28
            rdi_d90 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_d90) + 0x28);
        // loc_56a27b4:
        loc_56a27b4_needed:
            // 0x56a27b4: cmp rdi,r14 ; 0x56a27b7: je short 0x56a27f5
            while (rdi_d90 != r14_d98) {
                // 0x56a27b9: cmp byte ptr [rdi+0x18],2 ; 0x56a27bd: jne short 0x56a27b0
                if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi_d90) + 0x18) == 2) {
                    // 0x56a27bf: mov rsi,[rdi+8]
                    void* rsi_rdi8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_d90) + 8);
                    // 0x56a27c3: test rsi,rsi ; 0x56a27c6: je short 0x56a27b0
                    if (rsi_rdi8 != nullptr) {
                        // 0x56a27c8: lock dec dword ptr [rsi+8] ; 0x56a27cc: jne short 0x56a27b0
                        int32_t* ref1 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_rdi8) + 8);
                        if (--(*ref1) == 0) {
                            // 0x56a27ce: mov rax,[rsi] ; mov rax,[rax]
                            // 0x56a27d4: mov rcx,rsi
                            // 0x56a27d7: call qword ptr [0xF99FFA0]
                            sub_eea6040(rsi_rdi8, *reinterpret_cast<void**>(*reinterpret_cast<void**>(rsi_rdi8)));
                            // 0x56a27dd: lock dec dword ptr [rsi+0xC] ; 0x56a27e1: jne short 0x56a27b0
                            int32_t* ref2 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_rdi8) + 0xC);
                            if (--(*ref2) == 0) {
                                // 0x56a27e3: mov rax,[rsi] ; mov rax,[rax+8]
                                // 0x56a27ea: mov rcx,rsi
                                // 0x56a27ed: call qword ptr [0xF99FFA0]
                                sub_eea6040(rsi_rdi8, *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(rsi_rdi8)) + 8));
                            }
                        }
                    }
                }
                // 0x56a27b0: add rdi,0x28
                rdi_d90 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_d90) + 0x28);
            }
        }
    // loc_56a27f5:
        // 0x56a27f5: xorps xmm0,xmm0
        // 0x56a27f8: movups [rbx],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD90) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD98) = 0;
        // 0x56a27fb: mov qword ptr [rbx+0x10],0
        *reinterpret_cast<void**>(rbp + 0xDA0) = nullptr;
    // loc_56a2803:
        // 0x56a2803: lea rcx,[rbp+0xD50]
        rcx = rbp + 0xD50;
        // 0x56a280a: call 0x655CEA0
        sub_655cea0(rcx);
        // 0x56a280f: mov rsi,[rbp+0x858]
        void* rsi_858 = *reinterpret_cast<void**>(rbp + 0x858);
        // 0x56a2816: test rsi,rsi ; 0x56a2819: je short 0x56a2846
        if (rsi_858 != nullptr) {
            // 0x56a281b: lock dec dword ptr [rsi+8] ; 0x56a281f: jne short 0x56a2846
            int32_t* ref1 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_858) + 8);
            if (--(*ref1) == 0) {
                // 0x56a2821: mov rax,[rsi] ; mov rax,[rax]
                // 0x56a2827: mov rcx,rsi
                // 0x56a282a: call qword ptr [0xF99FFA0]
                sub_eea6040(rsi_858, *reinterpret_cast<void**>(*reinterpret_cast<void**>(rsi_858)));
                // 0x56a2830: lock dec dword ptr [rsi+0xC] ; 0x56a2834: jne short 0x56a2846
                int32_t* ref2 = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rsi_858) + 0xC);
                if (--(*ref2) == 0) {
                    // 0x56a2836: mov rax,[rsi] ; mov rax,[rax+8]
                    // 0x56a283d: mov rcx,rsi
                    // 0x56a2840: call qword ptr [0xF99FFA0]
                    sub_eea6040(rsi_858, *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(rsi_858)) + 8));
                }
            }
        }
    // loc_56a2846:
        // 0x56a2846: mov qword ptr [rbp+0x860],0
        *reinterpret_cast<void**>(rbp + 0x860) = nullptr;
        // 0x56a2851: mov dword ptr [rbp+0x868],0
        *reinterpret_cast<uint32_t*>(rbp + 0x868) = 0;
        // 0x56a285b: mov byte ptr [rbp+0x2A8],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2A8) = 0;
        // 0x56a2862: mov byte ptr [rbp+0x2B8],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2B8) = 0;
        // 0x56a2869: mov byte ptr [rbp+0x2BD],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2BD) = 0;
        // 0x56a2870: mov rax,0x100000002
        *reinterpret_cast<uint64_t*>(rbp + 0x2C0) = 0x100000002ULL;
        // 0x56a287a: mov byte ptr [rbp+0x2CB],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2CB) = 0;
        // 0x56a2881: mov byte ptr [rbp+0x2D0],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2D0) = 0;
        // 0x56a2888: mov byte ptr [rbp+0x2E8],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2E8) = 0;
        // 0x56a288f: mov byte ptr [rbp+0x2F8],0
        *reinterpret_cast<uint8_t*>(rbp + 0x2F8) = 0;
        // 0x56a2896: mov byte ptr [rbp+0x30C],0
        *reinterpret_cast<uint8_t*>(rbp + 0x30C) = 0;
        // 0x56a289d: mov byte ptr [rbp+0x320],0
        *reinterpret_cast<uint8_t*>(rbp + 0x320) = 0;
        // 0x56a28a4: mov byte ptr [rbp+0x325],0
        *reinterpret_cast<uint8_t*>(rbp + 0x325) = 0;
        // 0x56a28ab: mov byte ptr [rbp+0x327],0
        *reinterpret_cast<uint8_t*>(rbp + 0x327) = 0;
        // 0x56a28b2: mov byte ptr [rbp+0x329],0
        *reinterpret_cast<uint8_t*>(rbp + 0x329) = 0;
        // 0x56a28c0: mov byte ptr [rbp+0x32C],1
        *reinterpret_cast<uint8_t*>(rbp + 0x32C) = 1;
        // 0x56a28c7: mov qword ptr [rbp+0x4F0],1
        *reinterpret_cast<uint64_t*>(rbp + 0x4F0) = 1;
        // 0x56a28d2: lea rax,[rbp-0x38]
        void* rax_rbp38 = rbp - 0x38;
        // 0x56a28d6: mov [rbp+0x4F8],rax
        *reinterpret_cast<void**>(rbp + 0x4F8) = rax_rbp38;
        // 0x56a28dd: lea rax,[rbp+0x860]
        // 0x56a28e4: mov [rsp+0x30],rax
        *reinterpret_cast<void**>(rsp + 0x30) = rbp + 0x860;
        // 0x56a28e9: lea rax,[rbp+0x298]
        // 0x56a28f0: mov [rsp+0x28],rax
        *reinterpret_cast<void**>(rsp + 0x28) = rbp + 0x298;
        // 0x56a28f5: lea rax,[rbp+0x2B4]
        // 0x56a28fc: mov [rsp+0x20],rax
        *reinterpret_cast<void**>(rsp + 0x20) = rbp + 0x2B4;
        // 0x56a2901: lea rcx,[rbp+0x390]
        // 0x56a2908: lea rdx,[rbp+0xD18]
        // 0x56a290f: lea r9,[rbp+0x4F0]
        // 0x56a2916: mov r8,[rbp+0x1188]
        void* r8_1188 = *reinterpret_cast<void**>(rbp + 0x1188);
        // 0x56a291d: call 0xBB66E20
        sub_bb66e20(rcx, rbp + 0xD18, rbp + 0x4F0, r8_1188, rsi);
        // 0x56a2922: nop
        // 0x56a2923: movzx eax,word ptr [rbp+0x12D0]
        uint16_t face_idx = *reinterpret_cast<uint16_t*>(rbp + 0x12D0);
        // 0x56a292a: cmp ax,3 ; 0x56a292e: je 0x56a2d82
        if (face_idx == 3) {
            goto loc_56a2d82_needed;
        }
        // 0x56a2934: xorps xmm0,xmm0
        // 0x56a2937: movaps [rbp+0x520],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0x520) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x528) = 0;
        // 0x56a293e: movaps [rbp+0x510],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0x510) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x518) = 0;
        // 0x56a2945: mov rcx,[0x1233E1A8]
        void* alloc_obj4 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::AllocatorVtable);
        // 0x56a294c: mov rax,[rcx] ; mov rax,[rax+8] (dead loads)
        (void)*reinterpret_cast<void**>(alloc_obj4);
        (void)*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(alloc_obj4) + 8);
        // 0x56a2953: mov edx,0x20 ; 0x56a2958: call qword ptr [0xF99FFA0]
        void* rax_alloc5 = sub_eea6040(alloc_obj4, reinterpret_cast<void*>(0x20));
        // 0x56a295f: mov rsi,rax
        void* rsi_alloc5 = rax_alloc5;
        // 0x56a2962: test rax,rax ; 0x56a2965: je 0x56a4718
        if (rsi_alloc5 == nullptr) {
            // 0x56a4718: sub_56a4718
            boundary::sub_56a4718();
        }
        // 0x56a296b: mov [rbp+0x510],rsi
        *reinterpret_cast<void**>(rbp + 0x510) = rsi_alloc5;
        // 0x56a2972: mov qword ptr [rbp+0x520],0x12
        *reinterpret_cast<uint64_t*>(rbp + 0x520) = 0x12;
        // 0x56a297d: mov qword ptr [rbp+0x528],0x1F
        *reinterpret_cast<uint64_t*>(rbp + 0x528) = 0x1F;
        // 0x56a2988: movups xmm6,[0xF5EA9FE] "ForwardPBRSkyProbe"
        // 0x56a298f: movups [rsi],xmm6
        *reinterpret_cast<uint64_t*>(rsi_alloc5) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::Str_ForwardPBRSkyProbe);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi_alloc5) + 8) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::Str_ForwardPBRSkyProbe + 8);
        // 0x56a2992: mov word ptr [rsi+0x10],0x6562
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rsi_alloc5) + 0x10) = 0x6562;
        // 0x56a2998: mov byte ptr [rsi+0x12],0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rsi_alloc5) + 0x12) = 0;
        // 0x56a299c: lea rcx,[rbp+0x918]
        // 0x56a29a3: xorps xmm0,xmm0
        // 0x56a29ad: movaps [rbp+0x920],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0x920) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x928) = 0;
        // 0x56a29b4: movaps [rbp+0x910],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0x910) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x918) = 0;
        // 0x56a29bf: mov qword ptr [rbp+0x930],0xF
        *reinterpret_cast<uint64_t*>(rbp + 0x930) = 0xF;
        // 0x56a29c6: lea r9,[0xF5EA9E0] "ForwardPBRTransparentSkyProbe"
        // 0x56a29d1: mov edx,0x1D
        // 0x56a29d6: call 0x9D6D0
        sub_9d6d0(rbp + 0x910, reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(native::imageBase()) + DataSymbol::Str_ForwardPBRTransparentSkyProbe), 0x1D);
        // 0x56a29db: nop
        // 0x56a29dc: lea rsi,[rbp+0x438]
        rsi = rbp + 0x438;
        // 0x56a29e3: mov rbx,0x4ECD376056131ADD
        rbx = reinterpret_cast<void*>(0x4ECD376056131ADDULL);
        // 0x56a29ed: mov [rbp+0x910],rbx
        *reinterpret_cast<void**>(rbp + 0x910) = rbx;
        // 0x56a29f4: lea rax,[rbp+0x10D0]
        // 0x56a29fb: mov [rsp+0x38],rax
        *reinterpret_cast<void**>(rsp + 0x38) = rbp + 0x10D0;
        // 0x56a2a00: mov [rsp+0x30],r12
        *reinterpret_cast<void**>(rsp + 0x30) = r12;
        // 0x56a2a05: lea rax,[rbp+0x510]
        // 0x56a2a0c: mov [rsp+0x20],rax
        *reinterpret_cast<void**>(rsp + 0x20) = rbp + 0x510;
        // 0x56a2a11: mov byte ptr [rsp+0x28],1
        *reinterpret_cast<uint8_t*>(rsp + 0x28) = 1;
        // 0x56a2a16: lea r9,[rbp+0x910]
        // 0x56a2a1d: mov rcx,r15
        // 0x56a2a20: mov rdx,rsi
        // 0x56a2a23: mov r8d,2
        // 0x56a2a29: call 0x56A9B00
        sub_56a9b00(r15, rsi, rbp + 0x910, 2, rbp + 0x10D0, r12, nullptr, 1);
        // 0x56a2a2e: nop