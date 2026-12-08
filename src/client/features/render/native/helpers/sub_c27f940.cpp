// LIFT 0xc27f940 size 0x377 1.26.62.01 sub_c27f940
#include <windows.h>
#include <tlhelp32.h>
#include "client/features/render/native/Lift.h"
#include "sdk/SigManager.h"
#include "client/features/render/native/helpers/sub_c27f940.h"

namespace native::helpers {

// Layout assertions (mirror sub_c27f940.h; every [reg+off] access uses static_assert checks).
static_assert(offsetof(sub_c27f940_vector, begin) == 0x0, "sub_0xc27f940 vector+0x0 field");
static_assert(offsetof(sub_c27f940_vector, end) == 0x8, "sub_0xc27f940 vector+0x8 field");
static_assert(offsetof(sub_c27f940_vector, cap) == 0x10, "sub_0xc27f940 vector+0x10 field");
static_assert(sizeof(sub_c27f940_vector) >= 0x18, "sub_0xc27f940 vector sizeof lower bound");

static_assert(offsetof(sub_c27f940_refcounted, f0) == 0x0, "sub_0xc27f940 refcounted+0x0 field");
static_assert(offsetof(sub_c27f940_refcounted, f8) == 0x8, "sub_0xc27f940 refcounted+0x8 field");
static_assert(sizeof(sub_c27f940_refcounted) >= 0x10, "sub_0xc27f940 refcounted sizeof lower bound");

static_assert(offsetof(sub_c27f940_element, f0) == 0x0, "sub_0xc27f940 element+0x0 field");
static_assert(offsetof(sub_c27f940_element, f8) == 0x8, "sub_0xc27f940 element+0x8 field");
static_assert(offsetof(sub_c27f940_element, f10) == 0x10, "sub_0xc27f940 element+0x10 field");
static_assert(offsetof(sub_c27f940_element, f18) == 0x18, "sub_0xc27f940 element+0x18 field");
static_assert(sizeof(sub_c27f940_element) >= 0x26, "sub_0xc27f940 element sizeof lower bound");

static_assert(offsetof(sub_c27f940_allocator, f8) == 0x8, "sub_0xc27f940 allocator+0x8 field");
static_assert(sizeof(sub_c27f940_allocator) >= 0x10, "sub_0xc27f940 allocator sizeof lower bound");

static_assert(offsetof(sub_c27f940_frame, f20) == 0x20, "sub_0xc27f940 frame+0x20 field");
static_assert(sizeof(sub_c27f940_frame) >= 0x28, "sub_0xc27f940 frame sizeof lower bound");

// Callees. sub_e935700 is lift-set (forward-declared, called through its native symbol).
// sub_75740 (boundary=stl) and sub_9bc830 (boundary=alloc) are game functions invoked via
// native::imageBase() + 0xRVA. sub_eea6040 is never named: the guarded indirect call
// `call qword ptr [0xF99FFA0]` dispatches to the vtable-slot/function-pointer value in RAX.
using AllocFn = void* (*)(void* allocator, uint64_t size);
using FailFn = void (*)(uint64_t, uint64_t, uint64_t, uint64_t);
using DtorFn = void (*)(void* object);

// Refcount field is a 32-bit strong count at object+0x8 (lock inc / lock dec dword).
static inline void refcount_inc(void* obj) {
    volatile std::uint32_t* cnt = reinterpret_cast<volatile std::uint32_t*>(
        reinterpret_cast<char*>(obj) + 8);
    // lock inc dword ptr [obj+8]
    *cnt = *cnt + 1;  // unlocked equivalent for single-threaded lift; original uses lock prefix
}
static inline bool refcount_dec_to_zero(void* obj) {
    volatile std::uint32_t* cnt = reinterpret_cast<volatile std::uint32_t*>(
        reinterpret_cast<char*>(obj) + 8);
    *cnt = *cnt - 1;  // unlocked equivalent; original uses lock dec prefix
    return *cnt == 0;
}

// Weak refcount is a 32-bit count at object+0xC.
static inline bool weakcount_dec_to_zero(void* obj) {
    volatile std::uint32_t* cnt = reinterpret_cast<volatile std::uint32_t*>(
        reinterpret_cast<char*>(obj) + 0xC);
    *cnt = *cnt - 1;  // unlocked equivalent; original uses lock dec prefix
    return *cnt == 0;
}

// Copy one 40-byte element from src to dst with refcount handling on src[+0x10].
// Mirrors blocks before-position copy and after-position copy.
static inline void copy_element(uint8_t* dst, const uint8_t* src) {
    // first part: dst[+0x00] = src[+0x00]; zero dst[+0x08..0x18];
    //             refcount++ if src[+0x10] != 0
    *reinterpret_cast<void**>(dst + 0) = *reinterpret_cast<void** const*>(src + 0);
    *reinterpret_cast<uint64_t*>(dst + 8) = 0;
    *reinterpret_cast<uint64_t*>(dst + 0x10) = 0;
    void* const ref_target = *reinterpret_cast<void** const*>(src + 0x10);
    if (ref_target != nullptr) {
        refcount_inc(ref_target);   // lock inc dword ptr [src+0x10+8]
    }
    // rest: dst[+0x08]=src[+0x08]; dst[+0x10]=src[+0x10];
    //       dst[+0x18]=src[+0x18]; dst[+0x1E]=src[+0x1E]
    *reinterpret_cast<void**>(dst + 8) = *reinterpret_cast<void** const*>(src + 8);
    *reinterpret_cast<void**>(dst + 0x10) = *reinterpret_cast<void** const*>(src + 0x10);
    *reinterpret_cast<void**>(dst + 0x18) = *reinterpret_cast<void** const*>(src + 0x18);
    *reinterpret_cast<uint64_t*>(dst + 0x1E) = *reinterpret_cast<const uint64_t*>(src + 0x1E);
}

LIFT_FN(sub_c27f940, "sub_c27f940", 0xc27f940, sub_c27f940, nullptr);

// Verbatim call instructions from the disassembly of [0xc27f940, 0xc27fcb7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc27f9f6  call qword ptr [0xF99FFA0]
0xc27fa27  call qword ptr [0xF99FFA0]
0xc27fa38  call 0x9BC830
0xc27fc01  call qword ptr [0xF99FFA0]
0xc27fc17  call qword ptr [0xF99FFA0]
0xc27fc4d  call 0xE935700
0xc27fc8b  call 0x9BC830
0xc27fc98  call 0x75740
0xc27fcb0  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_c27f940(void* vector, void* position_arg, void* value) {
    // 0xc27f940..0xc27f9bb: basic block 0 (prologue + new_size / new_cap computation)
    const sub_c27f940_vector* vec = static_cast<const sub_c27f940_vector*>(vector);
    const uint8_t* const begin = static_cast<const uint8_t*>(vec->begin);      // [rcx+0]
    const uint8_t* const end = static_cast<const uint8_t*>(vec->end);          // [rcx+8]
    const uint8_t* const cap = static_cast<const uint8_t*>(vec->cap);          // [rcx+0x10]
    const uint8_t* const position = static_cast<const uint8_t*>(position_arg); // rdx (a1)
    const sub_c27f940_element* const val =
        static_cast<const sub_c27f940_element*>(value);  // r8 (a2)

    const uintptr_t old_count =
        (reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) / 40ULL;  // sar3 + magic/5
    const uintptr_t new_count = old_count + 1ULL;                                         // inc r12  (r12)
    const uintptr_t old_cap =
        (reinterpret_cast<uintptr_t>(cap) - reinterpret_cast<uintptr_t>(begin)) / 40ULL;  // sar3 + magic/5

    uintptr_t new_cap = old_cap + (old_cap >> 1);  // 1.5 * old_cap  (r13)
    {
        const uintptr_t maxcap = 0x666666666666666ULL;  // rax
        const uintptr_t r9 = maxcap - (old_cap >> 1);   // r9
        if (new_cap <= new_count) {
            new_cap = new_count;  // cmovbe r13, r12
        }
        if (old_cap > r9) {  // cmova r13, rax  -> overflow sentinel
            new_cap = maxcap;
        }
    }
    // 0xc27f9a8  mov rcx,0x666666666666667; 0xc27f9b2  cmp r13,rcx; 0xc27f9b5  jae 0xC27FC98
    if (new_cap >= 0x666666666666667ULL) {
        // 0xc27fc98..0xc27fc9d: basic block 48
        // 0xc27fc98  call 0x75740   ; sub_75740 (boundary=stl, noreturn overflow handler)
        sub_75740();
        // 0xc27fc9d..0xc27fcb7: basic block 49 (fall-through from block 48)
        // 0xc27fc9d  mov qword ptr [rsp+0x20],0
        // 0xc27fca6  xor ecx,ecx; 0xc27fca8  xor edx,edx
        // 0xc27fcaa  xor r8d,r8d; 0xc27fcad  xor r9d,r9d
        // 0xc27fcb0  call qword ptr [0xF9A8C78]   ; invalid-parameter handler, 4 zero args
        reinterpret_cast<FailFn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
        __assume(0);
    }

    // 0xc27f9bb..0xc27f9c6: basic block 1
    // 0xc27f9bb  mov r14,r8        ; r14 = value (a2)
    // 0xc27f9be  mov rbx,rdx       ; rbx = position (a1)
    // 0xc27f9c1  test r13,r13; 0xc27f9c4  je 0xC27FA3D  ; new_cap == 0 -> buffer = 0 (dead: new_cap >= 1)
    uint8_t* buffer = nullptr;  // rdi
    if (new_cap != 0) {
        // 0xc27f9c6..0xc27f9e1: basic blocks 2+3
        // 0xc27f9c6  lea rcx,[r13*8]
        // 0xc27f9ce  lea r15,[rcx+rcx*4]      ; r15 = new_cap * 40
        // 0xc27f9d2  cmp r13,0x67
        // 0xc27f9d6  jb 0xC27FA16             ; new_cap <u 0x67 -> small alloc (block 6)
        // 0xc27f9d8  cmp r13,rax; je 0xC27FC98  ; overflow sentinel -> block 48 (handled above)
        uint64_t alloc_size = new_cap * 40ULL;  // r15
        const bool large = !(new_cap < 0x67ULL);
        if (large) {
            alloc_size += 0x27ULL;  // 0xc27f9e1  add r15,0x27
        }

        // 0xc27f9e5  mov rcx,[0x1233E1A8]   ; allocator object
        // 0xc27f9ec  mov rax,[rcx]
        // 0xc27f9ef  mov rax,[rax+8]        ; rax = slot 1 = allocate function pointer
        // 0xc27f9f6  call qword ptr [0xF99FFA0]  ; rax = alloc_fn(allocator, alloc_size)
        void* const allocator = ::native::gameData<void*>(0x1233E1A8);
        void* const vtable = *reinterpret_cast<void** volatile*>(allocator);
        void* const alloc_fn =
            *reinterpret_cast<void** volatile*>(reinterpret_cast<char*>(vtable) + 8);
        void* const raw = reinterpret_cast<AllocFn>(alloc_fn)(allocator, alloc_size);
        // 0xc27f9fc  test rax,rax; 0xc27f9ff  je 0xC27FC85   ; alloc failed -> block 47 (sub_9bc830 noreturn)
        if (raw == nullptr) {
            sub_9bc830(alloc_size);
            __assume(0);
        }
        // 0xc27fa05..0xc27fa16: basic block 5
        // 0xc27fa05  mov rdi,raw
        // 0xc27fa08  add rdi,0x27
        // 0xc27fa0c  and rdi,0xFFFFFFFFFFFFFFE0   ; rdi = (raw + 0x27) & ~0x1f
        // 0xc27fa10  mov [rdi-8],raw              ; stash real pointer 8 bytes before aligned start
        buffer = reinterpret_cast<uint8_t*>(
            (reinterpret_cast<uintptr_t>(raw) + 0x27ULL) & ~0x1fULL);
        *reinterpret_cast<void**>(buffer - 8) = raw;
    } else {
        // 0xc27fa3d: basic block 8
        // 0xc27fa3d  xor edi,edi   ; rdi = 0
        buffer = nullptr;
    }

    // 0xc27fa3f..0xc27fa61: basic block 9 (insert value at insert_dst)
    // 0xc27fa3f  mov rax,rbx; sub rax,rbp      ; rax = position - begin  (offset)
    // 0xc27fa45  lea rcx,[rdi+rax]             ; rcx = insert_dst = buffer + offset
    // 0xc27fa49  mov rdx,[r14]; mov [rdi+rax],rdx   ; insert_dst[+0x00] = value[+0x00]
    // 0xc27fa50  xorps xmm0,xmm0
    // 0xc27fa53  movups [rdi+rax+8],xmm0       ; insert_dst[+0x08..0x18] = 0
    // 0xc27fa58  mov rdx,[r14+0x10]; test rdx,rdx
    // 0xc27fa5f  je 0xC27FA65                  ; value[+0x10]==0 -> block 11
    const uintptr_t offset = position - begin;
    uint8_t* const insert_dst = buffer + offset;
    *reinterpret_cast<void**>(insert_dst + 0) = val->f0;  // insert_dst[+0x00] = value[+0x00]
    *reinterpret_cast<uint64_t*>(insert_dst + 8) = 0;     // insert_dst[+0x08..0x0f] = 0
    *reinterpret_cast<uint64_t*>(insert_dst + 0x10) = 0;  // insert_dst[+0x10..0x17] = 0
    if (val->f10 != nullptr) {  // value[+0x10]
        // 0xc27fa61..0xc27fa65: basic block 10
        // 0xc27fa61  lock inc dword ptr [rdx+8]   ; refcount++ on value[+0x10]
        refcount_inc(val->f10);
    }
    // 0xc27fa65..0xc27fa95: basic block 11 (rest of value fields)
    // 0xc27fa65  mov rdx,[r14+8]; mov [rcx+8],rdx       ; insert_dst[+0x08] = value[+0x08]
    // 0xc27fa6d  mov rdx,[r14+0x10]; mov [rcx+0x10],rdx ; insert_dst[+0x10] = value[+0x10]
    // 0xc27fa75  mov rdx,[r14+0x18]; mov [rcx+0x18],rdx ; insert_dst[+0x18] = value[+0x18]
    // 0xc27fa79  mov r8,[r14+0x1E]; mov [rcx+0x1E],r8   ; insert_dst[+0x1E] = value[+0x1E]
    *reinterpret_cast<void**>(insert_dst + 8) = val->f8;  // insert_dst[+0x08] = value[+0x08]
    *reinterpret_cast<void**>(insert_dst + 0x10) = val->f10;  // insert_dst[+0x10] = value[+0x10]
    *reinterpret_cast<void**>(insert_dst + 0x18) = val->f18;  // insert_dst[+0x18] = value[+0x18]
    *reinterpret_cast<uint64_t*>(insert_dst + 0x1E) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const char*>(value) + 0x1E);  // insert_dst[+0x1E]

