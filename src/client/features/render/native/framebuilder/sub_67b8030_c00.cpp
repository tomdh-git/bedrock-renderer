// LIFT 0x67b8030 size 0x1b83 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x67B8030..0x67B8E4B
// Unit X4.67b8030.c00 -- chunk 1/2 of BgfxFrameBuilder::endFrame (part 1/2; 0xE1B bytes,
// range 0x67b8030..0x67b8e4b). Static inline step function; live state in
// ChunkState_67b8030_c00 (docs/functions/67b8030.md section 'Chunk state'). Translates the
// prologue, vector@0xAD8, then 22 (list, vector) field groups down to vector@0x558; list@0x548
// is the first block of chunk 2/2 (0x67b8e4b). Every block carries the instruction range it
// implements (// 0xA..0xB beside the block; per-statement addresses inline); every call is
// quoted verbatim in the #if 0 proof block at the end of this file. No instruction in
// 0x67b8030..0x67b8e4b is skipped. Bounds-check failures jump to the shared block at
// 0x67B9B99 (outside this chunk, in part 2/2); that branch is reproduced locally so no path
// is skipped, and it is marked as the out-of-chunk target.
#include <intrin.h>
#include <cstdint>
#include <cstddef>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67b8030_c00.h"

namespace native {

static inline void sub_67b8030_chunk_c00(ChunkState_67b8030_c00& s, void* rcx) {
    // 0x67B8030..0x67B8036 : prologue (push rsi; push rdi; sub rsp,0x28; mov rsi,rcx).
    // The two pushes and the 0x28-byte frame are the Microsoft x64 ABI prologue emitted by the
    // compiler for this step function; rcx (this) is copied into the live state as rsi.
    s.rsi = reinterpret_cast<uintptr_t>(rcx);                      // 0x67B8036  mov rsi,rcx
    BgfxFrameBuilder_probe_c00* b = reinterpret_cast<BgfxFrameBuilder_probe_c00*>(s.rsi);

    // 0x67B8039..0x67B8086 : vector@0xAD8: if start != 0, free buffer (size end-start; huge-block
    // path with the 0x20 header check), then start = pad = end = 0
    {
        void* start = b->vec_0xad8.start;                          // 0x67B8039  mov rcx,[rcx+0xAD8]
        if (start != nullptr) {                                    // 0x67B8040  test rcx,rcx ; 0x67B8043  je short 0x67B808E
            uint64_t size = (uint64_t)b->vec_0xad8.end - (uint64_t)start; // 0x67B8045  mov rdx,[rsi+0xAE8] ; 0x67B804C  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B804F  cmp rdx,0x1000 ; 0x67B8056  jb short 0x67B8074
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8058  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B805C  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8060  sub rcx,rax ; 0x67B8063  cmp rcx,0x20 ; 0x67B8067  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B806D  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8071  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8074  lea rdi,[rsi+0xAD8] ; 0x67B807B  call 0xE935700
            b->vec_0xad8.start = nullptr;                          // 0x67B8080  xorps xmm0,xmm0 ; 0x67B8083  movups [rdi],xmm0
            b->vec_0xad8.pad = 0;
            b->vec_0xad8.end = nullptr;                            // 0x67B8086  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B808E..0x67B80D1 : list@0xAC8: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0xac8;                      // 0x67B808E  mov rax,[rsi+0xAC8]
        *(void**)c->tail = nullptr;                                // 0x67B8095  mov rcx,[rax+8] ; 0x67B8099  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B80A0  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B80A3  test rcx,rcx ; 0x67B80A6  je short 0x67B80C5
            while (node != nullptr) {                              // 0x67B80B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B80B3  mov edx,0x18 ; 0x67B80B8  call 0xE935700
                node = next;                                       // 0x67B80BD  mov rcx,rdi ; 0x67B80C0  test rdi,rdi ; 0x67B80C3  jne short 0x67B80B0
            }
        }
        sub_e935700(b->list_0xac8, 0x18ui64);                      // 0x67B80C5  mov rcx,[rsi+0xAC8] ; 0x67B80CC  mov edx,0x18 ; 0x67B80D1  call 0xE935700
    }

    // 0x67B80D6..0x67B8123 : vector@0xA98: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0xa98.start;                          // 0x67B80D6  mov rcx,[rsi+0xA98]
        if (start != nullptr) {                                    // 0x67B80DD  test rcx,rcx ; 0x67B80E0  je short 0x67B812B
            uint64_t size = (uint64_t)b->vec_0xa98.end - (uint64_t)start; // 0x67B80E2  mov rdx,[rsi+0xAA8] ; 0x67B80E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B80EC  cmp rdx,0x1000 ; 0x67B80F3  jb short 0x67B8111
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B80F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B80F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B80FD  sub rcx,rax ; 0x67B8100  cmp rcx,0x20 ; 0x67B8104  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B810A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B810E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8111  lea rdi,[rsi+0xA98] ; 0x67B8118  call 0xE935700
            b->vec_0xa98.start = nullptr;                          // 0x67B811D  xorps xmm0,xmm0 ; 0x67B8120  movups [rdi],xmm0
            b->vec_0xa98.pad = 0;
            b->vec_0xa98.end = nullptr;                            // 0x67B8123  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B812B..0x67B8171 : list@0xA88: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0xa88;                      // 0x67B812B  mov rax,[rsi+0xA88]
        *(void**)c->tail = nullptr;                                // 0x67B8132  mov rcx,[rax+8] ; 0x67B8136  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B813D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8140  test rcx,rcx ; 0x67B8143  je short 0x67B8165
            while (node != nullptr) {                              // 0x67B8150  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B8153  mov edx,0x18 ; 0x67B8158  call 0xE935700
                node = next;                                       // 0x67B815D  mov rcx,rdi ; 0x67B8160  test rdi,rdi ; 0x67B8163  jne short 0x67B8150
            }
        }
        sub_e935700(b->list_0xa88, 0x18ui64);                      // 0x67B8165  mov rcx,[rsi+0xA88] ; 0x67B816C  mov edx,0x18 ; 0x67B8171  call 0xE935700
    }

