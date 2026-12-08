// LIFT 0xbb81880 size 0x2231 1.26.62.01 sub_bb81880
// CHUNK 0xbb8232b..0xbb83298
// Unit U-EX7.bb81880.c01 -- sub_bb81880 part 2/3 range 0xbb8232b..0xbb83298
#include <emmintrin.h>
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb81880_chunk_c01.h"

#if 0
0xbb82340  call 0x76A8A0
0xbb8264a  call 0xBC2F1D0
0xbb82694  call qword ptr [0xF99FFA0]
0xbb826ba  call qword ptr [0xF99FFA0]
0xbb828f2  call qword ptr [0xF99FFA0]
0xbb8298d  call qword ptr [0xF99FFA0]
0xbb829b3  call qword ptr [0xF99FFA0]
0xbb829ea  call 0xBC2F1D0
0xbb82a5e  call qword ptr [0xF99FFA0]
0xbb82a89  call qword ptr [0xF99FFA0]
0xbb82acc  call 0xEEC6EC0
0xbb82d08  call 0x130EE0
0xbb82bf5  call 0x9BC830
0xbb82bae  call qword ptr [0xF99FFA0]
0xbb82be3  call qword ptr [0xF99FFA0]
0xbb82d08  call 0x130EE0
0xbb82d2b  call 0x568C420
0xbb82d3f  call 0x568CB30
0xbb82d53  call 0x5693A80
0xbb82d67  call 0x5693A80
0xbb82d7b  call 0x5693A80
0xbb82d8f  call 0x5693A80
0xbb82dac  call 0x56939C0
0xbb82dc9  call 0x56939C0
0xbb82de6  call 0x5693A80
0xbb82e03  call 0x5693A80
0xbb82e20  call 0x5693A80
0xbb82e3d  call 0x5693A80
0xbb82e51  call 0x56939C0
0xbb82e6e  call 0x5693A80
0xbb82ec3  call 0x9D6D0
0xbb82ee2  call 0xEEC6DE0
0xbb82f4d  call 0xE935700
0xbb82fbb  call 0xE935700
0xbb82f76  call 0x56ADBB0
0xbb8301d  call 0xE935700
0xbb83062  call 0xE935700
0xbb8306b  call 0x56ADBB0
0xbb830b0  call 0xE935700
0xbb830f5  call 0xE935700
0xbb8313a  call 0xE935700
0xbb83163  call qword ptr [0xF99FFA0]
0xbb83179  call qword ptr [0xF99FFA0]
0xbb831c7  call qword ptr [0xF99FFA0]
0xbb831dd  call qword ptr [0xF99FFA0]
0xbb831fa  call 0x655CEA0
0xbb8321a  call qword ptr [0xF99FFA0]
0xbb83230  call qword ptr [0xF99FFA0]
#endif