    const uint8_t* const cur_begin = begin;
    const uint8_t* const cur_end = end;

    // 0xc27fa85  mov r14,[rsi]; mov rcx,[rsi+8]
    // 0xc27fa8c  cmp rbx,rcx; je 0xC27FB63   ; position == end -> block 25
    if (position == cur_end) {
        goto L_0xc27fb63;
    }
    // 0xc27fa95  cmp r14,rbx; je 0xC27FAF6   ; begin == position -> block 19
    if (cur_begin == position) {
        goto L_0xc27faf6;
    }

    // 0xc27fa9a  xor ecx,ecx; 0xc27fa9c  jmp 0xC27FAD5   ; index = 0 -> block 16
    {
        uintptr_t idx = 0;
        goto L_0xc27fad5;

        // 0xc27faa0..0xc27fad5: basic block 15 (copy rest of before element)
        L_0xc27faa0:;
        copy_element(buffer + idx, cur_begin + idx);
        idx += 0x28;
        if (cur_begin + idx == position) {
            goto L_0xc27faf2;
        }
        goto L_0xc27fad5;

        // 0xc27fad5..0xc27faec: basic block 16 (copy first part of before element)
        L_0xc27fad5:;
        copy_element(buffer + idx, cur_begin + idx);
        goto L_0xc27faa0;

        // 0xc27faf2..0xc27faf6: basic block 18
        L_0xc27faf2:;
    }

