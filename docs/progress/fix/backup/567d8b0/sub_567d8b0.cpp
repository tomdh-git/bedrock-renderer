// LIFT 0x567d8b0 size 0x13f 1.26.62.01 sub_567d8b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567d8b0.h"

namespace native {
void* sub_e935700(void* a0);
} // namespace native


namespace native::helpers {

LIFT_FN(sub_567d8b0, "sub_567d8b0", 0x567d8b0, sub_567d8b0, nullptr);

static_assert(offsetof(sub_567d8b0_rcx, nilHead) == 0x8, "sub_567d8b0 rcx+0x8 layout");
static_assert(offsetof(sub_567d8b0_rdx, prev) == 0x0, "sub_567d8b0 rdx+0x0 layout");
static_assert(offsetof(sub_567d8b0_rdx, refObject) == 0x28, "sub_567d8b0 rdx+0x28 layout");
static_assert(offsetof(sub_567d8b0_rbx, strongRefs) == 0x8, "sub_567d8b0 rbx+0x8 layout");
static_assert(offsetof(sub_567d8b0_rbx, weakRefs) == 0xc, "sub_567d8b0 rbx+0xc layout");

// Verbatim call instructions from the disassembly of [0x567d8b0, 0x567d9ef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567d9bb  call qword ptr [0xF99FFA0]
0x567d9d1  call qword ptr [0xF99FFA0]
0x567d9df  call 0xE935700
#endif

// Ranges: every instruction of [0x567d8b0, 0x567d9ef) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_567d8b0(void* map, void* entry) {
    auto* m = reinterpret_cast<sub_567d8b0_rcx*>(map);
    auto* e = reinterpret_cast<sub_567d8b0_rdx*>(entry);

    void* rdi = nullptr;
    void* next = nullptr;
    void* rbx = nullptr;
    void* head = nullptr;
    void** array = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::size_t headSlot = 0;

    using Thunk = uintptr_t(__fastcall*)(void*);

    // 0x567d8b0..0x567d967: basic block 0
    // 0x567d8b0  push rsi
    // 0x567d8b1  push rdi
    // 0x567d8b2  push rbx
    // 0x567d8b3  sub rsp,0x20
    // 0x567d8b7  mov rsi,rdx
    // 0x567d8ba  mov rax,[rdx+0x10]           ; R e->mix
    // 0x567d8be  movzx edx,byte ptr [rdx+0x18] ; R e->b18
    // 0x567d8c2  mov r8,0xCBF29CE484222325
    // 0x567d8cc  xor r8,rdx
    // 0x567d8cf  mov rdx,0x100000001B3
    // 0x567d8d9  imul r8,rdx
    // 0x567d8dd  movzx r9d,byte ptr [rsi+0x19] ; R e->b19
    // 0x567d8e2  xor r9,r8
    // 0x567d8e5  imul r9,rdx
    // 0x567d8e9  movzx r8d,byte ptr [rsi+0x1A] ; R e->b1a
    // 0x567d8ee  xor r8,r9
    // 0x567d8f1  imul r8,rdx
    // 0x567d8f5  movzx r9d,byte ptr [rsi+0x1B] ; R e->b1b
    // 0x567d8fa  xor r9,r8
    // 0x567d8fd  imul r9,rdx
    // 0x567d901  movzx r8d,byte ptr [rsi+0x1C] ; R e->b1c
    // 0x567d906  xor r8,r9
    // 0x567d909  imul r8,rdx
    // 0x567d90d  movzx r9d,byte ptr [rsi+0x1D] ; R e->b1d
    // 0x567d912  xor r9,r8
    // 0x567d915  imul r9,rdx
    // 0x567d919  movzx r8d,byte ptr [rsi+0x1E] ; R e->b1e
    // 0x567d91e  xor r8,r9
    // 0x567d921  imul r8,rdx
    // 0x567d925  movzx r9d,byte ptr [rsi+0x1F] ; R e->b1f
    // 0x567d92a  xor r9,r8
    // 0x567d92d  imul r9,rdx
    // 0x567d931  mov rdx,rax
    // 0x567d934  shl rdx,6
    // 0x567d938  mov r8,rax
    // 0x567d93b  shr r8,2
    // 0x567d93f  add r8,rdx
    // 0x567d942  mov edx,0x9E3779B9
    // 0x567d947  add rdx,r8
    // 0x567d94a  add rdx,r9
    // 0x567d94d  xor rdx,rax
    // 0x567d950  and rdx,[rcx+0x30]            ; R m->mask
    // 0x567d954  mov rax,[rcx+0x18]            ; R m->buckets
    // 0x567d958  shl rdx,4
    // 0x567d95c  mov r8,[rax+rdx]              ; R array[headSlot] (head)
    // 0x567d960  cmp [rax+rdx+8],rsi           ; R array[headSlot+1]
    // 0x567d965  je short 0x567D975            ; -> loc_567d975
    // -> if array[headSlot + 1] == entry goto L_0x567d975
    // -> if array[headSlot + 1] != entry goto L_0x567d967
    rax = e->mix;
    rdx = static_cast<std::uint64_t>(e->b18);
    r8 = 0xCBF29CE484222325ULL ^ rdx;
    rdx = 0x100000001B3ULL;
    r8 *= rdx;
    r9 = e->b19;
    r9 ^= r8;
    r9 *= rdx;
    r8 = e->b1a;
    r8 ^= r9;
    r8 *= rdx;
    r9 = e->b1b;
    r9 ^= r8;
    r9 *= rdx;
    r8 = e->b1c;
    r8 ^= r9;
    r8 *= rdx;
    r9 = e->b1d;
    r9 ^= r8;
    r9 *= rdx;
    r8 = e->b1e;
    r8 ^= r9;
    r8 *= rdx;
    r9 = e->b1f;
    r9 ^= r8;
    r9 *= rdx;
    rdx = rax;
    rdx <<= 6;
    r8 = rax >> 2;
    r8 += rdx;
    rdx = r8 + 0x9E3779B9ULL + r9;
    rdx ^= rax;
    rdx &= static_cast<std::uint64_t>(m->mask);
    array = reinterpret_cast<void**>(m->buckets);
    rdx <<= 4;
    headSlot = static_cast<std::size_t>(rdx) >> 3;
    head = array[headSlot];
    if (array[headSlot + 1] == entry) goto L_0x567d975;
    goto L_0x567d967;

