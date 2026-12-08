// LIFT 0x67b8030 size 0x1b83 1.26.62.01 BgfxFrameBuilder::endFrame
// Joined chunk sources into one function with real prologue/epilogue and locals.
// Covers range 0x67b8030..0x67b9bb3 (0x1b83 bytes, 2 chunks joined).
#include <intrin.h>
#include <cstdint>
#include <cstddef>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67b8030.h"

namespace native {

void sub_67b8030(void* rcx) {
    // 0x67B8030..0x67B8036 : prologue: push rsi; push rdi; sub rsp,0x28; mov rsi,rcx
    BgfxFrameBuilder_probe* b = reinterpret_cast<BgfxFrameBuilder_probe*>(reinterpret_cast<uintptr_t>(rcx));

    // 0x67B8039..0x67B8086 : vector@0xAD8 free + zero
    {
        void* start = b->vec_0xad8.start;                          // 0x67B8039  mov rcx,[rsi+0xAD8]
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

    // 0x67B808E..0x67B80D1 : list@0xAC8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xac8;                        // 0x67B808E  mov rax,[rsi+0xAC8]
        *(void**)c->tail = nullptr;                              // 0x67B8095  mov rcx,[rax+8] ; 0x67B8099  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B80A0  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B80A3  test rcx,rcx ; 0x67B80A6  je short 0x67B80C5
            while (node != nullptr) {                            // 0x67B80B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B80B3  mov edx,0x18 ; 0x67B80B8  call 0xE935700
                node = next;                                     // 0x67B80BD  mov rcx,rdi ; 0x67B80C0  test rdi,rdi ; 0x67B80C3  jne short 0x67B80B0
            }
        }
        sub_e935700(b->list_0xac8, 0x18ui64);                    // 0x67B80C5  mov rcx,[rsi+0xAC8] ; 0x67B80CC  mov edx,0x18 ; 0x67B80D1  call 0xE935700
    }

    // 0x67B80D6..0x67B8123 : vector@0xA98 free + zero
    {
        void* start = b->vec_0xa98.start;                        // 0x67B80D6  mov rcx,[rsi+0xA98]
        if (start != nullptr) {                                  // 0x67B80DD  test rcx,rcx ; 0x67B80E0  je short 0x67B812B
            uint64_t size = (uint64_t)b->vec_0xa98.end - (uint64_t)start; // 0x67B80E2  mov rdx,[rsi+0xAA8] ; 0x67B80E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B80EC  cmp rdx,0x1000 ; 0x67B80F3  jb short 0x67B8111
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B80F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B80F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B80FD  sub rcx,rax ; 0x67B8100  cmp rcx,0x20 ; 0x67B8104  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B810A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B810E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8111  lea rdi,[rsi+0xA98] ; 0x67B8118  call 0xE935700
            b->vec_0xa98.start = nullptr;                        // 0x67B811D  xorps xmm0,xmm0 ; 0x67B8120  movups [rdi],xmm0
            b->vec_0xa98.pad = 0;
            b->vec_0xa98.end = nullptr;                          // 0x67B8123  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B812B..0x67B8171 : list@0xA88: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xa88;                        // 0x67B812B  mov rax,[rsi+0xA88]
        *(void**)c->tail = nullptr;                              // 0x67B8132  mov rcx,[rax+8] ; 0x67B8136  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B813D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8140  test rcx,rcx ; 0x67B8143  je short 0x67B8165
            while (node != nullptr) {                            // 0x67B8150  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8153  mov edx,0x18 ; 0x67B8158  call 0xE935700
                node = next;                                     // 0x67B815D  mov rcx,rdi ; 0x67B8160  test rdi,rdi ; 0x67B8163  jne short 0x67B8150
            }
        }
        sub_e935700(b->list_0xa88, 0x18ui64);                    // 0x67B8165  mov rcx,[rsi+0xA88] ; 0x67B816C  mov edx,0x18 ; 0x67B8171  call 0xE935700
    }

    // 0x67B8176..0x67B81C3 : vector@0xA58 free + zero
    {
        void* start = b->vec_0xa58.start;                        // 0x67B8176  mov rcx,[rsi+0xA58]
        if (start != nullptr) {                                  // 0x67B817D  test rcx,rcx ; 0x67B8180  je short 0x67B81CB
            uint64_t size = (uint64_t)b->vec_0xa58.end - (uint64_t)start; // 0x67B8182  mov rdx,[rsi+0xA68] ; 0x67B8189  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B818C  cmp rdx,0x1000 ; 0x67B8193  jb short 0x67B81B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8195  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8199  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B819D  sub rcx,rax ; 0x67B81A0  cmp rcx,0x20 ; 0x67B81A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B81AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B81AE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B81B1  lea rdi,[rsi+0xA58] ; 0x67B81B8  call 0xE935700
            b->vec_0xa58.start = nullptr;                        // 0x67B81BD  xorps xmm0,xmm0 ; 0x67B81C0  movups [rdi],xmm0
            b->vec_0xa58.pad = 0;
            b->vec_0xa58.end = nullptr;                          // 0x67B81C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B81CB..0x67B8211 : list@0xA48: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xa48;                        // 0x67B81CB  mov rax,[rsi+0xA48]
        *(void**)c->tail = nullptr;                              // 0x67B81D2  mov rcx,[rax+8] ; 0x67B81D6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B81DD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B81E0  test rcx,rcx ; 0x67B81E3  je short 0x67B8205
            while (node != nullptr) {                            // 0x67B81F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B81F3  mov edx,0x18 ; 0x67B81F8  call 0xE935700
                node = next;                                     // 0x67B81FD  mov rcx,rdi ; 0x67B8200  test rdi,rdi ; 0x67B8203  jne short 0x67B81F0
            }
        }
        sub_e935700(b->list_0xa48, 0x18ui64);                    // 0x67B8205  mov rcx,[rsi+0xA48] ; 0x67B820C  mov edx,0x18 ; 0x67B8211  call 0xE935700
    }

    // 0x67B8216..0x67B8263 : vector@0xA18 free + zero
    {
        void* start = b->vec_0xa18.start;                        // 0x67B8216  mov rcx,[rsi+0xA18]
        if (start != nullptr) {                                  // 0x67B821D  test rcx,rcx ; 0x67B8220  je short 0x67B826B
            uint64_t size = (uint64_t)b->vec_0xa18.end - (uint64_t)start; // 0x67B8222  mov rdx,[rsi+0xA28] ; 0x67B8229  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B822C  cmp rdx,0x1000 ; 0x67B8233  jb short 0x67B8251
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8235  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8239  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B823D  sub rcx,rax ; 0x67B8240  cmp rcx,0x20 ; 0x67B8244  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B824A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B824E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8251  lea rdi,[rsi+0xA18] ; 0x67B8258  call 0xE935700
            b->vec_0xa18.start = nullptr;                        // 0x67B825D  xorps xmm0,xmm0 ; 0x67B8260  movups [rdi],xmm0
            b->vec_0xa18.pad = 0;
            b->vec_0xa18.end = nullptr;                          // 0x67B8263  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B826B..0x67B82B1 : list@0xA08: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xa08;                        // 0x67B826B  mov rax,[rsi+0xA08]
        *(void**)c->tail = nullptr;                              // 0x67B8272  mov rcx,[rax+8] ; 0x67B8276  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B827D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8280  test rcx,rcx ; 0x67B8283  je short 0x67B82A5
            while (node != nullptr) {                            // 0x67B8290  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8293  mov edx,0x18 ; 0x67B8298  call 0xE935700
                node = next;                                     // 0x67B829D  mov rcx,rdi ; 0x67B82A0  test rdi,rdi ; 0x67B82A3  jne short 0x67B8290
            }
        }
        sub_e935700(b->list_0xa08, 0x18ui64);                    // 0x67B82A5  mov rcx,[rsi+0xA08] ; 0x67B82AC  mov edx,0x18 ; 0x67B82B1  call 0xE935700
    }

    // 0x67B82B6..0x67B8303 : vector@0x9D8 free + zero
    {
        void* start = b->vec_0x9d8.start;                        // 0x67B82B6  mov rcx,[rsi+0x9D8]
        if (start != nullptr) {                                  // 0x67B82BD  test rcx,rcx ; 0x67B82C0  je short 0x67B830B
            uint64_t size = (uint64_t)b->vec_0x9d8.end - (uint64_t)start; // 0x67B82C2  mov rdx,[rsi+0x9E8] ; 0x67B82C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B82CC  cmp rdx,0x1000 ; 0x67B82D3  jb short 0x67B82F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B82D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B82D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B82DD  sub rcx,rax ; 0x67B82E0  cmp rcx,0x20 ; 0x67B82E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B82EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B82EE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B82F1  lea rdi,[rsi+0x9D8] ; 0x67B82F8  call 0xE935700
            b->vec_0x9d8.start = nullptr;                        // 0x67B82FD  xorps xmm0,xmm0 ; 0x67B8300  movups [rdi],xmm0
            b->vec_0x9d8.pad = 0;
            b->vec_0x9d8.end = nullptr;                          // 0x67B8303  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B830B..0x67B8351 : list@0x9C8: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x9c8;                        // 0x67B830B  mov rax,[rsi+0x9C8]
        *(void**)c->tail = nullptr;                              // 0x67B8312  mov rcx,[rax+8] ; 0x67B8316  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B831D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8320  test rcx,rcx ; 0x67B8323  je short 0x67B8345
            while (node != nullptr) {                            // 0x67B8330  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8333  mov edx,0x20 ; 0x67B8338  call 0xE935700
                node = next;                                     // 0x67B833D  mov rcx,rdi ; 0x67B8340  test rdi,rdi ; 0x67B8343  jne short 0x67B8330
            }
        }
        sub_e935700(b->list_0x9c8, 0x20ui64);                    // 0x67B8345  mov rcx,[rsi+0x9C8] ; 0x67B834C  mov edx,0x20 ; 0x67B8351  call 0xE935700
    }

    // 0x67B8356..0x67B83A3 : vector@0x998 free + zero
    {
        void* start = b->vec_0x998.start;                        // 0x67B8356  mov rcx,[rsi+0x998]
        if (start != nullptr) {                                  // 0x67B835D  test rcx,rcx ; 0x67B8360  je short 0x67B83AB
            uint64_t size = (uint64_t)b->vec_0x998.end - (uint64_t)start; // 0x67B8362  mov rdx,[rsi+0x9A8] ; 0x67B8369  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B836C  cmp rdx,0x1000 ; 0x67B8373  jb short 0x67B8391
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8375  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8379  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B837D  sub rcx,rax ; 0x67B8380  cmp rcx,0x20 ; 0x67B8384  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B838A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B838E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8391  lea rdi,[rsi+0x998] ; 0x67B8398  call 0xE935700
            b->vec_0x998.start = nullptr;                        // 0x67B839D  xorps xmm0,xmm0 ; 0x67B83A0  movups [rdi],xmm0
            b->vec_0x998.pad = 0;
            b->vec_0x998.end = nullptr;                          // 0x67B83A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B83AB..0x67B83F1 : list@0x988: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x988;                        // 0x67B83AB  mov rax,[rsi+0x988]
        *(void**)c->tail = nullptr;                              // 0x67B83B2  mov rcx,[rax+8] ; 0x67B83B6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B83BD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B83C0  test rcx,rcx ; 0x67B83C3  je short 0x67B83E5
            while (node != nullptr) {                            // 0x67B83D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B83D3  mov edx,0x18 ; 0x67B83D8  call 0xE935700
                node = next;                                     // 0x67B83DD  mov rcx,rdi ; 0x67B83E0  test rdi,rdi ; 0x67B83E3  jne short 0x67B83D0
            }
        }
        sub_e935700(b->list_0x988, 0x18ui64);                    // 0x67B83E5  mov rcx,[rsi+0x988] ; 0x67B83EC  mov edx,0x18 ; 0x67B83F1  call 0xE935700
    }