    // 0x67B8176..0x67B81C3 : vector@0xA58: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0xa58.start;                          // 0x67B8176  mov rcx,[rsi+0xA58]
        if (start != nullptr) {                                    // 0x67B817D  test rcx,rcx ; 0x67B8180  je short 0x67B81CB
            uint64_t size = (uint64_t)b->vec_0xa58.end - (uint64_t)start; // 0x67B8182  mov rdx,[rsi+0xA68] ; 0x67B8189  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B818C  cmp rdx,0x1000 ; 0x67B8193  jb short 0x67B81B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8195  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8199  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B819D  sub rcx,rax ; 0x67B81A0  cmp rcx,0x20 ; 0x67B81A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B81AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B81AE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B81B1  lea rdi,[rsi+0xA58] ; 0x67B81B8  call 0xE935700
            b->vec_0xa58.start = nullptr;                          // 0x67B81BD  xorps xmm0,xmm0 ; 0x67B81C0  movups [rdi],xmm0
            b->vec_0xa58.pad = 0;
            b->vec_0xa58.end = nullptr;                            // 0x67B81C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B81CB..0x67B8211 : list@0xA48: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0xa48;                      // 0x67B81CB  mov rax,[rsi+0xA48]
        *(void**)c->tail = nullptr;                                // 0x67B81D2  mov rcx,[rax+8] ; 0x67B81D6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B81DD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B81E0  test rcx,rcx ; 0x67B81E3  je short 0x67B8205
            while (node != nullptr) {                              // 0x67B81F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B81F3  mov edx,0x18 ; 0x67B81F8  call 0xE935700
                node = next;                                       // 0x67B81FD  mov rcx,rdi ; 0x67B8200  test rdi,rdi ; 0x67B8203  jne short 0x67B81F0
            }
        }
        sub_e935700(b->list_0xa48, 0x18ui64);                      // 0x67B8205  mov rcx,[rsi+0xA48] ; 0x67B820C  mov edx,0x18 ; 0x67B8211  call 0xE935700
    }

    // 0x67B8216..0x67B8263 : vector@0xA18: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0xa18.start;                          // 0x67B8216  mov rcx,[rsi+0xA18]
        if (start != nullptr) {                                    // 0x67B821D  test rcx,rcx ; 0x67B8220  je short 0x67B826B
            uint64_t size = (uint64_t)b->vec_0xa18.end - (uint64_t)start; // 0x67B8222  mov rdx,[rsi+0xA28] ; 0x67B8229  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B822C  cmp rdx,0x1000 ; 0x67B8233  jb short 0x67B8251
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8235  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8239  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B823D  sub rcx,rax ; 0x67B8240  cmp rcx,0x20 ; 0x67B8244  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B824A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B824E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8251  lea rdi,[rsi+0xA18] ; 0x67B8258  call 0xE935700
            b->vec_0xa18.start = nullptr;                          // 0x67B825D  xorps xmm0,xmm0 ; 0x67B8260  movups [rdi],xmm0
            b->vec_0xa18.pad = 0;
            b->vec_0xa18.end = nullptr;                            // 0x67B8263  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B826B..0x67B82B1 : list@0xA08: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0xa08;                      // 0x67B826B  mov rax,[rsi+0xA08]
        *(void**)c->tail = nullptr;                                // 0x67B8272  mov rcx,[rax+8] ; 0x67B8276  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B827D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8280  test rcx,rcx ; 0x67B8283  je short 0x67B82A5
            while (node != nullptr) {                              // 0x67B8290  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B8293  mov edx,0x18 ; 0x67B8298  call 0xE935700
                node = next;                                       // 0x67B829D  mov rcx,rdi ; 0x67B82A0  test rdi,rdi ; 0x67B82A3  jne short 0x67B8290
            }
        }
        sub_e935700(b->list_0xa08, 0x18ui64);                      // 0x67B82A5  mov rcx,[rsi+0xA08] ; 0x67B82AC  mov edx,0x18 ; 0x67B82B1  call 0xE935700
    }

    // 0x67B82B6..0x67B8303 : vector@0x9D8: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x9d8.start;                          // 0x67B82B6  mov rcx,[rsi+0x9D8]
        if (start != nullptr) {                                    // 0x67B82BD  test rcx,rcx ; 0x67B82C0  je short 0x67B830B
            uint64_t size = (uint64_t)b->vec_0x9d8.end - (uint64_t)start; // 0x67B82C2  mov rdx,[rsi+0x9E8] ; 0x67B82C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B82CC  cmp rdx,0x1000 ; 0x67B82D3  jb short 0x67B82F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B82D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B82D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B82DD  sub rcx,rax ; 0x67B82E0  cmp rcx,0x20 ; 0x67B82E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B82EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B82EE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B82F1  lea rdi,[rsi+0x9D8] ; 0x67B82F8  call 0xE935700
            b->vec_0x9d8.start = nullptr;                          // 0x67B82FD  xorps xmm0,xmm0 ; 0x67B8300  movups [rdi],xmm0
            b->vec_0x9d8.pad = 0;
            b->vec_0x9d8.end = nullptr;                            // 0x67B8303  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B830B..0x67B8351 : list@0x9C8: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x9c8;                      // 0x67B830B  mov rax,[rsi+0x9C8]
        *(void**)c->tail = nullptr;                                // 0x67B8312  mov rcx,[rax+8] ; 0x67B8316  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B831D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8320  test rcx,rcx ; 0x67B8323  je short 0x67B8345
            while (node != nullptr) {                              // 0x67B8330  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8333  mov edx,0x20 ; 0x67B8338  call 0xE935700
                node = next;                                       // 0x67B833D  mov rcx,rdi ; 0x67B8340  test rdi,rdi ; 0x67B8343  jne short 0x67B8330
            }
        }
        sub_e935700(b->list_0x9c8, 0x20ui64);                      // 0x67B8345  mov rcx,[rsi+0x9C8] ; 0x67B834C  mov edx,0x20 ; 0x67B8351  call 0xE935700
    }

    // 0x67B8356..0x67B83A3 : vector@0x998: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x998.start;                          // 0x67B8356  mov rcx,[rsi+0x998]
        if (start != nullptr) {                                    // 0x67B835D  test rcx,rcx ; 0x67B8360  je short 0x67B83AB
            uint64_t size = (uint64_t)b->vec_0x998.end - (uint64_t)start; // 0x67B8362  mov rdx,[rsi+0x9A8] ; 0x67B8369  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B836C  cmp rdx,0x1000 ; 0x67B8373  jb short 0x67B8391
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8375  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8379  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B837D  sub rcx,rax ; 0x67B8380  cmp rcx,0x20 ; 0x67B8384  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B838A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B838E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8391  lea rdi,[rsi+0x998] ; 0x67B8398  call 0xE935700
            b->vec_0x998.start = nullptr;                          // 0x67B839D  xorps xmm0,xmm0 ; 0x67B83A0  movups [rdi],xmm0
            b->vec_0x998.pad = 0;
            b->vec_0x998.end = nullptr;                            // 0x67B83A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B83AB..0x67B83F1 : list@0x988: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0x988;                      // 0x67B83AB  mov rax,[rsi+0x988]
        *(void**)c->tail = nullptr;                                // 0x67B83B2  mov rcx,[rax+8] ; 0x67B83B6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B83BD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B83C0  test rcx,rcx ; 0x67B83C3  je short 0x67B83E5
            while (node != nullptr) {                              // 0x67B83D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B83D3  mov edx,0x18 ; 0x67B83D8  call 0xE935700
                node = next;                                       // 0x67B83DD  mov rcx,rdi ; 0x67B83E0  test rdi,rdi ; 0x67B83E3  jne short 0x67B83D0
            }
        }
        sub_e935700(b->list_0x988, 0x18ui64);                      // 0x67B83E5  mov rcx,[rsi+0x988] ; 0x67B83EC  mov edx,0x18 ; 0x67B83F1  call 0xE935700
    }

    // 0x67B83F6..0x67B8443 : vector@0x958: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x958.start;                          // 0x67B83F6  mov rcx,[rsi+0x958]
        if (start != nullptr) {                                    // 0x67B83FD  test rcx,rcx ; 0x67B8400  je short 0x67B844B
            uint64_t size = (uint64_t)b->vec_0x958.end - (uint64_t)start; // 0x67B8402  mov rdx,[rsi+0x968] ; 0x67B8409  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B840C  cmp rdx,0x1000 ; 0x67B8413  jb short 0x67B8431
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8415  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8419  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B841D  sub rcx,rax ; 0x67B8420  cmp rcx,0x20 ; 0x67B8424  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B842A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B842E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8431  lea rdi,[rsi+0x958] ; 0x67B8438  call 0xE935700
            b->vec_0x958.start = nullptr;                          // 0x67B843D  xorps xmm0,xmm0 ; 0x67B8440  movups [rdi],xmm0
            b->vec_0x958.pad = 0;
            b->vec_0x958.end = nullptr;                            // 0x67B8443  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B844B..0x67B8491 : list@0x948: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0x948;                      // 0x67B844B  mov rax,[rsi+0x948]
        *(void**)c->tail = nullptr;                                // 0x67B8452  mov rcx,[rax+8] ; 0x67B8456  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B845D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8460  test rcx,rcx ; 0x67B8463  je short 0x67B8485
            while (node != nullptr) {                              // 0x67B8470  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B8473  mov edx,0x18 ; 0x67B8478  call 0xE935700
                node = next;                                       // 0x67B847D  mov rcx,rdi ; 0x67B8480  test rdi,rdi ; 0x67B8483  jne short 0x67B8470
            }
        }
        sub_e935700(b->list_0x948, 0x18ui64);                      // 0x67B8485  mov rcx,[rsi+0x948] ; 0x67B848C  mov edx,0x18 ; 0x67B8491  call 0xE935700
    }

    // 0x67B8496..0x67B84E3 : vector@0x918: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x918.start;                          // 0x67B8496  mov rcx,[rsi+0x918]
        if (start != nullptr) {                                    // 0x67B849D  test rcx,rcx ; 0x67B84A0  je short 0x67B84EB
            uint64_t size = (uint64_t)b->vec_0x918.end - (uint64_t)start; // 0x67B84A2  mov rdx,[rsi+0x928] ; 0x67B84A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B84AC  cmp rdx,0x1000 ; 0x67B84B3  jb short 0x67B84D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B84B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B84B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B84BD  sub rcx,rax ; 0x67B84C0  cmp rcx,0x20 ; 0x67B84C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B84CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B84CE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B84D1  lea rdi,[rsi+0x918] ; 0x67B84D8  call 0xE935700
            b->vec_0x918.start = nullptr;                          // 0x67B84DD  xorps xmm0,xmm0 ; 0x67B84E0  movups [rdi],xmm0
            b->vec_0x918.pad = 0;
            b->vec_0x918.end = nullptr;                            // 0x67B84E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B84EB..0x67B8531 : list@0x908: *(list->tail) = 0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer_c00* c = b->list_0x908;                      // 0x67B84EB  mov rax,[rsi+0x908]
        *(void**)c->tail = nullptr;                                // 0x67B84F2  mov rcx,[rax+8] ; 0x67B84F6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B84FD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8500  test rcx,rcx ; 0x67B8503  je short 0x67B8525
            while (node != nullptr) {                              // 0x67B8510  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                       // 0x67B8513  mov edx,0x18 ; 0x67B8518  call 0xE935700
                node = next;                                       // 0x67B851D  mov rcx,rdi ; 0x67B8520  test rdi,rdi ; 0x67B8523  jne short 0x67B8510
            }
        }
        sub_e935700(b->list_0x908, 0x18ui64);                      // 0x67B8525  mov rcx,[rsi+0x908] ; 0x67B852C  mov edx,0x18 ; 0x67B8531  call 0xE935700
    }

    // 0x67B8536..0x67B8583 : vector@0x8D8: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x8d8.start;                          // 0x67B8536  mov rcx,[rsi+0x8D8]
        if (start != nullptr) {                                    // 0x67B853D  test rcx,rcx ; 0x67B8540  je short 0x67B858B
            uint64_t size = (uint64_t)b->vec_0x8d8.end - (uint64_t)start; // 0x67B8542  mov rdx,[rsi+0x8E8] ; 0x67B8549  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B854C  cmp rdx,0x1000 ; 0x67B8553  jb short 0x67B8571
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8555  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8559  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B855D  sub rcx,rax ; 0x67B8560  cmp rcx,0x20 ; 0x67B8564  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B856A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B856E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8571  lea rdi,[rsi+0x8D8] ; 0x67B8578  call 0xE935700
            b->vec_0x8d8.start = nullptr;                          // 0x67B857D  xorps xmm0,xmm0 ; 0x67B8580  movups [rdi],xmm0
            b->vec_0x8d8.pad = 0;
            b->vec_0x8d8.end = nullptr;                            // 0x67B8583  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B858B..0x67B85D1 : list@0x8C8: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x8c8;                      // 0x67B858B  mov rax,[rsi+0x8C8]
        *(void**)c->tail = nullptr;                                // 0x67B8592  mov rcx,[rax+8] ; 0x67B8596  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B859D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B85A0  test rcx,rcx ; 0x67B85A3  je short 0x67B85C5
            while (node != nullptr) {                              // 0x67B85B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B85B3  mov edx,0x20 ; 0x67B85B8  call 0xE935700
                node = next;                                       // 0x67B85BD  mov rcx,rdi ; 0x67B85C0  test rdi,rdi ; 0x67B85C3  jne short 0x67B85B0
            }
        }
        sub_e935700(b->list_0x8c8, 0x20ui64);                      // 0x67B85C5  mov rcx,[rsi+0x8C8] ; 0x67B85CC  mov edx,0x20 ; 0x67B85D1  call 0xE935700
    }

    // 0x67B85D6..0x67B8623 : vector@0x898: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x898.start;                          // 0x67B85D6  mov rcx,[rsi+0x898]
        if (start != nullptr) {                                    // 0x67B85DD  test rcx,rcx ; 0x67B85E0  je short 0x67B862B
            uint64_t size = (uint64_t)b->vec_0x898.end - (uint64_t)start; // 0x67B85E2  mov rdx,[rsi+0x8A8] ; 0x67B85E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B85EC  cmp rdx,0x1000 ; 0x67B85F3  jb short 0x67B8611
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B85F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B85F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B85FD  sub rcx,rax ; 0x67B8600  cmp rcx,0x20 ; 0x67B8604  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B860A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B860E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8611  lea rdi,[rsi+0x898] ; 0x67B8618  call 0xE935700
            b->vec_0x898.start = nullptr;                          // 0x67B861D  xorps xmm0,xmm0 ; 0x67B8620  movups [rdi],xmm0
            b->vec_0x898.pad = 0;
            b->vec_0x898.end = nullptr;                            // 0x67B8623  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B862B..0x67B8671 : list@0x888: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x888;                      // 0x67B862B  mov rax,[rsi+0x888]
        *(void**)c->tail = nullptr;                                // 0x67B8632  mov rcx,[rax+8] ; 0x67B8636  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B863D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8640  test rcx,rcx ; 0x67B8643  je short 0x67B8665
            while (node != nullptr) {                              // 0x67B8650  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8653  mov edx,0x20 ; 0x67B8658  call 0xE935700
                node = next;                                       // 0x67B865D  mov rcx,rdi ; 0x67B8660  test rdi,rdi ; 0x67B8663  jne short 0x67B8650
            }
        }
        sub_e935700(b->list_0x888, 0x20ui64);                      // 0x67B8665  mov rcx,[rsi+0x888] ; 0x67B866C  mov edx,0x20 ; 0x67B8671  call 0xE935700
    }

    // 0x67B8676..0x67B86C3 : vector@0x858: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x858.start;                          // 0x67B8676  mov rcx,[rsi+0x858]
        if (start != nullptr) {                                    // 0x67B867D  test rcx,rcx ; 0x67B8680  je short 0x67B86CB
            uint64_t size = (uint64_t)b->vec_0x858.end - (uint64_t)start; // 0x67B8682  mov rdx,[rsi+0x868] ; 0x67B8689  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B868C  cmp rdx,0x1000 ; 0x67B8693  jb short 0x67B86B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8695  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8699  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B869D  sub rcx,rax ; 0x67B86A0  cmp rcx,0x20 ; 0x67B86A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B86AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B86AE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B86B1  lea rdi,[rsi+0x858] ; 0x67B86B8  call 0xE935700
            b->vec_0x858.start = nullptr;                          // 0x67B86BD  xorps xmm0,xmm0 ; 0x67B86C0  movups [rdi],xmm0
            b->vec_0x858.pad = 0;
            b->vec_0x858.end = nullptr;                            // 0x67B86C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B86CB..0x67B8711 : list@0x848: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x848;                      // 0x67B86CB  mov rax,[rsi+0x848]
        *(void**)c->tail = nullptr;                                // 0x67B86D2  mov rcx,[rax+8] ; 0x67B86D6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B86DD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B86E0  test rcx,rcx ; 0x67B86E3  je short 0x67B8705
            while (node != nullptr) {                              // 0x67B86F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B86F3  mov edx,0x20 ; 0x67B86F8  call 0xE935700
                node = next;                                       // 0x67B86FD  mov rcx,rdi ; 0x67B8700  test rdi,rdi ; 0x67B8703  jne short 0x67B86F0
            }
        }
        sub_e935700(b->list_0x848, 0x20ui64);                      // 0x67B8705  mov rcx,[rsi+0x848] ; 0x67B870C  mov edx,0x20 ; 0x67B8711  call 0xE935700
    }

    // 0x67B8716..0x67B8763 : vector@0x818: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x818.start;                          // 0x67B8716  mov rcx,[rsi+0x818]
        if (start != nullptr) {                                    // 0x67B871D  test rcx,rcx ; 0x67B8720  je short 0x67B876B
            uint64_t size = (uint64_t)b->vec_0x818.end - (uint64_t)start; // 0x67B8722  mov rdx,[rsi+0x828] ; 0x67B8729  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B872C  cmp rdx,0x1000 ; 0x67B8733  jb short 0x67B8751
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8735  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8739  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B873D  sub rcx,rax ; 0x67B8740  cmp rcx,0x20 ; 0x67B8744  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B874A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B874E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8751  lea rdi,[rsi+0x818] ; 0x67B8758  call 0xE935700
            b->vec_0x818.start = nullptr;                          // 0x67B875D  xorps xmm0,xmm0 ; 0x67B8760  movups [rdi],xmm0
            b->vec_0x818.pad = 0;
            b->vec_0x818.end = nullptr;                            // 0x67B8763  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B876B..0x67B87B1 : list@0x808: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x808;                      // 0x67B876B  mov rax,[rsi+0x808]
        *(void**)c->tail = nullptr;                                // 0x67B8772  mov rcx,[rax+8] ; 0x67B8776  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B877D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8780  test rcx,rcx ; 0x67B8783  je short 0x67B87A5
            while (node != nullptr) {                              // 0x67B8790  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8793  mov edx,0x20 ; 0x67B8798  call 0xE935700
                node = next;                                       // 0x67B879D  mov rcx,rdi ; 0x67B87A0  test rdi,rdi ; 0x67B87A3  jne short 0x67B8790
            }
        }
        sub_e935700(b->list_0x808, 0x20ui64);                      // 0x67B87A5  mov rcx,[rsi+0x808] ; 0x67B87AC  mov edx,0x20 ; 0x67B87B1  call 0xE935700
    }

    // 0x67B87B6..0x67B8803 : vector@0x7D8: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x7d8.start;                          // 0x67B87B6  mov rcx,[rsi+0x7D8]
        if (start != nullptr) {                                    // 0x67B87BD  test rcx,rcx ; 0x67B87C0  je short 0x67B880B
            uint64_t size = (uint64_t)b->vec_0x7d8.end - (uint64_t)start; // 0x67B87C2  mov rdx,[rsi+0x7E8] ; 0x67B87C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B87CC  cmp rdx,0x1000 ; 0x67B87D3  jb short 0x67B87F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B87D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B87D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B87DD  sub rcx,rax ; 0x67B87E0  cmp rcx,0x20 ; 0x67B87E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B87EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B87EE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B87F1  lea rdi,[rsi+0x7D8] ; 0x67B87F8  call 0xE935700
            b->vec_0x7d8.start = nullptr;                          // 0x67B87FD  xorps xmm0,xmm0 ; 0x67B8800  movups [rdi],xmm0
            b->vec_0x7d8.pad = 0;
            b->vec_0x7d8.end = nullptr;                            // 0x67B8803  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B880B..0x67B8851 : list@0x7C8: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x7c8;                      // 0x67B880B  mov rax,[rsi+0x7C8]
        *(void**)c->tail = nullptr;                                // 0x67B8812  mov rcx,[rax+8] ; 0x67B8816  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B881D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8820  test rcx,rcx ; 0x67B8823  je short 0x67B8845
            while (node != nullptr) {                              // 0x67B8830  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8833  mov edx,0x20 ; 0x67B8838  call 0xE935700
                node = next;                                       // 0x67B883D  mov rcx,rdi ; 0x67B8840  test rdi,rdi ; 0x67B8843  jne short 0x67B8830
            }
        }
        sub_e935700(b->list_0x7c8, 0x20ui64);                      // 0x67B8845  mov rcx,[rsi+0x7C8] ; 0x67B884C  mov edx,0x20 ; 0x67B8851  call 0xE935700
    }

    // 0x67B8856..0x67B88A3 : vector@0x798: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x798.start;                          // 0x67B8856  mov rcx,[rsi+0x798]
        if (start != nullptr) {                                    // 0x67B885D  test rcx,rcx ; 0x67B8860  je short 0x67B88AB
            uint64_t size = (uint64_t)b->vec_0x798.end - (uint64_t)start; // 0x67B8862  mov rdx,[rsi+0x7A8] ; 0x67B8869  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B886C  cmp rdx,0x1000 ; 0x67B8873  jb short 0x67B8891
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8875  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8879  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B887D  sub rcx,rax ; 0x67B8880  cmp rcx,0x20 ; 0x67B8884  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B888A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B888E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8891  lea rdi,[rsi+0x798] ; 0x67B8898  call 0xE935700
            b->vec_0x798.start = nullptr;                          // 0x67B889D  xorps xmm0,xmm0 ; 0x67B88A0  movups [rdi],xmm0
            b->vec_0x798.pad = 0;
            b->vec_0x798.end = nullptr;                            // 0x67B88A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B88AB..0x67B88F1 : list@0x788: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x788;                      // 0x67B88AB  mov rax,[rsi+0x788]
        *(void**)c->tail = nullptr;                                // 0x67B88B2  mov rcx,[rax+8] ; 0x67B88B6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B88BD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B88C0  test rcx,rcx ; 0x67B88C3  je short 0x67B88E5
            while (node != nullptr) {                              // 0x67B88D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B88D3  mov edx,0x20 ; 0x67B88D8  call 0xE935700
                node = next;                                       // 0x67B88DD  mov rcx,rdi ; 0x67B88E0  test rdi,rdi ; 0x67B88E3  jne short 0x67B88D0
            }
        }
        sub_e935700(b->list_0x788, 0x20ui64);                      // 0x67B88E5  mov rcx,[rsi+0x788] ; 0x67B88EC  mov edx,0x20 ; 0x67B88F1  call 0xE935700
    }

    // 0x67B88F6..0x67B8943 : vector@0x758: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x758.start;                          // 0x67B88F6  mov rcx,[rsi+0x758]
        if (start != nullptr) {                                    // 0x67B88FD  test rcx,rcx ; 0x67B8900  je short 0x67B894B
            uint64_t size = (uint64_t)b->vec_0x758.end - (uint64_t)start; // 0x67B8902  mov rdx,[rsi+0x768] ; 0x67B8909  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B890C  cmp rdx,0x1000 ; 0x67B8913  jb short 0x67B8931
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8915  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8919  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B891D  sub rcx,rax ; 0x67B8920  cmp rcx,0x20 ; 0x67B8924  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B892A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B892E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8931  lea rdi,[rsi+0x758] ; 0x67B8938  call 0xE935700
            b->vec_0x758.start = nullptr;                          // 0x67B893D  xorps xmm0,xmm0 ; 0x67B8940  movups [rdi],xmm0
            b->vec_0x758.pad = 0;
            b->vec_0x758.end = nullptr;                            // 0x67B8943  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B894B..0x67B8991 : list@0x748: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x748;                      // 0x67B894B  mov rax,[rsi+0x748]
        *(void**)c->tail = nullptr;                                // 0x67B8952  mov rcx,[rax+8] ; 0x67B8956  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B895D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8960  test rcx,rcx ; 0x67B8963  je short 0x67B8985
            while (node != nullptr) {                              // 0x67B8970  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8973  mov edx,0x20 ; 0x67B8978  call 0xE935700
                node = next;                                       // 0x67B897D  mov rcx,rdi ; 0x67B8980  test rdi,rdi ; 0x67B8983  jne short 0x67B8970
            }
        }
        sub_e935700(b->list_0x748, 0x20ui64);                      // 0x67B8985  mov rcx,[rsi+0x748] ; 0x67B898C  mov edx,0x20 ; 0x67B8991  call 0xE935700
    }

    // 0x67B8996..0x67B89E3 : vector@0x718: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x718.start;                          // 0x67B8996  mov rcx,[rsi+0x718]
        if (start != nullptr) {                                    // 0x67B899D  test rcx,rcx ; 0x67B89A0  je short 0x67B89EB
            uint64_t size = (uint64_t)b->vec_0x718.end - (uint64_t)start; // 0x67B89A2  mov rdx,[rsi+0x728] ; 0x67B89A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B89AC  cmp rdx,0x1000 ; 0x67B89B3  jb short 0x67B89D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B89B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B89B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B89BD  sub rcx,rax ; 0x67B89C0  cmp rcx,0x20 ; 0x67B89C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B89CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B89CE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B89D1  lea rdi,[rsi+0x718] ; 0x67B89D8  call 0xE935700
            b->vec_0x718.start = nullptr;                          // 0x67B89DD  xorps xmm0,xmm0 ; 0x67B89E0  movups [rdi],xmm0
            b->vec_0x718.pad = 0;
            b->vec_0x718.end = nullptr;                            // 0x67B89E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B89EB..0x67B8A31 : list@0x708: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x708;                      // 0x67B89EB  mov rax,[rsi+0x708]
        *(void**)c->tail = nullptr;                                // 0x67B89F2  mov rcx,[rax+8] ; 0x67B89F6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B89FD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8A00  test rcx,rcx ; 0x67B8A03  je short 0x67B8A25
            while (node != nullptr) {                              // 0x67B8A10  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8A13  mov edx,0x20 ; 0x67B8A18  call 0xE935700
                node = next;                                       // 0x67B8A1D  mov rcx,rdi ; 0x67B8A20  test rdi,rdi ; 0x67B8A23  jne short 0x67B8A10
            }
        }
        sub_e935700(b->list_0x708, 0x20ui64);                      // 0x67B8A25  mov rcx,[rsi+0x708] ; 0x67B8A2C  mov edx,0x20 ; 0x67B8A31  call 0xE935700
    }

    // 0x67B8A36..0x67B8A83 : vector@0x6D8: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x6d8.start;                          // 0x67B8A36  mov rcx,[rsi+0x6D8]
        if (start != nullptr) {                                    // 0x67B8A3D  test rcx,rcx ; 0x67B8A40  je short 0x67B8A8B
            uint64_t size = (uint64_t)b->vec_0x6d8.end - (uint64_t)start; // 0x67B8A42  mov rdx,[rsi+0x6E8] ; 0x67B8A49  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8A4C  cmp rdx,0x1000 ; 0x67B8A53  jb short 0x67B8A71
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8A55  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8A59  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8A5D  sub rcx,rax ; 0x67B8A60  cmp rcx,0x20 ; 0x67B8A64  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8A6A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8A6E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8A71  lea rdi,[rsi+0x6D8] ; 0x67B8A78  call 0xE935700
            b->vec_0x6d8.start = nullptr;                          // 0x67B8A7D  xorps xmm0,xmm0 ; 0x67B8A80  movups [rdi],xmm0
            b->vec_0x6d8.pad = 0;
            b->vec_0x6d8.end = nullptr;                            // 0x67B8A83  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8A8B..0x67B8AD1 : list@0x6C8: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x6c8;                      // 0x67B8A8B  mov rax,[rsi+0x6C8]
        *(void**)c->tail = nullptr;                                // 0x67B8A92  mov rcx,[rax+8] ; 0x67B8A96  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8A9D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8AA0  test rcx,rcx ; 0x67B8AA3  je short 0x67B8AC5
            while (node != nullptr) {                              // 0x67B8AB0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8AB3  mov edx,0x20 ; 0x67B8AB8  call 0xE935700
                node = next;                                       // 0x67B8ABD  mov rcx,rdi ; 0x67B8AC0  test rdi,rdi ; 0x67B8AC3  jne short 0x67B8AB0
            }
        }
        sub_e935700(b->list_0x6c8, 0x20ui64);                      // 0x67B8AC5  mov rcx,[rsi+0x6C8] ; 0x67B8ACC  mov edx,0x20 ; 0x67B8AD1  call 0xE935700
    }

    // 0x67B8AD6..0x67B8B23 : vector@0x698: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x698.start;                          // 0x67B8AD6  mov rcx,[rsi+0x698]
        if (start != nullptr) {                                    // 0x67B8ADD  test rcx,rcx ; 0x67B8AE0  je short 0x67B8B2B
            uint64_t size = (uint64_t)b->vec_0x698.end - (uint64_t)start; // 0x67B8AE2  mov rdx,[rsi+0x6A8] ; 0x67B8AE9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8AEC  cmp rdx,0x1000 ; 0x67B8AF3  jb short 0x67B8B11
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8AF5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8AF9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8AFD  sub rcx,rax ; 0x67B8B00  cmp rcx,0x20 ; 0x67B8B04  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8B0A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8B0E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8B11  lea rdi,[rsi+0x698] ; 0x67B8B18  call 0xE935700
            b->vec_0x698.start = nullptr;                          // 0x67B8B1D  xorps xmm0,xmm0 ; 0x67B8B20  movups [rdi],xmm0
            b->vec_0x698.pad = 0;
            b->vec_0x698.end = nullptr;                            // 0x67B8B23  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8B2B..0x67B8B71 : list@0x688: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x688;                      // 0x67B8B2B  mov rax,[rsi+0x688]
        *(void**)c->tail = nullptr;                                // 0x67B8B32  mov rcx,[rax+8] ; 0x67B8B36  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8B3D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8B40  test rcx,rcx ; 0x67B8B43  je short 0x67B8B65
            while (node != nullptr) {                              // 0x67B8B50  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8B53  mov edx,0x20 ; 0x67B8B58  call 0xE935700
                node = next;                                       // 0x67B8B5D  mov rcx,rdi ; 0x67B8B60  test rdi,rdi ; 0x67B8B63  jne short 0x67B8B50
            }
        }
        sub_e935700(b->list_0x688, 0x20ui64);                      // 0x67B8B65  mov rcx,[rsi+0x688] ; 0x67B8B6C  mov edx,0x20 ; 0x67B8B71  call 0xE935700
    }

    // 0x67B8B76..0x67B8BC3 : vector@0x658: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x658.start;                          // 0x67B8B76  mov rcx,[rsi+0x658]
        if (start != nullptr) {                                    // 0x67B8B7D  test rcx,rcx ; 0x67B8B80  je short 0x67B8BCB
            uint64_t size = (uint64_t)b->vec_0x658.end - (uint64_t)start; // 0x67B8B82  mov rdx,[rsi+0x668] ; 0x67B8B89  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8B8C  cmp rdx,0x1000 ; 0x67B8B93  jb short 0x67B8BB1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8B95  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8B99  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8B9D  sub rcx,rax ; 0x67B8BA0  cmp rcx,0x20 ; 0x67B8BA4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8BAA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8BAE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8BB1  lea rdi,[rsi+0x658] ; 0x67B8BB8  call 0xE935700
            b->vec_0x658.start = nullptr;                          // 0x67B8BBD  xorps xmm0,xmm0 ; 0x67B8BC0  movups [rdi],xmm0
            b->vec_0x658.pad = 0;
            b->vec_0x658.end = nullptr;                            // 0x67B8BC3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8BCB..0x67B8C11 : list@0x648: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x648;                      // 0x67B8BCB  mov rax,[rsi+0x648]
        *(void**)c->tail = nullptr;                                // 0x67B8BD2  mov rcx,[rax+8] ; 0x67B8BD6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8BDD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8BE0  test rcx,rcx ; 0x67B8BE3  je short 0x67B8C05
            while (node != nullptr) {                              // 0x67B8BF0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8BF3  mov edx,0x20 ; 0x67B8BF8  call 0xE935700
                node = next;                                       // 0x67B8BFD  mov rcx,rdi ; 0x67B8C00  test rdi,rdi ; 0x67B8C03  jne short 0x67B8BF0
            }
        }
        sub_e935700(b->list_0x648, 0x20ui64);                      // 0x67B8C05  mov rcx,[rsi+0x648] ; 0x67B8C0C  mov edx,0x20 ; 0x67B8C11  call 0xE935700
    }

    // 0x67B8C16..0x67B8C63 : vector@0x618: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x618.start;                          // 0x67B8C16  mov rcx,[rsi+0x618]
        if (start != nullptr) {                                    // 0x67B8C1D  test rcx,rcx ; 0x67B8C20  je short 0x67B8C6B
            uint64_t size = (uint64_t)b->vec_0x618.end - (uint64_t)start; // 0x67B8C22  mov rdx,[rsi+0x628] ; 0x67B8C29  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8C2C  cmp rdx,0x1000 ; 0x67B8C33  jb short 0x67B8C51
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8C35  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8C39  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8C3D  sub rcx,rax ; 0x67B8C40  cmp rcx,0x20 ; 0x67B8C44  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8C4A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8C4E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8C51  lea rdi,[rsi+0x618] ; 0x67B8C58  call 0xE935700
            b->vec_0x618.start = nullptr;                          // 0x67B8C5D  xorps xmm0,xmm0 ; 0x67B8C60  movups [rdi],xmm0
            b->vec_0x618.pad = 0;
            b->vec_0x618.end = nullptr;                            // 0x67B8C63  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8C6B..0x67B8CB1 : list@0x608: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x608;                      // 0x67B8C6B  mov rax,[rsi+0x608]
        *(void**)c->tail = nullptr;                                // 0x67B8C72  mov rcx,[rax+8] ; 0x67B8C76  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8C7D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8C80  test rcx,rcx ; 0x67B8C83  je short 0x67B8CA5
            while (node != nullptr) {                              // 0x67B8C90  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8C93  mov edx,0x20 ; 0x67B8C98  call 0xE935700
                node = next;                                       // 0x67B8C9D  mov rcx,rdi ; 0x67B8CA0  test rdi,rdi ; 0x67B8CA3  jne short 0x67B8C90
            }
        }
        sub_e935700(b->list_0x608, 0x20ui64);                      // 0x67B8CA5  mov rcx,[rsi+0x608] ; 0x67B8CAC  mov edx,0x20 ; 0x67B8CB1  call 0xE935700
    }

    // 0x67B8CB6..0x67B8D03 : vector@0x5D8: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x5d8.start;                          // 0x67B8CB6  mov rcx,[rsi+0x5D8]
        if (start != nullptr) {                                    // 0x67B8CBD  test rcx,rcx ; 0x67B8CC0  je short 0x67B8D0B
            uint64_t size = (uint64_t)b->vec_0x5d8.end - (uint64_t)start; // 0x67B8CC2  mov rdx,[rsi+0x5E8] ; 0x67B8CC9  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8CCC  cmp rdx,0x1000 ; 0x67B8CD3  jb short 0x67B8CF1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8CD5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8CD9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8CDD  sub rcx,rax ; 0x67B8CE0  cmp rcx,0x20 ; 0x67B8CE4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8CEA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8CEE  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8CF1  lea rdi,[rsi+0x5D8] ; 0x67B8CF8  call 0xE935700
            b->vec_0x5d8.start = nullptr;                          // 0x67B8CFD  xorps xmm0,xmm0 ; 0x67B8D00  movups [rdi],xmm0
            b->vec_0x5d8.pad = 0;
            b->vec_0x5d8.end = nullptr;                            // 0x67B8D03  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8D0B..0x67B8D51 : list@0x5C8: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x5c8;                      // 0x67B8D0B  mov rax,[rsi+0x5C8]
        *(void**)c->tail = nullptr;                                // 0x67B8D12  mov rcx,[rax+8] ; 0x67B8D16  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8D1D  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8D20  test rcx,rcx ; 0x67B8D23  je short 0x67B8D45
            while (node != nullptr) {                              // 0x67B8D30  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8D33  mov edx,0x20 ; 0x67B8D38  call 0xE935700
                node = next;                                       // 0x67B8D3D  mov rcx,rdi ; 0x67B8D40  test rdi,rdi ; 0x67B8D43  jne short 0x67B8D30
            }
        }
        sub_e935700(b->list_0x5c8, 0x20ui64);                      // 0x67B8D45  mov rcx,[rsi+0x5C8] ; 0x67B8D4C  mov edx,0x20 ; 0x67B8D51  call 0xE935700
    }

    // 0x67B8D56..0x67B8DA3 : vector@0x598: if start != 0, free buffer (size end-start; huge-block path), then start = pad = end = 0
    {
        void* start = b->vec_0x598.start;                          // 0x67B8D56  mov rcx,[rsi+0x598]
        if (start != nullptr) {                                    // 0x67B8D5D  test rcx,rcx ; 0x67B8D60  je short 0x67B8DAB
            uint64_t size = (uint64_t)b->vec_0x598.end - (uint64_t)start; // 0x67B8D62  mov rdx,[rsi+0x5A8] ; 0x67B8D69  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8D6C  cmp rdx,0x1000 ; 0x67B8D73  jb short 0x67B8D91
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8D75  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8D79  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8D7D  sub rcx,rax ; 0x67B8D80  cmp rcx,0x20 ; 0x67B8D84  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8D8A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8D8E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8D91  lea rdi,[rsi+0x598] ; 0x67B8D98  call 0xE935700
            b->vec_0x598.start = nullptr;                          // 0x67B8D9D  xorps xmm0,xmm0 ; 0x67B8DA0  movups [rdi],xmm0
            b->vec_0x598.pad = 0;
            b->vec_0x598.end = nullptr;                            // 0x67B8DA3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8DAB..0x67B8DF1 : list@0x588: *(list->tail) = 0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer_c00* c = b->list_0x588;                      // 0x67B8DAB  mov rax,[rsi+0x588]
        *(void**)c->tail = nullptr;                                // 0x67B8DB2  mov rcx,[rax+8] ; 0x67B8DB6  mov qword ptr [rcx],0
        void* node = c->head;                                      // 0x67B8DBD  mov rcx,[rax]
        if (node != nullptr) {                                     // 0x67B8DC0  test rcx,rcx ; 0x67B8DC3  je short 0x67B8DE5
            while (node != nullptr) {                              // 0x67B8DD0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                       // 0x67B8DD3  mov edx,0x20 ; 0x67B8DD8  call 0xE935700
                node = next;                                       // 0x67B8DDD  mov rcx,rdi ; 0x67B8DE0  test rdi,rdi ; 0x67B8DE3  jne short 0x67B8DD0
            }
        }
        sub_e935700(b->list_0x588, 0x20ui64);                      // 0x67B8DE5  mov rcx,[rsi+0x588] ; 0x67B8DEC  mov edx,0x20 ; 0x67B8DF1  call 0xE935700
    }

    // 0x67B8DF6..0x67B8E43 : vector@0x558 (last block of this chunk): if start != 0, free buffer
    // (size end-start; huge-block path), then start = pad = end = 0. The null branch at 0x67B8E00
    // jumps to 0x67B8E4B, the first instruction of chunk 2/2 (list@0x548).
    {
        void* start = b->vec_0x558.start;                          // 0x67B8DF6  mov rcx,[rsi+0x558]
        if (start != nullptr) {                                    // 0x67B8DFD  test rcx,rcx ; 0x67B8E00  je short 0x67B8E4B
            uint64_t size = (uint64_t)b->vec_0x558.end - (uint64_t)start; // 0x67B8E02  mov rdx,[rsi+0x568] ; 0x67B8E09  sub rdx,rcx
            if (size >= 0x1000ui64) {                              // 0x67B8E0C  cmp rdx,0x1000 ; 0x67B8E13  jb short 0x67B8E31
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8);  // 0x67B8E15  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)   // 0x67B8E19  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8E1D  sub rcx,rax ; 0x67B8E20  cmp rcx,0x20 ; 0x67B8E24  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                  // 0x67B8E2A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);              // 0x67B8E2E  mov rcx,rax
            }
            sub_e935700(start, size);                              // 0x67B8E31  lea rdi,[rsi+0x558] ; 0x67B8E38  call 0xE935700
            b->vec_0x558.start = nullptr;                          // 0x67B8E3D  xorps xmm0,xmm0 ; 0x67B8E40  movups [rdi],xmm0
            b->vec_0x558.pad = 0;
            b->vec_0x558.end = nullptr;                            // 0x67B8E43  mov qword ptr [rdi+0x10],0
        }
    }

    // Chunk boundary: control continues at 0x67B8E4B (list@0x548, chunk 2/2). The step function
    // returns with rsi = this in the state struct; every other register is dead here.
    return;

    // 0x67B9B99..0x67B9BB2 : out-of-chunk shared validation-failure block (first instruction of
    // part 2/2's error path). Every bounds-check failure above branches here; reproduced so the
    // branch is not skipped. It zeroes the fifth stack argument and rcx/rdx/r8/r9, calls the
    // handler pointer held in the data slot at 0xF9A8C78, then traps.
