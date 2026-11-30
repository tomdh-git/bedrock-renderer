// LIFT 0xe84b0d0 size 0xfb 1.26.62.01 sub_e84b0d0
// 0xe84b0d0..0xe84b1cb
#include "sub_e84b0d0.h"
#include "client/features/render/native/Lift.h"


namespace native { namespace d3d12 {

// Layout verification for all structures accessed by this function
static_assert(sizeof(E84b0d0Entry) == 0x30, "E84b0d0Entry size");
static_assert(offsetof(E84b0d0Entry, field_20) == 0x20, "E84b0d0Entry.field_20 offset");
static_assert(offsetof(E84b0d0Entry, field_28) == 0x28, "E84b0d0Entry.field_28 offset");
static_assert(sizeof(E84b0d0Container) >= 0x18, "E84b0d0Container size");
static_assert(offsetof(E84b0d0Container, begin_ptr) == 0x00, "E84b0d0Container.begin_ptr offset");
static_assert(offsetof(E84b0d0Container, end_ptr) == 0x08, "E84b0d0Container.end_ptr offset");
static_assert(offsetof(E84b0d0Container, field_10) == 0x10, "E84b0d0Container.field_10 offset");
static_assert(sizeof(E84b0d0VTable) == 0x10, "E84b0d0VTable size");
static_assert(offsetof(E84b0d0VTable, field_0) == 0x00, "E84b0d0VTable.field_0 offset");
static_assert(offsetof(E84b0d0VTable, field_8) == 0x08, "E84b0d0VTable.field_8 offset");
static_assert(offsetof(E84b0d0Header, field_m8) == 0, "E84b0d0Header.field_m8 offset");

// forward decl for free (lift set callee, name = rva of first byte)
extern "C" void sub_e935700(void* p);

extern "C" void sub_e84b0d0(void* a0) {
    // 0xe84b0d0..0xe84b0df  prologue / frame setup
    // 0xe84b0e7  mov rdi,[rcx]
    E84b0d0Container* container = static_cast<E84b0d0Container*>(a0);
    void* rdi = container->begin_ptr;
    if (rdi == nullptr) {
        // 0xe84b0ed  je 0xE84B1A6
        // 0xe84b1a6..0xe84b1b0  epilogue
        return;
    }
    // 0xe84b0f3  mov rsi,rcx
    void* rsi = a0;
    // 0xe84b0f6  mov rbx,[rcx+8]
    void* rbx = container->end_ptr;
    // 0xe84b0fa  cmp rdi,rbx
    if (rdi != rbx) {
        // 0xe84b0ff  lea r14,[0xF847A07]
        void* r14 = reinterpret_cast<void*>(native::imageBase() + 0xF847A07); // data slot
        // loop over entries [rdi, rbx) stride 0x30
        for (void* cur = rdi; cur != rbx; ) {
            // 0xe84b124  cmp dword ptr [rdi+0x28],0
            E84b0d0Entry* entry = static_cast<E84b0d0Entry*>(cur);
            if (entry->field_28 != 0) {
                // 0xe84b12a..0xe84b15f  call through slot 0xF99FFA0 (sub_eea6040) with rcx=data_12adf800
                using SlotFn = void (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint32_t);
                // 0xe84b12a  mov rcx,[0x12ADF800]
                void* rcx = native::gameData<void*>(0x12ADF800);
                if (rcx != nullptr) {
                    void* rdx = entry->field_20;
                    // 0xe84b13a  mov rax,[rcx] ; 0xe84b13d  mov rax,[rax+8]
                    // 0xe84b141  mov r10,[0xF99FFA0] (CFG dispatch, jmp rax)
                    // 0xe84b15f  call r10  -> guarded indirect call through rax
                    E84b0d0VTable* vtable = *reinterpret_cast<E84b0d0VTable**>(rcx);
                    void* rax = vtable->field_8;
                    reinterpret_cast<SlotFn>(rax)(rcx, rdx, 0, 0, 0, 0);
                }
                // 0xe84b110  mov [rdi+0x20],r14 ; mov dword ptr [rdi+0x28],0
            }
            entry->field_20 = r14;
            entry->field_28 = 0;
            // 0xe84b11b  add rdi,0x30
            cur = static_cast<char*>(cur) + 0x30;
            if (cur == rbx) break;
        }
        // 0xe84b165  mov rdi,[rsi]
        rdi = container->begin_ptr;
    }
    // 0xe84b168..0xe84b19e  free + zero
    // 0xe84b168  mov rdx,[rsi+0x10]
    std::uintptr_t rdx = container->field_10;
    rdx -= reinterpret_cast<std::uintptr_t>(rdi);
    if (rdx >= 0x1000) {
        // 0xe84b178..  large free path
        E84b0d0Header* header = reinterpret_cast<E84b0d0Header*>(static_cast<char*>(rdi) - 0x8);
        void* rax = header->field_m8;
        rdi = static_cast<char*>(rdi) - 0x8;
        std::uintptr_t rdi2 = reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rax);
        if (rdi2 >= 0x20) {
            // 0xe84b1b1..  int3 path via slot 0xF9A8C78
            using AbortFn = void (*)(std::uintptr_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
            // 0xe84b1c4  call qword ptr [0xF9A8C78]
            native::gameData<AbortFn>(0xF9A8C78)(0, 0, 0, 0, 0);
            __assume(0);
        }
        rdx += 0x27;
        rdi = rax;
    }
    // 0xe84b190  mov rcx,rdi ; call 0xE935700
    // 0xe84b193  call 0xE935700  (free, lift set)
    sub_e935700(rdi);
    // 0xe84b198..0xe84b19e
    // zero [rsi] (16 bytes) and [rsi+0x10]
    std::memset(rsi, 0, 0x10);
    container->field_10 = 0;
}

// Verbatim call instructions in [0xe84b0d0, 0xe84b1cb) (rdis dis, two spaces after address):
#if 0
0xe84b15f  call r10
0xe84b193  call 0xE935700
0xe84b1c4  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_e84b0d0, "RendererContextD3D12 RTX slot 0", 0xe84b0d0, sub_e84b0d0, nullptr);

} } // namespace native::d3d12