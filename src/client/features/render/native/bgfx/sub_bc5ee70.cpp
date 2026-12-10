// LIFT 0xbc5ee70 size 0x163 1.26.62.01 sub_bc5ee70
#include "sub_bc5ee70.h"
#include "client/features/render/native/Lift.h"


namespace native {

// sub_bc5ee70 (0xbc5ee70, size 0x163, 1.26.62.01): frame-graph builder helper.
// Full reversal of [0xbc5ee70, 0xbc5efd3), x64 Microsoft ABI:
//   RCX=a0 (dest object), RDX=count, R8=a2 (src base), R9=a3 (end base). Returns void.
//
// x64 Microsoft ABI: RCX=a0, RDX=count, R8=a2, R9=a3. Returns void.
// No null guards and no SEH: none exist in the original (fail fast).

static_assert(SubBc5ee70Layout::kRecordStride == 0x48, "sub_bc5ee70: layout static_assert record stride");
static_assert(SubBc5ee70Layout::kMaxCount == 0x38E38E38E38E38FULL, "sub_bc5ee70: layout static_assert max count");

void sub_bc5ee70(void* a0, std::uint64_t count, void* a2, void* a3)
{
    // 0xbc5ee8d..0xbc5ee90   if (count == 0) return
    //   0xbc5ee8d  test rdx,rdx
    //   0xbc5ee90  je 0xBC5EFBC
    if (count == 0) {                          // 0xbc5ee8d  test rdx,rdx ; 0xbc5ee90  je 0xBC5EFBC
        return;                                // 0xbc5efbc  epilogue; ret
    }

    // 0xbc5ee99..0xbc5eea6   if (count >= 0x38E38E38E38E38F) call sub_75b60 ("vector too long", noreturn)
    //   0xbc5ee99  mov rax,0x38E38E38E38E38F
    //   0xbc5eea3  cmp rdx,rax
    //   0xbc5eea6  jae 0xBC5EFCD
    if (count >= SubBc5ee70Layout::kMaxCount) {  // 0xbc5eea3  cmp rdx,rax ; 0xbc5eea6  jae 0xBC5EFCD
        // 0xbc5efcd  call 0x75B60   ; sub_75b60 "vector too long" (noreturn, stl boundary)
        // 0xbc5efd2  int3
        native::Boundary<void>("sub_75b60")();  // 0xbc5efcd  call 0x75B60
        __assume(false);                        // 0xbc5efd2  int3 (noreturn path)
    }

    // 0xbc5eeac..0xbc5eed1   call sub_a78940(vtable[0] of a0, &out[0], count*0x48, 1)
    //   0xbc5eeac  mov rbx,r9              ; rbx = a3
    //   0xbc5eeaf  mov rdi,r8              ; rdi = a2
    //   0xbc5eeb2  mov rsi,rcx             ; rsi = a0
    //   0xbc5eeb5  lea rax,[r14*8]         ; rax = count*8
    //   0xbc5eebd  lea r8,[rax+rax*8]      ; r8 = count*72 = count*0x48
    //   0xbc5eec1  mov rax,[rcx]           ; rax = *a0 (vtable pointer)
    //   0xbc5eec4  mov rcx,[rax]           ; rcx = *vtablePtr = vtable[0]
    //   0xbc5eec7  lea rdx,[rbp-0x50]      ; rdx = &out[0]
    //   0xbc5eecb  mov r9d,1               ; r9 = 1
    //   0xbc5eed1  call 0xA78940
    void* const vtablePtr = *reinterpret_cast<void** const*>(a0);     // 0xbc5eec1  mov rax,[rcx]
    void* const vtable0 = *reinterpret_cast<void** const*>(vtablePtr); // 0xbc5eec4  mov rcx,[rax]
    std::uintptr_t out[6] = {};                                       // [rbp-0x50]..[rbp-0x28], sub_a78940 writes out[0..5]
    (void)native::helpers::sub_a78940(                                // 0xbc5eed1  call 0xA78940
        vtable0,                                                      // rcx = vtable[0] of a0
        reinterpret_cast<void*>(&out[0]),                             // rdx = &out[0]
        reinterpret_cast<void*>(count * SubBc5ee70Layout::kRecordStride), // r8 = count*0x48
        reinterpret_cast<void*>(1));                                  // r9 = 1

    // 0xbc5eed7..0xbc5eee3   collect sub_a78940 outputs
    //   0xbc5eed7  mov r12,[rbp-0x40]   ; r12 = out[2]
    //   0xbc5eedb  mov rax,[rbp-0x50]   ; rax = out[0]
    //   0xbc5eedf  mov r15,[rbp-0x48]   ; r15 = out[1]
    //   0xbc5eee3  mov r13,[rax]        ; r13 = *out[0]  (dereference out[0])
    uint8_t* const destBase = *reinterpret_cast<uint8_t**>(reinterpret_cast<void*>(out[0]));  // 0xbc5eedb  rax=[rbp-0x50] (=out[0]); 0xbc5eee3  r13=[rax]  (r13 = *out[0])
    void* const sharedObj = reinterpret_cast<void*>(out[1]);          // 0xbc5eedf  r15=[rbp-0x48]
    const std::uintptr_t r12 = out[2];                                // 0xbc5eed7  r12=[rbp-0x40]

    // 0xbc5eee6..0xbc5ef18   release sharedObj (out[1]): shared_ptr-style release
    //   0xbc5eee6  test r15,r15
    //   0xbc5eee9  je short 0xBC5EF18
    //   0xbc5eeeb  lock dec dword ptr [r15+8]
    //   0xbc5eef0  jne short 0xBC5EF18          (second dec/call INSIDE the first if)
    //   0xbc5eef2  mov rax,[r15]        ; vtable pointer
    //   0xbc5eef5  mov rax,[rax]        ; vtable[0] = destructor
    //   0xbc5eef8  mov rcx,r15
    //   0xbc5eefb  call qword ptr [0xF99FFA0]   ; CFG guard: call vtable[0](r15)
    //   0xbc5ef01  lock dec dword ptr [r15+0xC]
    //   0xbc5ef06  jne short 0xBC5EF18
    //   0xbc5ef08  mov rax,[r15]        ; vtable re-read after dtor
    //   0xbc5ef0b  mov rax,[rax+8]      ; vtable[8] = deallocator
    //   0xbc5ef0f  mov rcx,r15
    //   0xbc5ef12  call qword ptr [0xF99FFA0]   ; CFG guard: call vtable[8](r15)
    if (sharedObj != nullptr) {                              // 0xbc5eee6  test r15,r15 ; 0xbc5eee9  je short 0xBC5EF18
        if (_InterlockedDecrement(                           // 0xbc5eeeb  lock dec dword ptr [r15+8]
                reinterpret_cast<volatile long*>(
                    reinterpret_cast<uint8_t*>(sharedObj) + 8)) == 0) {
            // 0xbc5eef2..0xbc5ef12   destructor: vtable[0](sharedObj)
            void* const vt0 = *reinterpret_cast<void** const*>(sharedObj);   // 0xbc5eef2  mov rax,[r15]
            auto dtor = reinterpret_cast<void (*)(void*)>(                   // 0xbc5eef5  mov rax,[rax]
                *reinterpret_cast<void** const*>(vt0));                      //        vtable[0]
            dtor(sharedObj);                                                 // 0xbc5eefb  call via guard -> vtable[0](r15)
            if (_InterlockedDecrement(                                       // 0xbc5ef01  lock dec dword ptr [r15+0xC]
                    reinterpret_cast<volatile long*>(
                        reinterpret_cast<uint8_t*>(sharedObj) + 0xC)) == 0) {
                // 0xbc5ef08..0xbc5ef12   deallocator: vtable[8](sharedObj) (vtable re-read after dtor)
                void* const vt = *reinterpret_cast<void** const*>(sharedObj);  // 0xbc5ef08  mov rax,[r15]
                auto del = reinterpret_cast<void (*)(void*)>(                  // 0xbc5ef0b  mov rax,[rax+8]
                    *reinterpret_cast<void** const*>(
                        reinterpret_cast<uint8_t*>(vt) + 8));                //        vtable[8]
                del(sharedObj);                                              // 0xbc5ef12  call via guard -> vtable[8](r15)
            }
        }
    }

    // loc_bc5ef18:
    // 0xbc5ef18  add r13,r12            (r13 = destBase + r12)
    // 0xbc5ef1b  mov [rsi+8],r13        ; a0+0x08
    // 0xbc5ef1f  mov [rsi+0x10],r13     ; a0+0x10
    uint8_t* r13 = destBase + r12;                                         // 0xbc5ef18  add r13,r12
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(a0) + 0x08) = reinterpret_cast<std::uint64_t>(r13);   // 0xbc5ef1b  mov [rsi+8],r13
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(a0) + 0x10) = reinterpret_cast<std::uint64_t>(r13);   // 0xbc5ef1f  mov [rsi+0x10],r13

    // 0xbc5ef23..0xbc5ef32   a0+0x18 = r13 + count*0x48
    //   0xbc5ef23  lea rax,[r14+r14*8]   ; count*9
    //   0xbc5ef27  lea rax,[rax*8]       ; count*72 = count*0x48
    //   0xbc5ef2f  add rax,r13
    //   0xbc5ef32  mov [rsi+0x18],rax
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(a0) + 0x18) =  // 0xbc5ef32  mov [rsi+0x18],rax
        reinterpret_cast<std::uint64_t>(r13) +
        count * SubBc5ee70Layout::kRecordStride;              // 0xbc5ef23..0xbc5ef2f  r13 + count*0x48

    // 0xbc5ef36..0xbc5ef4b   loop setup: end=*a3, src=*a2; if src==end skip loop
    //   0xbc5ef36  mov [rbp-0x18],rsi
    //   0xbc5ef3a  mov r14,[rbx]         ; r14 = *a3 = end
    //   0xbc5ef3d  mov rdi,[rdi]         ; rdi = *a2 = src
    //   0xbc5ef40  mov [rbp-0x50],r13
    //   0xbc5ef44  mov [rbp-0x40],rsi
    //   0xbc5ef48  cmp rdi,r14
    //   0xbc5ef4b  je short 0xBC5EFB8
    const uint8_t* const end = *reinterpret_cast<uint8_t* const*>(a3);    // 0xbc5ef3a  mov r14,[rbx]
    uint8_t* src = *reinterpret_cast<uint8_t* const*>(a2);                // 0xbc5ef3d  mov rdi,[rdi]
    if (src != end) {                                                     // 0xbc5ef48  cmp rdi,r14 ; 0xbc5ef4b  je short 0xBC5EFB8
        void* s0x20 = nullptr;                                            // [rbp-0x20], address of a void* slot holding dest+0x10
        for (;;) {                                                        // loc_bc5ef60
            // 0xbc5ef60  mov [rbp-8],r13      ; save dest
            // 0xbc5ef64  movups xmm0,[rdi]    ; src[0..16)
            // 0xbc5ef67  movups [r13],xmm0    ; dest[0..16)
            *reinterpret_cast<std::uint64_t*>(r13) =                   // 0xbc5ef64/0xbc5ef67  movups [r13] = [rdi]
                *reinterpret_cast<const std::uint64_t*>(src);
            *reinterpret_cast<std::uint64_t*>(r13 + 8) =             //        movups second qword
                *reinterpret_cast<const std::uint64_t*>(src + 8);
            // 0xbc5ef70  mov byte ptr [r13+0x30],0xFF
            r13[0x30] = 0xFF;                                          // 0xbc5ef70  mov byte ptr [r13+0x30],0xFF
            // 0xbc5ef7d  movsx rcx,byte ptr [rdi+0x30]  ; index = (signed char)src[0x30]
            // 0xbc5ef82  inc rcx                         ; index++
            const int index =                                          // 0xbc5ef7d  movsx rcx,byte [rdi+0x30] ; 0xbc5ef82  inc rcx
                static_cast<int>(static_cast<signed char>(src[0x30])) + 1;
            // 0xbc5ef85  add rdi,0x10        ; rdi = src+0x10
            // 0xbc5ef89  mov rdx,rbx         ; rdx = &s0x20
            // 0xbc5ef8c  mov r8,rdi          ; r8 = src+0x10
            // 0xbc5ef8f  call 0xBC5E9F0      ; sub_bc5e9f0(index, &s0x20, src+0x10)
            s0x20 = reinterpret_cast<void*>(r13 + 0x10);               // 0xbc5ef6c/0xbc5ef79  [rbp-0x20] = dest+0x10
            native::helpers::sub_bc5e9f0(  // 0xbc5ef8f  call 0xBC5E9F0
                index,
                reinterpret_cast<void*>(&s0x20),                       // rdx = &s0x20 (= &[rbp-0x20])
                src + 0x10);                                           // r8 = src+0x10
            // 0xbc5ef94  nop
            // 0xbc5ef95  movzx eax,byte ptr [rdi+0x30]   ; rdi=src+0x10 -> src[0x40]
            // 0xbc5ef99  mov rcx,[rbp-8]                 ; rcx = dest
            // 0xbc5ef9d  mov [rcx+0x40],al               ; dest+0x40 = src[0x40]
            r13[0x40] = static_cast<uint8_t>((src + 0x10)[0x30]);   // 0xbc5ef95..0xbc5ef9d
            // 0xbc5efa0  mov rax,[rdi+0x28]              ; src[0x38]
            // 0xbc5efa4  mov [rcx+0x38],rax              ; dest+0x38 = src[0x38]
            *reinterpret_cast<std::uint64_t*>(r13 + 0x38) =         // 0xbc5efa0..0xbc5efa4
                *reinterpret_cast<const std::uint64_t*>(src + 0x10 + 0x28);
            // 0xbc5efa8  add rcx,0x48     ; dest += 0x48
            // 0xbc5efac  add rdi,0x38     ; rdi = src+0x10+0x38 = src+0x48
            r13 += SubBc5ee70Layout::kRecordStride;                 // 0xbc5efa8
            src += SubBc5ee70Layout::kRecordStride;                 // 0xbc5efac
            // 0xbc5efb0  cmp rdi,r14
            // 0xbc5efb3  mov r13,rcx
            // 0xbc5efb6  jne short 0xBC5EF60
            if (src == end) break;                                  // 0xbc5efb0  cmp rdi,r14 ; 0xbc5efb6  jne short 0xBC5EF60
        }
    }

    // loc_bc5efb8:
    // 0xbc5efb8  mov [rsi+0x10],r13     ; a0+0x10 = final dest
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uint8_t*>(a0) + 0x10) = reinterpret_cast<std::uint64_t>(r13);   // 0xbc5efb8  mov [rsi+0x10],r13

    // 0xbc5efbc..0xbc5efcb   epilogue
    //   0xbc5efbc  add rsp,0x78
    //   0xbc5efc0..0xbc5efcb  pops; ret
    return;
}

} // namespace native

