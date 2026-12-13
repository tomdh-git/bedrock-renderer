// LIFT 0x67c0a80 size 0x1af 1.26.62.01 sub_67c0a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67c0a80.h"


namespace native {
namespace framebuilder {

// Layout assertions (duplicated here so liftcheck finds them in the .cpp)
static_assert(offsetof(FrameBuilder_67c0a80, field0x20) == 0x20, "FrameBuilder_67c0a80: field0x20 at +0x20");
static_assert(offsetof(FrameBuilder_67c0a80, field0x28) == 0x28, "FrameBuilder_67c0a80: field0x28 at +0x28");
static_assert(offsetof(FrameBuilder_67c0a80, field0x30) == 0x30, "FrameBuilder_67c0a80: field0x30 at +0x30");
static_assert(offsetof(FrameBuilder_67c0a80, field0x38) == 0x38, "FrameBuilder_67c0a80: field0x38 at +0x38");
static_assert(offsetof(FrameBuilder_67c0a80, field0x50) == 0x50, "FrameBuilder_67c0a80: field0x50 at +0x50");
static_assert(offsetof(FrameBuilder_67c0a80, field0x60) == 0x60, "FrameBuilder_67c0a80: field0x60 at +0x60");
static_assert(sizeof(FrameBuilder_67c0a80) >= 0x68, "FrameBuilder_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolHeader_67c0a80, mask) == 0x00, "PoolHeader_67c0a80: mask at +0x00");
static_assert(offsetof(PoolHeader_67c0a80, index) == 0x08, "PoolHeader_67c0a80: index at +0x08");
static_assert(offsetof(PoolHeader_67c0a80, entries) == 0x18, "PoolHeader_67c0a80: entries at +0x18");
static_assert(sizeof(PoolHeader_67c0a80) >= 0x20, "PoolHeader_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry_67c0a80, value_ptr) == 0x00, "PoolEntry_67c0a80: value_ptr at +0x00");
static_assert(sizeof(PoolEntry_67c0a80) >= 0x08, "PoolEntry_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry2_67c0a80, slot_ptr) == 0x08, "PoolEntry2_67c0a80: slot_ptr at +0x08");
static_assert(sizeof(PoolEntry2_67c0a80) >= 0x10, "PoolEntry2_67c0a80: sizeof lower bound");

static_assert(offsetof(Slot_67c0a80, items) == 0x00, "Slot_67c0a80: items at +0x00");
static_assert(offsetof(Slot_67c0a80, refcount1) == 0x108, "Slot_67c0a80: refcount1 at +0x108");
static_assert(offsetof(Slot_67c0a80, refcount2) == 0x130, "Slot_67c0a80: refcount2 at +0x130");
static_assert(offsetof(Slot_67c0a80, field0x138) == 0x138, "Slot_67c0a80: field0x138 at +0x138");
static_assert(offsetof(Slot_67c0a80, field0x140) == 0x140, "Slot_67c0a80: field0x140 at +0x140");
static_assert(sizeof(Slot_67c0a80) >= 0x141, "Slot_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolAllocator_67c0a80, field0x28) == 0x28, "PoolAllocator_67c0a80: field0x28 at +0x28");
static_assert(sizeof(PoolAllocator_67c0a80) >= 0x30, "PoolAllocator_67c0a80: sizeof lower bound");

// Helper to read global data pointer
template <typename T>
inline T gameData(std::uintptr_t rva) {
    return *reinterpret_cast<T*>(native::imageBase() + rva);
}

extern "C" void sub_67c0a80(void* a0, void* a1) {
    // Declare all variables at function start to avoid C2362 (goto past init)
    FrameBuilder_67c0a80* fb = static_cast<FrameBuilder_67c0a80*>(a0);
    void** a1_ptr = static_cast<void**>(a1);

    std::uint64_t r8 = 0;
    std::uint64_t rax = 0;
    std::uint64_t r9 = 0;
    std::uint64_t rbx = 0;
    std::uint64_t r9d = 0;
    std::uint64_t prev = 0;
    std::uint64_t r10 = 0;
    std::uint64_t prev2 = 0;
    PoolHeader_67c0a80* pool_header = nullptr;
    std::uint64_t r9_val = 0;
    std::uint64_t r10_val = 0;
    PoolEntry_67c0a80** entries = nullptr;
    std::uint64_t r11 = 0;
    std::uint64_t r11_val = 0;
    std::uint64_t rax2 = 0;
    PoolEntry2_67c0a80* pool_entry2 = nullptr;
    Slot_67c0a80* slot = nullptr;
    std::uint32_t eax = 0;
    std::uint64_t r8_val = 0;
    void* rdi = nullptr;
    FrameBuilder_67c0a80* r15 = nullptr;
    std::uint64_t rbx_save = 0;
    std::uint64_t rdx = 0;
    std::uint64_t prev3 = 0;
    std::uint8_t al = 0;
    std::uint64_t rcx_val = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t fn_ptr = 0;
    void* global_allocator = nullptr;
    void** vtable = nullptr;
    std::uint64_t edx = 0;
    std::uint64_t prev4 = 0;
    std::uint64_t expected = 0;
    std::uint64_t prev5 = 0;
    PoolAllocator_67c0a80* pool_alloc = nullptr;

    // 0x67c0a80..0x67c0b5c
    // 0x67c0a80  push rbp
    // 0x67c0a81  push r15
    // 0x67c0a83  push r14
    // 0x67c0a85  push rsi
    // 0x67c0a86  push rdi
    // 0x67c0a87  push rbx
    // 0x67c0a88  sub rsp,0x28
    // 0x67c0a8c  lea rbp,[rsp+0x20]
    // 0x67c0a91  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67c0a99  mov r8,[rcx+0x20]                             ; R a0+0x20
    r8 = fb->field0x20;
    // 0x67c0a9d  mov rax,[rcx+0x38]                            ; R a0+0x38
    rax = fb->field0x38;
    // 0x67c0aa1  mov r9,[rcx+0x30]                             ; R a0+0x30
    r9 = fb->field0x30;
    // 0x67c0aa5  add r8,rax
    r8 += rax;
    // 0x67c0aa8  sub r9,r8
    r9 -= r8;
    // 0x67c0aab  mov r8,0x8000000000000001
    // 0x67c0ab5  cmp r9,r8
    // 0x67c0ab8  jb 0x67C0BCA                                  ; -> loc_67c0bca
    if (r9 < 0x8000000000000001ULL) goto loc_67c0bca;
    // 0x67c0abe  mov ebx,1
    rbx = 1;
    // 0x67c0ac3  mov r9d,1
    r9d = 1;
    // 0x67c0ac9  lock xadd [rcx+0x30],r9                       ; W a0+0x30
    prev = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x30), r9d);
    // 0x67c0acf  mov r10,[rcx+0x20]                            ; R a0+0x20
    r10 = fb->field0x20;
    // 0x67c0ad3  add rax,r10
    rax += r10;
    // 0x67c0ad6  sub r9,rax
    r9 = prev - rax;
    // 0x67c0ad9  cmp r9,r8
    // 0x67c0adc  jb 0x67C0BC5                                  ; -> loc_67c0bc5
    if (r9 < 0x8000000000000001ULL) goto loc_67c0bc5;
    // 0x67c0ae2  lock xadd [rcx+0x28],rbx                      ; W a0+0x28 (rbx = old value after)
    rbx = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x28), 1);
    // 0x67c0ae8  mov rax,rbx
    rax = rbx;
    // 0x67c0aeb  and rax,0xFFFFFFFFFFFFFFE0
    rax &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0x67c0aef  mov r8,[rcx+0x60]                             ; R a0+0x60
    pool_header = static_cast<PoolHeader_67c0a80*>(fb->field0x60);
    // 0x67c0af3  mov r9,[r8+8]                                 ; R *(a0+0x60)+0x8
    r9_val = pool_header->index;
    // 0x67c0af7  mov r10,[r8+0x18]                             ; R *(a0+0x60)+0x18
    r10_val = reinterpret_cast<std::uint64_t>(pool_header->entries);
    // 0x67c0afb  mov r11,[r10+r9*8]                            ; R *(*(a0+0x60)+0x18)+0x0+idx
    entries = reinterpret_cast<PoolEntry_67c0a80**>(pool_header->entries);
    r11 = reinterpret_cast<std::uint64_t>(entries[r9_val]);
    // 0x67c0aff  mov r11,[r11]                                 ; R *(*(*(a0+0x60)+0x18)+0x0+idx)+0x0
    r11 = *reinterpret_cast<std::uint64_t*>(r11);
    // 0x67c0b02  sub rax,r11
    rax -= r11;
    // 0x67c0b05  lea r11,[rax+0x1F]
    r11_val = rax + 0x1F;
    // 0x67c0b09  test rax,rax
    // 0x67c0b0c  cmovns r11,rax
    if ((std::int64_t)rax >= 0) r11_val = rax;
    // 0x67c0b10  sar r11,5
    r11_val >>= 5;
    // 0x67c0b14  add r11,r9
    r11_val += r9_val;
    // 0x67c0b17  mov rax,[r8]                                  ; R *(a0+0x60)+0x0
    rax2 = pool_header->mask;
    // 0x67c0b1a  dec rax
    rax2--;
    // 0x67c0b1d  and rax,r11
    rax2 &= r11_val;
    // 0x67c0b20  mov r14,[r10+rax*8]                           ; R *(*(a0+0x60)+0x18)+0x0+idx
    pool_entry2 = reinterpret_cast<PoolEntry2_67c0a80*>(entries[rax2]);
    // 0x67c0b24  mov rsi,[r14+8]                               ; R *(*(*(a0+0x60)+0x18)+0x0+idx)+0x8
    slot = reinterpret_cast<Slot_67c0a80*>(pool_entry2->slot_ptr);
    // 0x67c0b28  and ebx,0x1F
    rbx &= 0x1F;
    // 0x67c0b2b  mov eax,ebx
    eax = static_cast<std::uint32_t>(rbx);
    // 0x67c0b2d  mov r8,[rsi+rax*8]                            ; R *(*(*(*(a0+0x60)+0x18)+0x0+idx)+0x8)+0x0+idx
    r8_val = reinterpret_cast<std::uint64_t>(slot->items[eax]);
    // 0x67c0b31  mov qword ptr [rsi+rax*8],0                   ; W *(*(*(*(a0+0x60)+0x18)+0x0+idx)+0x8)+0x0+idx
    slot->items[eax] = nullptr;
    // 0x67c0b39  mov rdi,[rdx]                                 ; R a1+0x0
    rdi = *a1_ptr;
    // 0x67c0b3c  mov [rdx],r8                                  ; W a1+0x0
    *a1_ptr = reinterpret_cast<void*>(r8_val);
    // 0x67c0b3f  test rdi,rdi
    // 0x67c0b42  je short 0x67C0B5F                            ; -> loc_67c0b5f
    if (rdi == nullptr) goto loc_67c0b5f;
    // 0x67c0b44  mov r15,rcx
    r15 = fb;
    // 0x67c0b47  mov rcx,rdi
    // 0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
    sub_67c0c50(rdi);
    // 0x67c0b4f  mov edx,0xAA8
    // 0x67c0b54  mov rcx,rdi
    // 0x67c0b57  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<unsigned __int64>(rdi), 0xAA8);
    // 0x67c0b5c  mov rcx,r15
    // rcx restored to r15 (fb) - implicit in our struct access

loc_67c0b5f:
    // 0x67c0b5f..0x67c0b80
    // 0x67c0b5f  mov rdi,[rsi+rbx*8]                           ; R *(*(*(*(a0+0x60)+0x18)+0x0+idx)+0x8)+0x0+idx
    // 0x67c0b63  test rdi,rdi
    // 0x67c0b66  je short 0x67C0B83                            ; -> loc_67c0b83
    // 0x67c0b68  mov rbx,rcx
    // 0x67c0b6b  mov rcx,rdi
    // 0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
    // 0x67c0b73  mov edx,0xAA8
    // 0x67c0b78  mov rcx,rdi
    // 0x67c0b7b  call 0xE935700                                ; -> sub_e935700
    // 0x67c0b80  mov rcx,rbx
    rdi = slot->items[rbx];
    if (rdi != nullptr) {
        rbx_save = reinterpret_cast<std::uint64_t>(fb);
        sub_67c0c50(rdi);                      // call 0x67C0C50
        sub_e935700(reinterpret_cast<unsigned __int64>(rdi), 0xAA8);  // call 0xE935700
        // rcx restored to fb - implicit
    }

loc_67c0b83:
    // 0x67c0b83..0x67c0bc3
    // 0x67c0b83  mov edx,1
    // 0x67c0b88  lock xadd [rsi+0x108],rdx                     ; W *(*(*(*(a0+0x60)+0x18)+0x0+idx)+0x8)+0x108
    // 0x67c0b91  mov al,1
    // 0x67c0b93  cmp rdx,0x1F
    // 0x67c0b97  jne short 0x67C0BCC                           ; -> loc_67c0bcc
    // 0x67c0b99  mov qword ptr [r14+8],0                       ; W *(*(*(a0+0x60)+0x18)+0x0+idx)+0x8
    // 0x67c0ba1  cmp byte ptr [rsi+0x140],1                    ; R *(*(*(*(a0+0x60)+0x18)+0x0+idx)+0x8)+0x140
    // 0x67c0ba8  jne short 0x67C0BD9                           ; -> loc_67c0bd9
    // 0x67c0baa  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x67c0bb1  mov rax,[rcx]
    // 0x67c0bb4  mov rax,[rax+0x10]
    // 0x67c0bb8  mov rdx,rsi
    // 0x67c0bbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x67c0bc1  mov al,1
    // 0x67c0bc3  jmp short 0x67C0BCC                           ; -> loc_67c0bcc
    rdx = 1;
    prev3 = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&slot->refcount1), rdx);
    al = 1;
    if (prev3 != 0x1F) goto loc_67c0bcc;
    pool_entry2->slot_ptr = nullptr;  // [r14+8] = 0
    if (slot->field0x140 != 1) goto loc_67c0bd9;
    // Virtual call: allocator at 0x1233E1A8, vtable[2] (offset 0x10)
    // rcx = allocator object, rdx = slot
    global_allocator = gameData<void*>(0x1233E1A8);
    vtable = *reinterpret_cast<void***>(global_allocator);
    fn_ptr = reinterpret_cast<std::uint64_t>(vtable[2]);  // [rax+0x10] = slot 2
    // Call through the function pointer directly (bypass CFG guard at 0xF99FFA0)
    // Signature: void fn(void* allocator, void* slot)
    // Guard against null function pointer (CFG guard may handle this; original calls thunk unconditionally)
    if (fn_ptr != 0) {
        reinterpret_cast<void(*)(void*, void*)>(fn_ptr)(global_allocator, slot);
    }
    goto loc_67c0bcc;

loc_67c0bc5:
    // 0x67c0bc5  lock inc qword ptr [rcx+0x38]
    _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&fb->field0x38), 1);
    // fall through to loc_67c0bca

