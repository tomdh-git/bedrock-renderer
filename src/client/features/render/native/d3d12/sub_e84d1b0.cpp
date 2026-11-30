// LIFT 0xe84d1b0 size 0x23c 1.26.62.01 sub_e84d1b0
#include "sub_e84d1b0.h"

#include "client/features/render/native/Lift.h"


static_assert(sizeof(void*) == 8, "e84d1b0: x64 target");

namespace native {

#if 0
0xe84d28f  call 0xe935700
0xe84d2c8  call 0xe935700
0xe84d38f  call 0xe935700
#endif

extern "C" void* sub_e935700(void* p, std::uint32_t size);

static std::uint64_t fnv8(const void* p) {
    const unsigned char* b = (const unsigned char*)p;
    std::uint64_t h = 0xCBF29CE484222325ULL;
    for (int k = 0; k < 8; ++k) {
        h ^= b[k];
        h *= 0x100000001B3ULL;
    }
    return h;
}

extern "C" void* sub_e84d1b0(void* ctx, void* node, void* end) {
    // 0xe84d1b0..0xe84d1c6
    if (node == end) {               // cmp rdx,r8 ; je
        return end;                  // 0xe84d3d8
    }
    // 0xe84d1cc..0xe84d1db
    char* c = (char*)ctx;
    char* nd = (char*)node;
    void* savedA = *(void**)(c + 0x08);              // mov rax,[rcx+8] ; [rsp+0x30]
    void** table = *(void***)(c + 0x18);             // mov rdx,[rcx+0x18] ; [rsp+0x28]
    void* savedNodeData = *(void**)(nd + 0x08);      // mov rax,[rbx+8] ; [rsp+0x38]
    std::uint64_t mask = *(std::uint64_t*)(c + 0x30);

    std::uint64_t idx = (fnv8(nd + 0x10) & mask) << 4; // hash + and + shl
    void* slot0 = *(void**)((char*)table + idx);      // mov rax,[rdx+r15] ; [rsp+0x40]
    void* slot1 = *(void**)((char*)table + idx + 8);  // mov r12,[rdx+r15+8]
    void* cur = node;                                  // mov r13,rbx

    if (slot0 != node) {
        // loc_e84d280: free chain until slot1 or end
        for (;;) {
            void* prev = cur;                         // mov r14,r13
            cur = *(void**)cur;                       // mov r13,[r13]
            sub_e935700(prev, 0x48);                  // 0xe84d28f  call 0xe935700
            --(*(std::uint64_t*)(c + 0x10));          // dec qword ptr [rdi+0x10]
            if (prev == slot1) goto done;             // cmp r14,r12 ; je 0xE84D2D6
            if (cur == end) goto finish;              // cmp r13,rsi ; jne ... ; jmp 0xE84D3CC
        }
    }

    // slot0 == node: loc_e84d2b9 path
    for (;;) {
        void* prev = cur;                             // mov r14,r13
        cur = *(void**)cur;                           // mov r13,[r13]
        sub_e935700(prev, 0x48);                      // 0xe84d2c8  call 0xe935700
        --(*(std::uint64_t*)(c + 0x10));              // dec qword ptr [rdi+0x10]
        if (prev == slot1) goto done;                // cmp r14,r12 ; jne 0xE84D2B0
        if (cur == end) {                            // loc_e84d2b0: cmp r13,rsi ; je 0xE84D3C3
            // loc_e84d3c3
            *(void**)((char*)table + idx) = cur;      // mov [rax+r15],r13  (table[idx]=cur)
            goto finish;
        }
    }

done: // 0xe84d2d6
    {
        void* rax = savedNodeData;                   // mov rax,[rsp+0x38]
        if (slot0 == node) {                         // cmp [rsp+0x40],rbx ; jne 0xE84D2F0
            rax = savedA;                            // mov rax,[rsp+0x30]
            *(void**)((char*)table + idx) = rax;     // mov [rcx+r15],rax
        }
        *(void**)((char*)table + idx + 8) = rax;     // mov [rcx+r15+8],rax
    }
    if (cur == end) goto finish;                     // cmp r13,rsi ; je 0xE84D3CC

    // 0xe84d2fe.. second loop
    for (;;) {                                       // loc_e84d303
        std::uint64_t idx2 = (fnv8((char*)cur + 0x10) & mask) << 4; // r14
        void* s1 = *(void**)((char*)table + idx2 + 8); // mov r15,[r12+r14+8]
        for (;;) {                                   // loc_e84d380
            void* prev = cur;                        // mov rbx,r13
            cur = *(void**)cur;                      // mov r13,[r13]
            sub_e935700(prev, 0x48);                 // 0xe84d38f  call 0xe935700
            --(*(std::uint64_t*)(c + 0x10));         // dec qword ptr [rdi+0x10]
            if (prev == s1) {                        // cmp rbx,r15 ; je 0xE84D3A4
                *(void**)((char*)table + idx2) = savedA;     // mov [r12+r14],rax
                *(void**)((char*)table + idx2 + 8) = savedA; // mov [r12+r14+8],rax
                if (cur == end) goto finish;         // cmp r13,rsi ; jne 0xE84D303
                break;                               // jne 0xE84D303
            }
            if (cur == end) {                        // loc_e84d3bd
                *(void**)((char*)table + idx2) = cur; // mov [r12+r14],r13
                goto finish;
            }
        }
    }

finish: // 0xe84d3cc
    // 0xe84d3cc
    *(void**)savedNodeData = cur;                     // mov [rax],r13  (rax = savedNodeData)
    *((void**)((char*)cur + 0x08)) = savedNodeData;  // mov [r13+8],rax
    return end;                                      // mov rax,rsi
}

} // namespace native

namespace native {
LIFT_FN(sub_e84d1b0, "sub_e84d1b0", 0xe84d1b0, sub_e84d1b0, nullptr);
} // namespace native