    // 0xc27faf6..0xc27faff: basic block 19 (begin == position OR after before-copy)
    L_0xc27faf6:;
    {
        // 0xc27faf6  cmp rbx,rcx; je 0xC27FBC2  ; position == end -> block 31
        if (position == cur_end) {
            goto L_0xc27fbc2;
        }
        // 0xc27faff..0xc27fb0b: basic block 20
        // 0xc27faff  add rax,rdi; add rax,0x40   ; rax = insert_dst + 0x40  (after region base)
        // 0xc27fb06  xor edx,edx               ; idx2 = 0
        // 0xc27fb0b  jmp 0xC27FB44             -> block 23
        uint8_t* const after_dst = insert_dst + 0x40;
        uintptr_t idx2 = 0;
        goto L_0xc27fb44;

        // 0xc27fb0d..0xc27fb10: basic block 21
        L_0xc27fb0d:;
        goto L_0xc27fb10;

        // 0xc27fb10..0xc27fb44: basic block 22 (after first part + refcount)
        L_0xc27fb10:;
        copy_element(after_dst + idx2 - 0x18, position + idx2);
        idx2 += 0x28;
        if (position + idx2 == cur_end) {
            goto L_0xc27fbc2;
        }
        goto L_0xc27fb44;

        // 0xc27fb44..0xc27fb5c: basic block 23 (after rest part)
        L_0xc27fb44:;
        copy_element(after_dst + idx2 - 0x18, position + idx2);
        goto L_0xc27fb10;
    }