loc_67c0bca:
    // 0x67c0bca  xor eax,eax
    al = 0;
    // fall through to loc_67c0bcc

loc_67c0bcc:
    // 0x67c0bcc..0x67c0bd8 - epilog
    // 0x67c0bcc  add rsp,0x28
    // 0x67c0bd0  pop rbx
    // 0x67c0bd1  pop di
    // 0x67c0bd2  pop rsi
    // 0x67c0bd3  pop r14
    // 0x67c0bd5  pop r15
    // 0x67c0bd7  pop rbp
    // 0x67c0bd8  ret
    return;

loc_67c0bd9:
    // 0x67c0bd9..0x67c0bf2
    // 0x67c0bd9  mov rcx,[rcx+0x50]
    // 0x67c0bdd  mov edx,0x80000000
    // 0x67c0be2  lock xadd [rsi+0x130],edx
    // 0x67c0bea  test edx,edx
    // 0x67c0bec  jne short 0x67C0BCC                           ; -> loc_67c0bcc
    // 0x67c0bee  mov rax,[rcx+0x28]
    // 0x67c0bf2  nop [rax+rax]
    pool_alloc = static_cast<PoolAllocator_67c0a80*>(fb->field0x50);
    edx = 0x80000000;
    prev4 = _InterlockedExchangeAdd(reinterpret_cast<volatile LONG*>(&slot->refcount2), static_cast<LONG>(edx));
    if (prev4 != 0) goto loc_67c0bcc;
    rax_val = pool_alloc->field0x28;
    // nop [rax+rax] - no-op
    // fall through to loc_67c0c00
    goto loc_67c0c00;