    // 0x567d967..0x567d96c: basic block 1
    // 0x567d967  cmp r8,rsi
    // 0x567d96a  jne short 0x567D98D          ; -> loc_567d98d
    // -> if head != entry goto L_0x567d98d
    // -> if head == entry goto L_0x567d96c
    L_0x567d967:;
    if (head != entry) goto L_0x567d98d;
    goto L_0x567d96c;

    // 0x567d96c..0x567d975: basic block 2
    // 0x567d96c  mov r8,[rsi]                 ; R e->prev
    // 0x567d96f  mov [rax+rdx],r8             ; W array[headSlot] = head
    // 0x567d973  jmp short 0x567D98D          ; -> loc_567d98d
    // -> if jmp goto L_0x567d98d
    L_0x567d96c:;
    head = e->prev;
    array[headSlot] = head;
    goto L_0x567d98d;

    // 0x567d975..0x567d97a: basic block 3
    // 0x567d975  cmp r8,rsi
    // 0x567d978  je short 0x567D980           ; -> loc_567d980
    // -> if head == entry goto L_0x567d980
    // -> if head != entry goto L_0x567d97a
    L_0x567d975:;
    if (head == entry) goto L_0x567d980;
    goto L_0x567d97a;

    // 0x567d97a..0x567d980: basic block 4
    // 0x567d97a  mov r8,[rsi+8]               ; R e->next
    // 0x567d97e  jmp short 0x567D988          ; -> loc_567d988
    // -> if jmp goto L_0x567d988
    L_0x567d97a:;
    head = e->next;
    goto L_0x567d988;

    // 0x567d980..0x567d988: basic block 5
    // 0x567d980  mov r8,[rcx+8]               ; R m->nilHead
    // 0x567d984  mov [rax+rdx],r8             ; W array[headSlot] = head
    // -> if fallthrough goto L_0x567d988
    L_0x567d980:;
    head = m->nilHead;
    array[headSlot] = head;
    goto L_0x567d988;

    // 0x567d988..0x567d98d: basic block 6
    // 0x567d988  mov [rax+rdx+8],r8           ; W array[headSlot + 1] = head
    // -> if fallthrough goto L_0x567d98d
    L_0x567d988:;
    array[headSlot + 1] = head;
    goto L_0x567d98d;