    // 0x67B83F6..0x67B8443 : vector@0x958 free + zero
    {
        void* start = b->vec_0x958.start;                        // 0x67B83F6  mov rcx,[rsi+0x958]
        if (start != nullptr) {                                  // 0x67B83FD  test rcx,rcx ; 0x67B8400  je short 0x67B844B
            uint64_t size = (uint64_t)b->vec_0x958.end - (uint64_t)start; // 0x67B8402  mov rdx,[rsi+0x968] ; 0x67B8409  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B840C  cmp rdx,0x1000 ; 0x67B8413  jb short 0x67B8431
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8415  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8419  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B841D  sub rcx,rax ; 0x67B8420  cmp rcx,0x20 ; 0x67B8424  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B842A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B842E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8431  lea rdi,[rsi+0x958] ; 0x67B8438  call 0xE935700
            b->vec_0x958.start = nullptr;                        // 0x67B843D  xorps xmm0,xmm0 ; 0x67B8440  movups [rdi],xmm0
            b->vec_0x958.pad = 0;
            b->vec_0x958.end = nullptr;                          // 0x67B8443  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B844B..0x67B8491 : list@0x948: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x948;                        // 0x67B844B  mov rax,[rsi+0x948]
        *(void**)c->tail = nullptr;                              // 0x67B8452  mov rcx,[rax+8] ; 0x67B8456  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B845D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8460  test rcx,rcx ; 0x67B8463  je short 0x67B8485
            while (node != nullptr) {                            // 0x67B8470  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8473  mov edx,0x18 ; 0x67B8478  call 0xE935700
                node = next;                                     // 0x67B847D  mov rcx,rdi ; 0x67B8480  test rdi,rdi ; 0x67B8483  jne short 0x67B8470
            }
        }
        sub_e935700(b->list_0x948, 0x18ui64);                    // 0x67B8485  mov rcx,[rsi+0x948] ; 0x67B848C  mov edx,0x18 ; 0x67B8491  call 0xE935700
    }

    // 0x67B8496..0x67B84E3 : vector@0x918 free + zero
    {
        void* start = b->vec_0x918.start;                        // 0x67B8496  mov rcx,[rsi+0x918]
        if (start != nullptr) {                                  // 0x67B849D  test rcx,rcx ; 0x67B84A0  je short 0x67B84EB
            uint64_t size = (uint64_t)b->vec_0x918.end - (uint64_t)start; // 0x67B84A2  mov rdx,[rsi+0x928] ; 0x67B84A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B84AC  cmp rdx,0x1000 ; 0x67B84B3  jb short 0x67B84D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B84B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B84B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B84BD  sub rcx,rax ; 0x67B84C0  cmp rcx,0x20 ; 0x67B84C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B84CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B84CE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B84D1  lea rdi,[rsi+0x918] ; 0x67B84D8  call 0xE935700
            b->vec_0x918.start = nullptr;                        // 0x67B84DD  xorps xmm0,xmm0 ; 0x67B84E0  movups [rdi],xmm0
            b->vec_0x918.pad = 0;
            b->vec_0x918.end = nullptr;                          // 0x67B84E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B84EB..0x67B8531 : list@0x908: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x908;                        // 0x67B84EB  mov rax,[rsi+0x908]
        *(void**)c->tail = nullptr;                              // 0x67B84F2  mov rcx,[rax+8] ; 0x67B84F6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B84FD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8500  test rcx,rcx ; 0x67B8503  je short 0x67B8525
            while (node != nullptr) {                            // 0x67B8510  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8513  mov edx,0x18 ; 0x67B8518  call 0xE935700
                node = next;                                     // 0x67B851D  mov rcx,rdi ; 0x67B8520  test rdi,rdi ; 0x67B8523  jne short 0x67B8510
            }
        }
        sub_e935700(b->list_0x908, 0x18ui64);                    // 0x67B8525  mov rcx,[rsi+0x908] ; 0x67B852C  mov edx,0x18 ; 0x67B8531  call 0xE935700
    }

    // 0x67B8536..0x67B8583 : vector@0x8D8 free + zero
    {
        void* start = b->vec_0x8d8.start;                        // 0x67B8536  mov rcx,[rsi+0x8D8]
        if (start != nullptr) {                                  // 0x67B853D  test rcx,rcx ; 0x67B8540  je short 0x67B858B
            uint64_t size = (uint64_t)b->vec_0x8d8.end - (uint64_t)start; // 0x67B8542  mov rdx,[rsi+0x8E8] ; 0x67B8549  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B854C  cmp rdx,0x1000 ; 0x67B8553  jb short 0x67B8571
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8555  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8559  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B855D  sub rcx,rax ; 0x67B8560  cmp rcx,0x20 ; 0x67B8564  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B856A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B856E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8571  lea rdi,[rsi+0x8D8] ; 0x67B8578  call 0xE935700
            b->vec_0x8d8.start = nullptr;                        // 0x67B857D  xorps xmm0,xmm0 ; 0x67B8580  movups [rdi],xmm0
            b->vec_0x8d8.pad = 0;
            b->vec_0x8d8.end = nullptr;                          // 0x67B8583  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B858B..0x67B85D1 : list@0x8C8: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x8c8;                        // 0x67B858B  mov rax,[rsi+0x8C8]
        *(void**)c->tail = nullptr;                              // 0x67B8592  mov rcx,[rax+8] ; 0x67B8596  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B859D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B85A0  test rcx,rcx ; 0x67B85A3  je short 0x67B85C5
            while (node != nullptr) {                            // 0x67B85B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B85B3  mov edx,0x20 ; 0x67B85B8  call 0xE935700
                node = next;                                     // 0x67B85BD  mov rcx,rdi ; 0x67B85C0  test rdi,rdi ; 0x67B85C3  jne short 0x67B85B0
            }
        }
        sub_e935700(b->list_0x8c8, 0x20ui64);                    // 0x67B85C5  mov rcx,[rsi+0x8C8] ; 0x67B85CC  mov edx,0x20 ; 0x67B85D1  call 0xE935700
    }

    // 0x67B85D6..0x67B8623 : vector@0x898 free + zero
    {
        void* start = b->vec_0x898.start;                        // 0x67B85D6  mov rcx,[rsi+0x898]
        if (start != nullptr) {                                  // 0x67B85DD  test rcx,rcx ; 0x67B85E0  je short 0x67B862B
            uint64_t size = (uint64_t)b->vec_0x898.end - (uint64_t)start; // 0x67B85E2  mov rdx,[rsi+0x8A8] ; 0x67B85E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B85EC  cmp rdx,0x1000 ; 0x67B85F3  jb short 0x67B8611
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B85F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B85F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B85FD  sub rcx,rax ; 0x67B8600  cmp rcx,0x20 ; 0x67B8604  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B860A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B860E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8611  lea rdi,[rsi+0x898] ; 0x67B8618  call 0xE935700
            b->vec_0x898.start = nullptr;                        // 0x67B861D  xorps xmm0,xmm0 ; 0x67B8620  movups [rdi],xmm0
            b->vec_0x898.pad = 0;
            b->vec_0x898.end = nullptr;                          // 0x67B8623  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B862B..0x67B8671 : list@0x888: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x888;                        // 0x67B862B  mov rax,[rsi+0x888]
        *(void**)c->tail = nullptr;                              // 0x67B8632  mov rcx,[rax+8] ; 0x67B8636  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B863D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8640  test rcx,rcx ; 0x67B8643  je short 0x67B8665
            while (node != nullptr) {                            // 0x67B8650  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8653  mov edx,0x20 ; 0x67B8658  call 0xE935700
                node = next;                                     // 0x67B865D  mov rcx,rdi ; 0x67B8660  test rdi,rdi ; 0x67B8663  jne short 0x67B8650
            }
        }
        sub_e935700(b->list_0x888, 0x20ui64);                    // 0x67B8665  mov rcx,[rsi+0x888] ; 0x67B866C  mov edx,0x20 ; 0x67B8671  call 0xE935700
    }

    // 0x67B8676..0x67B86C3 : vector@0x858 free + zero
    {
        void* start = b->vec_0x858.start;                        // 0x67B8676  mov rcx,[rsi+0x858]
        if (start != nullptr) {                                  // 0x67B867D  test rcx,rcx ; 0x67B8680  je short 0x67B86CB
            uint64_t size = (uint64_t)b->vec_0x858.end - (uint64_t)start; // 0x67B8682  mov rdx,[rsi+0x868] ; 0x67B8689  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B868C  cmp rdx,0x1000 ; 0x67B8693  jb short 0x67B86B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8695  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8699  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B869D  sub rcx,rax ; 0x67B86A0  cmp rcx,0x20 ; 0x67B86A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B86AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B86AE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B86B1  lea rdi,[rsi+0x858] ; 0x67B86B8  call 0xE935700
            b->vec_0x858.start = nullptr;                        // 0x67B86BD  xorps xmm0,xmm0 ; 0x67B86C0  movups [rdi],xmm0
            b->vec_0x858.pad = 0;
            b->vec_0x858.end = nullptr;                          // 0x67B86C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B86CB..0x67B8711 : list@0x848: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x848;                        // 0x67B86CB  mov rax,[rsi+0x848]
        *(void**)c->tail = nullptr;                              // 0x67B86D2  mov rcx,[rax+8] ; 0x67B86D6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B86DD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B86E0  test rcx,rcx ; 0x67B86E3  je short 0x67B8705
            while (node != nullptr) {                            // 0x67B86F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B86F3  mov edx,0x20 ; 0x67B86F8  call 0xE935700
                node = next;                                     // 0x67B86FD  mov rcx,rdi ; 0x67B8700  test rdi,rdi ; 0x67B8703  jne short 0x67B86F0
            }
        }
        sub_e935700(b->list_0x848, 0x20ui64);                    // 0x67B8705  mov rcx,[rsi+0x848] ; 0x67B870C  mov edx,0x20 ; 0x67B8711  call 0xE935700
    }

    // 0x67B8716..0x67B8763 : vector@0x818 free + zero
    {
        void* start = b->vec_0x818.start;                        // 0x67B8716  mov rcx,[rsi+0x818]
        if (start != nullptr) {                                  // 0x67B871D  test rcx,rcx ; 0x67B8720  je short 0x67B876B
            uint64_t size = (uint64_t)b->vec_0x818.end - (uint64_t)start; // 0x67B8722  mov rdx,[rsi+0x828] ; 0x67B8729  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B872C  cmp rdx,0x1000 ; 0x67B8733  jb short 0x67B8751
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8735  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8739  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B873D  sub rcx,rax ; 0x67B8740  cmp rcx,0x20 ; 0x67B8744  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B874A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B874E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8751  lea rdi,[rsi+0x818] ; 0x67B8758  call 0xE935700
            b->vec_0x818.start = nullptr;                        // 0x67B875D  xorps xmm0,xmm0 ; 0x67B8760  movups [rdi],xmm0
            b->vec_0x818.pad = 0;
            b->vec_0x818.end = nullptr;                          // 0x67B8763  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B876B..0x67B87B1 : list@0x808: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x808;                        // 0x67B876B  mov rax,[rsi+0x808]
        *(void**)c->tail = nullptr;                              // 0x67B8772  mov rcx,[rax+8] ; 0x67B8776  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B877D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8780  test rcx,rcx ; 0x67B8783  je short 0x67B87A5
            while (node != nullptr) {                            // 0x67B8790  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8793  mov edx,0x20 ; 0x67B8798  call 0xE935700
                node = next;                                     // 0x67B879D  mov rcx,rdi ; 0x67B87A0  test rdi,rdi ; 0x67B87A3  jne short 0x67B8790
            }
        }
        sub_e935700(b->list_0x808, 0x20ui64);                    // 0x67B87A5  mov rcx,[rsi+0x808] ; 0x67B87AC  mov edx,0x20 ; 0x67B87B1  call 0xE935700
    }