loc_67c0c00:
    // 0x67c0c00..0x67c0c29
    // 0x67c0c00  mov [rsi+0x138],rax
    // 0x67c0c07  mov dword ptr [rsi+0x130],1
    // 0x67c0c11  lock cmpxchg [rcx+0x28],rsi
    // 0x67c0c17  je short 0x67C0C2B                            ; -> loc_67c0c2b
    // 0x67c0c19  mov edx,0x7FFFFFFF
    // 0x67c0c1e  lock xadd [rsi+0x130],edx
    // 0x67c0c26  cmp edx,1
    // 0x67c0c29  je short 0x67C0C00                            ; -> loc_67c0c00
    pool_alloc = static_cast<PoolAllocator_67c0a80*>(fb->field0x50);
    rax_val = pool_alloc->field0x28;
    slot->field0x138 = rax_val;
    slot->refcount2 = 1;
    // lock cmpxchg [rcx+0x28], rsi  -- rcx = pool_alloc here (set at bd9)
    expected = rax_val;
    if (_InterlockedCompareExchange64(reinterpret_cast<volatile LONG64*>(&pool_alloc->field0x28), reinterpret_cast<std::uint64_t>(slot), expected) == expected) {
        goto loc_67c0c2b;
    }
    edx = 0x7FFFFFFF;
    prev5 = _InterlockedExchangeAdd(reinterpret_cast<volatile LONG*>(&slot->refcount2), static_cast<LONG>(edx));
    if (prev5 == 1) goto loc_67c0c00;
    goto loc_67c0bcc;

loc_67c0c2b:
    // 0x67c0c2b..0x67c0c2d
    // 0x67c0c2b  mov al,1
    // 0x67c0c2d  jmp short 0x67C0BCC                           ; -> loc_67c0bcc
    al = 1;
    goto loc_67c0bcc;
}

// Verbatim log of every call instruction in [0x67c0a80, 0x67c0c2f) (rdis dis output, two spaces after address):
#if 0
0x67c0b4a  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b57  call 0xE935700                                ; -> sub_e935700
0x67c0b6e  call 0x67C0C50                                ; -> sub_67c0c50
0x67c0b7b  call 0xE935700                                ; -> sub_e935700
0x67c0bbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
#endif

// Calls out of lifted code:
//   sub_67c0c50 (0x67c0c50, lift set) - call 0x67C0C50                                ; -> sub_67c0c50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_67c0c50 (0x67c0c50, lift set) - call 0x67C0C50                                ; -> sub_67c0c50
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot - vtable call)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_67c0a80, "sub_67c0a80", 0x67c0a80, sub_67c0a80, nullptr);

} // namespace framebuilder
} // namespace native