namespace native { namespace helpers {

static native::Boundary<void> k76A8A0("sub_76a8a0");
static native::Boundary<void> kBC2F1D0("sub_bc2f1d0");
static native::Boundary<void*, std::uint64_t> k9BC830("sub_9bc830");
static native::Boundary<void> k130EE0("sub_130ee0");
static native::Boundary<void> k568C420("sub_568c420");
static native::Boundary<void> k568CB30("sub_568cb30");
static native::Boundary<void> k5693A80("sub_5693a80");
static native::Boundary<void> k56939C0("sub_56939c0");
static native::Boundary<void> k9D6D0("sub_9d6d0");
static native::Boundary<void> kE935700("sub_e935700");
static native::Boundary<void> k56ADBB0("sub_56adbb0");
static native::Boundary<void> k655CEA0("sub_655cea0");

static inline std::uintptr_t imageBase() { return native::imageBase(); }
static inline std::uint64_t gData(std::uint32_t rva){ return native::gameData<std::uint64_t>(rva); }
static inline void* gPtr(std::uint32_t rva){ return reinterpret_cast<void*>(native::imageBase() + rva); }
static inline const char* gStr(std::uint32_t rva){ return reinterpret_cast<const char*>(native::imageBase() + rva); }

template<typename T> static inline T& F(SubBb81880ChunkC01State* s, std::ptrdiff_t off){
    return *reinterpret_cast<T*>(s->frame + (off + kFrameLow));
}
template<typename T> static inline T& O(void* obj, std::ptrdiff_t off){
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(obj) + off);
}
// Indirect calls through [0xF99FFA0]: rax holds the vtable-slot function pointer;
// call it with rcx=this and rdx=arg, matching "call the pointer in RAX".
using VCallFn = std::uint64_t(std::uint64_t rcx, std::uint64_t rdx);
static inline std::uint64_t vcall(std::uint64_t rax, std::uint64_t rcx, std::uint64_t rdx){
    return reinterpret_cast<VCallFn*>(rax)(rcx, rdx);
}

void sub_bb81880_chunk2(SubBb81880ChunkC01State* s) {
    // ==== 0xbb8232b..0xbb82345: store object, call 0x76A8A0 ====
    F<std::uint64_t>(s, 0x2A0) = s->rdi;                              // 0xbb8232b mov [rbp+0x2A0],rdi
    // 0xbb82332 lea rcx,[rbp+0xDE8]; 0xbb82339 lea rdx,[rbp+0xE70] (args, unused beyond call)
    k76A8A0();                                                        // 0xbb82340 call 0x76A8A0
    // 0xbb82346..0xbb8238d: copy descriptor fields from stack args into frame
    s->r8  = F<std::uint64_t>(s, 0x1000);                             // 0xbb82346 mov r8,[rbp+0x1000]
    s->rax = F<std::uint64_t>(s, 0xDE8);                              // 0xbb8234d mov rax,[rbp+0xDE8]
    s->rdx = F<std::uint64_t>(s, 0xDF0);                              // 0xbb82354 mov rdx,[rbp+0xDF0]
    s->rcx = F<std::uint64_t>(s, 0xE08);                              // 0xbb8235b mov rcx,[rbp+0xE08]
    F<std::uint64_t>(s, 0xE08) = 0xF;                                 // 0xbb82362 mov [rbp+0xE08],0xF
    F<std::uint8_t>(s, 0xDF0) = 0;                                    // 0xbb8236d mov [rbp+0xDF0],0
    F<std::uint64_t>(s, 0xDB0) = 0;                                   // 0xbb82374 mov [rbp+0xDB0],0
    F<std::uint64_t>(s, 0xD90) = F<std::uint64_t>(s, 0xDF0);          // 0xbb8237f mov [rbp+0xD90],rdx
    F<std::uint64_t>(s, 0xD88) = F<std::uint64_t>(s, 0xDE8);          // 0xbb82386 mov [rbp+0xD88],rax
    // 0xbb8238d..0xbb824ed: movups copies from stack args into frame 0x880..0x9B8
    { __m128i x0 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xFF8));  // 0xbb8238d
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xA50)) = x0;          // 0xbb82398
      F<std::uint64_t>(s, 0xA70) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0xFF8)) + 0x10); // 0xbb8239f
      x0 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xFF8));          // 0xbb823aa
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xA60)) = x0;          // 0xbb823b5
      F<std::uint64_t>(s, 0xDA0) = 0;                                         // 0xbb823bc
      F<std::uint64_t>(s, 0xDA8) = 0xF;                                       // 0xbb823c7
      F<std::uint8_t>(s, 0xD90) = 0;                                          // 0xbb823d2
      __m128i x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1070)); // 0xbb823d9
      __m128i x2 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1070)) + 0x10); // 0xbb823dd
      __m128i x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1070)) + 0x20); // 0xbb823e2
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8A0)) = x3;          // 0xbb823ee
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x890)) = x2;          // 0xbb823f5
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x880)) = x1;          // 0xbb823fc
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1068));         // 0xbb82403
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8B0)) = x1;          // 0xbb8240e
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1060));         // 0xbb82415
      x2 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1060)) + 0x10); // 0xbb82419
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1060)) + 0x20); // 0xbb8241e
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8E0)) = x3;          // 0xbb8242a
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8D0)) = x2;          // 0xbb82431
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8C0)) = x1;          // 0xbb82438
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1058));         // 0xbb8243f
      x2 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1058)) + 0x10); // 0xbb82443
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1058)) + 0x20); // 0xbb82448
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x910)) = x3;          // 0xbb82454
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x900)) = x2;          // 0xbb8245b
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x8F0)) = x1;          // 0xbb82462
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1050));         // 0xbb82469
      x2 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1050)) + 0x10); // 0xbb8246d
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1050)) + 0x20); // 0xbb82472
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x940)) = x3;          // 0xbb8247e
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x930)) = x2;          // 0xbb82485
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x920)) = x1;          // 0xbb8248c
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1048));         // 0xbb82493
      x2 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1048)) + 0x10); // 0xbb82497
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1048)) + 0x20); // 0xbb8249c
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x970)) = x3;          // 0xbb824a8
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x960)) = x2;          // 0xbb824af
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x950)) = x1;          // 0xbb824b6
      F<std::uint64_t>(s, 0x990) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1048)) + 0x18 + 0x10); // 0xbb824bd
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(&F<std::uint64_t>(s, 0x1048)) + 0x18); // 0xbb824cc
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x980)) = x1;          // 0xbb824d0
      F<std::uint64_t>(s, 0x9A8) = F<std::uint64_t>(s, 0x1058);               // 0xbb824d7
      x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x1048));         // 0xbb824e2
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x998)) = x1;          // 0xbb824e6
    }
    F<std::uint64_t>(s, 0x9B0) = s->r12;                              // 0xbb824ed
    F<std::uint16_t>(s, 0x9B8) = static_cast<std::uint16_t>(s->r14);  // 0xbb824f4
    F<std::uint32_t>(s, 0x9BC) = 0;                                    // 0xbb824fc
    F<std::uint8_t>(s, 0x9C0) = 0;                                     // 0xbb82506
    F<std::uint64_t>(s, 0x9C8) = s->r15;                              // 0xbb8250d
    F<std::uint8_t>(s, 0x9D2) = 0;                                     // 0xbb82514
    F<std::uint64_t>(s, 0x9D8) = s->rbx;                              // 0xbb8251b
    F<std::uint16_t>(s, 0x9E0) = 0;                                    // 0xbb82522
    F<std::uint32_t>(s, 0x9E4) = 0;                                    // 0xbb8252b
    F<std::uint8_t>(s, 0x9E8) = 0;                                     // 0xbb82535
    // 0xbb8253c..0xbb825d6: copy from frame 0xE28..0xE48 into 0x9F0..0xA4A
    F<std::uint64_t>(s, 0x9F0) = F<std::uint64_t>(s, 0xE48);          // 0xbb8253c
    F<std::uint8_t>(s, 0x9FA) = 0;                                     // 0xbb8254a
    F<std::uint64_t>(s, 0xA00) = F<std::uint64_t>(s, 0xE40);          // 0xbb82551
    F<std::uint16_t>(s, 0xA08) = 0;                                    // 0xbb8255f
    F<std::uint32_t>(s, 0xA0C) = 0;                                    // 0xbb82568
    F<std::uint8_t>(s, 0xA10) = 0;                                     // 0xbb82572
    F<std::uint64_t>(s, 0xA18) = F<std::uint64_t>(s, 0xE38);          // 0xbb82579
    F<std::uint8_t>(s, 0xA22) = 0;                                     // 0xbb82587
    F<std::uint64_t>(s, 0xA28) = F<std::uint64_t>(s, 0xE30);          // 0xbb8258e
    F<std::uint16_t>(s, 0xA30) = 0x540;                                // 0xbb8259c
    F<std::uint32_t>(s, 0xA34) = 0;                                    // 0xbb825a5
    F<std::uint8_t>(s, 0xA38) = 0;                                     // 0xbb825af
    F<std::uint64_t>(s, 0xA40) = F<std::uint64_t>(s, 0xE28);          // 0xbb825b6
    F<std::uint8_t>(s, 0xA4A) = 0;                                     // 0xbb825c4
    F<std::uint64_t>(s, 0x878) = 0;                                    // 0xbb825cb
    F<std::uint64_t>(s, 0x858) = F<std::uint64_t>(s, 0xDF8);          // 0xbb825d6
    { __m128i x0 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xDF8)); // 0xbb825eb
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x860)) = x0;   // 0xbb825f2
    }
    F<std::uint64_t>(s, 0x870) = F<std::uint64_t>(s, 0xDE8);          // 0xbb825f9
    F<std::uint64_t>(s, 0xE00) = 0;                                    // 0xbb82600
    F<std::uint64_t>(s, 0x850) = F<std::uint64_t>(s, 0xDE8);          // 0xbb8260b
    // 0xbb82612..0xbb8264a: string header copy + call 0xBC2F1D0
    { __m128i x0 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, -0x50)); // 0xbb82612
      __m128i x1 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, -0x40)); // 0xbb82616
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x340)) = x1;   // 0xbb8261a
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x330)) = x0;   // 0xbb82621
      F<std::uint64_t>(s, -0x40) = 0;                                  // 0xbb82628
      F<std::uint64_t>(s, -0x38) = 0xF;                                // 0xbb82630
      F<std::uint8_t>(s, -0x50) = 0;                                   // 0xbb82638
    }
    void* rdi_350 = reinterpret_cast<void*>(s->rbp + 0x350);         // 0xbb8263c lea rdi
    s->rcx = reinterpret_cast<std::uint64_t>(rdi_350);               // 0xbb82643 mov rcx,rdi
    s->rdx = s->rbp - 0x30;                                          // 0xbb82646 lea rdx,[rbp-0x30]
    kBC2F1D0();                                                      // 0xbb8264a call 0xBC2F1D0
    // 0xbb82650..0xbb826cb: rsi/rbx setup, 0x620 zero, object ptr test
    s->rsi = s->rbp + 0xA50;                                         // 0xbb82650 lea rsi,[rbp+0xA50]
    s->rbx = s->rbp + 0x5E8;                                         // 0xbb82657 lea rbx,[rbp+0x5E8]
    F<std::uint64_t>(s, 0x620) = 0;                                   // 0xbb8265e
    s->rcx = F<std::uint64_t>(s, 0x2A0);                             // 0xbb82669 mov rcx,[rbp+0x2A0]
    if (s->rcx == 0) { s->next = 0xBB826CB; return; }                 // 0xbb82670 test; 0xbb82673 je
    void* r14 = reinterpret_cast<void*>(s->rbp + 0x268);             // 0xbb82675 lea r14,[rbp+0x268]
    if (s->rcx == reinterpret_cast<std::uint64_t>(r14)) { s->next = 0xBB8268A; return; } // 0xbb8267c cmp; 0xbb8267f je
    F<std::uint64_t>(s, 0x620) = s->rcx;                             // 0xbb82681 mov [rbp+0x620],rcx
    // fallthrough -> 0xbb826c0
    F<std::uint64_t>(s, 0x2A0) = 0;                                   // 0xbb826c0 mov [rbp+0x2A0],0
    // loc_bb826cb
    F<std::uint64_t>(s, 0x650) = 0;                                   // 0xbb826cb mov [rbp+0x650],0
    // 0xbb826d6..0xbb828d8: copy descriptor block from rsi-0x1F8..rsi+0x20 into frame 0x630..0x848
    void* rsi_src = reinterpret_cast<void*>(s->rsi);                  // rsi = [rbp+0xA50] (set at 0xbb82650)
    { __m128i x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1F8); // 0xbb826d6
      __m128i x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1E8); // 0xbb826dd
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x630)) = x0;   // 0xbb826e4
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x640)) = x1;   // 0xbb826eb
      F<std::uint64_t>(s, 0x868) = 0;                                  // 0xbb826f2
      F<std::uint64_t>(s, 0x870) = 0xF;                                // 0xbb826fd
      F<std::uint8_t>(s, 0x858) = 0;                                   // 0xbb82708
      F<std::uint64_t>(s, 0x628) = F<std::uint64_t>(s, 0x850);         // 0xbb8270f
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1D0); // 0xbb8271d
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1C0); // 0xbb82724
      __m128i x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1B0); // 0xbb8272b
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x678)) = x3;   // 0xbb82732
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x668)) = x1;   // 0xbb82739
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x658)) = x0;   // 0xbb82740
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x1A0); // 0xbb82747
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x688)) = x0;   // 0xbb8274e
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x190); // 0xbb82755
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x180); // 0xbb8275c
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x170); // 0xbb82763
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6B8)) = x3;   // 0xbb8276a
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6A8)) = x1;   // 0xbb82771
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x698)) = x0;   // 0xbb82778
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x160); // 0xbb8277f
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x150); // 0xbb82786
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x140); // 0xbb8278d
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6E8)) = x3;   // 0xbb82794
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6D8)) = x1;   // 0xbb8279b
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6C8)) = x0;   // 0xbb827a2
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x130); // 0xbb827a9
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x120); // 0xbb827b0
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x110); // 0xbb827b7
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x718)) = x3;   // 0xbb827be
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x708)) = x1;   // 0xbb827c5
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x6F8)) = x0;   // 0xbb827cc
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x100); // 0xbb827d3
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xF0);  // 0xbb827da
      x3 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xE0);  // 0xbb827e1
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x748)) = x3;   // 0xbb827e8
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x738)) = x1;   // 0xbb827ef
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x728)) = x0;   // 0xbb827f6
      F<std::uint64_t>(s, 0x768) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xC0); // 0xbb827fd
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xD0); // 0xbb8280b
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x758)) = x0;   // 0xbb82812
      F<std::uint64_t>(s, 0x780) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xA8); // 0xbb82819
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xB8); // 0xbb82827
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x770)) = x0;   // 0xbb8282e
      F<std::uint64_t>(s, 0x7A8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x80); // 0xbb82835
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0xA0); // 0xbb82840
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x90);  // 0xbb82847
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x798)) = x1;   // 0xbb8284e
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x788)) = x0;   // 0xbb82855
      F<std::uint64_t>(s, 0x7D0) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x58); // 0xbb8285c
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x78); // 0xbb82867
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x68); // 0xbb8286b
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x7C0)) = x1;   // 0xbb8286f
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x7B0)) = x0;   // 0xbb82876
      F<std::uint64_t>(s, 0x7F8) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x30); // 0xbb8287d
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x50); // 0xbb82888
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x40); // 0xbb8288c
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x7E8)) = x1;   // 0xbb82890
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x7D8)) = x0;   // 0xbb82897
      F<std::uint64_t>(s, 0x820) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 8);  // 0xbb8289e
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x28); // 0xbb828a9
      x1 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) - 0x18); // 0xbb828ad
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x810)) = x1;   // 0xbb828b1
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x800)) = x0;   // 0xbb828b8
      x0 = *reinterpret_cast<__m128i*>(rsi_src);                       // 0xbb828bf
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x828)) = x0;   // 0xbb828c2
      F<std::uint64_t>(s, 0x848) = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi_src) + 0x20); // 0xbb828c9
      x0 = *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(rsi_src) + 0x10); // 0xbb828d4
      *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0x838)) = x0;   // 0xbb828d8
    }
    // 0xbb828df..0xbb82905: allocator call for 0x340 object via [0xF99FFA0]
    s->rcx = gData(0x1233E1A8);                                        // 0xbb828df mov rcx,[0x1233E1A8]
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);     // 0xbb828e6 mov rax,[rcx]
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);     // 0xbb828e9 mov rax,[rax+8]
    s->rdx = 0x340;                                                    // 0xbb828ed mov edx,0x340
    s->rax = vcall(s->rax, s->rcx, s->rdx);                            // 0xbb828f2 call qword ptr [0xF99FFA0] (rax=fn ptr)
    s->r15 = s->rax;                                                   // 0xbb828f9 mov r15,rax
    if (s->r15 == 0) { s->next = 0xBB832AE; return; }                  // 0xbb828fc test; 0xbb828ff je
    // loc_bb82905: object header init
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 8) = 0x100000001ull;     // 0xbb82905 mov [r15+8],0x100000001
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0) = reinterpret_cast<std::uint64_t>(gPtr(0xF09A740)); // 0xbb82913 [r15]=vtable
    s->r12 = F<std::uint64_t>(s, 0x348);                                       // 0xbb82924 mov r12,[rbp+0x348]
    s->rsi = F<std::uint64_t>(s, 0x330);                                       // 0xbb82924 mov rsi,[rbp+0x330]
    s->r14 = F<std::uint64_t>(s, 0x340);                                       // 0xbb8292b mov r14,[rbp+0x340]
    { __m128i x0 = _mm_setzero_si128();                                        // 0xbb82932 xorps xmm0
      *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(s->r15) + 0x28) = x0; // 0xbb82935
      *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(s->r15) + 0x18) = x0; // 0xbb8293a
    }
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x38) = 0xF;             // 0xbb8293f [r15+0x38]=0xF
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x40) = 0;               // 0xbb82947 [r15+0x40]=0
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x10) = reinterpret_cast<std::uint64_t>(gPtr(0xF25BF10)); // 0xbb8294f
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x80) = 0;               // 0xbb8295e [r15+0x80]=0
    s->r13 = s->r15 + 0x48;                                                    // 0xbb8295a lea r13,[r15+0x48]
    // 0xbb82969..0xbb829c4: test 0x620 and vcall chain
    s->rcx = F<std::uint64_t>(s, 0x620);                                       // 0xbb82969
    if (s->rcx == 0) { /* goto loc_bb829c4 */ }                                // 0xbb82970 test; 0xbb82973 je
    else if (s->rcx == s->rbx) { s->next = 0xBB82983; return; }                // 0xbb82975 cmp; 0xbb82978 je
    else { O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x80) = s->rcx; /* goto loc_bb829b9 */ } // 0xbb8297a
    // loc_bb82983:
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);             // 0xbb82983 mov rax,[rcx]
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);             // 0xbb82986 mov rax,[rax+8]
    s->rdx = s->r13;                                                           // 0xbb8298a mov rdx,r13
    s->rax = vcall(s->rax, s->rcx, s->rdx);                                    // 0xbb8298d call qword ptr [0xF99FFA0]
    O<std::uint64_t>(reinterpret_cast<void*>(s->r15), 0x80) = s->rax;          // 0xbb82993 mov [r15+0x80],rax
    s->rcx = F<std::uint64_t>(s, 0x620);                                       // 0xbb8299a
    if (s->rcx == 0) { /* goto loc_bb829c4 */ }                                // 0xbb829a1 test; 0xbb829a4 je
    else if (s->rcx == s->rbx) { /* setne path */ }                            // 0xbb829a6 cmp; 0xbb829a9 setne
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);             // 0xbb829ac
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0x20);          // 0xbb829af mov rax,[rax+0x20]
    s->rax = vcall(s->rax, s->rcx, s->rdx);                                    // 0xbb829b3 call qword ptr [0xF99FFA0]
    // loc_bb829b9:
    F<std::uint64_t>(s, 0x620) = 0;                                            // 0xbb829b9
    // loc_bb829c4:
    F<std::uint64_t>(s, 0xEA0) = s->r13;                                       // 0xbb829c4 mov [rbp+0xEA0],r13
    F<std::uint64_t>(s, 0xE90) = s->r15 + 0x10;                                // 0xbb829cb lea rax,[r15+0x10]; mov [rbp+0xE90],rax
    s->rbx = s->r15 + 0x88;                                                    // 0xbb829d6 lea rbx,[r15+0x88]
    s->rcx = s->rbx;                                                           // 0xbb829dd mov rcx,rbx
    s->rdx = reinterpret_cast<std::uint64_t>(rdi_350);                         // 0xbb829e0 mov rdx,rdi
    F<std::uint64_t>(s, 0xEC0) = s->r15;                                       // 0xbb829e3 mov [rbp+0xEC0],r15
    kBC2F1D0();                                                                // 0xbb829ea call 0xBC2F1D0
    // 0xbb829f0..0xbb82a0b: zero xmm0, clear object fields, js check
    { __m128i x0 = _mm_setzero_si128();                                        // 0xbb829f0 xorps xmm0
      s->rax = F<std::uint64_t>(s, 0xEC0);                                     // 0xbb829f3 mov rax,[rbp+0xEC0]
      *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(s->rax) + 0x330) = x0; // 0xbb829fa
      *reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(s->rax) + 0x320) = x0; // 0xbb82a01
    }
    if (static_cast<std::int64_t>(s->r14) < 0) { s->next = 0xBB83622; return; } // 0xbb82a08 test r14; 0xbb82a0b js
    // 0xbb82a11..0xbb82a9c: string buffer alloc (small/large) and store
    void* rdi_obj = reinterpret_cast<void*>(s->rax + 0x320);                  // 0xbb82a11 lea rdi,[rax+0x320]
    std::uint32_t r13d = 0xF;                                                 // 0xbb82a18 mov r13d,0xF
    if (s->r14 >= 0x10) {                                                     // 0xbb82a1e cmp; 0xbb82a22 jb -> 0xbb82aa2
        F<std::uint64_t>(s, 0xEB0) = s->rbx;                                  // 0xbb82a24 mov [rbp+0xEB0],rbx
        std::uint64_t rdx = s->r14 | 0xF;                                     // 0xbb82a2b/0xbb82a2e
        if (rdx >= 0x17) r13d = static_cast<std::uint32_t>(rdx);              // 0xbb82a32 cmp; 0xbb82a36 mov; 0xbb82a3c cmovae
        else r13d = 0x16;
        s->rcx = gData(0x1233E1A8);                                           // 0xbb82a40 mov rcx,[0x1233E1A8]
        s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);        // 0xbb82a47
        s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);        // 0xbb82a4a
        if (rdx < 0xFFF) {                                                    // 0xbb82a4e cmp; 0xbb82a55 jb -> 0xbb82a82
            // loc_bb82a82 (small alloc)
            std::uint64_t r15 = r13d + 1;                                     // 0xbb82a82
            s->rdx = r15;                                                     // 0xbb82a86
            s->rax = vcall(s->rax, s->rcx, s->rdx);                           // 0xbb82a89 call qword ptr [0xF99FFA0]
            s->rbx = s->rax;                                                  // 0xbb82a90
            if (s->rax == 0) { s->next = 0xBB832CC; return; }                 // 0xbb82a93 test; 0xbb82a96 je
        } else {                                                              // 0xbb82a57 large alloc
            std::uint64_t r15 = r13d + 0x28;                                  // 0xbb82a57
            s->rdx = r15;                                                     // 0xbb82a5b
            s->rax = vcall(s->rax, s->rcx, s->rdx);                           // 0xbb82a5e call qword ptr [0xF99FFA0]
            s->rbx = s->rax;                                                  // 0xbb82a65
            if (s->rax == 0) { s->next = 0xBB832BE; return; }                 // 0xbb82a68 test; 0xbb82a6b je
            s->rax = s->rbx;                                                  // 0xbb82a71
            s->rbx += 0x27;                                                   // 0xbb82a74
            s->rbx &= 0xFFFFFFFFFFFFFFE0ull;                                  // 0xbb82a78
            O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), -8) = s->rax;   // 0xbb82a7c mov [rbx-8],rax
            // jmp 0xbb82a9c
        }
    } // else goto 0xbb82aa2
    // loc_bb82a9c:
    O<std::uint64_t>(rdi_obj, 0) = s->rbx;                                    // 0xbb82a9c mov [rdi],rbx
    rdi_obj = reinterpret_cast<void*>(s->rbx);                                // 0xbb82a9f mov rdi,rbx
    // loc_bb82aa2:
    void* rdx_str = (s->r12 >= 0x10) ? reinterpret_cast<void*>(s->rsi) : reinterpret_cast<void*>(s->rbp + 0x330); // 0xbb82aa2/6/9/ab
    s->rbx = F<std::uint64_t>(s, 0xEC0);                                      // 0xbb82ab1 mov rbx,[rbp+0xEC0]
    O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x330) = s->r14;        // 0xbb82ab8 mov [rbx+0x330],r14
    O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x338) = r13d;          // 0xbb82abf mov [rbx+0x338],r13
    s->rcx = reinterpret_cast<std::uint64_t>(rdi_obj);                        // 0xbb82ac6 mov rcx,rdi
    s->r8 = s->r14;                                                           // 0xbb82ac9 mov r8,r14
    sub_eec6ec0(s->rcx, reinterpret_cast<std::uint64_t>(rdx_str), s->r8, s->r9); // 0xbb82acc call 0xEEC6EC0
    O<std::uint8_t>(reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi_obj) + s->r14), 0) = 0; // 0xbb82ad1 mov [rdi+r14],0
    // 0xbb82ad6..0xbb82d18: shared_ptr map insert at [rbp+0xED0]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                                  // 0xbb82ad6
    s->r12 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x10);                     // 0xbb82add
    if (s->r12 == O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x18)) { s->next = 0xBB82B08; return; } // 0xbb82ae1
    s->rax = F<std::uint64_t>(s, 0xE90);                                                  // 0xbb82ae7
    O<std::uint64_t>(reinterpret_cast<void*>(s->r12), 0) = s->rax;                        // 0xbb82aee
    O<std::uint64_t>(reinterpret_cast<void*>(s->r12), 8) = s->rbx;                        // 0xbb82af2
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x10) + 0x10;              // 0xbb82af7/afb
    O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x10) = s->rax;                     // 0xbb82aff
    /* goto 0xbb82d18 */                                                                   // 0xbb82b03
    // loc_bb82b08:
    s->rsi = s->rcx + 8;                                                                   // 0xbb82b08
    s->r9 = s->rbx; s->r9 += 0xC;                                                          // 0xbb82b0c/0xbb82b0f
    s->r8 = s->rbx;                                                                        // 0xbb82b13
    s->r13 = s->r12;                                                                       // 0xbb82b16
    s->r13 -= O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);                        // 0xbb82b19 sub r13,[rsi]
    s->rax = s->r13; s->rax >>= 4;                                                         // 0xbb82b1c/0xbb82b1f sar
    std::uint64_t rdi = s->rax + 1;                                                        // 0xbb82b23
    s->rbx = s->rax; s->rbx >>= 1;                                                         // 0xbb82b27/0xbb82b2a shr
    s->rcx = 0xFFFFFFFFFFFFFFFull;                                                         // 0xbb82b2d
    std::uint64_t rdx2 = s->rcx - s->rbx;                                                  // 0xbb82b37/0xbb82b3a
    s->rbx += s->rax;                                                                      // 0xbb82b3d
    if (s->rbx <= rdi) s->rbx = rdi;                                                       // 0xbb82b40/43 cmovbe
    if (s->rax > rdx2) s->rbx = s->rcx;                                                    // 0xbb82b47/4a cmova
    s->rcx = s->r8 + 8;                                                                    // 0xbb82b4e lea rcx,[r8+8]
    s->rax = s->rbx;                                                                       // 0xbb82b52
    if ((s->rax >> 0x3C) != 0) { s->next = 0xBB8362F; return; }                            // 0xbb82b55 shr; 0xbb82b59 jne
    if (s->rbx == 0) { /* goto loc_bb82bfb */ }                                            // 0xbb82b5f/0xbb82b62 je
    else {
        s->r15 = s->rbx; s->r15 <<= 4;                                                     // 0xbb82b68/0xbb82b6b shl
        if (s->rbx >= 0x100) {                                                             // 0xbb82b6f cmp; 0xbb82b76 jb -> bd2
            F<std::uint64_t>(s, 0xEB0) = s->r9;                                            // 0xbb82b76
            F<std::uint64_t>(s, 0xEA0) = s->rcx;                                           // 0xbb82b7d
            if (s->rbx >= 0xFFFFFFFFFFFFFFFull) { s->next = 0xBB83AAA; return; }           // 0xbb82b86/90 jae -> 0xBB83AAA
            s->r15 += 0x27;                                                                // 0xbb82b99
            s->rcx = gData(0x1233E1A8);                                                    // 0xbb82b9d
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);                 // 0xbb82ba4
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);                 // 0xbb82ba7
            s->rdx = s->r15;                                                               // 0xbb82bab
            s->rax = vcall(s->rax, s->rcx, s->rdx);                                        // 0xbb82bae call qword ptr [0xF99FFA0]
            s->r14 = s->rax;                                                               // 0xbb82bb5 mov r14,rax
            if (s->rax == 0) { s->next = 0xBB832DC; return; }                              // 0xbb82bb8 test; 0xbb82bbb je
            s->rax = s->r14;                                                               // 0xbb82bc1
            s->r14 += 0x27; s->r14 &= 0xFFFFFFFFFFFFFFE0ull;                               // 0xbb82bc4/0xbb82bc8
            O<std::uint64_t>(reinterpret_cast<void*>(s->r14), -8) = s->rax;                // 0xbb82bcc mov [r14-8],rax
            /* goto 0xbb82bfe */                                                            // 0xbb82bd0
        } else {                                                                           // 0xbb82bd2 (rbx < 0x100)
            s->rcx = gData(0x1233E1A8);                                                    // 0xbb82bd2
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0);                 // 0xbb82bd9
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);                 // 0xbb82bdc
            s->rdx = s->r15;                                                               // 0xbb82be0
            s->rax = vcall(s->rax, s->rcx, s->rdx);                                        // 0xbb82be3 call qword ptr [0xF99FFA0]
            s->r14 = s->rax;                                                               // 0xbb82bea mov r14,rax
            if (s->rax != 0) { /* goto 0xbb82bfe */ }                                      // 0xbb82bed test; 0xbb82bf0 jne
            else {
                s->rcx = s->r15;                                                           // 0xbb82bf2
                s->r14 = reinterpret_cast<std::uint64_t>(k9BC830(s->rcx));                 // 0xbb82bf5 call 0x9BC830
            }
        }
    }
    // loc_bb82bfb:
    s->r14 = 0;                                                                            // 0xbb82bfb xor r14d,r14d
    // loc_bb82bfe:
    s->rax = F<std::uint64_t>(s, 0xE90);                                                   // 0xbb82bfe
    O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->r13), 0) = s->rax;                // 0xbb82c05 mov [r14+r13],rax
    s->rax = F<std::uint64_t>(s, 0xEC0);                                                   // 0xbb82c09
    O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->r13 + 8), 0) = s->rax;            // 0xbb82c10 mov [r14+r13+8],rax
    s->rcx = F<std::uint64_t>(s, 0xED0);                                                   // 0xbb82c15
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 8);                         // 0xbb82c1c mov rax,[rcx+8]
    s->rcx = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x10);                      // 0xbb82c20 mov rcx,[rcx+0x10]
    if (s->r12 == s->rcx) { /* goto loc_bb82cbe */ }                                      // 0xbb82c24/0xbb82c27 je
    if (s->rax == s->r12) { /* goto loc_bb82c77 */ }                                      // 0xbb82c2d/0xbb82c30 je
    // loc_bb82c40: shift loop
    s->rcx = 0;                                                                            // 0xbb82c32 xor ecx,ecx
    { __m128i x0 = _mm_setzero_si128();                                                    // 0xbb82c34 xorps xmm0
      for (;;) {                                                                           // loc_bb82c40
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx), 0) = 0;               // 0xbb82c40 movups [r14+rcx],xmm0
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx), 0); // 0xbb82c45
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx + 8), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx + 8), 0); // 0xbb82c4d
          O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx), 0) = 0;               // 0xbb82c57 movups [rax+rcx],xmm0
          std::uint64_t rdx = s->rax + s->rcx;                                             // 0xbb82c5b
          rdx += 0x10;                                                                     // 0xbb82c5f
          s->rcx += 0x10;                                                                  // 0xbb82c63
          if (rdx != s->r12) continue;                                                     // 0xbb82c67/0xbb82c6a jne
          break;
      }
    }
    s->rax = F<std::uint64_t>(s, 0xED0);                                                   // 0xbb82c6c
    s->rcx = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0x10);                      // 0xbb82c73 mov rcx,[rax+0x10]
    // loc_bb82c77:
    if (s->r12 == s->rcx) { /* goto loc_bb82cfc */ }                                      // 0xbb82c77/0xbb82c7a je
    s->rax = s->r14 + s->r13; s->rax += 0x10;                                              // 0xbb82c80/0xbb82c84
    std::uint64_t rdx = 0;                                                                 // 0xbb82c88
    { __m128i x0 = _mm_setzero_si128();                                                    // 0xbb82c8a xorps xmm0
      for (;;) {                                                                           // loc_bb82c90
          O<std::uint64_t>(reinterpret_cast<void*>(s->rax + rdx), 0) = 0;                  // 0xbb82c90
          O<std::uint64_t>(reinterpret_cast<void*>(s->rax + rdx), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->r12 + rdx), 0); // 0xbb82c94
          O<std::uint64_t>(reinterpret_cast<void*>(s->rax + rdx + 8), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->r12 + rdx + 8), 0); // 0xbb82c9c
          O<std::uint64_t>(reinterpret_cast<void*>(s->r12 + rdx), 0) = 0;                  // 0xbb82ca6 movups [r12+rdx],xmm0
          std::uint64_t r8 = s->r12 + rdx; r8 += 0x10;                                     // 0xbb82cab/0xbb82caf
          rdx += 0x10;                                                                     // 0xbb82cb3
          if (r8 != s->rcx) continue;                                                      // 0xbb82cb7/0xbb82cba jne
          break;
      }
    }
    /* goto 0xbb82cfc */                                                                    // 0xbb82cbc
    // loc_bb82cbe:
    if (s->rax == s->r12) { /* goto loc_bb82cfc */ }                                       // 0xbb82cbe/0xbb82cc1 je
    s->rcx = 0;                                                                            // 0xbb82cc3
    { __m128i x0 = _mm_setzero_si128();                                                    // 0xbb82cc5 xorps xmm0
      for (;;) {                                                                           // loc_bb82cd0
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx), 0) = 0;               // 0xbb82cd0
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx), 0); // 0xbb82cd5
          O<std::uint64_t>(reinterpret_cast<void*>(s->r14 + s->rcx + 8), 0) = O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx + 8), 0); // 0xbb82cdd
          O<std::uint64_t>(reinterpret_cast<void*>(s->rax + s->rcx), 0) = 0;               // 0xbb82ce7
          std::uint64_t rdx = s->rax + s->rcx;                                             // 0xbb82ceb
          rdx += 0x10;                                                                     // 0xbb82cef
          s->rcx += 0x10;                                                                  // 0xbb82cf3
          if (rdx != s->r12) continue;                                                     // 0xbb82cf7/0xbb82cfa jne
          break;
      }
    }
    // loc_bb82cfc:
    s->rcx = s->rsi;                                                                  // 0xbb82cfc mov rcx,rsi
    s->rdx = s->r14;                                                                  // 0xbb82cff mov rdx,r14
    s->r8 = rdi;                                                                      // 0xbb82d02 mov r8,rdi
    s->r9 = s->rbx;                                                                   // 0xbb82d05 mov r9,rbx
    k130EE0();                                                                        // 0xbb82d08 call 0x130EE0
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d0d
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x10);                // 0xbb82d14
    // loc_bb82d18:
    s->rdx = s->rbp + 0x838;                             // 0xbb82d18 lea rdx,[rbp+0x838]
    O<std::uint8_t>(reinterpret_cast<void*>(s->rcx), 0x60) = 1;                      // 0xbb82d1f mov [rcx+0x60],1
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), -0x10);              // 0xbb82d23 mov rax,[rax-0x10]
    O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x58) = s->rax;               // 0xbb82d27 mov [rcx+0x58],rax
    k568C420();                                                                      // 0xbb82d2b call 0x568C420
    s->rdx = s->rbp + 0x828;                                   // 0xbb82d31 lea rdx,[rbp+0x828]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d38
    k568CB30();                                                                      // 0xbb82d3f call 0x568CB30
    s->rdx = s->rbp + 0x800;                                   // 0xbb82d45 lea rdx,[rbp+0x800]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d4c
    k5693A80();                                                                      // 0xbb82d53 call 0x5693A80
    s->rdx = s->rbp + 0x7D8;                                   // 0xbb82d59 lea rdx,[rbp+0x7D8]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d60
    k5693A80();                                                                      // 0xbb82d67 call 0x5693A80
    s->rdx = s->rbp + 0x7B0;                                   // 0xbb82d6d lea rdx,[rbp+0x7B0]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d74
    k5693A80();                                                                      // 0xbb82d7b call 0x5693A80
    s->rdx = s->rbp + 0x788;                                   // 0xbb82d81 lea rdx,[rbp+0x788]
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82d88
    k5693A80();                                                                      // 0xbb82d8f call 0x5693A80
    if (F<std::uint8_t>(s, 0x780) == 1) {                                           // 0xbb82d95/0xbb82d9c
        s->rdx = s->rbp + 0x770;                               // 0xbb82d9e
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82da5
        k56939C0();                                                                  // 0xbb82dac call 0x56939C0
    }
    if (F<std::uint8_t>(s, 0x768) == 1) {                                           // 0xbb82db2/0xbb82db9
        s->rdx = s->rbp + 0x758;                               // 0xbb82dbb
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82dc2
        k56939C0();                                                                  // 0xbb82dc9 call 0x56939C0
    }
    if (F<std::uint8_t>(s, 0x750) == 1) {                                           // 0xbb82dcf/0xbb82dd6
        s->rdx = s->rbp + 0x728;                               // 0xbb82dd8
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82ddf
        k5693A80();                                                                  // 0xbb82de6 call 0x5693A80
    }
    if (F<std::uint8_t>(s, 0x720) == 1) {                                           // 0xbb82dec/0xbb82df3
        s->rdx = s->rbp + 0x6F8;                               // 0xbb82df5
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82dfc
        k5693A80();                                                                  // 0xbb82e03 call 0x5693A80
    }
    if (F<std::uint8_t>(s, 0x6F0) == 1) {                                           // 0xbb82e09/0xbb82e10
        s->rdx = s->rbp + 0x6C8;                               // 0xbb82e12
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82e19
        k5693A80();                                                                  // 0xbb82e20 call 0x5693A80
    }
    if (F<std::uint8_t>(s, 0x6C0) == 1) {                                           // 0xbb82e26/0xbb82e2d
        s->rdx = s->rbp + 0x698;                               // 0xbb82e2f
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82e36
        k5693A80();                                                                  // 0xbb82e3d call 0x5693A80
    }
    s->rdx = s->rbp + 0x688;                                   // 0xbb82e43
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82e4a
    k56939C0();                                                                      // 0xbb82e51 call 0x56939C0
    if (F<std::uint8_t>(s, 0x680) == 1) {                                           // 0xbb82e57/0xbb82e5e
        s->rdx = s->rbp + 0x658;                               // 0xbb82e60
        s->rcx = F<std::uint64_t>(s, 0xED0);                                         // 0xbb82e67
        k5693A80();                                                                  // 0xbb82e6e call 0x5693A80
    }
    s->rax = s->rbp + 0x628;                                                         // 0xbb82e74/0xbb82e7b
    s->rcx = F<std::uint64_t>(s, 0xED0);                                             // 0xbb82e7b
    s->rbx = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), 0x58);               // 0xbb82e82
    s->rcx = s->rbx + 8;                                                             // 0xbb82e86
    if (s->rcx == s->rax) { /* goto 0xbb82eeb */ }                                   // 0xbb82e8a/0xbb82e8d je
    s->rsi = F<std::uint64_t>(s, 0x640);                                             // 0xbb82e8f
    if (F<std::uint64_t>(s, 0x648) < 0x10) { /* goto 0xbb82ea9 */ }                  // 0xbb82e96/0xbb82e9e jb
    s->r9 = F<std::uint64_t>(s, 0x630);                                              // 0xbb82ea0
    /* goto 0xbb82eb0 */                                                              // 0xbb82ea7
    // loc_bb82ea9:
    s->r9 = s->rbp + 0x630;                                                          // 0xbb82ea9 lea r9,[rbp+0x630]
    // loc_bb82eb0:
    void* rdi_ptr = reinterpret_cast<void*>(s->rbx + 0x10);                          // 0xbb82eb0 lea rdi,[rbx+0x10]
    s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x28);               // 0xbb82eb4 mov rax,[rbx+0x28]
    if (s->rsi <= s->rax) { /* goto 0xbb82ecb */ }                                   // 0xbb82eb8/0xbb82ebb jbe
    s->rcx = reinterpret_cast<std::uint64_t>(rdi_ptr);                               // 0xbb82ebd mov rcx,rdi
    s->rdx = s->rsi;                                                                  // 0xbb82ec0 mov rdx,rsi
    k9D6D0();                                                                        // 0xbb82ec3 call 0x9D6D0
    /* goto 0xbb82eeb */                                                              // 0xbb82ec9 jmp
    // loc_bb82ecb:
    if (s->rax < 0x10) { /* goto 0xbb82ed5 */ }                                      // 0xbb82ecb/0xbb82ecf jb
    rdi_ptr = reinterpret_cast<void*>(O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x10)); // 0xbb82ed1 mov rdi,[rbx+0x10]
    // loc_bb82ed5:
    O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x20) = s->rsi;                // 0xbb82ed5 mov [rbx+0x20],rsi
    s->rcx = reinterpret_cast<std::uint64_t>(rdi_ptr);                               // 0xbb82ed9 mov rcx,rdi
    s->rdx = s->r9;                                                                   // 0xbb82edc mov rdx,r9
    s->r8 = s->rsi;                                                                   // 0xbb82edf mov r8,rsi
    sub_eec6de0(s->rcx, s->rdx, s->r8, s->r9);                                     // 0xbb82ee2 call 0xEEC6DE0 (placeholder)
    O<std::uint8_t>(reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdi_ptr) + s->rsi), 0) = 0; // 0xbb82ee7 mov [rdi+rsi],0
    // loc_bb82eeb:
    s->rax = F<std::uint64_t>(s, 0x628);                                            // 0xbb82eeb mov rax,[rbp+0x628]
    O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 8) = s->rax;                  // 0xbb82ef2 mov [rbx+8],rax
    O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x30) = 0;                    // 0xbb82ef6 mov [rbx+0x30],0
    s->rax = F<std::uint64_t>(s, 0xED0);                                            // 0xbb82efe
    O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0x58) = 0;                    // 0xbb82f05 mov [rax+0x58],0
    s->rax = F<std::uint64_t>(s, 0x648);                                            // 0xbb82f0d
    if (s->rax < 0x10) { /* goto 0xbb82f52 */ }                                     // 0xbb82f14/0xbb82f18 jb
    s->rcx = F<std::uint64_t>(s, 0x630);                                            // 0xbb82f1a
    s->rdx = s->rax + 1;                                                             // 0xbb82f21 lea rdx,[rax+1]
    if (s->rdx < 0x1000) { /* goto 0xbb82f4d */ }                                    // 0xbb82f25/0xbb82f2c jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb82f2e mov r8,[rcx-8]
    s->rcx -= 8;                                                                     // 0xbb82f32
    s->rcx -= s->r8;                                                                 // 0xbb82f36 sub rcx,r8
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb82f39/0xbb82f3d jae
    s->rax += 0x28;                                                                  // 0xbb82f43
    s->rdx = s->rax;                                                                  // 0xbb82f47
    s->rcx = s->r8;                                                                   // 0xbb82f4a
    // loc_bb82f4d:
    kE935700();                                                                      // 0xbb82f4d call 0xE935700
    // loc_bb82f52:
    F<std::uint64_t>(s, 0x640) = 0;                                                 // 0xbb82f52
    F<std::uint64_t>(s, 0x648) = 0xF;                                               // 0xbb82f5d
    F<std::uint8_t>(s, 0x630) = 0;                                                  // 0xbb82f68
    s->rcx = s->rbp + 0x330;                                                        // 0xbb82f6f lea rcx,[rbp+0x330]
    k56ADBB0();                                                                      // 0xbb82f76 call 0x56ADBB0
    s->rax = F<std::uint64_t>(s, 0x870);                                            // 0xbb82f7b
    if (s->rax < 0x10) { /* goto 0xbb82fc0 */ }                                     // 0xbb82f82/0xbb82f86 jb
    s->rcx = F<std::uint64_t>(s, 0x858);                                            // 0xbb82f88
    s->rdx = s->rax + 1;                                                             // 0xbb82f8f
    if (s->rdx < 0x1000) { /* goto 0xbb82fbb */ }                                    // 0xbb82f93/0xbb82f9a jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb82f9c
    s->rcx -= 8;                                                                     // 0xbb82fa0
    s->rcx -= s->r8;                                                                 // 0xbb82fa4
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb82fa7/0xbb82fab jae
    s->rax += 0x28;                                                                  // 0xbb82fb1
    s->rdx = s->rax;                                                                  // 0xbb82fb5
    s->rcx = s->r8;                                                                   // 0xbb82fb8
    // loc_bb82fbb:
    kE935700();                                                                      // 0xbb82fbb call 0xE935700
    // loc_bb82fc0:
    F<std::uint64_t>(s, 0x868) = 0;                                                 // 0xbb82fc0
    F<std::uint64_t>(s, 0x870) = 0xF;                                               // 0xbb82fcb
    F<std::uint8_t>(s, 0x858) = 0;                                                  // 0xbb82fd6
    s->rax = F<std::uint64_t>(s, 0xDA8);                                            // 0xbb82fdd
    if (s->rax < 0x10) { /* goto 0xbb83022 */ }                                      // 0xbb82fe4/0xbb82fe8 jb
    s->rcx = F<std::uint64_t>(s, 0xD90);                                            // 0xbb82fea
    s->rdx = s->rax + 1;                                                             // 0xbb82ff1
    if (s->rdx < 0x1000) { /* goto 0xbb8301d */ }                                    // 0xbb82ff5/0xbb82ffc jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb82ffe
    s->rcx -= 8;                                                                     // 0xbb83002
    s->rcx -= s->r8;                                                                 // 0xbb83006
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb83009/0xbb8300d jae
    s->rax += 0x28;                                                                  // 0xbb83013
    s->rdx = s->rax;                                                                  // 0xbb83017
    s->rcx = s->r8;                                                                   // 0xbb8301a
    // loc_bb8301d:
    kE935700();                                                                      // 0xbb8301d call 0xE935700
    // loc_bb83022:
    s->rax = F<std::uint64_t>(s, 0xE08);                                            // 0xbb83022
    if (s->rax < 0x10) { /* goto 0xbb83067 */ }                                      // 0xbb83029/0xbb8302d jb
    s->rcx = F<std::uint64_t>(s, 0xDF0);                                            // 0xbb8302f
    s->rdx = s->rax + 1;                                                             // 0xbb83036
    if (s->rdx < 0x1000) { /* goto 0xbb83062 */ }                                    // 0xbb8303a/0xbb83041 jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb83043
    s->rcx -= 8;                                                                     // 0xbb83047
    s->rcx -= s->r8;                                                                 // 0xbb8304b
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb8304e/0xbb83052 jae
    s->rax += 0x28;                                                                  // 0xbb83058
    s->rdx = s->rax;                                                                  // 0xbb8305c
    s->rcx = s->r8;                                                                   // 0xbb8305f
    // loc_bb83062:
    kE935700();                                                                      // 0xbb83062 call 0xE935700
    // loc_bb83067:
    s->rcx = s->rbp - 0x50;                                                         // 0xbb83067 lea rcx,[rbp-0x50]
    k56ADBB0();                                                                      // 0xbb8306b call 0x56ADBB0
    s->rax = F<std::uint64_t>(s, 0xE68);                                            // 0xbb83070
    if (s->rax < 0x10) { /* goto 0xbb830b5 */ }                                      // 0xbb83077/0xbb8307b jb
    s->rcx = F<std::uint64_t>(s, 0xE50);                                            // 0xbb8307d
    s->rdx = s->rax + 1;                                                             // 0xbb83084
    if (s->rdx < 0x1000) { /* goto 0xbb830b0 */ }                                    // 0xbb83088/0xbb8308f jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb83091
    s->rcx -= 8;                                                                     // 0xbb83095
    s->rcx -= s->r8;                                                                 // 0xbb83099
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb8309c/0xbb830a0 jae
    s->rax += 0x28;                                                                  // 0xbb830a6
    s->rdx = s->rax;                                                                  // 0xbb830aa
    s->rcx = s->r8;                                                                   // 0xbb830ad
    // loc_bb830b0:
    kE935700();                                                                      // 0xbb830b0 call 0xE935700
    // loc_bb830b5:
    s->rax = F<std::uint64_t>(s, 0xDD8);                                             // 0xbb830b5
    if (s->rax < 0x10) { /* goto 0xbb830fa */ }                                      // 0xbb830bc/0xbb830c0 jb
    s->rcx = F<std::uint64_t>(s, 0xDC0);                                            // 0xbb830c2
    s->rdx = s->rax + 1;                                                             // 0xbb830c9
    if (s->rdx < 0x1000) { /* goto 0xbb830f5 */ }                                    // 0xbb830cd/0xbb830d4 jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb830d6
    s->rcx -= 8;                                                                     // 0xbb830da
    s->rcx -= s->r8;                                                                 // 0xbb830de
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb830e1/0xbb830e5 jae
    s->rax += 0x28;                                                                  // 0xbb830eb
    s->rdx = s->rax;                                                                  // 0xbb830ef
    s->rcx = s->r8;                                                                   // 0xbb830f2
    // loc_bb830f5:
    kE935700();                                                                      // 0xbb830f5 call 0xE935700
    // loc_bb830fa:
    s->rax = F<std::uint64_t>(s, 0xE88);                                            // 0xbb830fa
    if (s->rax < 0x10) { /* goto 0xbb8313f */ }                                      // 0xbb83101/0xbb83105 jb
    s->rcx = F<std::uint64_t>(s, 0xE70);                                            // 0xbb83107
    s->rdx = s->rax + 1;                                                             // 0xbb8310e
    if (s->rdx < 0x1000) { /* goto 0xbb8313a */ }                                    // 0xbb83112/0xbb83119 jb
    s->r8 = O<std::uint64_t>(reinterpret_cast<void*>(s->rcx), -8);                 // 0xbb8311b
    s->rcx -= 8;                                                                     // 0xbb8311f
    s->rcx -= s->r8;                                                                 // 0xbb83123
    if (s->rcx >= 0x20) { s->next = 0xBB832EA; return; }                            // 0xbb83126/0xbb8312a jae
    s->rax += 0x28;                                                                  // 0xbb83130
    s->rdx = s->rax;                                                                  // 0xbb83134
    s->rcx = s->r8;                                                                   // 0xbb83137
    // loc_bb8313a:
    kE935700();                                                                      // 0xbb8313a call 0xE935700
    // loc_bb8313f:
    if (F<std::uint8_t>(s, 0xAE8) != 3) { /* goto 0xbb8317f */ }                     // 0xbb8313f/0xbb83146 jne
    s->rsi = F<std::uint64_t>(s, 0xAE0);                                            // 0xbb83148
    if (s->rsi == 0) { /* goto 0xbb8317f */ }                                        // 0xbb8314f/0xbb83152 je
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) {   // 0xbb83154/0xbb83158
        s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);              // 0xbb8315a
        s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0);              // 0xbb8315d
        s->rcx = s->rsi;                                                            // 0xbb83160
        s->rax = vcall(s->rax, s->rcx, s->rdx);                                      // 0xbb83163 call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) { // 0xbb83169/0xbb8316d
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);          // 0xbb8316f
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);          // 0xbb83172
            s->rcx = s->rsi;                                                        // 0xbb83176
            s->rax = vcall(s->rax, s->rcx, s->rdx);                                  // 0xbb83179 call qword ptr [0xF99FFA0]
        }
    }
    // loc_bb8317f:
    s->rdi = F<std::uint64_t>(s, 0xAB8);                                            // 0xbb8317f
    if (s->rdi == 0) { /* goto 0xbb831f3 */ }                                        // 0xbb83186/0xbb83189 je
    s->rbx = s->rbp + 0xAB8;                                                         // 0xbb8318b lea rbx,[rbp+0xAB8]
    s->r14 = F<std::uint64_t>(s, 0xAC0);                                             // 0xbb83192
    // loc_bb831a4:
    for (;;) {
        if (s->rdi == s->r14) break;                                                  // 0xbb831a4 cmp; 0xbb831a7 je
        if (O<std::uint8_t>(reinterpret_cast<void*>(s->rdi), 0x18) != 2) { s->rdi += 0x28; continue; } // 0xbb831a9/0xbb831ad
        s->rsi = O<std::uint64_t>(reinterpret_cast<void*>(s->rdi), 8);               // 0xbb831af
        if (s->rsi == 0) { s->rdi += 0x28; continue; }                              // 0xbb831b3/0xbb831b6 je
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) { // 0xbb831b8/0xbb831bc
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);          // 0xbb831be
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0);          // 0xbb831c1
            s->rcx = s->rsi;                                                        // 0xbb831c4
            s->rax = vcall(s->rax, s->rcx, s->rdx);                                  // 0xbb831c7 call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) { // 0xbb831cd/0xbb831d1
                s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);       // 0xbb831d3
                s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);       // 0xbb831d6
                s->rcx = s->rsi;                                                    // 0xbb831da
                s->rax = vcall(s->rax, s->rcx, s->rdx);                              // 0xbb831dd call qword ptr [0xF99FFA0]
            }
        }
        s->rdi += 0x28;                                                              // 0xbb831e3
    }
    // loc_bb831e5:
    { __m128i x0 = _mm_setzero_si128();                                             // 0xbb831e5 xorps xmm0
      *reinterpret_cast<__m128i*>(s->rbx) = x0;                                      // 0xbb831e8 movups [rbx],xmm0
      O<std::uint64_t>(reinterpret_cast<void*>(s->rbx), 0x10) = 0;                   // 0xbb831eb mov [rbx+0x10],0
    }
    // loc_bb831f3:
    s->rcx = s->rbp + 0xA78;                                                        // 0xbb831f3 lea rcx,[rbp+0xA78]
    k655CEA0();                                                                     // 0xbb831fa call 0x655CEA0
    s->rsi = F<std::uint64_t>(s, 0xE20);                                            // 0xbb831ff
    if (s->rsi != 0) {                                                              // 0xbb83206 test; 0xbb83209 je
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) { // 0xbb8320b/0xbb8320f
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);          // 0xbb83211
            s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 0);          // 0xbb83214
            s->rcx = s->rsi;                                                        // 0xbb83217
            s->rax = vcall(s->rax, s->rcx, s->rdx);                                  // 0xbb8321a call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) { // 0xbb83220/0xbb83224
                s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rsi), 0);      // 0xbb83226
                s->rax = O<std::uint64_t>(reinterpret_cast<void*>(s->rax), 8);       // 0xbb83229
                s->rcx = s->rsi;                                                    // 0xbb8322d
                s->rax = vcall(s->rax, s->rcx, s->rdx);                              // 0xbb83230 call qword ptr [0xF99FFA0]
            }
        }
    }
    // loc_bb83236: restore xmm6..xmm15 from frame 0xEE0..0xF70
    { __m128i xmm6 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xEE0));   // 0xbb83236 (local; not in state)
      __m128i xmm7 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xEF0));   // 0xbb8323d
      __m128i xmm8 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF00));   // 0xbb83244
      __m128i xmm9 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF10));   // 0xbb8324c
      __m128i xmm10 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF20));  // 0xbb83254
      __m128i xmm11 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF30)); // 0xbb8325c
      __m128i xmm12 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF40)); // 0xbb83264
      __m128i xmm13 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF50)); // 0xbb8326c
      __m128i xmm14 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF60)); // 0xbb83274
      __m128i xmm15 = *reinterpret_cast<__m128i*>(&F<std::uint64_t>(s, 0xF70)); // 0xbb8327c
      (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10;
      (void)xmm11; (void)xmm12; (void)xmm13; (void)xmm14; (void)xmm15;
    }
    // 0xbb83284..0xbb83297: epilogue
    s->rsp += 0x1008;                                                           // 0xbb83284 add rsp,0x1008
    s->rbx = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb8328b pop rbx
    s->rdi = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb8328c pop rdi
    s->rsi = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb8328d pop rsi
    s->r12 = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb8328e pop r12
    s->r13 = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb83290 pop r13
    s->r14 = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb83292 pop r14
    s->r15 = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb83294 pop r15
    s->rbp = *reinterpret_cast<std::uint64_t*>(s->rsp); s->rsp += 8;            // 0xbb83296 pop rbp
    s->next = 0xBB83297;                                                        // 0xbb83297 ret (normal path)
    return;
} // end sub_bb81880_chunk2
LIFT_FN(sub_bb81880_chunk_c01, "sub_bb81880 chunk 0xbb8232b..0xbb83298", 0xBB81880,
        sub_bb81880_chunk2, nullptr);
} } // namespace native::helpers