    // 0x67B87B6..0x67B8803 : vector@0x7D8 free + zero
    {
        void* start = b->vec_0x7d8.start;                        // 0x67B87B6  mov rcx,[rsi+0x7D8]
        if (start != nullptr) {                                  // 0x67B87BD  test rcx,rcx ; 0x67B87C0  je short 0x67B880B
            uint64_t size = (uint64_t)b->vec_0x7d8.end - (uint64_t)start; // 0x67B87C2  mov rdx,[rsi+0x7E8] ; 0x67B87C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B87CC  cmp rdx,0x1000 ; 0x67B87D3  jb short 0x67B87F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B87D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B87D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B87DD  sub rcx,rax ; 0x67B87E0  cmp rcx,0x20 ; 0x67B87E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B87EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B87EE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B87F1  lea rdi,[rsi+0x7D8] ; 0x67B87F8  call 0xE935700
            b->vec_0x7d8.start = nullptr;                        // 0x67B87FD  xorps xmm0,xmm0 ; 0x67B8800  movups [rdi],xmm0
            b->vec_0x7d8.pad = 0;
            b->vec_0x7d8.end = nullptr;                          // 0x67B8803  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B880B..0x67B8851 : list@0x7C8: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x7c8;                        // 0x67B880B  mov rax,[rsi+0x7C8]
        *(void**)c->tail = nullptr;                              // 0x67B8812  mov rcx,[rax+8] ; 0x67B8816  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B881D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8820  test rcx,rcx ; 0x67B8823  je short 0x67B8845
            while (node != nullptr) {                            // 0x67B8830  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8833  mov edx,0x20 ; 0x67B8838  call 0xE935700
                node = next;                                     // 0x67B883D  mov rcx,rdi ; 0x67B8840  test rdi,rdi ; 0x67B8843  jne short 0x67B8830
            }
        }
        sub_e935700(b->list_0x7c8, 0x20ui64);                    // 0x67B8845  mov rcx,[rsi+0x7C8] ; 0x67B884C  mov edx,0x20 ; 0x67B8851  call 0xE935700
    }

    // 0x67B8856..0x67B88A3 : vector@0x798 free + zero
    {
        void* start = b->vec_0x798.start;                        // 0x67B8856  mov rcx,[rsi+0x798]
        if (start != nullptr) {                                  // 0x67B885D  test rcx,rcx ; 0x67B8860  je short 0x67B88AB
            uint64_t size = (uint64_t)b->vec_0x798.end - (uint64_t)start; // 0x67B8862  mov rdx,[rsi+0x7A8] ; 0x67B8869  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B886C  cmp rdx,0x1000 ; 0x67B8873  jb short 0x67B8891
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8875  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8879  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B887D  sub rcx,rax ; 0x67B8880  cmp rcx,0x20 ; 0x67B8884  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B888A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B888E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8891  lea rdi,[rsi+0x798] ; 0x67B8898  call 0xE935700
            b->vec_0x798.start = nullptr;                        // 0x67B889D  xorps xmm0,xmm0 ; 0x67B88A0  movups [rdi],xmm0
            b->vec_0x798.pad = 0;
            b->vec_0x798.end = nullptr;                          // 0x67B88A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B88AB..0x67B88F1 : list@0x788: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x788;                        // 0x67B88AB  mov rax,[rsi+0x788]
        *(void**)c->tail = nullptr;                              // 0x67B88B2  mov rcx,[rax+8] ; 0x67B88B6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B88BD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B88C0  test rcx,rcx ; 0x67B88C3  je short 0x67B88E5
            while (node != nullptr) {                            // 0x67B88D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B88D3  mov edx,0x20 ; 0x67B88D8  call 0xE935700
                node = next;                                     // 0x67B88DD  mov rcx,rdi ; 0x67B88E0  test rdi,rdi ; 0x67B88E3  jne short 0x67B88D0
            }
        }
        sub_e935700(b->list_0x788, 0x20ui64);                    // 0x67B88E5  mov rcx,[rsi+0x788] ; 0x67B88EC  mov edx,0x20 ; 0x67B88F1  call 0xE935700
    }

    // 0x67B88F6..0x67B8943 : vector@0x758 free + zero
    {
        void* start = b->vec_0x758.start;                        // 0x67B88F6  mov rcx,[rsi+0x758]
        if (start != nullptr) {                                  // 0x67B88FD  test rcx,rcx ; 0x67B8900  je short 0x67B894B
            uint64_t size = (uint64_t)b->vec_0x758.end - (uint64_t)start; // 0x67B8902  mov rdx,[rsi+0x768] ; 0x67B8909  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B890C  cmp rdx,0x1000 ; 0x67B8913  jb short 0x67B8931
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8915  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8919  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B891D  sub rcx,rax ; 0x67B8920  cmp rcx,0x20 ; 0x67B8924  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B892A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B892E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8931  lea rdi,[rsi+0x758] ; 0x67B8938  call 0xE935700
            b->vec_0x758.start = nullptr;                        // 0x67B893D  xorps xmm0,xmm0 ; 0x67B8940  movups [rdi],xmm0
            b->vec_0x758.pad = 0;
            b->vec_0x758.end = nullptr;                          // 0x67B8943  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B894B..0x67B8991 : list@0x748: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x748;                        // 0x67B894B  mov rax,[rsi+0x748]
        *(void**)c->tail = nullptr;                              // 0x67B8952  mov rcx,[rax+8] ; 0x67B8956  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B895D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8960  test rcx,rcx ; 0x67B8963  je short 0x67B8985
            while (node != nullptr) {                            // 0x67B8970  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8973  mov edx,0x20 ; 0x67B8978  call 0xE935700
                node = next;                                     // 0x67B897D  mov rcx,rdi ; 0x67B8980  test rdi,rdi ; 0x67B8983  jne short 0x67B8970
            }
        }
        sub_e935700(b->list_0x748, 0x20ui64);                    // 0x67B8985  mov rcx,[rsi+0x748] ; 0x67B898C  mov edx,0x20 ; 0x67B8991  call 0xE935700
    }

    // 0x67B8996..0x67B89E3 : vector@0x718 free + zero
    {
        void* start = b->vec_0x718.start;                        // 0x67B8996  mov rcx,[rsi+0x718]
        if (start != nullptr) {                                  // 0x67B899D  test rcx,rcx ; 0x67B89A0  je short 0x67B89EB
            uint64_t size = (uint64_t)b->vec_0x718.end - (uint64_t)start; // 0x67B89A2  mov rdx,[rsi+0x728] ; 0x67B89A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B89AC  cmp rdx,0x1000 ; 0x67B89B3  jb short 0x67B89D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B89B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B89B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B89BD  sub rcx,rax ; 0x67B89C0  cmp rcx,0x20 ; 0x67B89C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B89CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B89CE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B89D1  lea rdi,[rsi+0x718] ; 0x67B89D8  call 0xE935700
            b->vec_0x718.start = nullptr;                        // 0x67B89DD  xorps xmm0,xmm0 ; 0x67B89E0  movups [rdi],xmm0
            b->vec_0x718.pad = 0;
            b->vec_0x718.end = nullptr;                          // 0x67B89E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B89EB..0x67B8A31 : list@0x708: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x708;                        // 0x67B89EB  mov rax,[rsi+0x708]
        *(void**)c->tail = nullptr;                              // 0x67B89F2  mov rcx,[rax+8] ; 0x67B89F6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B89FD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8A00  test rcx,rcx ; 0x67B8A03  je short 0x67B8A25
            while (node != nullptr) {                            // 0x67B8A10  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8A13  mov edx,0x20 ; 0x67B8A18  call 0xE935700
                node = next;                                     // 0x67B8A1D  mov rcx,rdi ; 0x67B8A20  test rdi,rdi ; 0x67B8A23  jne short 0x67B8A10
            }
        }
        sub_e935700(b->list_0x708, 0x20ui64);                    // 0x67B8A25  mov rcx,[rsi+0x708] ; 0x67B8A2C  mov edx,0x20 ; 0x67B8A31  call 0xE935700
    }

    // 0x67B8A36..0x67B8A83 : vector@0x6D8 free + zero
    {
        void* start = b->vec_0x6d8.start;                        // 0x67B8A36  mov rcx,[rsi+0x6D8]
        if (start != nullptr) {                                  // 0x67B8A3D  test rcx,rcx ; 0x67B8A40  je short 0x67B8A8B
            uint64_t size = (uint64_t)b->vec_0x6d8.end - (uint64_t)start; // 0x67B8A42  mov rdx,[rsi+0x6E8] ; 0x67B8A49  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8A4C  cmp rdx,0x1000 ; 0x67B8A53  jb short 0x67B8A71
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8A55  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8A59  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8A5D  sub rcx,rax ; 0x67B8A60  cmp rcx,0x20 ; 0x67B8A64  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8A6A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8A6E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8A71  lea rdi,[rsi+0x6D8] ; 0x67B8A78  call 0xE935700
            b->vec_0x6d8.start = nullptr;                        // 0x67B8A7D  xorps xmm0,xmm0 ; 0x67B8A80  movups [rdi],xmm0
            b->vec_0x6d8.pad = 0;
            b->vec_0x6d8.end = nullptr;                          // 0x67B8A83  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8A8B..0x67B8AD1 : list@0x6C8: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x6c8;                        // 0x67B8A8B  mov rax,[rsi+0x6C8]
        *(void**)c->tail = nullptr;                              // 0x67B8A92  mov rcx,[rax+8] ; 0x67B8A96  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8A9D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8AA0  test rcx,rcx ; 0x67B8AA3  je short 0x67B8AC5
            while (node != nullptr) {                            // 0x67B8AB0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8AB3  mov edx,0x20 ; 0x67B8AB8  call 0xE935700
                node = next;                                     // 0x67B8ABD  mov rcx,rdi ; 0x67B8AC0  test rdi,rdi ; 0x67B8AC3  jne short 0x67B8AB0
            }
        }
        sub_e935700(b->list_0x6c8, 0x20ui64);                    // 0x67B8AC5  mov rcx,[rsi+0x6C8] ; 0x67B8ACC  mov edx,0x20 ; 0x67B8AD1  call 0xE935700
    }

