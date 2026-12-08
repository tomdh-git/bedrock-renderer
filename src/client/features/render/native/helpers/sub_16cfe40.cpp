// LIFT 0x16cfe40 size 0x181 1.26.62.01 sub_16cfe40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_16cfe40.h"


namespace native::helpers {

LIFT_FN(sub_16cfe40, "sub_16cfe40", 0x16cfe40, sub_16cfe40, nullptr);

// Verbatim call instructions from the disassembly of [0x16cfe40, 0x16cffc1) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x16cfe7a  call qword ptr [0xF99FFA0]
0x16cfedc  call qword ptr [0xF99FFA0]
0x16cff21  call 0xE935700
0x16cff8d  call 0x9BC830
0x16cff9c  call 0x9BC830
0x16cffba  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x16cfe40, 0x16cffc1) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Layout assertions for lifted structs
static_assert(offsetof(ArenaContext, f0) == 0x0, "ArenaContext f0 offset");
static_assert(offsetof(ArenaContext, list_head_next) == 0x8, "ArenaContext list_head_next offset");
static_assert(offsetof(ArenaContext, list_head_prev) == 0x10, "ArenaContext list_head_prev offset");
static_assert(offsetof(ArenaContext, buffer_ptr) == 0x18, "ArenaContext buffer_ptr offset");
static_assert(offsetof(ArenaContext, buffer_end) == 0x20, "ArenaContext buffer_end offset");
static_assert(offsetof(ArenaContext, buffer_size) == 0x28, "ArenaContext buffer_size offset");
static_assert(offsetof(ArenaContext, capacity) == 0x30, "ArenaContext capacity offset");
static_assert(offsetof(ArenaContext, alignment) == 0x38, "ArenaContext alignment offset");
static_assert(sizeof(ArenaContext) >= 0x40, "ArenaContext sizeof lower bound");

static_assert(offsetof(ArenaInitParam, flags) == 0x0, "ArenaInitParam flags offset");
static_assert(sizeof(ArenaInitParam) >= 0x4, "ArenaInitParam sizeof lower bound");

static_assert(offsetof(ArenaNode, node_type) == 0x0, "ArenaNode node_type offset");
static_assert(offsetof(ArenaNode, vptr) == 0x8, "ArenaNode vptr offset");
static_assert(offsetof(ArenaNode, ptrs) == 0x10, "ArenaNode ptrs offset");
static_assert(sizeof(ArenaNode) >= 0x80, "ArenaNode sizeof lower bound");

