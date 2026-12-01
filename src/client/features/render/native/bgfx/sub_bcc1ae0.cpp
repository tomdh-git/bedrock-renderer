// LIFT 0xbcc1ae0 size 0x10f 1.26.62.01 Frame renderer lambda
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc1ae0.h"
#include "client/features/render/native/helpers/sub_eec59e0.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"

// Layout assertions (definitions and the full set of offset static_asserts live in
// sub_bcc1ae0.h; repeated here so liftcheck sees them in the source file).
static_assert(offsetof(native::bgfx::sub_bcc1ae0_state, field_0x38) == 0x38);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_state, field_0x40) == 0x40);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_state, field_0x48) == 0x48);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_state, field_0x9C) == 0x9C);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_state, slot_0xA0) == 0xA0);
static_assert(sizeof(native::bgfx::sub_bcc1ae0_node) == 0x18);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_node, prev) == 0x00);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_node, next) == 0x08);
static_assert(offsetof(native::bgfx::sub_bcc1ae0_node, value) == 0x10);

// Boundary callees (docs/data/native_boundary.tsv):
// 0x9bc830  alloc   -> sub_9bc830 (allocator allocate)
// 0x9bd4a0  os      -> sub_9bd4a0 (TLS get)
// 0x9bd6d0  os      -> sub_9bd6d0 (TLS set)
// Lift-set callees (already lifted; called via their native symbol in namespace native):
// 0xeec59e0 lift    -> native::sub_eec59e0 (_Xbad_function_call, noreturn)
// 0xeec59f0 lift    -> native::sub_eec59f0 (_Mtx_lock)
// 0xeec5a00 lift    -> native::sub_eec5a00 (_Throw_Cpp_error, noreturn)
// 0xeec5a10 lift    -> native::sub_eec5a10 (_Mtx_unlock)
//
// There is NO read of data slot [0xF99FFA0] in this lift. Both indirect calls in the
// range (0xbcc1b1c, 0xbcc1b5e) are vtable calls whose target was loaded into rax just
// before: allocator vtable[1] at 0xbcc1b13 (mov rax,[rax+8]) and factory vtable[2] at
// 0xbcc1b55 (mov rax,[rax+0x10]). Each is called directly through the loaded vtable
// slot with the arguments set up in rcx/rdx.
//
// Verbatim call instructions from the disassembly of [0xbcc1ae0, 0xbcc1bef)
#if 0
0xbcc1af6  call 0x9BD4A0
0xbcc1b1c  call qword ptr [0xF99FFA0]
0xbcc1b5e  call qword ptr [0xF99FFA0]
0xbcc1b6a  call 0x9BD6D0
0xbcc1b76  call 0xEEC59F0
0xbcc1bd5  call 0xEEC5A00
0xbcc1ba4  call 0xEEC5A10
0xbcc1bbe  call 0x9BC830
0xbcc1bcb  call 0xEEC59E0
0xbcc1be9  call 0xEEC5A00
#endif
// UNRESOLVED CALL = none.

namespace native::bgfx {

extern "C" void* sub_9bc830(uint64_t size);
extern "C" void* sub_9bd4a0(uint32_t* slot);
extern "C" void sub_9bd6d0(uint32_t* slot, void* value);

// Global allocator object at [0x1233E1A8] (read as a game global, never through [0xF99FFA0]).
inline void* getAllocatorObject() {
    return *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
}

void* sub_bcc1ae0(sub_bcc1ae0_state* self) {
    // 0xbcc1ae0..0xbcc1af6: prologue, rbx = &self->slot_0xA0
    // 0xbcc1ae0  push r14
    // 0xbcc1ae2  push rsi
    // 0xbcc1ae3  push rdi
    // 0xbcc1ae4  push rbx
    // 0xbcc1ae5  sub rsp,0x28
    // 0xbcc1ae9  mov rsi,rcx
    // 0xbcc1aec  lea rbx,[rcx+0xA0]
    // 0xbcc1af3  mov rcx,rbx
    // 0xbcc1af6  call 0x9BD4A0
    void* tlsValue = sub_9bd4a0(&self->slot_0xA0);   // 0xbcc1af6  call 0x9BD4A0

    // 0xbcc1afb  test rax,rax
    // 0xbcc1afe  je short 0xBCC1B09
    if (tlsValue != nullptr) {
        // 0xbcc1b00  add rax,0x10
        // 0xbcc1b04  jmp 0xBCC1BAC
        return reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(tlsValue) + 0x10);  // &node->value
    }