    // 0x567d98d..0x567d9ac: basic block 7
    // 0x567d98d  mov rdi,[rsi]                ; R e->prev
    // 0x567d990  dec qword ptr [rcx+0x10]     ; W m->count
    // 0x567d994  mov rax,[rsi+8]              ; R e->next
    // 0x567d998  mov [rax],rdi                ; W next->link = rdi
    // 0x567d99b  mov rax,[rsi+8]              ; R e->next (reload)
    // 0x567d99f  mov [rdi+8],rax              ; W rdi->next = next
    // 0x567d9a3  mov rbx,[rsi+0x28]           ; R e->refObject
    // 0x567d9a7  test rbx,rbx
    // 0x567d9aa  je short 0x567D9D7           ; -> loc_567d9d7
    // -> if rbx == 0 goto L_0x567d9d7
    // -> if rbx != 0 goto L_0x567d9ac
    L_0x567d98d:;
    rdi = e->prev;
    m->count -= 1;
    next = e->next;
    reinterpret_cast<sub_567d8b0_rax*>(next)->link = rdi;
    next = e->next;
    reinterpret_cast<sub_567d8b0_rdi*>(rdi)->next = next;
    rbx = e->refObject;
    if (rbx == nullptr) goto L_0x567d9d7;
    goto L_0x567d9ac;

    // 0x567d9ac..0x567d9b2: basic block 8
    // 0x567d9ac  lock dec dword ptr [rbx+8]   ; RW rb->strongRefs (interlocked)
    // 0x567d9b0  jne short 0x567D9D7          ; -> loc_567d9d7
    // -> if _InterlockedDec(&rb->strongRefs) != 0 goto L_0x567d9d7
    // -> if == 0 goto L_0x567d9b2
    L_0x567d9ac:;
    {
        auto* rb = reinterpret_cast<sub_567d8b0_rbx*>(rbx);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rb->strongRefs)) != 0) goto L_0x567d9d7;
        goto L_0x567d9b2;
    }

    // 0x567d9b2..0x567d9c7: basic block 9
    // 0x567d9b2  mov rax,[rbx]                ; R rb->vtable (dead read)
    // 0x567d9b5  mov rax,[rax]                ; R [vtable+0] (dead read)
    // 0x567d9b8  mov rcx,rbx
    // 0x567d9bb  call qword ptr [0xF99FFA0]   ; thunk(rbx) — vendor destructor thunk via data slot 0xF99FFA0
    // 0x567d9c1  lock dec dword ptr [rbx+0xC] ; RW rb->weakRefs (interlocked)
    // 0x567d9c5  jne short 0x567D9D7          ; -> loc_567d9d7
    // -> if _InterlockedDec(&rb->weakRefs) != 0 goto L_0x567d9d7
    // -> if == 0 goto L_0x567d9c7
    L_0x567d9b2:;
    {
        auto* rb = reinterpret_cast<sub_567d8b0_rbx*>(rbx);
        (void)rb->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(rb->vtable);
        Thunk thunk = *reinterpret_cast<Thunk*>(0xF99FFA0ULL);
        thunk(rbx);
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(&rb->weakRefs)) != 0) goto L_0x567d9d7;
        goto L_0x567d9c7;
    }

    // 0x567d9c7..0x567d9d7: basic block 10
    // 0x567d9c7  mov rax,[rbx]                ; R rb->vtable (dead read)
    // 0x567d9ca  mov rax,[rax+8]              ; R [vtable+8] (dead read)
    // 0x567d9ce  mov rcx,rbx
    // 0x567d9d1  call qword ptr [0xF99FFA0]   ; thunk(rbx) — vendor delete thunk via data slot 0xF99FFA0
    // -> if fallthrough goto L_0x567d9d7
    L_0x567d9c7:;
    {
        auto* rb = reinterpret_cast<sub_567d8b0_rbx*>(rbx);
        (void)rb->vtable;
        (void)*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rb->vtable) + 8);
        Thunk thunk = *reinterpret_cast<Thunk*>(0xF99FFA0ULL);
        thunk(rbx);
    }
    goto L_0x567d9d7;

    // 0x567d9d7..0x567d9ef: basic block 11
    // 0x567d9d7  mov edx,0x38                 ; size 0x38 in RDX (sub_e935700 reads RCX only per its disassembly)
    // 0x567d9dc  mov rcx,rsi
    // 0x567d9df  call 0xE935700               ; -> sub_e935700(entry); return value unused
    // 0x567d9e4  mov rax,rdi
    // 0x567d9e7  add rsp,0x20
    // 0x567d9eb  pop rbx
    // 0x567d9ec  pop rdi
    // 0x567d9ed  pop rsi
    // 0x567d9ee  ret
    // -> (fall-through / ret / end)
    L_0x567d9d7:;
    (void)native::sub_e935700(entry);
    return rdi;
}

} // namespace native::helpers
