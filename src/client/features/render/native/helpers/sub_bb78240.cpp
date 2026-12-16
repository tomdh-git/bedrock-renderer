#include "sub_bb78240.h"
#include <immintrin.h>

// Layout assertions
static_assert(kFrameSize == 0x1018, "sub_bb78240 frame size");
static_assert(kRbpOffset == 0x80, "sub_bb78240 rbp offset");

// LIFT 0xbb78240 size 0x220b 1.26.62.01 sub_bb78240
void* sub_bb78240(void* rcx, void* rdx, void* r8, void* r9) {
    // Frame setup emulation
    uint8_t stack_buffer[0x1018];
    uint8_t* rbp = &stack_buffer[0x80];

    // Argument spills (0xbb78292..0xbb78299)
    *(void**)(rbp + 0xEA8) = rdx; // 0xbb78292  mov [rbp+0xEA8],rdx
    *(void**)(rbp + 0xEB0) = rcx; // 0xbb78299  mov [rbp+0xEB0],rcx

    // Register remaps (0xbb7828c..0xbb7828f)
    void* rbx = r9;               // 0xbb7828c  mov rbx,r9
    void* rdi = r8;               // 0xbb7828f  mov rdi,r8

    // ... Function body ...

    // Epilogue
    void* result = *(void**)(rbp + 0xEB0); // 0xbb78dde  mov rax,[rbp+0xEB0]
    return result;
}