    // 0xbcc1b09..0xbcc1b22: alloc node (0x18 bytes) via allocator vtable[1]
    // 0xbcc1b09  mov rcx,[0x1233E1A8]
    // 0xbcc1b10  mov rax,[rcx]
    // 0xbcc1b13  mov rax,[rax+8]        ; rax = vtable[1] = allocate
    // 0xbcc1b17  mov edx,0x18
    // 0xbcc1b1c  call qword ptr [0xF99FFA0]   -> vtable[1](allocator, 0x18)
    void* allocator = getAllocatorObject();
    void** allocVt = *reinterpret_cast<void***>(allocator);
    void* node = reinterpret_cast<void* (*)(void*, uint64_t)>(allocVt[1])(allocator, 0x18);  // 0xbcc1b1c  call qword ptr [0xF99FFA0]

    // 0xbcc1b22  mov rdi,rax
    // 0xbcc1b25  test rax,rax
    // 0xbcc1b28  je 0xBCC1BB6
    if (node == nullptr) {
        // 0xbcc1bb6  mov ecx,0x18
        // 0xbcc1bbe  call 0x9BC830
        // 0xbcc1bc3  mov rax,r14   (rax = 0)
        // 0xbcc1bc6  jmp 0xBCC1B2E
        sub_9bc830(0x18);   // 0xbcc1bbe  call 0x9BC830   (allocator allocate; OOM path)
        // node stays nullptr; the store below dereferences null, matching the original crash
    }