    // 0xc27fb63..0xc27fb68: basic block 25 (position == end: copy before elements [begin,end))
    L_0xc27fb63:;
    {
        // 0xc27fb63  cmp r14,rbx; je 0xC27FBC5  ; begin == position -> block 32
        if (cur_begin == position) {
            goto L_0xc27fbc5;
        }
        // 0xc27fb68  xor eax,eax; 0xc27fb6a  jmp 0xC27FBA5  ; idx3 = 0 -> block 29
        {
            uintptr_t idx3 = 0;
            goto L_0xc27fba5;

            // 0xc27fb70..0xc27fba5: basic block 28 (copy rest of before element, alt)
            L_0xc27fb70:;
            copy_element(buffer + idx3, cur_begin + idx3);
            idx3 += 0x28;
            if (cur_begin + idx3 == position) {
                goto L_0xc27fbc2;
            }
            goto L_0xc27fba5;

            // 0xc27fba5..0xc27fbbc: basic block 29 (copy first part of before element, alt)
            L_0xc27fba5:;
            copy_element(buffer + idx3, cur_begin + idx3);
            goto L_0xc27fb70;
        }
    }

    // 0xc27fbc2..0xc27fbc5: basic block 31
    L_0xc27fbc2:;
    {
        // 0xc27fbc2  mov r14,[rsi]   ; r14 = begin = [this+0]
    }