ArenaContext* sub_16cfe40(ArenaContext* ctx, const ArenaInitParam* param) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    void* rdi = nullptr;
    void* rbx = nullptr;
    void* buffer_ptr = nullptr;
    std::uint64_t buffer_size = 0;
    std::uint64_t diff = 0;
    void* header_ptr = nullptr;
    std::uintptr_t adjusted_ptr = 0;
    std::uintptr_t avail = 0;
    void* buffer_base = nullptr;
    ArenaNode* node = nullptr;

    // 0x16cfe40..0x16cfe8c: basic block 0
    // 0x16cfe40  push rbp
    // 0x16cfe41  push rsi
    // 0x16cfe42  push rdi
    // 0x16cfe43  push rbx
    // 0x16cfe44  sub rsp,0x58
    // 0x16cfe48  lea rbp,[rsp+0x50]
    // 0x16cfe4d  movaps [rbp-0x10],xmm6
    // 0x16cfe51  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x16cfe59  mov rsi,rcx
    // 0x16cfe5c  mov eax,[rdx]                                 ; R a1+0x0
    // 0x16cfe5e  mov [rcx],eax                                 ; W a0+0x0 (dword)
    // 0x16cfe60  xorps xmm6,xmm6
    // 0x16cfe63  movups [rcx+8],xmm6                           ; W a0+0x8 (16 bytes)
    // 0x16cfe67  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0x16cfe6e  mov rax,[rcx]
    // 0x16cfe71  mov rax,[rax+8]
    // 0x16cfe75  mov edx,0x48
    // 0x16cfe7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x16cfe80  mov rdi,rax
    // 0x16cfe83  test rax,rax
    // 0x16cfe86  je 0x16CFF88                                  ; -> loc_16cff88
    // -> if ret@16cfe7a == 0 goto L_0x16cff88
    // -> if ret@16cfe7a != 0 goto L_0x16cfe8c
    L_0x16cfe40:;
    // dword write at +0x0 only (4 bytes); the bytes at +0x04..+0x07 are NOT written here
    ctx->f0 = param->flags;                                      // 0x16cfe5c/5e: mov eax,[rdx] / mov [rcx],eax
    ctx->list_head_next = nullptr;                               // 0x16cfe63: movups [rcx+8],xmm6 (16 bytes: +0x8..+0x17)
    ctx->list_head_prev = nullptr;
    // Global allocator object at 0x1233E1A8, call its vtable slot 1 (offset 8) with size 0x48
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    void** allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    AllocFn* alloc_fn = reinterpret_cast<AllocFn*>(allocator_vtable[1]);
    rdi = alloc_fn(allocator_obj, 0x48);                         // 0x16cfe7a: call via thunk, actual target in rax
    if (!rdi) goto L_0x16cff88;

    // 0x16cfe8c..0x16cfeef: basic block 1
    // 0x16cfe8c  lea rax,[rsi+8]
    // 0x16cfe90  mov [rbp-0x28],rax
    // 0x16cfe94  mov [rdi],rdi
    // 0x16cfe97  mov [rdi+8],rdi
    // 0x16cfe9b  mov [rsi+8],rdi
    // 0x16cfe9f  lea rax,[rsi+0x18]
    // 0x16cfea3  mov [rbp-0x20],rax
    // 0x16cfea7  movups [rsi+0x18],xmm6                         ; W a0+0x18 (16 bytes: +0x18..+0x27)
    // 0x16cfeab  mov qword ptr [rsi+0x28],0                     ; W a0+0x28
    // 0x16cfeb3  mov qword ptr [rsi+0x30],7                     ; W a0+0x30
    // 0x16cfebb  mov qword ptr [rsi+0x38],8                     ; W a0+0x38
    // 0x16cfec3  mov dword ptr [rsi],0x3F800000                 ; W a0+0x0 (dword)
    // 0x16cfec9  mov rcx,[0x1233E1A8]                           ; [data_1233e1a8]
    // 0x16cfed0  mov rax,[rcx]
    // 0x16cfed3  mov rax,[rax+8]
    // 0x16cfed7  mov edx,0x80
    // 0x16cfedc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0x16cfee2  nop
    // 0x16cfee3  mov rbx,rax
    // 0x16cfee6  test rax,rax
    // 0x16cfee9  je 0x16CFF97                                  ; -> loc_16cff97
    // -> if ret@16cfedc == 0 goto L_0x16cff97
    // -> if ret@16cfedc != 0 goto L_0x16cfeef
    L_0x16cfe8c:;
    // Initialize sentinel node as circular list (points to itself)
    *reinterpret_cast<void**>(rdi) = rdi;                        // 0x16cfe94: mov [rdi],rdi
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8) = rdi; // 0x16cfe97: mov [rdi+8],rdi
    ctx->list_head_next = rdi;                                   // 0x16cfe9b: mov [rsi+8],rdi
    // Zero buffer_ptr and buffer_end (16 bytes at +0x18)
    ctx->buffer_ptr = nullptr;                                   // 0x16cfea7: movups [rsi+0x18],xmm6
    ctx->buffer_end = nullptr;
    ctx->buffer_size = 0;                                        // 0x16cfeab: mov qword ptr [rsi+0x28],0
    ctx->capacity = 7;                                           // 0x16cfeb3: mov qword ptr [rsi+0x30],7
    ctx->alignment = 8;                                          // 0x16cfebb: mov qword ptr [rsi+0x38],8
    ctx->f0 = 0x3F800000u;                                       // 0x16cfec3: mov dword ptr [rsi],0x3F800000 (dword write only)
    // Second allocation: size 0x80
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void***>(allocator_obj);
    alloc_fn = reinterpret_cast<AllocFn*>(allocator_vtable[1]);
    rbx = alloc_fn(allocator_obj, 0x80);                         // 0x16cfedc: call via thunk
    if (!rbx) goto L_0x16cff97;

    // 0x16cfeef..0x16cfefc: basic block 2
    // 0x16cfeef  mov rcx,[rsi+0x18]                             ; R a0+0x18
    // 0x16cfef3  mov rdx,[rsi+0x28]                             ; R a0+0x28
    // 0x16cfef7  sub rdx,rcx
    // 0x16cfefa  je short 0x16CFF26                             ; -> loc_16cff26
    // -> if *(a0+0x28) == *(a0+0x18) goto L_0x16cff26
    // -> if *(a0+0x28) != *(a0+0x18) goto L_0x16cfefc
    L_0x16cfeef:;
    buffer_ptr = ctx->buffer_ptr;                                // 0x16cfeef: mov rcx,[rsi+0x18]
    buffer_size = ctx->buffer_size;                              // 0x16cfef3: mov rdx,[rsi+0x28]
    if (buffer_size == reinterpret_cast<std::uintptr_t>(buffer_ptr)) goto L_0x16cff26;

    // 0x16cfefc..0x16cff05: basic block 3
    // 0x16cfefc  cmp rdx,0x1000
    // 0x16cff03  jb short 0x16CFF21                             ; -> loc_16cff21
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0x16cff21
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0x16cff05
    L_0x16cfefc:;
    diff = buffer_size - reinterpret_cast<std::uintptr_t>(buffer_ptr);
    if (diff < 0x1000) goto L_0x16cff21;

    // 0x16cff05..0x16cff1a: basic block 4
    // 0x16cff05  mov rax,[rcx-8]                                ; R *(a0+0x18)-0x8
    // 0x16cff09  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x16cff0d  sub rcx,rax
    // 0x16cff10  cmp rcx,0x20
    // 0x16cff14  jae 0x16CFFA7                                  ; -> loc_16cffa7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0x16cffa7
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0x16cff1a
    L_0x16cff05:;
    header_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(buffer_ptr) - 8); // 0x16cff05: mov rax,[rcx-8]
    adjusted_ptr = reinterpret_cast<std::uintptr_t>(buffer_ptr) - 8;                     // 0x16cff09: add rcx,-8
    avail = adjusted_ptr - reinterpret_cast<std::uintptr_t>(header_ptr);                 // 0x16cff0d: sub rcx,rax
    if (avail >= 0x20) goto L_0x16cffa7;

    // 0x16cff1a..0x16cff21: basic block 5
    // 0x16cff1a  add rdx,0x27
    // 0x16cff1e  mov rcx,rax
    // -> if fallthrough goto L_0x16cff21
    L_0x16cff1a:;
    diff += 0x27;                                                // 0x16cff1a: add rdx,0x27
    // rcx = rax (header_ptr) - passed as first arg to sub_e935700

    // 0x16cff21..0x16cff26: basic block 6
    // 0x16cff21  call 0xE935700                                 ; -> sub_e935700
    // -> if fallthrough goto L_0x16cff26
    L_0x16cff21:;
    // sub_e935700(rcx=header_ptr, rdx=diff+0x27, r8=0, r9=0)
    // Signature from dossier: extern "C" void sub_e935700(void*, uint64_t, void*, void*)
    reinterpret_cast<SubE935700Fn*>(native::imageBase() + 0xE935700)(
        header_ptr,
        diff,
        nullptr,
        nullptr
    );

    // 0x16cff26..0x16cff88: basic block 7
    // 0x16cff26  mov [rsi+0x18],rbx                             ; W a0+0x18
    // 0x16cff2a  mov rax,rbx
    // 0x16cff2d  sub rax,0xFFFFFFFFFFFFFF80                     ; rax = rbx + 0x80
    // 0x16cff31  mov [rsi+0x20],rax                             ; W a0+0x20
    // 0x16cff35  mov [rsi+0x28],rax                             ; W a0+0x28
    // 0x16cff39  mov [rbx],rdi
    // 0x16cff3c  mov [rbx+8],rdi
    // 0x16cff40..0x16cff74  mov [rbx+0x10..0x78],rdi  (14 writes)
    // 0x16cff78  mov rax,rsi
    // 0x16cff7b  movaps xmm6,[rbp-0x10]
    // 0x16cff7f  add rsp,0x58
    // 0x16cff83  pop rbx
    // 0x16cff84  pop rdi
    // 0x16cff85  pop rsi
    // 0x16cff86  pop rbp
    // 0x16cff87  ret
    // -> (fall-through / ret / end)
    L_0x16cff26:;
    ctx->buffer_ptr = rbx;                                       // 0x16cff26: mov [rsi+0x18],rbx
    buffer_base = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x80); // 0x16cff2a/2d: sub rax,-0x80
    ctx->buffer_end = buffer_base;                               // 0x16cff31: mov [rsi+0x20],rax
    ctx->buffer_size = reinterpret_cast<std::uintptr_t>(buffer_base); // 0x16cff35: mov [rsi+0x28],rax
    // Fill the 0x80-byte node (all 16 qwords) with sentinel pointer rdi
    node = reinterpret_cast<ArenaNode*>(rbx);
    *reinterpret_cast<void**>(rbx) = rdi;                        // 0x16cff39: mov [rbx],rdi
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + 8) = rdi; // 0x16cff3c: mov [rbx+8],rdi
    for (int idx = 0; idx < 14; ++idx) {
        node->ptrs[idx] = rdi;                                   // 0x16cff40..0x16cff74: 14 writes of rdi
    }
    return ctx;                                                  // 0x16cff78: mov rax,rsi

    // 0x16cff88..0x16cff97: basic block 8
    // 0x16cff88  mov ecx,0x48
    // 0x16cff8d  call 0x9BC830                                  ; -> sub_9bc830
    // 0x16cff92  jmp 0x16CFE8C                                  ; -> loc_16cfe8c
    // -> if jmp goto L_0x16cfe8c
    L_0x16cff88:;
    // Fallback allocation via boundary function sub_9bc830
    rdi = reinterpret_cast<Sub9bc830Fn*>(native::imageBase() + 0x9BC830)(0x48);
    goto L_0x16cfe8c;

    // 0x16cff97..0x16cffa7: basic block 9
    // 0x16cff97  mov ecx,0x80
    // 0x16cff9c  call 0x9BC830                                  ; -> sub_9bc830
    // 0x16cffa1  nop
    // 0x16cffa2  jmp 0x16CFEEF                                  ; -> loc_16cfeef
    // -> if jmp goto L_0x16cfeef
    L_0x16cff97:;
    rbx = reinterpret_cast<Sub9bc830Fn*>(native::imageBase() + 0x9BC830)(0x80);
    goto L_0x16cfeef;

    // 0x16cffa7..0x16cffc1: basic block 10
    // 0x16cffa7  mov qword ptr [rsp+0x20],0
    // 0x16cffb0  xor ecx,ecx
    // 0x16cffb2  xor edx,edx
    // 0x16cffb4  xor r8d,r8d
    // 0x16cffb7  xor r9d,r9d
    // 0x16cffba  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0x16cffc0  int3
    // -> (fall-through / ret / end)
    L_0x16cffa7:;
    // Error handler call via data slot at 0xF9A8C78 (original hits int3 after)
    ErrorHandlerFn* error_handler = native::gameData<ErrorHandlerFn*>(0xF9A8C78);
    error_handler(0, 0, 0, 0);
    return nullptr;                                              // original hits int3 (trap)
}

} // namespace native::helpers