error:
    {
        typedef void(__fastcall* validation_failure_t)(uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t a4, uintptr_t a5);
        validation_failure_t handler =
            reinterpret_cast<validation_failure_t>(native::gameData<uintptr_t>(0xF9A8C78));
        handler(0ui64, 0ui64, 0ui64, 0ui64, 0ui64);                // 0x67B9B99  mov qword ptr [rsp+0x20],0 ; 0x67B9BA2  xor ecx,ecx ; 0x67B9BA4  xor edx,edx ; 0x67B9BA6  xor r8d,r8d ; 0x67B9BA9  xor r9d,r9d ; 0x67B9BAC  call qword ptr [0xF9A8C78]
        __debugbreak();                                            // 0x67B9BB2  int3
    }
}

} // namespace native

// Registry entry for the assembled function (docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunk 1/2 (this unit) + chunk 2/2; this unit provides chunk 0x67B8030..0x67B8E4B.
LIFT_FN(sub_67b8030, "sub_67b8030", 0x67b8030, native::sub_67b8030, nullptr);

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67B8030..0x67B8E4B).
// First instruction of the range: 0x67B8030  push rsi
// Last instruction of the range:  0x67B8E43  mov qword ptr [rdi+0x10],0
// Calls in range: 67x call 0xE935700 (22 list-node loops + 22 container frees + 23 vector buffers);
// the out-of-chunk branch target 0x67B9B99 is quoted below as well (shared error block, part 2/2).
0x67B8030  push rsi
0x67B807B  call 0xE935700
0x67B80B8  call 0xE935700
0x67B80D1  call 0xE935700
0x67B8118  call 0xE935700
0x67B8158  call 0xE935700
0x67B8171  call 0xE935700
0x67B81B8  call 0xE935700
0x67B81F8  call 0xE935700
0x67B8211  call 0xE935700
0x67B8258  call 0xE935700
0x67B8298  call 0xE935700
0x67B82B1  call 0xE935700
0x67B82F8  call 0xE935700
0x67B8338  call 0xE935700
0x67B8351  call 0xE935700
0x67B8398  call 0xE935700
0x67B83D8  call 0xE935700
0x67B83F1  call 0xE935700
0x67B8438  call 0xE935700
0x67B8478  call 0xE935700
0x67B8491  call 0xE935700
0x67B84D8  call 0xE935700
0x67B8518  call 0xE935700
0x67B8531  call 0xE935700
0x67B8578  call 0xE935700
0x67B85B8  call 0xE935700
0x67B85D1  call 0xE935700
0x67B8618  call 0xE935700
0x67B8658  call 0xE935700
0x67B8671  call 0xE935700
0x67B86B8  call 0xE935700
0x67B86F8  call 0xE935700
0x67B8711  call 0xE935700
0x67B8758  call 0xE935700
0x67B8798  call 0xE935700
0x67B87B1  call 0xE935700
0x67B87F8  call 0xE935700
0x67B8838  call 0xE935700
0x67B8851  call 0xE935700
0x67B8898  call 0xE935700
0x67B88D8  call 0xE935700
0x67B88F1  call 0xE935700
0x67B8938  call 0xE935700
0x67B8978  call 0xE935700
0x67B8991  call 0xE935700
0x67B89D8  call 0xE935700
0x67B8A18  call 0xE935700
0x67B8A31  call 0xE935700
0x67B8A78  call 0xE935700
0x67B8AB8  call 0xE935700
0x67B8AD1  call 0xE935700
0x67B8B18  call 0xE935700
0x67B8B58  call 0xE935700
0x67B8B71  call 0xE935700
0x67B8BB8  call 0xE935700
0x67B8BF8  call 0xE935700
0x67B8C11  call 0xE935700
0x67B8C58  call 0xE935700
0x67B8C98  call 0xE935700
0x67B8CB1  call 0xE935700
0x67B8CF8  call 0xE935700
0x67B8D38  call 0xE935700
0x67B8D51  call 0xE935700
0x67B8D98  call 0xE935700
0x67B8DD8  call 0xE935700
0x67B8DF1  call 0xE935700
0x67B8E38  call 0xE935700
0x67B8E43  mov qword ptr [rdi+0x10],0
0x67B9B99  mov qword ptr [rsp+0x20],0
0x67B9BAC  call qword ptr [0xF9A8C78]
0x67B9BB2  int3
#endif