    // 0xc27fbc5..0xc27fbce: basic block 32 (destroy old elements, then free old buffer)
    L_0xc27fbc5:;
    {
        // 0xc27fbc5  test r14,r14; je 0xC27FC52  ; begin == 0 -> block 46 (skip destroy)
        if (cur_begin == nullptr) {
            goto L_0xc27fc52;
        }
        // 0xc27fbce  mov r15,[rsi+8]   ; r15 = end
        // 0xc27fbd2  cmp r14,r15; jne 0xC27FBE9  ; begin != end -> block 37
        // 0xc27fbd7  jmp 0xC27FC22           ; begin == end -> block 42
        uint8_t* destroy_begin = const_cast<uint8_t*>(cur_begin);
        const uint8_t* const destroy_end = cur_end;
        if (destroy_begin != destroy_end) {
            goto L_0xc27fbe9;
        }
        goto L_0xc27fc22;

        // 0xc27fbd7..0xc27fbd9: basic block 34
        L_0xc27fbd7:;
        goto L_0xc27fc22;

        // 0xc27fbd9..0xc27fbe0: basic block 35
        L_0xc27fbd9:;
        goto L_0xc27fbe0;

        // 0xc27fbe0..0xc27fbe9: basic block 36
        L_0xc27fbe0:;
        {
            // 0xc27fbe0  add r14,0x28   ; destroy_begin += 40
            // 0xc27fbe4  cmp r14,r15; je 0xC27FC1F  ; == end -> block 41
            destroy_begin += 0x28;
            if (destroy_begin == destroy_end) {
                goto L_0xc27fc1f;
            }
            goto L_0xc27fbe9;
        }

        // 0xc27fbe9..0xc27fbf2: basic block 37 (destroy one old element)
        L_0xc27fbe9:;
        {
            // 0xc27fbe9  mov rbx,[r14+0x10]   ; rbx = destroy_begin[+0x10] (refcount target)
            // 0xc27fbed  test rbx,rbx; je 0xC27FBE0  ; if null -> block 36
            void* const ref_target =
                *reinterpret_cast<void** const*>(destroy_begin + 0x10);
            if (ref_target == nullptr) {
                goto L_0xc27fbe0;
            }
            // 0xc27fbf2  lock dec dword ptr [rbx+8]; jne 0xC27FBE0  ; if dec != 0 -> block 36
            if (!refcount_dec_to_zero(ref_target)) {
                goto L_0xc27fbe0;
            }
            // 0xc27fbf8..0xc27fc0d: basic block 39 (strong count reached 0: run slot-0 dtor)
            // 0xc27fbf8  mov rax,[rbx]; mov rax,[rax]   ; rax = slot 0 dtor
            // 0xc27fbfe  mov rcx,rbx
            // 0xc27fc01  call qword ptr [0xF99FFA0]   ; dtor0(ref_target)
            // 0xc27fc07  lock dec dword ptr [rbx+0xC]; jne 0xC27FBE0  ; if weak dec != 0 -> block 36
            // 0xc27fc0d..0xc27fc1f: basic block 40
            // 0xc27fc0d  mov rax,[rbx]; mov rax,[rax+8]   ; rax = slot 1 dtor
            // 0xc27fc14  mov rcx,rbx
            // 0xc27fc17  call qword ptr [0xF99FFA0]   ; dtor1(ref_target)
            // 0xc27fc1d  jmp 0xC27FBE0   -> block 36
            void* const vtable = *reinterpret_cast<void** volatile*>(ref_target);
            reinterpret_cast<DtorFn>(*reinterpret_cast<void** volatile*>(vtable))(ref_target);
            if (!weakcount_dec_to_zero(ref_target)) {
                goto L_0xc27fbe0;
            }
            reinterpret_cast<DtorFn>(
                *reinterpret_cast<void** volatile*>(reinterpret_cast<char*>(vtable) + 8))(ref_target);
            goto L_0xc27fbe0;
        }

        // 0xc27fc1f..0xc27fc22: basic block 41
        L_0xc27fc1f:;
        {
            // 0xc27fc1f  mov r14,[rsi]   ; r14 = begin = [this+0]
            destroy_begin = const_cast<uint8_t*>(cur_begin);
            goto L_0xc27fc22;
        }

        // 0xc27fc22..0xc27fc32: basic block 42 (free old buffer)
        L_0xc27fc22:;
        {
            // 0xc27fc22  mov rdx,[rsi+0x10]; sub rdx,r14   ; rdx = cap - begin (bytes)
            // 0xc27fc29  cmp rdx,0x1000; jb 0xC27FC4A      ; < 0x1000 -> block 45
            const uintptr_t old_cap_bytes =
                reinterpret_cast<uintptr_t>(cur_end) - reinterpret_cast<uintptr_t>(cur_begin);
            uint8_t* free_base = const_cast<uint8_t*>(cur_begin);
            if (old_cap_bytes >= 0x1000ULL) {
                // 0xc27fc32..0xc27fc43: basic block 43
                // 0xc27fc32  mov rax,[r14-8]   ; rax = real old pointer (stashed at [begin-8])
                // 0xc27fc36  add r14,-8; sub r14,rax   ; r14 = (begin-8) - real_ptr = delta
                // 0xc27fc3d  cmp r14,0x20; jae 0xC27FC9D  ; delta >= 0x20 -> block 48 (sub_75740)
                void* const real_ptr =
                    *reinterpret_cast<void** const*>(reinterpret_cast<const char*>(cur_begin) - 8);
                const uintptr_t delta =
                    reinterpret_cast<uintptr_t>(cur_begin) - 8 -
                    reinterpret_cast<uintptr_t>(real_ptr);
                if (delta >= 0x20ULL) {
                    // 0xc27fc9d..0xc27fcb7: basic block 49 (overflow/invalid parameter)
                    // 0xc27fc9d  mov qword ptr [rsp+0x20],0
                    // 0xc27fca6-xor ecx,edx,r8d,r9d   ; four zero args
                    // 0xc27fcb0  call qword ptr [0xF9A8C78]   ; invalid-parameter handler
                    reinterpret_cast<FailFn>(::native::gameData<void*>(0xF9A8C78))(0, 0, 0, 0);
                    __assume(0);
                }
                // 0xc27fc43  add rdx,0x27; 0xc27fc47  mov r14,rax   ; r14 = real_ptr
                free_base = reinterpret_cast<uint8_t*>(real_ptr);
            }
            // 0xc27fc4a..0xc27fc52: basic block 45
            // 0xc27fc4a  mov rcx,r14
            // 0xc27fc4d  call 0xE935700   ; sub_e935700(r14)  (free old buffer)
            sub_e935700(free_base);
            goto L_0xc27fc52;
        }
    }