    // 0xbcc1b2e..0xbcc1b41: initialise the node
    // 0xbcc1b2e  mov [rdi],rdi
    // 0xbcc1b31  mov [rdi+8],rdi
    // 0xbcc1b35  add rax,0x10
    // 0xbcc1b39  mov qword ptr [rdi+0x10],0
    // 0xbcc1b41  mov [rsp+0x20],rax
    sub_bcc1ae0_node* n = reinterpret_cast<sub_bcc1ae0_node*>(node);
    n->prev = n;             // 0xbcc1b2e  mov [rdi],rdi
    n->next = n;             // 0xbcc1b31  mov [rdi+8],rdi
    n->value = nullptr;      // 0xbcc1b39  mov qword ptr [rdi+0x10],0
    void* valuePtr = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(n) + 0x10);  // rax = node+0x10 = &n->value
    // 0xbcc1b41  mov [rsp+0x20],rax   (saved &n->value)

    // 0xbcc1b46..0xbcc1b4d: factory check
    // 0xbcc1b46  mov rcx,[rsi+0x38]
    // 0xbcc1b4a  test rcx,rcx
    // 0xbcc1b4d  je short 0xBCC1BCB
    void* factory = self->field_0x38;
    if (factory == nullptr) {
        // 0xbcc1bcb  call 0xEEC59E0   (noreturn)
        ::native::sub_eec59e0();
    }

    // 0xbcc1b4f  mov r14,rax        (r14 = &n->value = valuePtr)
    // 0xbcc1b52  mov rax,[rcx]
    // 0xbcc1b55  mov rax,[rax+0x10]   ; rax = vtable[2] = std::function call operator
    // 0xbcc1b59  lea rdx,[rsp+0x20]   ; rdx = &saved &n->value
    // 0xbcc1b5e  call qword ptr [0xF99FFA0]   -> vtable[2](factory, &valuePtr)
    void** factoryVt = *reinterpret_cast<void***>(factory);
    reinterpret_cast<void (*)(void*, void**)>(factoryVt[2])(factory, &valuePtr);  // 0xbcc1b5e  call qword ptr [0xF99FFA0]

    // 0xbcc1b64..0xbcc1b6a: store node in the thread TLS slot
    // 0xbcc1b64  mov rcx,rbx
    // 0xbcc1b67  mov rdx,rdi
    // 0xbcc1b6a  call 0x9BD6D0
    sub_9bd6d0(&self->slot_0xA0, n);   // 0xbcc1b6a  call 0x9BD6D0

    // 0xbcc1b6f..0xbcc1b76: lock the mutex at self+0x50
    // 0xbcc1b6f  lea rbx,[rsi+0x50]
    // 0xbcc1b73  mov rcx,rbx
    // 0xbcc1b76  call 0xEEC59F0
    void* mutexRaw = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(self) + 0x50);
    int lockResult = ::native::sub_eec59f0(reinterpret_cast<struct _Mtx*>(mutexRaw));   // 0xbcc1b76  call 0xEEC59F0

    // 0xbcc1b7b  test eax,eax
    // 0xbcc1b7d  jne short 0xBCC1BD0
    if (lockResult != 0) {
        // 0xbcc1bd0  mov ecx,5
        // 0xbcc1bd5  call 0xEEC5A00   (noreturn)
        ::native::sub_eec5a00(5u);
    }

    // 0xbcc1b7f  cmp dword ptr [rsi+0x9C],0x7FFFFFFF
    // 0xbcc1b89  je short 0xBCC1BDA
    if (self->field_0x9C == 0x7FFFFFFF) {
        // 0xbcc1bda  mov dword ptr [rsi+0x9C],0x7FFFFFFE
        // 0xbcc1be4  mov ecx,6
        // 0xbcc1be9  call 0xEEC5A00   (noreturn)
        self->field_0x9C = 0x7FFFFFFE;
        ::native::sub_eec5a00(6u);   // 0xbcc1be9  call 0xEEC5A00 (noreturn)
        __debugbreak();              // 0xbcc1bee  int3
    }

    // 0xbcc1b8b..0xbcc1b9d: append node to the intrusive list (head=+0x40, tail=+0x48)
    // 0xbcc1b8b  lea rax,[rsi+0x40]            ; &self->field_0x40
    // 0xbcc1b8f  mov rcx,[rsi+0x48]            ; old tail
    // 0xbcc1b93  mov [rdi+8],rcx               ; node->next = old tail
    // 0xbcc1b97  mov [rdi],rax                 ; node->prev = &self->field_0x40
    // 0xbcc1b9a  mov [rcx],rdi                 ; old tail->prev = node
    // 0xbcc1b9d  mov [rsi+0x48],rdi            ; self->field_0x48 = node
    void* listHead = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(self) + 0x40);  // &self->field_0x40
    void* listTail = self->field_0x48;
    n->next = listTail;
    n->prev = listHead;
    reinterpret_cast<sub_bcc1ae0_node*>(listTail)->prev = n;
    self->field_0x48 = n;

    // 0xbcc1ba1..0xbcc1ba4: unlock the mutex
    // 0xbcc1ba1  mov rcx,rbx
    // 0xbcc1ba4  call 0xEEC5A10
    ::native::sub_eec5a10(reinterpret_cast<_Mtx_t>(mutexRaw));   // 0xbcc1ba4  call 0xEEC5A10

    // 0xbcc1ba9..0xbcc1bb5: return &n->value
    // 0xbcc1ba9  mov rax,r14
    // 0xbcc1bac  add rsp,0x28
    // 0xbcc1bb0  pop rbx
    // 0xbcc1bb1  pop rdi
    // 0xbcc1bb2  pop rsi
    // 0xbcc1bb3  pop r14
    // 0xbcc1bb5  ret
    return valuePtr;
}

static native::Footprint sub_bcc1ae0_footprint(sub_bcc1ae0_state* self) {
    return { { self, 0xA4 } };
}

LIFT_FN(sub_bcc1ae0, "sub_bcc1ae0", 0xbcc1ae0, sub_bcc1ae0, sub_bcc1ae0_footprint);

} // namespace native::bgfx