    // 0x67B8AD6..0x67B8B23 : vector@0x698 free + zero
    {
        void* start = b->vec_0x698.start;                        // 0x67B8AD6  mov rcx,[rsi+0x698]
        if (start != nullptr) {                                  // 0x67B8ADD  test rcx,rcx ; 0x67B8AE0  je short 0x67B8B2B
            uint64_t size = (uint64_t)b->vec_0x698.end - (uint64_t)start; // 0x67B8AE2  mov rdx,[rsi+0x6A8] ; 0x67B8AE9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8AEC  cmp rdx,0x1000 ; 0x67B8AF3  jb short 0x67B8B11
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8AF5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8AF9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8AFD  sub rcx,rax ; 0x67B8B00  cmp rcx,0x20 ; 0x67B8B04  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8B0A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8B0E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8B11  lea rdi,[rsi+0x698] ; 0x67B8B18  call 0xE935700
            b->vec_0x698.start = nullptr;                        // 0x67B8B1D  xorps xmm0,xmm0 ; 0x67B8B20  movups [rdi],xmm0
            b->vec_0x698.pad = 0;
            b->vec_0x698.end = nullptr;                          // 0x67B8B23  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8B2B..0x67B8B71 : list@0x688: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x688;                        // 0x67B8B2B  mov rax,[rsi+0x688]
        *(void**)c->tail = nullptr;                              // 0x67B8B32  mov rcx,[rax+8] ; 0x67B8B36  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8B3D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8B40  test rcx,rcx ; 0x67B8B43  je short 0x67B8B65
            while (node != nullptr) {                            // 0x67B8B50  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8B53  mov edx,0x20 ; 0x67B8B58  call 0xE935700
                node = next;                                     // 0x67B8B5D  mov rcx,rdi ; 0x67B8B60  test rdi,rdi ; 0x67B8B63  jne short 0x67B8B50
            }
        }
        sub_e935700(b->list_0x688, 0x20ui64);                    // 0x67B8B65  mov rcx,[rsi+0x688] ; 0x67B8B6C  mov edx,0x20 ; 0x67B8B71  call 0xE935700
    }

    // 0x67B8B76..0x67B8BC3 : vector@0x658 free + zero
    {
        void* start = b->vec_0x658.start;                        // 0x67B8B76  mov rcx,[rsi+0x658]
        if (start != nullptr) {                                  // 0x67B8B7D  test rcx,rcx ; 0x67B8B80  je short 0x67B8BCB
            uint64_t size = (uint64_t)b->vec_0x658.end - (uint64_t)start; // 0x67B8B82  mov rdx,[rsi+0x668] ; 0x67B8B89  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8B8C  cmp rdx,0x1000 ; 0x67B8B93  jb short 0x67B8BB1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8B95  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8B99  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8B9D  sub rcx,rax ; 0x67B8BA0  cmp rcx,0x20 ; 0x67B8BA4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8BAA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8BAE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8BB1  lea rdi,[rsi+0x658] ; 0x67B8BB8  call 0xE935700
            b->vec_0x658.start = nullptr;                        // 0x67B8BBD  xorps xmm0,xmm0 ; 0x67B8BC0  movups [rdi],xmm0
            b->vec_0x658.pad = 0;
            b->vec_0x658.end = nullptr;                          // 0x67B8BC3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8BCB..0x67B8C11 : list@0x648: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x648;                        // 0x67B8BCB  mov rax,[rsi+0x648]
        *(void**)c->tail = nullptr;                              // 0x67B8BD2  mov rcx,[rax+8] ; 0x67B8BD6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8BDD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8BE0  test rcx,rcx ; 0x67B8BE3  je short 0x67B8C05
            while (node != nullptr) {                            // 0x67B8BF0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8BF3  mov edx,0x20 ; 0x67B8BF8  call 0xE935700
                node = next;                                     // 0x67B8BFD  mov rcx,rdi ; 0x67B8C00  test rdi,rdi ; 0x67B8C03  jne short 0x67B8BF0
            }
        }
        sub_e935700(b->list_0x648, 0x20ui64);                    // 0x67B8C05  mov rcx,[rsi+0x648] ; 0x67B8C0C  mov edx,0x20 ; 0x67B8C11  call 0xE935700
    }

    // 0x67B8C16..0x67B8C63 : vector@0x618 free + zero
    {
        void* start = b->vec_0x618.start;                        // 0x67B8C16  mov rcx,[rsi+0x618]
        if (start != nullptr) {                                  // 0x67B8C1D  test rcx,rcx ; 0x67B8C20  je short 0x67B8C6B
            uint64_t size = (uint64_t)b->vec_0x618.end - (uint64_t)start; // 0x67B8C22  mov rdx,[rsi+0x628] ; 0x67B8C29  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8C2C  cmp rdx,0x1000 ; 0x67B8C33  jb short 0x67B8C51
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8C35  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8C39  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8C3D  sub rcx,rax ; 0x67B8C40  cmp rcx,0x20 ; 0x67B8C44  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8C4A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8C4E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8C51  lea rdi,[rsi+0x618] ; 0x67B8C58  call 0xE935700
            b->vec_0x618.start = nullptr;                        // 0x67B8C5D  xorps xmm0,xmm0 ; 0x67B8C60  movups [rdi],xmm0
            b->vec_0x618.pad = 0;
            b->vec_0x618.end = nullptr;                          // 0x67B8C63  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8C6B..0x67B8CB1 : list@0x608: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x608;                        // 0x67B8C6B  mov rax,[rsi+0x608]
        *(void**)c->tail = nullptr;                              // 0x67B8C72  mov rcx,[rax+8] ; 0x67B8C76  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8C7D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8C80  test rcx,rcx ; 0x67B8C83  je short 0x67B8CA5
            while (node != nullptr) {                            // 0x67B8C90  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8C93  mov edx,0x20 ; 0x67B8C98  call 0xE935700
                node = next;                                     // 0x67B8C9D  mov rcx,rdi ; 0x67B8CA0  test rdi,rdi ; 0x67B8CA3  jne short 0x67B8C90
            }
        }
        sub_e935700(b->list_0x608, 0x20ui64);                    // 0x67B8CA5  mov rcx,[rsi+0x608] ; 0x67B8CAC  mov edx,0x20 ; 0x67B8CB1  call 0xE935700
    }

    // 0x67B8CB6..0x67B8D03 : vector@0x5D8 free + zero
    {
        void* start = b->vec_0x5d8.start;                        // 0x67B8CB6  mov rcx,[rsi+0x5D8]
        if (start != nullptr) {                                  // 0x67B8CBD  test rcx,rcx ; 0x67B8CC0  je short 0x67B8D0B
            uint64_t size = (uint64_t)b->vec_0x5d8.end - (uint64_t)start; // 0x67B8CC2  mov rdx,[rsi+0x5E8] ; 0x67B8CC9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8CCC  cmp rdx,0x1000 ; 0x67B8CD3  jb short 0x67B8CF1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8CD5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8CD9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8CDD  sub rcx,rax ; 0x67B8CE0  cmp rcx,0x20 ; 0x67B8CE4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8CEA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8CEE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8CF1  lea rdi,[rsi+0x5D8] ; 0x67B8CF8  call 0xE935700
            b->vec_0x5d8.start = nullptr;                        // 0x67B8CFD  xorps xmm0,xmm0 ; 0x67B8D00  movups [rdi],xmm0
            b->vec_0x5d8.pad = 0;
            b->vec_0x5d8.end = nullptr;                          // 0x67B8D03  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8D0B..0x67B8D51 : list@0x5C8: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x5c8;                        // 0x67B8D0B  mov rax,[rsi+0x5C8]
        *(void**)c->tail = nullptr;                              // 0x67B8D12  mov rcx,[rax+8] ; 0x67B8D16  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8D1D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8D20  test rcx,rcx ; 0x67B8D23  je short 0x67B8D45
            while (node != nullptr) {                            // 0x67B8D30  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8D33  mov edx,0x20 ; 0x67B8D38  call 0xE935700
                node = next;                                     // 0x67B8D3D  mov rcx,rdi ; 0x67B8D40  test rdi,rdi ; 0x67B8D43  jne short 0x67B8D30
            }
        }
        sub_e935700(b->list_0x5c8, 0x20ui64);                    // 0x67B8D45  mov rcx,[rsi+0x5C8] ; 0x67B8D4C  mov edx,0x20 ; 0x67B8D51  call 0xE935700
    }

    // 0x67B8D56..0x67B8DA3 : vector@0x598 free + zero
    {
        void* start = b->vec_0x598.start;                        // 0x67B8D56  mov rcx,[rsi+0x598]
        if (start != nullptr) {                                  // 0x67B8D5D  test rcx,rcx ; 0x67B8D60  je short 0x67B8DAB
            uint64_t size = (uint64_t)b->vec_0x598.end - (uint64_t)start; // 0x67B8D62  mov rdx,[rsi+0x5A8] ; 0x67B8D69  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8D6C  cmp rdx,0x1000 ; 0x67B8D73  jb short 0x67B8D91
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8D75  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8D79  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8D7D  sub rcx,rax ; 0x67B8D80  cmp rcx,0x20 ; 0x67B8D84  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8D8A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8D8E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8D91  lea rdi,[rsi+0x598] ; 0x67B8D98  call 0xE935700
            b->vec_0x598.start = nullptr;                        // 0x67B8D9D  xorps xmm0,xmm0 ; 0x67B8DA0  movups [rdi],xmm0
            b->vec_0x598.pad = 0;
            b->vec_0x598.end = nullptr;                          // 0x67B8DA3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8DAB..0x67B8DF1 : list@0x588: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x588;                        // 0x67B8DAB  mov rax,[rsi+0x588]
        *(void**)c->tail = nullptr;                              // 0x67B8DB2  mov rcx,[rax+8] ; 0x67B8DB6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8DBD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8DC0  test rcx,rcx ; 0x67B8DC3  je short 0x67B8DE5
            while (node != nullptr) {                            // 0x67B8DD0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8DD3  mov edx,0x20 ; 0x67B8DD8  call 0xE935700
                node = next;                                     // 0x67B8DDD  mov rcx,rdi ; 0x67B8DE0  test rdi,rdi ; 0x67B8DE3  jne short 0x67B8DD0
            }
        }
        sub_e935700(b->list_0x588, 0x20ui64);                    // 0x67B8DE5  mov rcx,[rsi+0x588] ; 0x67B8DEC  mov edx,0x20 ; 0x67B8DF1  call 0xE935700
    }

    // 0x67B8DF6..0x67B8E43 : vector@0x558 free + zero (last block of chunk 1)
    {
        void* start = b->vec_0x558.start;                        // 0x67B8DF6  mov rcx,[rsi+0x558]
        if (start != nullptr) {                                  // 0x67B8DFD  test rcx,rcx ; 0x67B8E00  je short 0x67B8E4B
            uint64_t size = (uint64_t)b->vec_0x558.end - (uint64_t)start; // 0x67B8E02  mov rdx,[rsi+0x568] ; 0x67B8E09  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8E0C  cmp rdx,0x1000 ; 0x67B8E13  jb short 0x67B8E31
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8E15  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8E19  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8E1D  sub rcx,rax ; 0x67B8E20  cmp rcx,0x20 ; 0x67B8E24  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8E2A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8E2E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8E31  lea rdi,[rsi+0x558] ; 0x67B8E38  call 0xE935700
            b->vec_0x558.start = nullptr;                        // 0x67B8E3D  xorps xmm0,xmm0 ; 0x67B8E40  movups [rdi],xmm0
            b->vec_0x558.pad = 0;
            b->vec_0x558.end = nullptr;                          // 0x67B8E43  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8E4B..0x67B8E91 : list@0x548: tail=0; walk head freeing nodes (0x20); free container (0x20)
    {
        ListContainer* c = b->list_0x548;                        // 0x67B8E4B  mov rax,[rsi+0x548] ; 0x67B8E52  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B8E56  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8E5D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8E60  test rcx,rcx ; 0x67B8E63  je short 0x67B8E85 ; 0x67B8E65  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B8E70  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x20ui64);                     // 0x67B8E73  mov edx,0x20 ; 0x67B8E78  call 0xE935700
                node = next;                                     // 0x67B8E7D  mov rcx,rdi ; 0x67B8E80  test rdi,rdi ; 0x67B8E83  jne short 0x67B8E70
            }
        }
        sub_e935700(b->list_0x548, 0x20ui64);                    // 0x67B8E85  mov rcx,[rsi+0x548] ; 0x67B8E8C  mov edx,0x20 ; 0x67B8E91  call 0xE935700
    }