    // 0xc27fc52..0xc27fc85: basic block 46 (commit new vector state + ret)
    L_0xc27fc52:;
    {
        // 0xc27fc52  mov [rsi],rdi           ; [this+0] = buffer        (new begin)
        // 0xc27fc55  lea rax,[r12+r12*4]     ; rax = new_count*5
        // 0xc27fc59  lea rax,[rdi+rax*8]     ; rax = buffer + new_count*40  (new end)
        // 0xc27fc5d  mov [rsi+8],rax         ; [this+8] = new end
        // 0xc27fc61  lea rax,[r13*4]         ; rax = new_cap*5
        // 0xc27fc69  add rax,r13             ; rax = new_cap*6
        // 0xc27fc6c  lea rax,[rdi+rax*8]     ; rax = buffer + new_cap*40  (new cap)
        // 0xc27fc70  mov [rsi+0x10],rax      ; [this+0x10] = new cap
        sub_c27f940_vector* vecw = const_cast<sub_c27f940_vector*>(vec);
        vecw->begin = buffer;
        vecw->end = buffer + new_count * 40ULL;
        vecw->cap = buffer + new_cap * 40ULL;
        // return rax = new cap pointer = buffer + new_cap*40  (block 0xc27fc84 ret)
        return reinterpret_cast<uintptr_t>(buffer + new_cap * 40ULL);
    }

    // 0xc27fc85..0xc27fc98: basic block 47 (alloc failure retry; sub_9bc830 is noreturn)
    L_0xc27fc85:;
    sub_9bc830(0);
    __assume(0);
    // 0xc27fc98..0xc27fc9d: basic block 48 (handled inside block 0 overflow)
    // 0xc27fc9d..0xc27fcb7: basic block 49 (handled inside blocks 48/43)

    __assume(0);
}

} // namespace native::helpers
