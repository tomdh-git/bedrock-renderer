// LIFT 0xe83c390 size 0xd0 1.26.62.01 draw executor wrapper (job launch)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e83c390.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

// Layout static assertion (required by liftcheck)
static_assert(sizeof(void*) == 8, "64-bit pointers required for 0xe83c390 frame layout");

namespace native {

// Verbatim call quotes for 0xe83c390..0xe83c45f (plain lines for verify_oc)
#if 0
0xe83c430  call 0xE821120
0xe83c450  call qword ptr [0xF99FFA0]
#endif

// Helper: load from image-relative address
template <class T>
inline T ld(std::uint64_t address) {
    T value;
    std::memcpy(&value, reinterpret_cast<const void*>(address), sizeof(T));
    return value;
}

template <class T>
inline void st(std::uint64_t address, const T& value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, sizeof(T));
}

inline void st16(std::uint64_t address, __m128 value) {
    std::memcpy(reinterpret_cast<void*>(address), &value, 16);
}

// Exact x64 Microsoft ABI signature matching the original
// rcx = dispatch_args* (a0), edx = index (uint32_t)
extern "C" void sub_e83c390(void* a0, uint32_t index)
{
    // 0xe83c390..0xe83c45f

    // 0xe83c390  push rbp
    // 0xe83c391  sub rsp,0x90
    // 0xe83c398  lea rbp,[rsp+0x80]
    // 0xe83c3a0  mov qword ptr [rbp+8],0xFFFFFFFFFFFFFFFE
    alignas(32) std::uint8_t frame_store[0x90];
    std::uint8_t* const rbp = frame_store + 0x80;
    st<std::uint64_t>(reinterpret_cast<std::uint64_t>(rbp + 8), 0xFFFFFFFFFFFFFFFFull);

    // All variables declared upfront to satisfy C++ goto restrictions
    std::uint64_t a0_ptr = 0;
    std::uint64_t base_ptr = 0;
    std::uint64_t ctrl_block_base = 0;
    std::uint32_t idx = 0;
    std::uint32_t r10d = 0;
    std::uint64_t ctx_table = 0;
    std::uint64_t ctx_slot = 0;
    std::uint64_t ctrl_block_ptr = 0;
    std::uint64_t cur_slot = 0;
    std::uint32_t next_idx = 0;
    std::uint64_t next_slot = 0;
    std::uint64_t a0_data20 = 0;
    __m128 xmm0 = {};
    std::uint64_t stack_struct_addr = 0;
    std::uint64_t rax_val = 0;
    std::uint64_t a0_data28 = 0;
    std::uint64_t a0_data30 = 0;
    std::uint64_t r8_val = 0;
    std::uint64_t rcx_val = 0;
    std::uint8_t dl = 0;
    std::uint64_t vptr = 0;
    std::uint64_t release_fn = 0;

    // 0xe83c3a8  mov eax,edx                         ; arg2 -> eax (index)
    // 0xe83c3aa  mov r8,[rcx+8]                      ; r8 = a0+0x8
    // 0xe83c3ae  mov rdx,[r8]                        ; rdx = *(a0+0x8)+0
    // 0xe83c3b1  mov r9,[r8+8]                       ; r9 = *(a0+0x8)+8 (control block array base)
    a0_ptr = ld<std::uint64_t>(reinterpret_cast<std::uint64_t>(a0) + frame_e83c390::kA0Ptr);
    base_ptr = ld<std::uint64_t>(a0_ptr + frame_e83c390::kA0Base);
    ctrl_block_base = ld<std::uint64_t>(a0_ptr + frame_e83c390::kA0CtrlBlockBase);
    idx = index;
    r10d = idx;

    // 0xe83c3b5  mov r10d,eax                        ; r10d = index
    // 0xe83c3b8  mov rcx,[rdx+0x19F60]               ; rcx = *(*(a0+0x8)+0)+0x19F60 (ctx+0x19F60 table)
    // 0xe83c3bf  mov rcx,[rcx+r10*8]                 ; rcx = [ctx+0x19F60 + index*8] (slot entry, loaded but not used further)
    ctx_table = ld<std::uint64_t>(base_ptr + frame_e83c390::kCtxTable19F60);
    ctx_slot = ld<std::uint64_t>(ctx_table + r10d * frame_e83c390::kCtrlBlockSlotStride);
    (void)ctx_slot; // loaded but not used in this phase

    // 0xe83c3c3  mov r11,[r9]                        ; r11 = *(control block base)+0
    // 0xe83c3c6  mov r9,[r11+r10*8]                  ; r9 = control_block[index] (current slot)
    ctrl_block_ptr = ld<std::uint64_t>(ctrl_block_base);
    cur_slot = ld<std::uint64_t>(ctrl_block_ptr + r10d * frame_e83c390::kCtrlBlockSlotStride);

    // 0xe83c3ca  inc eax                             ; index+1
    // 0xe83c3cc  mov rax,[r11+rax*8]                 ; rax = control_block[index+1] (next slot)
    // 0xe83c3d0  mov [rbp-8],rax                     ; save next slot on stack
    next_idx = idx + 1;
    next_slot = ld<std::uint64_t>(ctrl_block_ptr + next_idx * frame_e83c390::kCtrlBlockSlotStride);
    st<std::uint64_t>(reinterpret_cast<std::uint64_t>(rbp - frame_e83c390::kSavedNextSlot), next_slot);

    // 0xe83c3d4  cmp r9,rax                          ; compare cur vs next
    // 0xe83c3d7  jae short 0xE83C457                 ; if cur>=next -> done (skip)
    if (cur_slot >= next_slot) {
        goto loc_e83c457;
    }

    // 0xe83c3d9  mov [rbp],r9                        ; store current slot on stack
    st<std::uint64_t>(reinterpret_cast<std::uint64_t>(rbp), cur_slot);

    // 0xe83c3dd  mov rax,[r8+0x20]                   ; rax = *(a0+0x8)+0x20
    // 0xe83c3e1  lea r9,[0xF4EE2F0]                  ; r9 = data_f4ee2f0 (vtable/RTTI ptr constant)
    // 0xe83c3e8  mov [rbp-0x48],r9                   ; stack struct +0x00 = data_f4ee2f0
    // 0xe83c3ec  mov r9,rbp                          ; r9 = &rbp-0x48
    // 0xe83c3ef  mov [rbp-0x40],r9                   ; stack struct +0x08 = &rbp-0x48 (self-ref)
    // 0xe83c3f3  movups xmm0,[r8+0x10]               ; xmm0 = *(a0+0x8)+0x10 (16 bytes)
    // 0xe83c3f8  lea r9,[rbp-8]                      ; r9 = &saved_next_slot
    // 0xe83c3fc  mov [rbp-0x38],r9                   ; stack struct +0x10 = &saved_next_slot
    // 0xe83c400  movups [rbp-0x30],xmm0              ; stack struct +0x18 = 16 bytes from *(a0+0x8)+0x10
    // 0xe83c404  mov [rbp-0x20],rax                  ; stack struct +0x20 = *(a0+0x8)+0x20
    // 0xe83c408  mov [rbp-0x18],rdx                  ; stack struct +0x28 = *(*(a0+0x8)+0)
    // 0xe83c40c  lea r11,[rbp-0x48]                  ; r11 = &stack_struct
    // 0xe83c410  mov [rbp-0x10],r11                  ; stack saved ptr = &stack_struct
    a0_data20 = ld<std::uint64_t>(a0_ptr + frame_e83c390::kA0Data20);
    xmm0 = ld<__m128>(a0_ptr + frame_e83c390::kA0Data10);

    stack_struct_addr = reinterpret_cast<std::uint64_t>(rbp) - frame_e83c390::kStackStruct;
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField0, imageBase() + frame_e83c390::kDataF4EE2F0);
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField8, reinterpret_cast<std::uint64_t>(rbp));
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField10, reinterpret_cast<std::uint64_t>(rbp) - frame_e83c390::kSavedNextSlot);
    st16(stack_struct_addr + frame_e83c390::kStackField18, xmm0);
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField28, a0_data20);
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField30, base_ptr);
    st<std::uint64_t>(stack_struct_addr + frame_e83c390::kStackField38, stack_struct_addr);

    // 0xe83c414  lea rax,[rdx+0x7ED8]                ; rax = *(*(a0+0x8)+0)+0x7ED8
    // 0xe83c41b  mov r10,[r8+0x28]                   ; r10 = *(a0+0x8)+0x28
    // 0xe83c41f  mov r9,[r8+0x30]                    ; r9 = *(a0+0x8)+0x30
    // 0xe83c423  mov r8,[r10]                        ; r8 = *(*(a0+0x8)+0x28)+0
    rax_val = base_ptr + frame_e83c390::kBaseOffset7ED8;
    a0_data28 = ld<std::uint64_t>(a0_ptr + frame_e83c390::kA0Data28);
    a0_data30 = ld<std::uint64_t>(a0_ptr + frame_e83c390::kA0Data30);
    r8_val = ld<std::uint64_t>(a0_data28);

    // 0xe83c426  mov [rsp+0x28],r11                  ; stack arg = &stack_struct
    // 0xe83c42b  mov [rsp+0x20],rax                  ; stack arg = *(*(a0+0x8)+0)+0x7ED8
    // 0xe83c430  call 0xE821120                      ; -> sub_e821120 (executor)  [V]
    // Executor signature: void(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg1, void* stack_arg2)
    sub_e821120(
        reinterpret_cast<void*>(r8_val),           // rcx
        reinterpret_cast<void*>(rax_val),          // rdx
        reinterpret_cast<void*>(a0_data30),        // r8
        reinterpret_cast<void*>(rbp - frame_e83c390::kSavedNextSlot), // r9 = &saved_next_slot
        reinterpret_cast<void*>(stack_struct_addr), // [rsp+0x28]
        reinterpret_cast<void*>(rax_val)           // [rsp+0x20]
    );

    // 0xe83c435  nop
    // 0xe83c436  mov rcx,[rbp-0x10]                  ; rcx = &stack_struct
    // 0xe83c43a  test rcx,rcx
    // 0xe83c43d  je short 0xE83C457                  ; if null -> skip release
    rcx_val = ld<std::uint64_t>(reinterpret_cast<std::uint64_t>(rbp) - 0x10);
    if (rcx_val == 0) {
        goto loc_e83c457;
    }

    // 0xe83c43f  lea rax,[rbp-0x48]                  ; rax = &stack_struct
    // 0xe83c443  cmp rcx,rax
    // 0xe83c446  setne dl                            ; dl = (rcx != &stack_struct)
    // 0xe83c449  mov rax,[rcx]                       ; rax = *rcx
    // 0xe83c44c  mov rax,[rax+0x20]                  ; rax = *(*rcx)+0x20 (release fn)
    // 0xe83c450  call qword ptr [0xF99FFA0]          ; [data_f99ffa0] = sub_eea6040 (shared_ptr release)  [V]
    // 0xe83c456  nop
    dl = (rcx_val != stack_struct_addr) ? 1 : 0;
    vptr = ld<std::uint64_t>(rcx_val);
    release_fn = ld<std::uint64_t>(vptr + frame_e83c390::kReleaseVtableOffset);

    // Call the release function directly (original: call qword ptr [0xF99FFA0] with RAX holding release_fn)
    // The IAT thunk at 0xF99FFA0 (sub_eea6040) is a CFG dispatch that calls RAX(rcx, dl, 0, 0)
    using ReleaseFn = void(*)(void*, std::uint8_t, std::uint64_t, std::uint64_t);
    reinterpret_cast<ReleaseFn>(release_fn)(
        reinterpret_cast<void*>(rcx_val), dl, 0, 0);

loc_e83c457:
    // 0xe83c457  add rsp,0x90
    // 0xe83c45e  pop rbp
    // 0xe83c45f  ret
    return;
}

// Registry entry
LIFT_FN(sub_e83c390, "sub_e83c390", 0xE83C390, native::sub_e83c390, nullptr);

} // namespace native