    // 0x67B8E96..0x67B8EE3 : vector@0x518 free + zero
    {
        void* start = b->vec_0x518.start;                        // 0x67B8E96  mov rcx,[rsi+0x518]
        if (start != nullptr) {                                  // 0x67B8E9D  test rcx,rcx ; 0x67B8EA0  je short 0x67B8EEB ; 0x67B8EA5  nop [rax+rax] (no-op)
            uint64_t size = (uint64_t)b->vec_0x518.end - (uint64_t)start; // 0x67B8EA2  mov rdx,[rsi+0x528] ; 0x67B8EA9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8EAC  cmp rdx,0x1000 ; 0x67B8EB3  jb short 0x67B8ED1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8EB5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8EB9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8EBD  sub rcx,rax ; 0x67B8EC0  cmp rcx,0x20 ; 0x67B8EC4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8ECA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8ECE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8ED1  lea rdi,[rsi+0x518] ; 0x67B8ED8  call 0xE935700
            b->vec_0x518.start = nullptr;                        // 0x67B8EDD  xorps xmm0,xmm0 ; 0x67B8EE0  movups [rdi],xmm0
            b->vec_0x518.end = nullptr;                          // 0x67B8EE3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8EEB..0x67B8F31 : list@0x508: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x508;                        // 0x67B8EEB  mov rax,[rsi+0x508] ; 0x67B8EF2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B8EF6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8EFD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8F00  test rcx,rcx ; 0x67B8F03  je short 0x67B8F25 ; 0x67B8F05  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B8F10  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8F13  mov edx,0x18 ; 0x67B8F18  call 0xE935700
                node = next;                                     // 0x67B8F1D  mov rcx,rdi ; 0x67B8F20  test rdi,rdi ; 0x67B8F23  jne short 0x67B8F10
            }
        }
        sub_e935700(b->list_0x508, 0x18ui64);                    // 0x67B8F25  mov rcx,[rsi+0x508] ; 0x67B8F2C  mov edx,0x18 ; 0x67B8F31  call 0xE935700
    }

    // 0x67B8F36..0x67B8F83 : vector@0x4d8 free + zero
    {
        void* start = b->vec_0x4d8.start;                        // 0x67B8F36  mov rcx,[rsi+0x4d8]
        if (start != nullptr) {                                  // 0x67B8F3D  test rcx,rcx ; 0x67B8F40  je short 0x67B8F8B
            uint64_t size = (uint64_t)b->vec_0x4d8.end - (uint64_t)start; // 0x67B8F42  mov rdx,[rsi+0x4e8] ; 0x67B8F49  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8F4C  cmp rdx,0x1000 ; 0x67B8F53  jb short 0x67B8F71
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8F55  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8F59  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8F5D  sub rcx,rax ; 0x67B8F60  cmp rcx,0x20 ; 0x67B8F64  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B8F6A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B8F6E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B8F71  lea rdi,[rsi+0x4d8] ; 0x67B8F78  call 0xE935700
            b->vec_0x4d8.start = nullptr;                        // 0x67B8F7D  xorps xmm0,xmm0 ; 0x67B8F80  movups [rdi],xmm0
            b->vec_0x4d8.end = nullptr;                          // 0x67B8F83  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B8F8B..0x67B8FD1 : list@0x4c8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x4c8;                        // 0x67B8F8B  mov rax,[rsi+0x4c8] ; 0x67B8F92  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B8F96  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B8F9D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B8FA0  test rcx,rcx ; 0x67B8FA3  je short 0x67B8FC5 ; 0x67B8FA5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B8FB0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B8FB3  mov edx,0x18 ; 0x67B8FB8  call 0xE935700
                node = next;                                     // 0x67B8FBD  mov rcx,rdi ; 0x67B8FC0  test rdi,rdi ; 0x67B8FC3  jne short 0x67B8FB0
            }
        }
        sub_e935700(b->list_0x4c8, 0x18ui64);                    // 0x67B8FC5  mov rcx,[rsi+0x4c8] ; 0x67B8FCC  mov edx,0x18 ; 0x67B8FD1  call 0xE935700
    }

    // 0x67B8FD6..0x67B9023 : vector@0x498 free + zero
    {
        void* start = b->vec_0x498.start;                        // 0x67B8FD6  mov rcx,[rsi+0x498]
        if (start != nullptr) {                                  // 0x67B8FDD  test rcx,rcx ; 0x67B8FE0  je short 0x67B902B
            uint64_t size = (uint64_t)b->vec_0x498.end - (uint64_t)start; // 0x67B8FE2  mov rdx,[rsi+0x4a8] ; 0x67B8FE9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B8FEC  cmp rdx,0x1000 ; 0x67B8FF3  jb short 0x67B9011
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B8FF5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B8FF9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B8FFD  sub rcx,rax ; 0x67B9000  cmp rcx,0x20 ; 0x67B9004  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B900A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B900E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9011  lea rdi,[rsi+0x498] ; 0x67B9018  call 0xE935700
            b->vec_0x498.start = nullptr;                        // 0x67B901D  xorps xmm0,xmm0 ; 0x67B9020  movups [rdi],xmm0
            b->vec_0x498.end = nullptr;                          // 0x67B9023  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B902B..0x67B9071 : list@0x488: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x488;                        // 0x67B902B  mov rax,[rsi+0x488] ; 0x67B9032  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9036  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B903D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9040  test rcx,rcx ; 0x67B9043  je short 0x67B9065 ; 0x67B9045  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9050  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9053  mov edx,0x18 ; 0x67B9058  call 0xE935700
                node = next;                                     // 0x67B905D  mov rcx,rdi ; 0x67B9060  test rdi,rdi ; 0x67B9063  jne short 0x67B9050
            }
        }
        sub_e935700(b->list_0x488, 0x18ui64);                    // 0x67B9065  mov rcx,[rsi+0x488] ; 0x67B906C  mov edx,0x18 ; 0x67B9071  call 0xE935700
    }

    // 0x67B9076..0x67B90C3 : vector@0x458 free + zero
    {
        void* start = b->vec_0x458.start;                        // 0x67B9076  mov rcx,[rsi+0x458]
        if (start != nullptr) {                                  // 0x67B907D  test rcx,rcx ; 0x67B9080  je short 0x67B90CB
            uint64_t size = (uint64_t)b->vec_0x458.end - (uint64_t)start; // 0x67B9082  mov rdx,[rsi+0x468] ; 0x67B9089  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B908C  cmp rdx,0x1000 ; 0x67B9093  jb short 0x67B90B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9095  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9099  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B909D  sub rcx,rax ; 0x67B90A0  cmp rcx,0x20 ; 0x67B90A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B90AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B90AE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B90B1  lea rdi,[rsi+0x458] ; 0x67B90B8  call 0xE935700
            b->vec_0x458.start = nullptr;                        // 0x67B90BD  xorps xmm0,xmm0 ; 0x67B90C0  movups [rdi],xmm0
            b->vec_0x458.end = nullptr;                          // 0x67B90C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B90CB..0x67B9111 : list@0x448: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x448;                        // 0x67B90CB  mov rax,[rsi+0x448] ; 0x67B90D2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B90D6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B90DD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B90E0  test rcx,rcx ; 0x67B90E3  je short 0x67B9105 ; 0x67B90E5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B90F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B90F3  mov edx,0x18 ; 0x67B90F8  call 0xE935700
                node = next;                                     // 0x67B90FD  mov rcx,rdi ; 0x67B9100  test rdi,rdi ; 0x67B9103  jne short 0x67B90F0
            }
        }
        sub_e935700(b->list_0x448, 0x18ui64);                    // 0x67B9105  mov rcx,[rsi+0x448] ; 0x67B910C  mov edx,0x18 ; 0x67B9111  call 0xE935700
    }

    // 0x67B9116..0x67B9163 : vector@0x418 free + zero
    {
        void* start = b->vec_0x418.start;                        // 0x67B9116  mov rcx,[rsi+0x418]
        if (start != nullptr) {                                  // 0x67B911D  test rcx,rcx ; 0x67B9120  je short 0x67B916B
            uint64_t size = (uint64_t)b->vec_0x418.end - (uint64_t)start; // 0x67B9122  mov rdx,[rsi+0x428] ; 0x67B9129  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B912C  cmp rdx,0x1000 ; 0x67B9133  jb short 0x67B9151
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9135  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9139  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B913D  sub rcx,rax ; 0x67B9140  cmp rcx,0x20 ; 0x67B9144  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B914A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B914E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9151  lea rdi,[rsi+0x418] ; 0x67B9158  call 0xE935700
            b->vec_0x418.start = nullptr;                        // 0x67B915D  xorps xmm0,xmm0 ; 0x67B9160  movups [rdi],xmm0
            b->vec_0x418.end = nullptr;                          // 0x67B9163  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B916B..0x67B91B1 : list@0x408: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x408;                        // 0x67B916B  mov rax,[rsi+0x408] ; 0x67B9172  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9176  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B917D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9180  test rcx,rcx ; 0x67B9183  je short 0x67B91A5 ; 0x67B9185  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9190  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9193  mov edx,0x18 ; 0x67B9198  call 0xE935700
                node = next;                                     // 0x67B919D  mov rcx,rdi ; 0x67B91A0  test rdi,rdi ; 0x67B91A3  jne short 0x67B9190
            }
        }
        sub_e935700(b->list_0x408, 0x18ui64);                    // 0x67B91A5  mov rcx,[rsi+0x408] ; 0x67B91AC  mov edx,0x18 ; 0x67B91B1  call 0xE935700
    }

    // 0x67B91B6..0x67B9203 : vector@0x3d8 free + zero
    {
        void* start = b->vec_0x3d8.start;                        // 0x67B91B6  mov rcx,[rsi+0x3d8]
        if (start != nullptr) {                                  // 0x67B91BD  test rcx,rcx ; 0x67B91C0  je short 0x67B920B
            uint64_t size = (uint64_t)b->vec_0x3d8.end - (uint64_t)start; // 0x67B91C2  mov rdx,[rsi+0x3e8] ; 0x67B91C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B91CC  cmp rdx,0x1000 ; 0x67B91D3  jb short 0x67B91F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B91D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B91D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B91DD  sub rcx,rax ; 0x67B91E0  cmp rcx,0x20 ; 0x67B91E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B91EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B91EE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B91F1  lea rdi,[rsi+0x3d8] ; 0x67B91F8  call 0xE935700
            b->vec_0x3d8.start = nullptr;                        // 0x67B91FD  xorps xmm0,xmm0 ; 0x67B9200  movups [rdi],xmm0
            b->vec_0x3d8.end = nullptr;                          // 0x67B9203  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B920B..0x67B9251 : list@0x3c8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x3c8;                        // 0x67B920B  mov rax,[rsi+0x3c8] ; 0x67B9212  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9216  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B921D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9220  test rcx,rcx ; 0x67B9223  je short 0x67B9245 ; 0x67B9225  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9230  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9233  mov edx,0x18 ; 0x67B9238  call 0xE935700
                node = next;                                     // 0x67B923D  mov rcx,rdi ; 0x67B9240  test rdi,rdi ; 0x67B9243  jne short 0x67B9230
            }
        }
        sub_e935700(b->list_0x3c8, 0x18ui64);                    // 0x67B9245  mov rcx,[rsi+0x3c8] ; 0x67B924C  mov edx,0x18 ; 0x67B9251  call 0xE935700
    }

    // 0x67B9256..0x67B92A3 : vector@0x398 free + zero
    {
        void* start = b->vec_0x398.start;                        // 0x67B9256  mov rcx,[rsi+0x398]
        if (start != nullptr) {                                  // 0x67B925D  test rcx,rcx ; 0x67B9260  je short 0x67B92AB
            uint64_t size = (uint64_t)b->vec_0x398.end - (uint64_t)start; // 0x67B9262  mov rdx,[rsi+0x3a8] ; 0x67B9269  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B926C  cmp rdx,0x1000 ; 0x67B9273  jb short 0x67B9291
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9275  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9279  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B927D  sub rcx,rax ; 0x67B9280  cmp rcx,0x20 ; 0x67B9284  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B928A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B928E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9291  lea rdi,[rsi+0x398] ; 0x67B9298  call 0xE935700
            b->vec_0x398.start = nullptr;                        // 0x67B929D  xorps xmm0,xmm0 ; 0x67B92A0  movups [rdi],xmm0
            b->vec_0x398.end = nullptr;                          // 0x67B92A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B92AB..0x67B92F1 : list@0x388: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x388;                        // 0x67B92AB  mov rax,[rsi+0x388] ; 0x67B92B2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B92B6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B92BD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B92C0  test rcx,rcx ; 0x67B92C3  je short 0x67B92E5 ; 0x67B92C5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B92D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B92D3  mov edx,0x18 ; 0x67B92D8  call 0xE935700
                node = next;                                     // 0x67B92DD  mov rcx,rdi ; 0x67B92E0  test rdi,rdi ; 0x67B92E3  jne short 0x67B92D0
            }
        }
        sub_e935700(b->list_0x388, 0x18ui64);                    // 0x67B92E5  mov rcx,[rsi+0x388] ; 0x67B92EC  mov edx,0x18 ; 0x67B92F1  call 0xE935700
    }

    // 0x67B92F6..0x67B9343 : vector@0x358 free + zero
    {
        void* start = b->vec_0x358.start;                        // 0x67B92F6  mov rcx,[rsi+0x358]
        if (start != nullptr) {                                  // 0x67B92FD  test rcx,rcx ; 0x67B9300  je short 0x67B934B
            uint64_t size = (uint64_t)b->vec_0x358.end - (uint64_t)start; // 0x67B9302  mov rdx,[rsi+0x368] ; 0x67B9309  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B930C  cmp rdx,0x1000 ; 0x67B9313  jb short 0x67B9331
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9315  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9319  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B931D  sub rcx,rax ; 0x67B9320  cmp rcx,0x20 ; 0x67B9324  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B932A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B932E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9331  lea rdi,[rsi+0x358] ; 0x67B9338  call 0xE935700
            b->vec_0x358.start = nullptr;                        // 0x67B933D  xorps xmm0,xmm0 ; 0x67B9340  movups [rdi],xmm0
            b->vec_0x358.end = nullptr;                          // 0x67B9343  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B934B..0x67B9391 : list@0x348: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x348;                        // 0x67B934B  mov rax,[rsi+0x348] ; 0x67B9352  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9356  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B935D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9360  test rcx,rcx ; 0x67B9363  je short 0x67B9385 ; 0x67B9365  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9370  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9373  mov edx,0x18 ; 0x67B9378  call 0xE935700
                node = next;                                     // 0x67B937D  mov rcx,rdi ; 0x67B9380  test rdi,rdi ; 0x67B9383  jne short 0x67B9370
            }
        }
        sub_e935700(b->list_0x348, 0x18ui64);                    // 0x67B9385  mov rcx,[rsi+0x348] ; 0x67B938C  mov edx,0x18 ; 0x67B9391  call 0xE935700
    }

    // 0x67B9396..0x67B93E3 : vector@0x318 free + zero
    {
        void* start = b->vec_0x318.start;                        // 0x67B9396  mov rcx,[rsi+0x318]
        if (start != nullptr) {                                  // 0x67B939D  test rcx,rcx ; 0x67B93A0  je short 0x67B93EB
            uint64_t size = (uint64_t)b->vec_0x318.end - (uint64_t)start; // 0x67B93A2  mov rdx,[rsi+0x328] ; 0x67B93A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B93AC  cmp rdx,0x1000 ; 0x67B93B3  jb short 0x67B93D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B93B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B93B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B93BD  sub rcx,rax ; 0x67B93C0  cmp rcx,0x20 ; 0x67B93C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B93CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B93CE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B93D1  lea rdi,[rsi+0x318] ; 0x67B93D8  call 0xE935700
            b->vec_0x318.start = nullptr;                        // 0x67B93DD  xorps xmm0,xmm0 ; 0x67B93E0  movups [rdi],xmm0
            b->vec_0x318.end = nullptr;                          // 0x67B93E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B93EB..0x67B9431 : list@0x308: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x308;                        // 0x67B93EB  mov rax,[rsi+0x308] ; 0x67B93F2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B93F6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B93FD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9400  test rcx,rcx ; 0x67B9403  je short 0x67B9425 ; 0x67B9405  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9410  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9413  mov edx,0x18 ; 0x67B9418  call 0xE935700
                node = next;                                     // 0x67B941D  mov rcx,rdi ; 0x67B9420  test rdi,rdi ; 0x67B9423  jne short 0x67B9410
            }
        }
        sub_e935700(b->list_0x308, 0x18ui64);                    // 0x67B9425  mov rcx,[rsi+0x308] ; 0x67B942C  mov edx,0x18 ; 0x67B9431  call 0xE935700
    }

    // 0x67B9436..0x67B9483 : vector@0x2d8 free + zero
    {
        void* start = b->vec_0x2d8.start;                        // 0x67B9436  mov rcx,[rsi+0x2d8]
        if (start != nullptr) {                                  // 0x67B943D  test rcx,rcx ; 0x67B9440  je short 0x67B948B
            uint64_t size = (uint64_t)b->vec_0x2d8.end - (uint64_t)start; // 0x67B9442  mov rdx,[rsi+0x2e8] ; 0x67B9449  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B944C  cmp rdx,0x1000 ; 0x67B9453  jb short 0x67B9471
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9455  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9459  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B945D  sub rcx,rax ; 0x67B9460  cmp rcx,0x20 ; 0x67B9464  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B946A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B946E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9471  lea rdi,[rsi+0x2d8] ; 0x67B9478  call 0xE935700
            b->vec_0x2d8.start = nullptr;                        // 0x67B947D  xorps xmm0,xmm0 ; 0x67B9480  movups [rdi],xmm0
            b->vec_0x2d8.end = nullptr;                          // 0x67B9483  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B948B..0x67B94D1 : list@0x2c8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x2c8;                        // 0x67B948B  mov rax,[rsi+0x2c8] ; 0x67B9492  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9496  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B949D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B94A0  test rcx,rcx ; 0x67B94A3  je short 0x67B94C5 ; 0x67B94A5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B94B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B94B3  mov edx,0x18 ; 0x67B94B8  call 0xE935700
                node = next;                                     // 0x67B94BD  mov rcx,rdi ; 0x67B94C0  test rdi,rdi ; 0x67B94C3  jne short 0x67B94B0
            }
        }
        sub_e935700(b->list_0x2c8, 0x18ui64);                    // 0x67B94C5  mov rcx,[rsi+0x2c8] ; 0x67B94CC  mov edx,0x18 ; 0x67B94D1  call 0xE935700
    }

    // 0x67B94D6..0x67B9523 : vector@0x298 free + zero
    {
        void* start = b->vec_0x298.start;                        // 0x67B94D6  mov rcx,[rsi+0x298]
        if (start != nullptr) {                                  // 0x67B94DD  test rcx,rcx ; 0x67B94E0  je short 0x67B952B
            uint64_t size = (uint64_t)b->vec_0x298.end - (uint64_t)start; // 0x67B94E2  mov rdx,[rsi+0x2a8] ; 0x67B94E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B94EC  cmp rdx,0x1000 ; 0x67B94F3  jb short 0x67B9511
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B94F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B94F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B94FD  sub rcx,rax ; 0x67B9500  cmp rcx,0x20 ; 0x67B9504  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B950A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B950E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9511  lea rdi,[rsi+0x298] ; 0x67B9518  call 0xE935700
            b->vec_0x298.start = nullptr;                        // 0x67B951D  xorps xmm0,xmm0 ; 0x67B9520  movups [rdi],xmm0
            b->vec_0x298.end = nullptr;                          // 0x67B9523  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B952B..0x67B9571 : list@0x288: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x288;                        // 0x67B952B  mov rax,[rsi+0x288] ; 0x67B9532  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9536  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B953D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9540  test rcx,rcx ; 0x67B9543  je short 0x67B9565 ; 0x67B9545  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9550  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9553  mov edx,0x18 ; 0x67B9558  call 0xE935700
                node = next;                                     // 0x67B955D  mov rcx,rdi ; 0x67B9560  test rdi,rdi ; 0x67B9563  jne short 0x67B9550
            }
        }
        sub_e935700(b->list_0x288, 0x18ui64);                    // 0x67B9565  mov rcx,[rsi+0x288] ; 0x67B956C  mov edx,0x18 ; 0x67B9571  call 0xE935700
    }

    // 0x67B9576..0x67B95C3 : vector@0x258 free + zero
    {
        void* start = b->vec_0x258.start;                        // 0x67B9576  mov rcx,[rsi+0x258]
        if (start != nullptr) {                                  // 0x67B957D  test rcx,rcx ; 0x67B9580  je short 0x67B95CB
            uint64_t size = (uint64_t)b->vec_0x258.end - (uint64_t)start; // 0x67B9582  mov rdx,[rsi+0x268] ; 0x67B9589  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B958C  cmp rdx,0x1000 ; 0x67B9593  jb short 0x67B95B1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9595  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9599  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B959D  sub rcx,rax ; 0x67B95A0  cmp rcx,0x20 ; 0x67B95A4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B95AA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B95AE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B95B1  lea rdi,[rsi+0x258] ; 0x67B95B8  call 0xE935700
            b->vec_0x258.start = nullptr;                        // 0x67B95BD  xorps xmm0,xmm0 ; 0x67B95C0  movups [rdi],xmm0
            b->vec_0x258.end = nullptr;                          // 0x67B95C3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B95CB..0x67B9611 : list@0x248: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x248;                        // 0x67B95CB  mov rax,[rsi+0x248] ; 0x67B95D2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B95D6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B95DD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B95E0  test rcx,rcx ; 0x67B95E3  je short 0x67B9605 ; 0x67B95E5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B95F0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B95F3  mov edx,0x18 ; 0x67B95F8  call 0xE935700
                node = next;                                     // 0x67B95FD  mov rcx,rdi ; 0x67B9600  test rdi,rdi ; 0x67B9603  jne short 0x67B95F0
            }
        }
        sub_e935700(b->list_0x248, 0x18ui64);                    // 0x67B9605  mov rcx,[rsi+0x248] ; 0x67B960C  mov edx,0x18 ; 0x67B9611  call 0xE935700
    }

    // 0x67B9616..0x67B9663 : vector@0x218 free + zero
    {
        void* start = b->vec_0x218.start;                        // 0x67B9616  mov rcx,[rsi+0x218]
        if (start != nullptr) {                                  // 0x67B961D  test rcx,rcx ; 0x67B9620  je short 0x67B966B
            uint64_t size = (uint64_t)b->vec_0x218.end - (uint64_t)start; // 0x67B9622  mov rdx,[rsi+0x228] ; 0x67B9629  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B962C  cmp rdx,0x1000 ; 0x67B9633  jb short 0x67B9651
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9635  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9639  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B963D  sub rcx,rax ; 0x67B9640  cmp rcx,0x20 ; 0x67B9644  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B964A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B964E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9651  lea rdi,[rsi+0x218] ; 0x67B9658  call 0xE935700
            b->vec_0x218.start = nullptr;                        // 0x67B965D  xorps xmm0,xmm0 ; 0x67B9660  movups [rdi],xmm0
            b->vec_0x218.end = nullptr;                          // 0x67B9663  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B966B..0x67B96B1 : list@0x208: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x208;                        // 0x67B966B  mov rax,[rsi+0x208] ; 0x67B9672  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9676  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B967D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9680  test rcx,rcx ; 0x67B9683  je short 0x67B96A5 ; 0x67B9685  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9690  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9693  mov edx,0x18 ; 0x67B9698  call 0xE935700
                node = next;                                     // 0x67B969D  mov rcx,rdi ; 0x67B96A0  test rdi,rdi ; 0x67B96A3  jne short 0x67B9690
            }
        }
        sub_e935700(b->list_0x208, 0x18ui64);                    // 0x67B96A5  mov rcx,[rsi+0x208] ; 0x67B96AC  mov edx,0x18 ; 0x67B96B1  call 0xE935700
    }

    // 0x67B96B6..0x67B9703 : vector@0x1d8 free + zero
    {
        void* start = b->vec_0x1d8.start;                        // 0x67B96B6  mov rcx,[rsi+0x1d8]
        if (start != nullptr) {                                  // 0x67B96BD  test rcx,rcx ; 0x67B96C0  je short 0x67B970B
            uint64_t size = (uint64_t)b->vec_0x1d8.end - (uint64_t)start; // 0x67B96C2  mov rdx,[rsi+0x1e8] ; 0x67B96C9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B96CC  cmp rdx,0x1000 ; 0x67B96D3  jb short 0x67B96F1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B96D5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B96D9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B96DD  sub rcx,rax ; 0x67B96E0  cmp rcx,0x20 ; 0x67B96E4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B96EA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B96EE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B96F1  lea rdi,[rsi+0x1d8] ; 0x67B96F8  call 0xE935700
            b->vec_0x1d8.start = nullptr;                        // 0x67B96FD  xorps xmm0,xmm0 ; 0x67B9700  movups [rdi],xmm0
            b->vec_0x1d8.end = nullptr;                          // 0x67B9703  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B970B..0x67B9751 : list@0x1c8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x1c8;                        // 0x67B970B  mov rax,[rsi+0x1c8] ; 0x67B9712  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9716  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B971D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9720  test rcx,rcx ; 0x67B9723  je short 0x67B9745 ; 0x67B9725  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9730  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9733  mov edx,0x18 ; 0x67B9738  call 0xE935700
                node = next;                                     // 0x67B973D  mov rcx,rdi ; 0x67B9740  test rdi,rdi ; 0x67B9743  jne short 0x67B9730
            }
        }
        sub_e935700(b->list_0x1c8, 0x18ui64);                    // 0x67B9745  mov rcx,[rsi+0x1c8] ; 0x67B974C  mov edx,0x18 ; 0x67B9751  call 0xE935700
    }

    // 0x67B9756..0x67B97A3 : vector@0x198 free + zero
    {
        void* start = b->vec_0x198.start;                        // 0x67B9756  mov rcx,[rsi+0x198]
        if (start != nullptr) {                                  // 0x67B975D  test rcx,rcx ; 0x67B9760  je short 0x67B97AB
            uint64_t size = (uint64_t)b->vec_0x198.end - (uint64_t)start; // 0x67B9762  mov rdx,[rsi+0x1a8] ; 0x67B9769  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B976C  cmp rdx,0x1000 ; 0x67B9773  jb short 0x67B9791
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9775  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9779  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B977D  sub rcx,rax ; 0x67B9780  cmp rcx,0x20 ; 0x67B9784  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B978A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B978E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9791  lea rdi,[rsi+0x198] ; 0x67B9798  call 0xE935700
            b->vec_0x198.start = nullptr;                        // 0x67B979D  xorps xmm0,xmm0 ; 0x67B97A0  movups [rdi],xmm0
            b->vec_0x198.end = nullptr;                          // 0x67B97A3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B97AB..0x67B97F1 : list@0x188: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x188;                        // 0x67B97AB  mov rax,[rsi+0x188] ; 0x67B97B2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B97B6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B97BD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B97C0  test rcx,rcx ; 0x67B97C3  je short 0x67B97E5 ; 0x67B97C5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B97D0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B97D3  mov edx,0x18 ; 0x67B97D8  call 0xE935700
                node = next;                                     // 0x67B97DD  mov rcx,rdi ; 0x67B97E0  test rdi,rdi ; 0x67B97E3  jne short 0x67B97D0
            }
        }
        sub_e935700(b->list_0x188, 0x18ui64);                    // 0x67B97E5  mov rcx,[rsi+0x188] ; 0x67B97EC  mov edx,0x18 ; 0x67B97F1  call 0xE935700
    }

    // 0x67B97F6..0x67B9843 : vector@0x158 free + zero
    {
        void* start = b->vec_0x158.start;                        // 0x67B97F6  mov rcx,[rsi+0x158]
        if (start != nullptr) {                                  // 0x67B97FD  test rcx,rcx ; 0x67B9800  je short 0x67B984B
            uint64_t size = (uint64_t)b->vec_0x158.end - (uint64_t)start; // 0x67B9802  mov rdx,[rsi+0x168] ; 0x67B9809  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B980C  cmp rdx,0x1000 ; 0x67B9813  jb short 0x67B9831
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9815  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9819  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B981D  sub rcx,rax ; 0x67B9820  cmp rcx,0x20 ; 0x67B9824  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B982A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B982E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9831  lea rdi,[rsi+0x158] ; 0x67B9838  call 0xE935700
            b->vec_0x158.start = nullptr;                        // 0x67B983D  xorps xmm0,xmm0 ; 0x67B9840  movups [rdi],xmm0
            b->vec_0x158.end = nullptr;                          // 0x67B9843  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B984B..0x67B9891 : list@0x148: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x148;                        // 0x67B984B  mov rax,[rsi+0x148] ; 0x67B9852  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9856  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B985D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9860  test rcx,rcx ; 0x67B9863  je short 0x67B9885 ; 0x67B9865  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9870  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9873  mov edx,0x18 ; 0x67B9878  call 0xE935700
                node = next;                                     // 0x67B987D  mov rcx,rdi ; 0x67B9880  test rdi,rdi ; 0x67B9883  jne short 0x67B9870
            }
        }
        sub_e935700(b->list_0x148, 0x18ui64);                    // 0x67B9885  mov rcx,[rsi+0x148] ; 0x67B988C  mov edx,0x18 ; 0x67B9891  call 0xE935700
    }

    // 0x67B9896..0x67B98E3 : vector@0x118 free + zero
    {
        void* start = b->vec_0x118.start;                        // 0x67B9896  mov rcx,[rsi+0x118]
        if (start != nullptr) {                                  // 0x67B989D  test rcx,rcx ; 0x67B98A0  je short 0x67B98EB
            uint64_t size = (uint64_t)b->vec_0x118.end - (uint64_t)start; // 0x67B98A2  mov rdx,[rsi+0x128] ; 0x67B98A9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B98AC  cmp rdx,0x1000 ; 0x67B98B3  jb short 0x67B98D1
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B98B5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B98B9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B98BD  sub rcx,rax ; 0x67B98C0  cmp rcx,0x20 ; 0x67B98C4  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B98CA  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B98CE  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B98D1  lea rdi,[rsi+0x118] ; 0x67B98D8  call 0xE935700
            b->vec_0x118.start = nullptr;                        // 0x67B98DD  xorps xmm0,xmm0 ; 0x67B98E0  movups [rdi],xmm0
            b->vec_0x118.end = nullptr;                          // 0x67B98E3  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B98EB..0x67B9931 : list@0x108: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x108;                        // 0x67B98EB  mov rax,[rsi+0x108] ; 0x67B98F2  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B98F6  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B98FD  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9900  test rcx,rcx ; 0x67B9903  je short 0x67B9925 ; 0x67B9905  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9910  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9913  mov edx,0x18 ; 0x67B9918  call 0xE935700
                node = next;                                     // 0x67B991D  mov rcx,rdi ; 0x67B9920  test rdi,rdi ; 0x67B9923  jne short 0x67B9910
            }
        }
        sub_e935700(b->list_0x108, 0x18ui64);                    // 0x67B9925  mov rcx,[rsi+0x108] ; 0x67B992C  mov edx,0x18 ; 0x67B9931  call 0xE935700
    }

    // 0x67B9936..0x67B9983 : vector@0xd8 free + zero
    {
        void* start = b->vec_0xd8.start;                         // 0x67B9936  mov rcx,[rsi+0xd8]
        if (start != nullptr) {                                  // 0x67B993D  test rcx,rcx ; 0x67B9940  je short 0x67B998B
            uint64_t size = (uint64_t)b->vec_0xd8.end - (uint64_t)start; // 0x67B9942  mov rdx,[rsi+0xe8] ; 0x67B9949  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B994C  cmp rdx,0x1000 ; 0x67B9953  jb short 0x67B9971
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9955  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9959  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B995D  sub rcx,rax ; 0x67B9960  cmp rcx,0x20 ; 0x67B9964  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B996A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B996E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9971  lea rdi,[rsi+0xd8] ; 0x67B9978  call 0xE935700
            b->vec_0xd8.start = nullptr;                         // 0x67B997D  xorps xmm0,xmm0 ; 0x67B9980  movups [rdi],xmm0
            b->vec_0xd8.end = nullptr;                           // 0x67B9983  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B998B..0x67B99D1 : list@0xc8: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0xc8;                        // 0x67B998B  mov rax,[rsi+0xc8] ; 0x67B9992  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9996  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B999D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B99A0  test rcx,rcx ; 0x67B99A3  je short 0x67B99C5 ; 0x67B99A5  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B99B0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B99B3  mov edx,0x18 ; 0x67B99B8  call 0xE935700
                node = next;                                     // 0x67B99BD  mov rcx,rdi ; 0x67B99C0  test rdi,rdi ; 0x67B99C3  jne short 0x67B99B0
            }
        }
        sub_e935700(b->list_0xc8, 0x18ui64);                    // 0x67B99C5  mov rcx,[rsi+0xc8] ; 0x67B99CC  mov edx,0x18 ; 0x67B99D1  call 0xE935700
    }

    // 0x67B99D6..0x67B9A23 : vector@0x98 free + zero
    {
        void* start = b->vec_0x98.start;                         // 0x67B99D6  mov rcx,[rsi+0x98]
        if (start != nullptr) {                                  // 0x67B99DD  test rcx,rcx ; 0x67B99E0  je short 0x67B9A2B
            uint64_t size = (uint64_t)b->vec_0x98.end - (uint64_t)start; // 0x67B99E2  mov rdx,[rsi+0xa8] ; 0x67B99E9  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B99EC  cmp rdx,0x1000 ; 0x67B99F3  jb short 0x67B9A11
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B99F5  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B99F9  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B99FD  sub rcx,rax ; 0x67B9A00  cmp rcx,0x20 ; 0x67B9A04  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B9A0A  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B9A0E  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9A11  lea rdi,[rsi+0x98] ; 0x67B9A18  call 0xE935700
            b->vec_0x98.start = nullptr;                         // 0x67B9A1D  xorps xmm0,xmm0 ; 0x67B9A20  movups [rdi],xmm0
            b->vec_0x98.end = nullptr;                           // 0x67B9A23  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9A2B..0x67B9A71 : list@0x88: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x88;                        // 0x67B9A2B  mov rax,[rsi+0x88] ; 0x67B9A32  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9A36  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B9A3D  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9A40  test rcx,rcx ; 0x67B9A43  je short 0x67B9A65 ; 0x67B9A45  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9A50  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9A53  mov edx,0x18 ; 0x67B9A58  call 0xE935700
                node = next;                                     // 0x67B9A5D  mov rcx,rdi ; 0x67B9A60  test rdi,rdi ; 0x67B9A63  jne short 0x67B9A50
            }
        }
        sub_e935700(b->list_0x88, 0x18ui64);                    // 0x67B9A65  mov rcx,[rsi+0x88] ; 0x67B9A6C  mov edx,0x18 ; 0x67B9A71  call 0xE935700
    }

    // 0x67B9A76..0x67B9ABA : vector@0x58 free + zero
    {
        void* start = b->vec_0x58.start;                         // 0x67B9A76  mov rcx,[rsi+0x58]
        if (start != nullptr) {                                  // 0x67B9A7A  test rcx,rcx ; 0x67B9A7D  je short 0x67B9AC2
            uint64_t size = (uint64_t)b->vec_0x58.end - (uint64_t)start; // 0x67B9A7F  mov rdx,[rsi+0x68] ; 0x67B9A83  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B9A86  cmp rdx,0x1000 ; 0x67B9A8D  jb short 0x67B9AAB
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9A8F  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9A93  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B9A97  sub rcx,rax ; 0x67B9A9A  cmp rcx,0x20 ; 0x67B9A9E  jae 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B9AA4  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B9AA8  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9AAB  lea rdi,[rsi+0x58] ; 0x67B9AAF  call 0xE935700
            b->vec_0x58.start = nullptr;                         // 0x67B9AB4  xorps xmm0,xmm0 ; 0x67B9AB7  movups [rdi],xmm0
            b->vec_0x58.end = nullptr;                           // 0x67B9ABA  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9AC2..0x67B9AFE : list@0x48: tail=0; walk head freeing nodes (0x18); free container (0x18)
    {
        ListContainer* c = b->list_0x48;                        // 0x67B9AC2  mov rax,[rsi+0x48] ; 0x67B9AC6  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9ACA  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B9AD1  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9AD4  test rcx,rcx ; 0x67B9AD7  je short 0x67B9AF5 ; 0x67B9AD9  nop [rax] (no-op)
            while (node != nullptr) {                            // 0x67B9AE0  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                     // 0x67B9AE3  mov edx,0x18 ; 0x67B9AE8  call 0xE935700
                node = next;                                     // 0x67B9AED  mov rcx,rdi ; 0x67B9AF0  test rdi,rdi ; 0x67B9AF3  jne short 0x67B9AE0
            }
        }
        sub_e935700(b->list_0x48, 0x18ui64);                    // 0x67B9AF5  mov rcx,[rsi+0x48] ; 0x67B9AF9  mov edx,0x18 ; 0x67B9AFE  call 0xE935700
    }

    // 0x67B9B03..0x67B9B43 : vector@0x18 free + zero
    {
        void* start = b->vec_0x18.start;                         // 0x67B9B03  mov rcx,[rsi+0x18]
        if (start != nullptr) {                                  // 0x67B9B07  test rcx,rcx ; 0x67B9B0A  je short 0x67B9B4B
            uint64_t size = (uint64_t)b->vec_0x18.end - (uint64_t)start; // 0x67B9B0C  mov rdx,[rsi+0x28] ; 0x67B9B10  sub rdx,rcx
            if (size >= 0x1000ui64) {                            // 0x67B9B13  cmp rdx,0x1000 ; 0x67B9B1A  jb short 0x67B9B34
                uint64_t hdr = *(uint64_t*)((uint64_t)start - 8); // 0x67B9B1C  mov rax,[rcx-8]
                if (((uint64_t)start - 8ui64) - hdr >= 0x20ui64)  // 0x67B9B20  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x67B9B24  sub rcx,rax ; 0x67B9B27  cmp rcx,0x20 ; 0x67B9B2B  jae short 0x67B9B99
                    goto error;
                size += 0x27ui64;                                // 0x67B9B2D  add rdx,0x27
                start = reinterpret_cast<void*>(hdr);            // 0x67B9B31  mov rcx,rax
            }
            sub_e935700(start, size);                            // 0x67B9B34  lea rdi,[rsi+0x18] ; 0x67B9B38  call 0xE935700
            b->vec_0x18.start = nullptr;                         // 0x67B9B3D  xorps xmm0,xmm0 ; 0x67B9B40  movups [rdi],xmm0
            b->vec_0x18.end = nullptr;                           // 0x67B9B43  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x67B9B4B..0x67B9B94 : list@0x8 (final): tail=0; walk head freeing nodes (0x18); then tail-call jmp sub_e935700(container, 0x18)
    {
        ListContainer* c = b->list_0x08;                         // 0x67B9B4B  mov rax,[rsi+8] ; 0x67B9B4F  mov rcx,[rax+8]
        *(void**)c->tail = nullptr;                              // 0x67B9B53  mov qword ptr [rcx],0
        void* node = c->head;                                    // 0x67B9B5A  mov rcx,[rax]
        if (node != nullptr) {                                   // 0x67B9B5D  test rcx,rcx ; 0x67B9B60  je short 0x67B9B85 ; 0x67B9B62  nop [rax+rax] (no-op)
            while (node != nullptr) {                            // 0x67B9B70  mov rdi,[rcx]
                void* next = *(void**)node;
                sub_e935700(node, 0x18ui64);                      // 0x67B9B73  mov edx,0x18 ; 0x67B9B78  call 0xE935700
                node = next;                                     // 0x67B9B7D  mov rcx,rdi ; 0x67B9B80  test rdi,rdi ; 0x67B9B83  jne short 0x67B9B70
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

LIFT_FN(sub_67b8030, "sub_67b8030", 0x67b8030, native::sub_67b8030, nullptr);

} // namespace native

#if 0
0x67b807b  call 0xE935700
0x67b80b8  call 0xE935700
0x67b80d1  call 0xE935700
0x67b8118  call 0xE935700
0x67b8158  call 0xE935700
0x67b8171  call 0xE935700
0x67b81b8  call 0xE935700
0x67b81f8  call 0xE935700
0x67b8211  call 0xE935700
0x67b8258  call 0xE935700
0x67b8298  call 0xE935700
0x67b82b1  call 0xE935700
0x67b82f8  call 0xE935700
0x67b8338  call 0xE935700
0x67b8351  call 0xE935700
0x67b8398  call 0xE935700
0x67b83d8  call 0xE935700
0x67b83f1  call 0xE935700
0x67b8438  call 0xE935700
0x67b8478  call 0xE935700
0x67b8491  call 0xE935700
0x67b84d8  call 0xE935700
0x67b8518  call 0xE935700
0x67b8531  call 0xE935700
0x67b8578  call 0xE935700
0x67b85b8  call 0xE935700
0x67b85d1  call 0xE935700
0x67b8618  call 0xE935700
0x67b8658  call 0xE935700
0x67b8671  call 0xE935700
0x67b86b8  call 0xE935700
0x67b86f8  call 0xE935700
0x67b8711  call 0xE935700
0x67b8758  call 0xE935700
0x67b8798  call 0xE935700
0x67b87b1  call 0xE935700
0x67b87f8  call 0xE935700
0x67b8838  call 0xE935700
0x67b8851  call 0xE935700
0x67b8898  call 0xE935700
0x67b88d8  call 0xE935700
0x67b88f1  call 0xE935700
0x67b8938  call 0xE935700
0x67b8978  call 0xE935700
0x67b8991  call 0xE935700
0x67b89d8  call 0xE935700
0x67b8a18  call 0xE935700
0x67b8a31  call 0xE935700
0x67b8a78  call 0xE935700
0x67b8ab8  call 0xE935700
0x67b8ad1  call 0xE935700
0x67b8b18  call 0xE935700
0x67b8b58  call 0xE935700
0x67b8b71  call 0xE935700
0x67b8bb8  call 0xE935700
0x67b8bf8  call 0xE935700
0x67b8c11  call 0xE935700
0x67b8c58  call 0xE935700
0x67b8c98  call 0xE935700
0x67b8cb1  call 0xE935700
0x67b8cf8  call 0xE935700
0x67b8d38  call 0xE935700
0x67b8d51  call 0xE935700
0x67b8d98  call 0xE935700
0x67b8dd8  call 0xE935700
0x67b8df1  call 0xE935700
0x67b8e38  call 0xE935700
0x67b8e78  call 0xE935700
0x67b8e91  call 0xE935700
0x67b8ed8  call 0xE935700
0x67b8f18  call 0xE935700
0x67b8f31  call 0xE935700
0x67b8f78  call 0xE935700
0x67b8fb8  call 0xE935700
0x67b8fd1  call 0xE935700
0x67b9018  call 0xE935700
0x67b9058  call 0xE935700
0x67b9071  call 0xE935700
0x67b90b8  call 0xE935700
0x67b90f8  call 0xE935700
0x67b9111  call 0xE935700
0x67b9158  call 0xE935700
0x67b9198  call 0xE935700
0x67b91b1  call 0xE935700
0x67b91f8  call 0xE935700
0x67b9238  call 0xE935700
0x67b9251  call 0xE935700
0x67b9298  call 0xE935700
0x67b92d8  call 0xE935700
0x67b92f1  call 0xE935700
0x67b9338  call 0xE935700
0x67b9378  call 0xE935700
0x67b9391  call 0xE935700
0x67b93d8  call 0xE935700
0x67b9418  call 0xE935700
0x67b9431  call 0xE935700
0x67b9478  call 0xE935700
0x67b94b8  call 0xE935700
0x67b94d1  call 0xE935700
0x67b9518  call 0xE935700
0x67b9558  call 0xE935700
0x67b9571  call 0xE935700
0x67b95b8  call 0xE935700
0x67b95f8  call 0xE935700
0x67b9611  call 0xE935700
0x67b9658  call 0xE935700
0x67b9698  call 0xE935700
0x67b96b1  call 0xE935700
0x67b96f8  call 0xE935700
0x67b9738  call 0xE935700
0x67b9751  call 0xE935700
0x67b9798  call 0xE935700
0x67b97d8  call 0xE935700
0x67b97f1  call 0xE935700
0x67b9838  call 0xE935700
0x67b9878  call 0xE935700
0x67b9891  call 0xE935700
0x67b98d8  call 0xE935700
0x67b9918  call 0xE935700
0x67b9931  call 0xE935700
0x67b9978  call 0xE935700
0x67b99b8  call 0xE935700
0x67b99d1  call 0xE935700
0x67b9a18  call 0xE935700
0x67b9a58  call 0xE935700
0x67b9a71  call 0xE935700
0x67b9aaf  call 0xE935700
0x67b9ae8  call 0xE935700
0x67b9afe  call 0xE935700
0x67b9b38  call 0xE935700
0x67b9b78  call 0xE935700
0x67b9b94  jmp 0xE935700
0x67b9bac  call qword ptr [0xF9A8C78]
0x67b9bb2  int3
#endif

