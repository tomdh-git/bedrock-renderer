// LIFT 0x67b8030 size 0x1b83 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x67B8E4B..0x67B9BB3
// Unit X4.67b8030.c01 -- chunk 2/2 of BgfxFrameBuilder::endFrame (part 2/2; 0xd67 bytes, range
// 0x67b8e4b..0x67b9bb3). Static inline step function; live state in ChunkState_67b8030_c01
// (docs/functions/67b8030.md 'Chunk state'). Translates list@0x548 (tail), vector@0x518 down to
// vector@0x18, list@0x8 with the tail-call epilogue, and the shared validation-failure block.
// Every block carries the instruction range it implements (// 0xA..0xB beside the block; per
// statement addresses inline); every call is quoted verbatim in the #if 0 proof block at the
// end of this file. No instruction in 0x67b8e4b..0x67b9bb3 is skipped, including the error path
// (the shared block at 0x67b9b99 ends with int3 at 0x67b9bb2, the last instruction of the chunk).
#include <intrin.h>
#include <cstdint>
#include <cstddef>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67b8030_c01.h"

namespace native {

static inline void sub_67b8030_chunk_c01(ChunkState_67b8030_c01& s) {
    BgfxFrameBuilder_probe* b = reinterpret_cast<BgfxFrameBuilder_probe*>(s.rsi);

    // 0x67B8E4B..0x67B8E91 : list@0x548: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x548;                         // 0x67B8E4B  mov rax,[rsi+0x548] ; 0x67B8E52  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B8E56  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B8E5D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B8E60  test rcx,rcx ; 0x67B8E63  je short 0x67B8E85 ; 0x67B8E65  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B8E70  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                      // 0x67B8E73  mov edx,0x20 ; 0x67B8E78  call 0xE935700
                node = next;                                      // 0x67B8E7D  mov rcx,rdi ; 0x67B8E80  test rdi,rdi ; 0x67B8E83  jne short 0x67B8E70
            }
        }
        sub_e935700(b->list_0x548, 0x20ui64);                     // 0x67B8E85  mov rcx,[rsi+0x548] ; 0x67B8E8C  mov edx,0x20 ; 0x67B8E91  call 0xE935700
    }

    // 0x67B8E96..0x67B8EE3 : vector@0x518: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x518.start;                         // 0x67B8E96  mov rcx,[rsi+0x518]
        if (start != nullptr) {                                   // 0x67B8E9D  test rcx,rcx ; 0x67B8EA0  je short 0x67B8EEB ; 0x67B8EA5  nop [rax+rax] (no-op)
            uint64_t size = (uint64_t)b->vec_0x518.end - (uint64_t)start; // 0x67B8EA2  mov rdx,[rsi+0x528] ; 0x67B8EA9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B8EAC  cmp rdx,0x1000 ; 0x67B8EB3  jb short 0x67B8ED1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8EB5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8EB9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8EBD  sub rcx,rax ; 0x67B8EC0  cmp rcx,0x20 ; 0x67B8EC4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B8ECA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B8ECE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B8ED1  lea rdi,[rsi+0x518] ; 0x67B8ED8  call 0xE935700
            b->vec_0x518.start = nullptr;                         // 0x67B8EDD  xorps xmm0,xmm0 ; 0x67B8EE0  movups [rdi],xmm0
            b->vec_0x518.end = nullptr;                           // 0x67B8EE3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8EEB..0x67B8F31 : list@0x508: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x508;                         // 0x67B8EEB  mov rax,[rsi+0x508] ; 0x67B8EF2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B8EF6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B8EFD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B8F00  test rcx,rcx ; 0x67B8F03  je short 0x67B8F25 ; 0x67B8F05  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B8F10  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B8F13  mov edx,0x18 ; 0x67B8F18  call 0xE935700
                node = next;                                      // 0x67B8F1D  mov rcx,rdi ; 0x67B8F20  test rdi,rdi ; 0x67B8F23  jne short 0x67B8F10
            }
        }
        sub_e935700(b->list_0x508, 0x18ui64);                     // 0x67B8F25  mov rcx,[rsi+0x508] ; 0x67B8F2C  mov edx,0x18 ; 0x67B8F31  call 0xE935700
    }

    // 0x67B8F36..0x67B8F83 : vector@0x4d8: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x4d8.start;                         // 0x67B8F36  mov rcx,[rsi+0x4d8]
        if (start != nullptr) {                                   // 0x67B8F3D  test rcx,rcx ; 0x67B8F40  je short 0x67B8F8B
            uint64_t size = (uint64_t)b->vec_0x4d8.end - (uint64_t)start; // 0x67B8F42  mov rdx,[rsi+0x4e8] ; 0x67B8F49  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B8F4C  cmp rdx,0x1000 ; 0x67B8F53  jb short 0x67B8F71
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8F55  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8F59  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8F5D  sub rcx,rax ; 0x67B8F60  cmp rcx,0x20 ; 0x67B8F64  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B8F6A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B8F6E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B8F71  lea rdi,[rsi+0x4d8] ; 0x67B8F78  call 0xE935700
            b->vec_0x4d8.start = nullptr;                         // 0x67B8F7D  xorps xmm0,xmm0 ; 0x67B8F80  movups [rdi],xmm0
            b->vec_0x4d8.end = nullptr;                           // 0x67B8F83  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8F8B..0x67B8FD1 : list@0x4c8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x4c8;                         // 0x67B8F8B  mov rax,[rsi+0x4c8] ; 0x67B8F92  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B8F96  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B8F9D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B8FA0  test rcx,rcx ; 0x67B8FA3  je short 0x67B8FC5 ; 0x67B8FA5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B8FB0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B8FB3  mov edx,0x18 ; 0x67B8FB8  call 0xE935700
                node = next;                                      // 0x67B8FBD  mov rcx,rdi ; 0x67B8FC0  test rdi,rdi ; 0x67B8FC3  jne short 0x67B8FB0
            }
        }
        sub_e935700(b->list_0x4c8, 0x18ui64);                     // 0x67B8FC5  mov rcx,[rsi+0x4c8] ; 0x67B8FCC  mov edx,0x18 ; 0x67B8FD1  call 0xE935700
    }

    // 0x67B8FD6..0x67B9023 : vector@0x498: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x498.start;                         // 0x67B8FD6  mov rcx,[rsi+0x498]
        if (start != nullptr) {                                   // 0x67B8FDD  test rcx,rcx ; 0x67B8FE0  je short 0x67B902B
            uint64_t size = (uint64_t)b->vec_0x498.end - (uint64_t)start; // 0x67B8FE2  mov rdx,[rsi+0x4a8] ; 0x67B8FE9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B8FEC  cmp rdx,0x1000 ; 0x67B8FF3  jb short 0x67B9011
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8FF5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8FF9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8FFD  sub rcx,rax ; 0x67B9000  cmp rcx,0x20 ; 0x67B9004  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B900A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B900E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9011  lea rdi,[rsi+0x498] ; 0x67B9018  call 0xE935700
            b->vec_0x498.start = nullptr;                         // 0x67B901D  xorps xmm0,xmm0 ; 0x67B9020  movups [rdi],xmm0
            b->vec_0x498.end = nullptr;                           // 0x67B9023  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B902B..0x67B9071 : list@0x488: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x488;                         // 0x67B902B  mov rax,[rsi+0x488] ; 0x67B9032  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9036  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B903D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9040  test rcx,rcx ; 0x67B9043  je short 0x67B9065 ; 0x67B9045  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9050  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9053  mov edx,0x18 ; 0x67B9058  call 0xE935700
                node = next;                                      // 0x67B905D  mov rcx,rdi ; 0x67B9060  test rdi,rdi ; 0x67B9063  jne short 0x67B9050
            }
        }
        sub_e935700(b->list_0x488, 0x18ui64);                     // 0x67B9065  mov rcx,[rsi+0x488] ; 0x67B906C  mov edx,0x18 ; 0x67B9071  call 0xE935700
    }

    // 0x67B9076..0x67B90C3 : vector@0x458: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x458.start;                         // 0x67B9076  mov rcx,[rsi+0x458]
        if (start != nullptr) {                                   // 0x67B907D  test rcx,rcx ; 0x67B9080  je short 0x67B90CB
            uint64_t size = (uint64_t)b->vec_0x458.end - (uint64_t)start; // 0x67B9082  mov rdx,[rsi+0x468] ; 0x67B9089  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B908C  cmp rdx,0x1000 ; 0x67B9093  jb short 0x67B90B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9095  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9099  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B909D  sub rcx,rax ; 0x67B90A0  cmp rcx,0x20 ; 0x67B90A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B90AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B90AE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B90B1  lea rdi,[rsi+0x458] ; 0x67B90B8  call 0xE935700
            b->vec_0x458.start = nullptr;                         // 0x67B90BD  xorps xmm0,xmm0 ; 0x67B90C0  movups [rdi],xmm0
            b->vec_0x458.end = nullptr;                           // 0x67B90C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B90CB..0x67B9111 : list@0x448: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x448;                         // 0x67B90CB  mov rax,[rsi+0x448] ; 0x67B90D2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B90D6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B90DD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B90E0  test rcx,rcx ; 0x67B90E3  je short 0x67B9105 ; 0x67B90E5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B90F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B90F3  mov edx,0x18 ; 0x67B90F8  call 0xE935700
                node = next;                                      // 0x67B90FD  mov rcx,rdi ; 0x67B9100  test rdi,rdi ; 0x67B9103  jne short 0x67B90F0
            }
        }
        sub_e935700(b->list_0x448, 0x18ui64);                     // 0x67B9105  mov rcx,[rsi+0x448] ; 0x67B910C  mov edx,0x18 ; 0x67B9111  call 0xE935700
    }

    // 0x67B9116..0x67B9163 : vector@0x418: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x418.start;                         // 0x67B9116  mov rcx,[rsi+0x418]
        if (start != nullptr) {                                   // 0x67B911D  test rcx,rcx ; 0x67B9120  je short 0x67B916B
            uint64_t size = (uint64_t)b->vec_0x418.end - (uint64_t)start; // 0x67B9122  mov rdx,[rsi+0x428] ; 0x67B9129  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B912C  cmp rdx,0x1000 ; 0x67B9133  jb short 0x67B9151
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9135  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9139  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B913D  sub rcx,rax ; 0x67B9140  cmp rcx,0x20 ; 0x67B9144  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B914A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B914E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9151  lea rdi,[rsi+0x418] ; 0x67B9158  call 0xE935700
            b->vec_0x418.start = nullptr;                         // 0x67B915D  xorps xmm0,xmm0 ; 0x67B9160  movups [rdi],xmm0
            b->vec_0x418.end = nullptr;                           // 0x67B9163  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B916B..0x67B91B1 : list@0x408: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x408;                         // 0x67B916B  mov rax,[rsi+0x408] ; 0x67B9172  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9176  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B917D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9180  test rcx,rcx ; 0x67B9183  je short 0x67B91A5 ; 0x67B9185  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9190  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9193  mov edx,0x18 ; 0x67B9198  call 0xE935700
                node = next;                                      // 0x67B919D  mov rcx,rdi ; 0x67B91A0  test rdi,rdi ; 0x67B91A3  jne short 0x67B9190
            }
        }
        sub_e935700(b->list_0x408, 0x18ui64);                     // 0x67B91A5  mov rcx,[rsi+0x408] ; 0x67B91AC  mov edx,0x18 ; 0x67B91B1  call 0xE935700
    }

    // 0x67B91B6..0x67B9203 : vector@0x3d8: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x3d8.start;                         // 0x67B91B6  mov rcx,[rsi+0x3d8]
        if (start != nullptr) {                                   // 0x67B91BD  test rcx,rcx ; 0x67B91C0  je short 0x67B920B
            uint64_t size = (uint64_t)b->vec_0x3d8.end - (uint64_t)start; // 0x67B91C2  mov rdx,[rsi+0x3e8] ; 0x67B91C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B91CC  cmp rdx,0x1000 ; 0x67B91D3  jb short 0x67B91F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B91D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B91D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B91DD  sub rcx,rax ; 0x67B91E0  cmp rcx,0x20 ; 0x67B91E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B91EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B91EE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B91F1  lea rdi,[rsi+0x3d8] ; 0x67B91F8  call 0xE935700
            b->vec_0x3d8.start = nullptr;                         // 0x67B91FD  xorps xmm0,xmm0 ; 0x67B9200  movups [rdi],xmm0
            b->vec_0x3d8.end = nullptr;                           // 0x67B9203  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B920B..0x67B9251 : list@0x3c8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x3c8;                         // 0x67B920B  mov rax,[rsi+0x3c8] ; 0x67B9212  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9216  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B921D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9220  test rcx,rcx ; 0x67B9223  je short 0x67B9245 ; 0x67B9225  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9230  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9233  mov edx,0x18 ; 0x67B9238  call 0xE935700
                node = next;                                      // 0x67B923D  mov rcx,rdi ; 0x67B9240  test rdi,rdi ; 0x67B9243  jne short 0x67B9230
            }
        }
        sub_e935700(b->list_0x3c8, 0x18ui64);                     // 0x67B9245  mov rcx,[rsi+0x3c8] ; 0x67B924C  mov edx,0x18 ; 0x67B9251  call 0xE935700
    }

    // 0x67B9256..0x67B92A3 : vector@0x398: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x398.start;                         // 0x67B9256  mov rcx,[rsi+0x398]
        if (start != nullptr) {                                   // 0x67B925D  test rcx,rcx ; 0x67B9260  je short 0x67B92AB
            uint64_t size = (uint64_t)b->vec_0x398.end - (uint64_t)start; // 0x67B9262  mov rdx,[rsi+0x3a8] ; 0x67B9269  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B926C  cmp rdx,0x1000 ; 0x67B9273  jb short 0x67B9291
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9275  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9279  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B927D  sub rcx,rax ; 0x67B9280  cmp rcx,0x20 ; 0x67B9284  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B928A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B928E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9291  lea rdi,[rsi+0x398] ; 0x67B9298  call 0xE935700
            b->vec_0x398.start = nullptr;                         // 0x67B929D  xorps xmm0,xmm0 ; 0x67B92A0  movups [rdi],xmm0
            b->vec_0x398.end = nullptr;                           // 0x67B92A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B92AB..0x67B92F1 : list@0x388: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x388;                         // 0x67B92AB  mov rax,[rsi+0x388] ; 0x67B92B2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B92B6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B92BD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B92C0  test rcx,rcx ; 0x67B92C3  je short 0x67B92E5 ; 0x67B92C5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B92D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B92D3  mov edx,0x18 ; 0x67B92D8  call 0xE935700
                node = next;                                      // 0x67B92DD  mov rcx,rdi ; 0x67B92E0  test rdi,rdi ; 0x67B92E3  jne short 0x67B92D0
            }
        }
        sub_e935700(b->list_0x388, 0x18ui64);                     // 0x67B92E5  mov rcx,[rsi+0x388] ; 0x67B92EC  mov edx,0x18 ; 0x67B92F1  call 0xE935700
    }

    // 0x67B92F6..0x67B9343 : vector@0x358: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x358.start;                         // 0x67B92F6  mov rcx,[rsi+0x358]
        if (start != nullptr) {                                   // 0x67B92FD  test rcx,rcx ; 0x67B9300  je short 0x67B934B
            uint64_t size = (uint64_t)b->vec_0x358.end - (uint64_t)start; // 0x67B9302  mov rdx,[rsi+0x368] ; 0x67B9309  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B930C  cmp rdx,0x1000 ; 0x67B9313  jb short 0x67B9331
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9315  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9319  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B931D  sub rcx,rax ; 0x67B9320  cmp rcx,0x20 ; 0x67B9324  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B932A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B932E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9331  lea rdi,[rsi+0x358] ; 0x67B9338  call 0xE935700
            b->vec_0x358.start = nullptr;                         // 0x67B933D  xorps xmm0,xmm0 ; 0x67B9340  movups [rdi],xmm0
            b->vec_0x358.end = nullptr;                           // 0x67B9343  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B934B..0x67B9391 : list@0x348: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x348;                         // 0x67B934B  mov rax,[rsi+0x348] ; 0x67B9352  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9356  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B935D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9360  test rcx,rcx ; 0x67B9363  je short 0x67B9385 ; 0x67B9365  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9370  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9373  mov edx,0x18 ; 0x67B9378  call 0xE935700
                node = next;                                      // 0x67B937D  mov rcx,rdi ; 0x67B9380  test rdi,rdi ; 0x67B9383  jne short 0x67B9370
            }
        }
        sub_e935700(b->list_0x348, 0x18ui64);                     // 0x67B9385  mov rcx,[rsi+0x348] ; 0x67B938C  mov edx,0x18 ; 0x67B9391  call 0xE935700
    }

    // 0x67B9396..0x67B93E3 : vector@0x318: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x318.start;                         // 0x67B9396  mov rcx,[rsi+0x318]
        if (start != nullptr) {                                   // 0x67B939D  test rcx,rcx ; 0x67B93A0  je short 0x67B93EB
            uint64_t size = (uint64_t)b->vec_0x318.end - (uint64_t)start; // 0x67B93A2  mov rdx,[rsi+0x328] ; 0x67B93A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B93AC  cmp rdx,0x1000 ; 0x67B93B3  jb short 0x67B93D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B93B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B93B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B93BD  sub rcx,rax ; 0x67B93C0  cmp rcx,0x20 ; 0x67B93C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B93CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B93CE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B93D1  lea rdi,[rsi+0x318] ; 0x67B93D8  call 0xE935700
            b->vec_0x318.start = nullptr;                         // 0x67B93DD  xorps xmm0,xmm0 ; 0x67B93E0  movups [rdi],xmm0
            b->vec_0x318.end = nullptr;                           // 0x67B93E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B93EB..0x67B9431 : list@0x308: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x308;                         // 0x67B93EB  mov rax,[rsi+0x308] ; 0x67B93F2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B93F6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B93FD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9400  test rcx,rcx ; 0x67B9403  je short 0x67B9425 ; 0x67B9405  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9410  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9413  mov edx,0x18 ; 0x67B9418  call 0xE935700
                node = next;                                      // 0x67B941D  mov rcx,rdi ; 0x67B9420  test rdi,rdi ; 0x67B9423  jne short 0x67B9410
            }
        }
        sub_e935700(b->list_0x308, 0x18ui64);                     // 0x67B9425  mov rcx,[rsi+0x308] ; 0x67B942C  mov edx,0x18 ; 0x67B9431  call 0xE935700
    }

    // 0x67B9436..0x67B9483 : vector@0x2d8: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x2d8.start;                         // 0x67B9436  mov rcx,[rsi+0x2d8]
        if (start != nullptr) {                                   // 0x67B943D  test rcx,rcx ; 0x67B9440  je short 0x67B948B
            uint64_t size = (uint64_t)b->vec_0x2d8.end - (uint64_t)start; // 0x67B9442  mov rdx,[rsi+0x2e8] ; 0x67B9449  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B944C  cmp rdx,0x1000 ; 0x67B9453  jb short 0x67B9471
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9455  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9459  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B945D  sub rcx,rax ; 0x67B9460  cmp rcx,0x20 ; 0x67B9464  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B946A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B946E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9471  lea rdi,[rsi+0x2d8] ; 0x67B9478  call 0xE935700
            b->vec_0x2d8.start = nullptr;                         // 0x67B947D  xorps xmm0,xmm0 ; 0x67B9480  movups [rdi],xmm0
            b->vec_0x2d8.end = nullptr;                           // 0x67B9483  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B948B..0x67B94D1 : list@0x2c8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x2c8;                         // 0x67B948B  mov rax,[rsi+0x2c8] ; 0x67B9492  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9496  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B949D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B94A0  test rcx,rcx ; 0x67B94A3  je short 0x67B94C5 ; 0x67B94A5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B94B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B94B3  mov edx,0x18 ; 0x67B94B8  call 0xE935700
                node = next;                                      // 0x67B94BD  mov rcx,rdi ; 0x67B94C0  test rdi,rdi ; 0x67B94C3  jne short 0x67B94B0
            }
        }
        sub_e935700(b->list_0x2c8, 0x18ui64);                     // 0x67B94C5  mov rcx,[rsi+0x2c8] ; 0x67B94CC  mov edx,0x18 ; 0x67B94D1  call 0xE935700
    }

    // 0x67B94D6..0x67B9523 : vector@0x298: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x298.start;                         // 0x67B94D6  mov rcx,[rsi+0x298]
        if (start != nullptr) {                                   // 0x67B94DD  test rcx,rcx ; 0x67B94E0  je short 0x67B952B
            uint64_t size = (uint64_t)b->vec_0x298.end - (uint64_t)start; // 0x67B94E2  mov rdx,[rsi+0x2a8] ; 0x67B94E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B94EC  cmp rdx,0x1000 ; 0x67B94F3  jb short 0x67B9511
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B94F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B94F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B94FD  sub rcx,rax ; 0x67B9500  cmp rcx,0x20 ; 0x67B9504  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B950A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B950E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9511  lea rdi,[rsi+0x298] ; 0x67B9518  call 0xE935700
            b->vec_0x298.start = nullptr;                         // 0x67B951D  xorps xmm0,xmm0 ; 0x67B9520  movups [rdi],xmm0
            b->vec_0x298.end = nullptr;                           // 0x67B9523  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B952B..0x67B9571 : list@0x288: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x288;                         // 0x67B952B  mov rax,[rsi+0x288] ; 0x67B9532  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9536  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B953D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9540  test rcx,rcx ; 0x67B9543  je short 0x67B9565 ; 0x67B9545  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9550  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9553  mov edx,0x18 ; 0x67B9558  call 0xE935700
                node = next;                                      // 0x67B955D  mov rcx,rdi ; 0x67B9560  test rdi,rdi ; 0x67B9563  jne short 0x67B9550
            }
        }
        sub_e935700(b->list_0x288, 0x18ui64);                     // 0x67B9565  mov rcx,[rsi+0x288] ; 0x67B956C  mov edx,0x18 ; 0x67B9571  call 0xE935700
    }

    // 0x67B9576..0x67B95C3 : vector@0x258: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x258.start;                         // 0x67B9576  mov rcx,[rsi+0x258]
        if (start != nullptr) {                                   // 0x67B957D  test rcx,rcx ; 0x67B9580  je short 0x67B95CB
            uint64_t size = (uint64_t)b->vec_0x258.end - (uint64_t)start; // 0x67B9582  mov rdx,[rsi+0x268] ; 0x67B9589  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B958C  cmp rdx,0x1000 ; 0x67B9593  jb short 0x67B95B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9595  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9599  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B959D  sub rcx,rax ; 0x67B95A0  cmp rcx,0x20 ; 0x67B95A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B95AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B95AE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B95B1  lea rdi,[rsi+0x258] ; 0x67B95B8  call 0xE935700
            b->vec_0x258.start = nullptr;                         // 0x67B95BD  xorps xmm0,xmm0 ; 0x67B95C0  movups [rdi],xmm0
            b->vec_0x258.end = nullptr;                           // 0x67B95C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B95CB..0x67B9611 : list@0x248: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x248;                         // 0x67B95CB  mov rax,[rsi+0x248] ; 0x67B95D2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B95D6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B95DD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B95E0  test rcx,rcx ; 0x67B95E3  je short 0x67B9605 ; 0x67B95E5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B95F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B95F3  mov edx,0x18 ; 0x67B95F8  call 0xE935700
                node = next;                                      // 0x67B95FD  mov rcx,rdi ; 0x67B9600  test rdi,rdi ; 0x67B9603  jne short 0x67B95F0
            }
        }
        sub_e935700(b->list_0x248, 0x18ui64);                     // 0x67B9605  mov rcx,[rsi+0x248] ; 0x67B960C  mov edx,0x18 ; 0x67B9611  call 0xE935700
    }

    // 0x67B9616..0x67B9663 : vector@0x218: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x218.start;                         // 0x67B9616  mov rcx,[rsi+0x218]
        if (start != nullptr) {                                   // 0x67B961D  test rcx,rcx ; 0x67B9620  je short 0x67B966B
            uint64_t size = (uint64_t)b->vec_0x218.end - (uint64_t)start; // 0x67B9622  mov rdx,[rsi+0x228] ; 0x67B9629  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B962C  cmp rdx,0x1000 ; 0x67B9633  jb short 0x67B9651
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9635  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9639  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B963D  sub rcx,rax ; 0x67B9640  cmp rcx,0x20 ; 0x67B9644  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B964A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B964E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9651  lea rdi,[rsi+0x218] ; 0x67B9658  call 0xE935700
            b->vec_0x218.start = nullptr;                         // 0x67B965D  xorps xmm0,xmm0 ; 0x67B9660  movups [rdi],xmm0
            b->vec_0x218.end = nullptr;                           // 0x67B9663  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B966B..0x67B96B1 : list@0x208: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x208;                         // 0x67B966B  mov rax,[rsi+0x208] ; 0x67B9672  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9676  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B967D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9680  test rcx,rcx ; 0x67B9683  je short 0x67B96A5 ; 0x67B9685  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9690  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9693  mov edx,0x18 ; 0x67B9698  call 0xE935700
                node = next;                                      // 0x67B969D  mov rcx,rdi ; 0x67B96A0  test rdi,rdi ; 0x67B96A3  jne short 0x67B9690
            }
        }
        sub_e935700(b->list_0x208, 0x18ui64);                     // 0x67B96A5  mov rcx,[rsi+0x208] ; 0x67B96AC  mov edx,0x18 ; 0x67B96B1  call 0xE935700
    }

    // 0x67B96B6..0x67B9703 : vector@0x1d8: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x1d8.start;                         // 0x67B96B6  mov rcx,[rsi+0x1d8]
        if (start != nullptr) {                                   // 0x67B96BD  test rcx,rcx ; 0x67B96C0  je short 0x67B970B
            uint64_t size = (uint64_t)b->vec_0x1d8.end - (uint64_t)start; // 0x67B96C2  mov rdx,[rsi+0x1e8] ; 0x67B96C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B96CC  cmp rdx,0x1000 ; 0x67B96D3  jb short 0x67B96F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B96D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B96D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B96DD  sub rcx,rax ; 0x67B96E0  cmp rcx,0x20 ; 0x67B96E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B96EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B96EE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B96F1  lea rdi,[rsi+0x1d8] ; 0x67B96F8  call 0xE935700
            b->vec_0x1d8.start = nullptr;                         // 0x67B96FD  xorps xmm0,xmm0 ; 0x67B9700  movups [rdi],xmm0
            b->vec_0x1d8.end = nullptr;                           // 0x67B9703  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B970B..0x67B9751 : list@0x1c8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x1c8;                         // 0x67B970B  mov rax,[rsi+0x1c8] ; 0x67B9712  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9716  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B971D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9720  test rcx,rcx ; 0x67B9723  je short 0x67B9745 ; 0x67B9725  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9730  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9733  mov edx,0x18 ; 0x67B9738  call 0xE935700
                node = next;                                      // 0x67B973D  mov rcx,rdi ; 0x67B9740  test rdi,rdi ; 0x67B9743  jne short 0x67B9730
            }
        }
        sub_e935700(b->list_0x1c8, 0x18ui64);                     // 0x67B9745  mov rcx,[rsi+0x1c8] ; 0x67B974C  mov edx,0x18 ; 0x67B9751  call 0xE935700
    }

    // 0x67B9756..0x67B97A3 : vector@0x198: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x198.start;                         // 0x67B9756  mov rcx,[rsi+0x198]
        if (start != nullptr) {                                   // 0x67B975D  test rcx,rcx ; 0x67B9760  je short 0x67B97AB
            uint64_t size = (uint64_t)b->vec_0x198.end - (uint64_t)start; // 0x67B9762  mov rdx,[rsi+0x1a8] ; 0x67B9769  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B976C  cmp rdx,0x1000 ; 0x67B9773  jb short 0x67B9791
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9775  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9779  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B977D  sub rcx,rax ; 0x67B9780  cmp rcx,0x20 ; 0x67B9784  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B978A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B978E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9791  lea rdi,[rsi+0x198] ; 0x67B9798  call 0xE935700
            b->vec_0x198.start = nullptr;                         // 0x67B979D  xorps xmm0,xmm0 ; 0x67B97A0  movups [rdi],xmm0
            b->vec_0x198.end = nullptr;                           // 0x67B97A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B97AB..0x67B97F1 : list@0x188: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x188;                         // 0x67B97AB  mov rax,[rsi+0x188] ; 0x67B97B2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B97B6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B97BD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B97C0  test rcx,rcx ; 0x67B97C3  je short 0x67B97E5 ; 0x67B97C5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B97D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B97D3  mov edx,0x18 ; 0x67B97D8  call 0xE935700
                node = next;                                      // 0x67B97DD  mov rcx,rdi ; 0x67B97E0  test rdi,rdi ; 0x67B97E3  jne short 0x67B97D0
            }
        }
        sub_e935700(b->list_0x188, 0x18ui64);                     // 0x67B97E5  mov rcx,[rsi+0x188] ; 0x67B97EC  mov edx,0x18 ; 0x67B97F1  call 0xE935700
    }

    // 0x67B97F6..0x67B9843 : vector@0x158: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x158.start;                         // 0x67B97F6  mov rcx,[rsi+0x158]
        if (start != nullptr) {                                   // 0x67B97FD  test rcx,rcx ; 0x67B9800  je short 0x67B984B
            uint64_t size = (uint64_t)b->vec_0x158.end - (uint64_t)start; // 0x67B9802  mov rdx,[rsi+0x168] ; 0x67B9809  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B980C  cmp rdx,0x1000 ; 0x67B9813  jb short 0x67B9831
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9815  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9819  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B981D  sub rcx,rax ; 0x67B9820  cmp rcx,0x20 ; 0x67B9824  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B982A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B982E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9831  lea rdi,[rsi+0x158] ; 0x67B9838  call 0xE935700
            b->vec_0x158.start = nullptr;                         // 0x67B983D  xorps xmm0,xmm0 ; 0x67B9840  movups [rdi],xmm0
            b->vec_0x158.end = nullptr;                           // 0x67B9843  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B984B..0x67B9891 : list@0x148: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x148;                         // 0x67B984B  mov rax,[rsi+0x148] ; 0x67B9852  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9856  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B985D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9860  test rcx,rcx ; 0x67B9863  je short 0x67B9885 ; 0x67B9865  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9870  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9873  mov edx,0x18 ; 0x67B9878  call 0xE935700
                node = next;                                      // 0x67B987D  mov rcx,rdi ; 0x67B9880  test rdi,rdi ; 0x67B9883  jne short 0x67B9870
            }
        }
        sub_e935700(b->list_0x148, 0x18ui64);                     // 0x67B9885  mov rcx,[rsi+0x148] ; 0x67B988C  mov edx,0x18 ; 0x67B9891  call 0xE935700
    }

    // 0x67B9896..0x67B98E3 : vector@0x118: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x118.start;                         // 0x67B9896  mov rcx,[rsi+0x118]
        if (start != nullptr) {                                   // 0x67B989D  test rcx,rcx ; 0x67B98A0  je short 0x67B98EB
            uint64_t size = (uint64_t)b->vec_0x118.end - (uint64_t)start; // 0x67B98A2  mov rdx,[rsi+0x128] ; 0x67B98A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B98AC  cmp rdx,0x1000 ; 0x67B98B3  jb short 0x67B98D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B98B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B98B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B98BD  sub rcx,rax ; 0x67B98C0  cmp rcx,0x20 ; 0x67B98C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B98CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B98CE  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B98D1  lea rdi,[rsi+0x118] ; 0x67B98D8  call 0xE935700
            b->vec_0x118.start = nullptr;                         // 0x67B98DD  xorps xmm0,xmm0 ; 0x67B98E0  movups [rdi],xmm0
            b->vec_0x118.end = nullptr;                           // 0x67B98E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B98EB..0x67B9931 : list@0x108: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x108;                         // 0x67B98EB  mov rax,[rsi+0x108] ; 0x67B98F2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B98F6  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B98FD  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9900  test rcx,rcx ; 0x67B9903  je short 0x67B9925 ; 0x67B9905  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9910  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9913  mov edx,0x18 ; 0x67B9918  call 0xE935700
                node = next;                                      // 0x67B991D  mov rcx,rdi ; 0x67B9920  test rdi,rdi ; 0x67B9923  jne short 0x67B9910
            }
        }
        sub_e935700(b->list_0x108, 0x18ui64);                     // 0x67B9925  mov rcx,[rsi+0x108] ; 0x67B992C  mov edx,0x18 ; 0x67B9931  call 0xE935700
    }

    // 0x67B9936..0x67B9983 : vector@0xd8: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0xd8.start;                          // 0x67B9936  mov rcx,[rsi+0xd8]
        if (start != nullptr) {                                   // 0x67B993D  test rcx,rcx ; 0x67B9940  je short 0x67B998B
            uint64_t size = (uint64_t)b->vec_0xd8.end - (uint64_t)start; // 0x67B9942  mov rdx,[rsi+0xe8] ; 0x67B9949  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B994C  cmp rdx,0x1000 ; 0x67B9953  jb short 0x67B9971
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9955  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9959  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B995D  sub rcx,rax ; 0x67B9960  cmp rcx,0x20 ; 0x67B9964  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B996A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B996E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9971  lea rdi,[rsi+0xd8] ; 0x67B9978  call 0xE935700
            b->vec_0xd8.start = nullptr;                          // 0x67B997D  xorps xmm0,xmm0 ; 0x67B9980  movups [rdi],xmm0
            b->vec_0xd8.end = nullptr;                            // 0x67B9983  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B998B..0x67B99D1 : list@0xc8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xc8;                          // 0x67B998B  mov rax,[rsi+0xc8] ; 0x67B9992  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9996  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B999D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B99A0  test rcx,rcx ; 0x67B99A3  je short 0x67B99C5 ; 0x67B99A5  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B99B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B99B3  mov edx,0x18 ; 0x67B99B8  call 0xE935700
                node = next;                                      // 0x67B99BD  mov rcx,rdi ; 0x67B99C0  test rdi,rdi ; 0x67B99C3  jne short 0x67B99B0
            }
        }
        sub_e935700(b->list_0xc8, 0x18ui64);                      // 0x67B99C5  mov rcx,[rsi+0xc8] ; 0x67B99CC  mov edx,0x18 ; 0x67B99D1  call 0xE935700
    }

    // 0x67B99D6..0x67B9A23 : vector@0x98: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x98.start;                          // 0x67B99D6  mov rcx,[rsi+0x98]
        if (start != nullptr) {                                   // 0x67B99DD  test rcx,rcx ; 0x67B99E0  je short 0x67B9A2B
            uint64_t size = (uint64_t)b->vec_0x98.end - (uint64_t)start; // 0x67B99E2  mov rdx,[rsi+0xa8] ; 0x67B99E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B99EC  cmp rdx,0x1000 ; 0x67B99F3  jb short 0x67B9A11
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B99F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B99F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B99FD  sub rcx,rax ; 0x67B9A00  cmp rcx,0x20 ; 0x67B9A04  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B9A0A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B9A0E  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9A11  lea rdi,[rsi+0x98] ; 0x67B9A18  call 0xE935700
            b->vec_0x98.start = nullptr;                          // 0x67B9A1D  xorps xmm0,xmm0 ; 0x67B9A20  movups [rdi],xmm0
            b->vec_0x98.end = nullptr;                            // 0x67B9A23  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9A2B..0x67B9A71 : list@0x88: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x88;                          // 0x67B9A2B  mov rax,[rsi+0x88] ; 0x67B9A32  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9A36  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B9A3D  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9A40  test rcx,rcx ; 0x67B9A43  je short 0x67B9A65 ; 0x67B9A45  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9A50  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9A53  mov edx,0x18 ; 0x67B9A58  call 0xE935700
                node = next;                                      // 0x67B9A5D  mov rcx,rdi ; 0x67B9A60  test rdi,rdi ; 0x67B9A63  jne short 0x67B9A50
            }
        }
        sub_e935700(b->list_0x88, 0x18ui64);                      // 0x67B9A65  mov rcx,[rsi+0x88] ; 0x67B9A6C  mov edx,0x18 ; 0x67B9A71  call 0xE935700
    }

    // 0x67B9A76..0x67B9ABA : vector@0x58: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x58.start;                          // 0x67B9A76  mov rcx,[rsi+0x58]
        if (start != nullptr) {                                   // 0x67B9A7A  test rcx,rcx ; 0x67B9A7D  je short 0x67B9AC2
            uint64_t size = (uint64_t)b->vec_0x58.end - (uint64_t)start; // 0x67B9A7F  mov rdx,[rsi+0x68] ; 0x67B9A83  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B9A86  cmp rdx,0x1000 ; 0x67B9A8D  jb short 0x67B9AAB
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9A8F  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9A93  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B9A97  sub rcx,rax ; 0x67B9A9A  cmp rcx,0x20 ; 0x67B9A9E  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B9AA4  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B9AA8  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9AAB  lea rdi,[rsi+0x58] ; 0x67B9AAF  call 0xE935700
            b->vec_0x58.start = nullptr;                          // 0x67B9AB4  xorps xmm0,xmm0 ; 0x67B9AB7  movups [rdi],xmm0
            b->vec_0x58.end = nullptr;                            // 0x67B9ABA  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9AC2..0x67B9AFE : list@0x48: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x48;                          // 0x67B9AC2  mov rax,[rsi+0x48] ; 0x67B9AC6  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9ACA  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B9AD1  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9AD4  test rcx,rcx ; 0x67B9AD7  je short 0x67B9AF5 ; 0x67B9AD9  nop [rax] (no-op)
            while (node != nullptr) {                             // 0x67B9AE0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9AE3  mov edx,0x18 ; 0x67B9AE8  call 0xE935700
                node = next;                                      // 0x67B9AED  mov rcx,rdi ; 0x67B9AF0  test rdi,rdi ; 0x67B9AF3  jne short 0x67B9AE0
            }
        }
        sub_e935700(b->list_0x48, 0x18ui64);                      // 0x67B9AF5  mov rcx,[rsi+0x48] ; 0x67B9AF9  mov edx,0x18 ; 0x67B9AFE  call 0xE935700
    }

    // 0x67B9B03..0x67B9B43 : vector@0x18: if start != 0, free buffer (size end-start; huge-block path), then start = end = 0
    {
        void* start = b->vec_0x18.start;                          // 0x67B9B03  mov rcx,[rsi+0x18]
        if (start != nullptr) {                                   // 0x67B9B07  test rcx,rcx ; 0x67B9B0A  je short 0x67B9B4B
            uint64_t size = (uint64_t)b->vec_0x18.end - (uint64_t)start; // 0x67B9B0C  mov rdx,[rsi+0x28] ; 0x67B9B10  sub rdx,rcx
            if (size >= 0x1000ui64) {                             // 0x67B9B13  cmp rdx,0x1000 ; 0x67B9B1A  jb short 0x67B9B34
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9B1C  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9B20  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B9B24  sub rcx,rax ; 0x67B9B27  cmp rcx,0x20 ; 0x67B9B2B  jae short 0x67B9B99
                    goto error;
                size += 0x27ui64;                                 // 0x67B9B2D  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);             // 0x67B9B31  mov rcx,rax
            }
            sub_e935700(start, size);                             // 0x67B9B34  lea rdi,[rsi+0x18] ; 0x67B9B38  call 0xE935700
            b->vec_0x18.start = nullptr;                          // 0x67B9B3D  xorps xmm0,xmm0 ; 0x67B9B40  movups [rdi],xmm0
            b->vec_0x18.end = nullptr;                            // 0x67B9B43  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9B4B..0x67B9B94 : list@0x8 (final): *(list->tail) = 0; walk head freeing nodes (0x18); then tail-call jmp sub_e935700(container, 0x18)
    {
        ListContainer* c = b->list_0x08;                          // 0x67B9B4B  mov rax,[rsi+8] ; 0x67B9B4F  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                               // 0x67B9B53  mov qword ptr [rcx],0
        void* node = c->head;                                     // 0x67B9B5A  mov rcx,[rax]
        if (node != nullptr) {                                    // 0x67B9B5D  test rcx,rcx ; 0x67B9B60  je short 0x67B9B85 ; 0x67B9B62  nop [rax+rax] (no-op)
            while (node != nullptr) {                             // 0x67B9B70  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9B73  mov edx,0x18 ; 0x67B9B78  call 0xE935700
                node = next;                                      // 0x67B9B7D  mov rcx,rdi ; 0x67B9B80  test rdi,rdi ; 0x67B9B83  jne short 0x67B9B70
            }
        }
        return sub_e935700(b->list_0x08, 0x18ui64);               // 0x67B9B85  mov rcx,[rsi+8] ; 0x67B9B89  mov edx,0x18 ; 0x67B9B8E  add rsp,0x28 ; 0x67B9B92  pop rdi ; 0x67B9B93  pop rsi ; 0x67B9B94  jmp 0xE935700
    }
error:                                                          // 0x67B9B99..0x67B9BB2 : shared validation-failure block (zeroed args, call [data slot], int3)
    {
        typedef void(__fastcall* validation_failure_t)(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5);
        validation_failure_t handler =
            reinterpret_cast<validation_failure_t>(native::gameData<uintptr_t>(0xF9A8C78)); // read pointer from data slot at call time
        handler(0ui64, 0ui64, 0ui64, 0ui64, 0ui64);               // 0x67B9B99  mov qword ptr [rsp+0x20],0 ; 0x67B9BA2  xor ecx,ecx ; 0x67B9BA4  xor edx,edx ; 0x67B9BA6  xor r8d,r8d ; 0x67B9BA9  xor r9d,r9d ; 0x67B9BAC  call qword ptr [0xF9A8C78]
        __debugbreak();                                          // 0x67B9BB2  int3 (last instruction of the chunk)
    }
}

} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67B8E4B..0x67B9BB3).
// First instruction of the range: 0x67B8E4B  mov rax,[rsi+0x548]
// Last instruction of the range:  0x67B9BB2  int3
// Calls in range: 64x call 0xE935700 (list/vector nodes + containers + vector buffers), plus 1x indirect call qword ptr [0xF9A8C78], plus the tail jmp 0xE935700 at 0x67B9B94.
0x67B8E4B  mov rax,[rsi+0x548]
0x67B8E78  call 0xE935700
0x67B8E91  call 0xE935700
0x67B8ED8  call 0xE935700
0x67B8F18  call 0xE935700
0x67B8F31  call 0xE935700
0x67B8F78  call 0xE935700
0x67B8FB8  call 0xE935700
0x67B8FD1  call 0xE935700
0x67B9018  call 0xE935700
0x67B9058  call 0xE935700
0x67B9071  call 0xE935700
0x67B90B8  call 0xE935700
0x67B90F8  call 0xE935700
0x67B9111  call 0xE935700
0x67B9158  call 0xE935700
0x67B9198  call 0xE935700
0x67B91B1  call 0xE935700
0x67B91F8  call 0xE935700
0x67B9238  call 0xE935700
0x67B9251  call 0xE935700
0x67B9298  call 0xE935700
0x67B92D8  call 0xE935700
0x67B92F1  call 0xE935700
0x67B9338  call 0xE935700
0x67B9378  call 0xE935700
0x67B9391  call 0xE935700
0x67B93D8  call 0xE935700
0x67B9418  call 0xE935700
0x67B9431  call 0xE935700
0x67B9478  call 0xE935700
0x67B94B8  call 0xE935700
0x67B94D1  call 0xE935700
0x67B9518  call 0xE935700
0x67B9558  call 0xE935700
0x67B9571  call 0xE935700
0x67B95B8  call 0xE935700
0x67B95F8  call 0xE935700
0x67B9611  call 0xE935700
0x67B9658  call 0xE935700
0x67B9698  call 0xE935700
0x67B96B1  call 0xE935700
0x67B96F8  call 0xE935700
0x67B9738  call 0xE935700
0x67B9751  call 0xE935700
0x67B9798  call 0xE935700
0x67B97D8  call 0xE935700
0x67B97F1  call 0xE935700
0x67B9838  call 0xE935700
0x67B9878  call 0xE935700
0x67B9891  call 0xE935700
0x67B98D8  call 0xE935700
0x67B9918  call 0xE935700
0x67B9931  call 0xE935700
0x67B9978  call 0xE935700
0x67B99B8  call 0xE935700
0x67B99D1  call 0xE935700
0x67B9A18  call 0xE935700
0x67B9A58  call 0xE935700
0x67B9A71  call 0xE935700
0x67B9AAF  call 0xE935700
0x67B9AE8  call 0xE935700
0x67B9AFE  call 0xE935700
0x67B9B38  call 0xE935700
0x67B9B78  call 0xE935700
0x67B9B94  jmp 0xE935700
0x67B9BAC  call qword ptr [0xF9A8C78]
0x67B9BB2  int3
#endif