// Registry entry: name, Sigs.json symbol, knownRva, lifted function, footprint (nullptr: no footprint declared).
LIFT_FN(sub_bc5ee70, "sub_bc5ee70", 0xbc5ee70, ::native::sub_bc5ee70, nullptr);

// Verbatim instructions of [0xbc5ee70, 0xbc5efd3) (rdis `dis 0xbc5ee70 0x163`);
// machine-checked by tools/sigs/verify_oc.py against the exe.
#if 0
0xbc5ee70  push rbp
0xbc5ee71  push r15
0xbc5ee73  push r14
0xbc5ee75  push r13
0xbc5ee77  push r12
0xbc5ee79  push rsi
0xbc5ee7a  push rdi
0xbc5ee7b  push rbx
0xbc5ee7c  sub rsp,0x78
0xbc5ee80  lea rbp,[rsp+0x70]
0xbc5ee85  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
0xbc5ee8d  test rdx,rdx
0xbc5ee90  je 0xBC5EFBC
0xbc5ee96  mov r14,rdx
0xbc5ee99  mov rax,0x38E38E38E38E38F
0xbc5eea3  cmp rdx,rax
0xbc5eea6  jae 0xBC5EFCD
0xbc5eeac  mov rbx,r9
0xbc5eeaf  mov rdi,r8
0xbc5eeb2  mov rsi,rcx
0xbc5eeb5  lea rax,[r14*8]
0xbc5eebd  lea r8,[rax+rax*8]
0xbc5eec1  mov rax,[rcx]
0xbc5eec4  mov rcx,[rax]
0xbc5eec7  lea rdx,[rbp-0x50]
0xbc5eecb  mov r9d,1
0xbc5eed1  call 0xA78940
0xbc5eed6  nop
0xbc5eed7  mov r12,[rbp-0x40]
0xbc5eedb  mov rax,[rbp-0x50]
0xbc5eedf  mov r15,[rbp-0x48]
0xbc5eee3  mov r13,[rax]
0xbc5eee6  test r15,r15
0xbc5eee9  je short 0xBC5EF18
0xbc5eeeb  lock dec dword ptr [r15+8]
0xbc5eef0  jne short 0xBC5EF18
0xbc5eef2  mov rax,[r15]
0xbc5eef5  mov rax,[rax]
0xbc5eef8  mov rcx,r15
0xbc5eefb  call qword ptr [0xF99FFA0]
0xbc5ef01  lock dec dword ptr [r15+0xC]
0xbc5ef06  jne short 0xBC5EF18
0xbc5ef08  mov rax,[r15]
0xbc5ef0b  mov rax,[rax+8]
0xbc5ef0f  mov rcx,r15
0xbc5ef12  call qword ptr [0xF99FFA0]
0xbc5ef18  add r13,r12
0xbc5ef1b  mov [rsi+8],r13
0xbc5ef1f  mov [rsi+0x10],r13
0xbc5ef23  lea rax,[r14+r14*8]
0xbc5ef27  lea rax,[rax*8]
0xbc5ef2f  add rax,r13
0xbc5ef32  mov [rsi+0x18],rax
0xbc5ef36  mov [rbp-0x18],rsi
0xbc5ef3a  mov r14,[rbx]
0xbc5ef3d  mov rdi,[rdi]
0xbc5ef40  mov [rbp-0x50],r13
0xbc5ef44  mov [rbp-0x40],rsi
0xbc5ef48  cmp rdi,r14
0xbc5ef4b  je short 0xBC5EFB8
0xbc5ef4d  lea rbx,[rbp-0x20]
0xbc5ef51  nop [rax+rax]
0xbc5ef60  mov [rbp-8],r13
0xbc5ef64  movups xmm0,[rdi]
0xbc5ef67  movups [r13],xmm0
0xbc5ef6c  lea rax,[r13+0x10]
0xbc5ef70  mov byte ptr [r13+0x30],0xFF
0xbc5ef75  mov [rbp-0x10],rax
0xbc5ef79  mov [rbp-0x20],rax
0xbc5ef7d  movsx rcx,byte ptr [rdi+0x30]
0xbc5ef82  inc rcx
0xbc5ef85  add rdi,0x10
0xbc5ef89  mov rdx,rbx
0xbc5ef8c  mov r8,rdi
0xbc5ef8f  call 0xBC5E9F0
0xbc5ef94  nop
0xbc5ef95  movzx eax,byte ptr [rdi+0x30]
0xbc5ef99  mov rcx,[rbp-8]
0xbc5ef9d  mov [rcx+0x40],al
0xbc5efa0  mov rax,[rdi+0x28]
0xbc5efa4  mov [rcx+0x38],rax
0xbc5efa8  add rcx,0x48
0xbc5efac  add rdi,0x38
0xbc5efb0  cmp rdi,r14
0xbc5efb3  mov r13,rcx
0xbc5efb6  jne short 0xBC5EF60
0xbc5efb8  mov [rsi+0x10],r13
0xbc5efbc  add rsp,0x78
0xbc5efc0  pop rbx
0xbc5efc1  pop rdi
0xbc5efc2  pop rsi
0xbc5efc3  pop r12
0xbc5efc5  pop r13
0xbc5efc7  pop r14
0xbc5efc9  pop r15
0xbc5efcb  pop rbp
0xbc5efcc  ret
0xbc5efcd  call 0x75B60
0xbc5efd2  int3
#endif
