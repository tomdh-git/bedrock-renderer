// LIFT 0x4e69050 size 0x213 1.26.62.01 sub_4e69050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e69050.h"


namespace native::helpers {

LIFT_FN(sub_4e69050, "sub_4e69050", 0x4e69050, sub_4e69050, nullptr);

// Verbatim call instructions from the disassembly of [0x4e69050, 0x4e69263) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e690a1  call qword ptr [0xF99FFA0]
0x4e690d2  call qword ptr [0xF99FFA0]
0x4e690e3  call 0x9BC830
0x4e69206  call 0xE935700
0x4e69237  call 0x9BC830
0x4e69244  call 0x75740
0x4e6925c  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for boundary callees
extern "C" void sub_75740();                    // boundary=stl (likely terminate)
extern "C" void* sub_9bc830(std::uint64_t size); // boundary=alloc (fallback allocator)
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4); // lifted callee

// Ranges: every instruction of [0x4e69050, 0x4e69263) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_4e69050(void* self, void* param) {
    // Pre-declare all variables to avoid C2362 (goto skips initialization)
    auto* buf = static_cast<sub_4e69050_rcx*>(self);
    auto* prm = static_cast<sub_4e69050_rdx*>(param);
    std::uint64_t element_count = prm->element_count;
    void* param_ptr = param;
    void* src_begin = buf->begin;
    std::uint64_t src_end = buf->end;
    std::uint64_t alloc_size = 0;
    void* allocated = nullptr;
    sub_4e69050_rax* allocator_vtable = nullptr;
    using AllocFn = void* (*)(void* vtable, std::uint64_t size);
    AllocFn allocate = nullptr;
    std::uint64_t offset = 0;
    std::uint64_t capacity = 0;
    std::uint64_t used = 0;
    void* header = nullptr;
    std::uintptr_t adjusted_begin = 0;
    std::uint64_t header_diff = 0;
    sub_4e69050_rdx* param_obj = nullptr;
    std::uint64_t param_count = 0;
    std::uint64_t old_size = 0;
    std::uint64_t fallback_size = 0;
    void* fallback_alloc = nullptr;

    // 0x4e69050..0x4e69070: basic block 0
    // 0x4e69050  push r15
    // 0x4e69052  push r14
    // 0x4e69054  push r12
    // 0x4e69056  push rsi
    // 0x4e69057  push rdi
    // 0x4e69058  push rbx
    // 0x4e69059  sub rsp,0x28
    // 0x4e6905d  mov rsi,rcx
    // 0x4e69060  mov rax,[rdx]
    // 0x4e69063  mov rcx,rax
    // 0x4e69066  shr rcx,0x3A
    // 0x4e6906a  jne 0x4E69244
    // -> if (param->element_count >> 0x3A) != 0 goto L_0x4e69244
    // -> if (param->element_count >> 0x3A) == 0 goto L_0x4e69070
    L_0x4e69050:;
    if ((element_count >> 0x3A) != 0) {
        goto L_0x4e69244;
    }

    // 0x4e69070..0x4e6907f: basic block 1
    // 0x4e69070  mov rdi,rdx
    // 0x4e69073  mov r12,[rsi]
    // 0x4e69076  mov r15,[rsi+8]
    // 0x4e6907a  test rax,rax
    // 0x4e6907d  je short 0x4E690E8
    // -> if element_count == 0 goto L_0x4e690e8
    // -> if element_count != 0 goto L_0x4e6907f
    L_0x4e69070:;
    param_ptr = param;
    src_begin = buf->begin;
    src_end = buf->end;
    if (element_count == 0) {
        goto L_0x4e690e8;
    }

    // 0x4e6907f..0x4e6908c: basic block 2
    // 0x4e6907f  mov r14,rax
    // 0x4e69082  shl r14,6
    // 0x4e69086  cmp rax,0x40
    // 0x4e6908a  jb short 0x4E690C1
    // -> if element_count < 0x40 goto L_0x4e690c1
    // -> if element_count >= 0x40 goto L_0x4e6908c
    L_0x4e6907f:;
    alloc_size = element_count << 6; // * 64 bytes per element
    if (element_count < 0x40) {
        goto L_0x4e690c1;
    }

    // 0x4e6908c..0x4e690b0: basic block 3
    // 0x4e6908c  or r14,0x27
    // 0x4e69090  mov rcx,[0x1233E1A8]
    // 0x4e69097  mov rax,[rcx]
    // 0x4e6909a  mov rax,[rax+8]
    // 0x4e6909e  mov rdx,r14
    // 0x4e690a1  call qword ptr [0xF99FFA0]
    // 0x4e690a7  test rax,rax
    // 0x4e690aa  je 0x4E69231
    // -> if alloc returns null goto L_0x4e69231
    // -> if alloc returns non-null goto L_0x4e690b0
    L_0x4e6908c:;
    alloc_size |= 0x27; // alignment padding
    allocator_vtable = *reinterpret_cast<sub_4e69050_rax**>(native::imageBase() + 0x1233E1A8);
    allocate = reinterpret_cast<AllocFn>(allocator_vtable->allocate);
    allocated = allocate(allocator_vtable, alloc_size);
    if (allocated == nullptr) {
        goto L_0x4e69231;
    }
    goto L_0x4e690b0;

    // 0x4e690b0..0x4e690c1: basic block 4
    // 0x4e690b0  mov rbx,rax
    // 0x4e690b3  add rbx,0x27
    // 0x4e690b7  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x4e690bb  mov [rbx-8],rax
    // 0x4e690bf  jmp short 0x4E690EA
    // -> goto L_0x4e690ea
    L_0x4e690b0:;
    {
        void* aligned_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(allocated) + 0x27) & ~0x1F);
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(aligned_ptr) - 8) = allocated;
        goto L_0x4e690ea;
    }

    // 0x4e690c1..0x4e690e0: basic block 5
    // 0x4e690c1  mov rcx,[0x1233E1A8]
    // 0x4e690c8  mov rax,[rcx]
    // 0x4e690cb  mov rax,[rax+8]
    // 0x4e690cf  mov rdx,r14
    // 0x4e690d2  call qword ptr [0xF99FFA0]
    // 0x4e690d8  mov rbx,rax
    // 0x4e690db  test rax,rax
    // 0x4e690de  jne short 0x4E690EA
    // -> if alloc returns non-null goto L_0x4e690ea
    // -> if alloc returns null goto L_0x4e690e0
    L_0x4e690c1:;
    allocator_vtable = *reinterpret_cast<sub_4e69050_rax**>(native::imageBase() + 0x1233E1A8);
    allocate = reinterpret_cast<AllocFn>(allocator_vtable->allocate);
    allocated = allocate(allocator_vtable, alloc_size);
    if (allocated != nullptr) {
        goto L_0x4e690ea;
    }
    goto L_0x4e690e0;

    // 0x4e690e0..0x4e690e8: basic block 6
    // 0x4e690e0  mov rcx,r14
    // 0x4e690e3  call 0x9BC830
    // -> fallthrough goto L_0x4e690e8
    L_0x4e690e0:;
    allocated = sub_9bc830(alloc_size);
    // fallthrough

    // 0x4e690e8..0x4e690ea: basic block 7
    // 0x4e690e8  xor ebx,ebx
    // -> fallthrough goto L_0x4e690ea
    L_0x4e690e8:;
    allocated = nullptr;
    // fallthrough

    // 0x4e690ea..0x4e690fa: basic block 8
    // 0x4e690ea  mov rcx,[rsi]
    // 0x4e690ed  mov rax,[rsi+8]
    // 0x4e690f1  cmp rcx,rax
    // 0x4e690f4  je 0x4E691D6
    // -> if src_begin == src_end goto L_0x4e691d6
    // -> if src_begin != src_end goto L_0x4e690fa
    L_0x4e690ea:;
    src_begin = buf->begin;
    src_end = buf->end;
    if (src_begin == reinterpret_cast<void*>(src_end)) {
        goto L_0x4e691d6;
    }

    // 0x4e690fa..0x4e69100: basic block 9
    // 0x4e690fa  xor edx,edx
    // 0x4e690fc  nop [rax]
    // -> fallthrough goto L_0x4e69100
    L_0x4e690fa:;
    offset = 0;
    // fallthrough

    // 0x4e69100..0x4e691d3: basic block 10 (copy loop)
    // Copies 64 bytes (16 floats) per iteration from src_begin+offset to allocated+offset
    L_0x4e69100:;
    while (true) {
        // 0x4e69100  movss xmm0,[rcx+rdx]
        // 0x4e69105  movss [rbx+rdx],xmm0
        // ... 16 movss pairs covering 0x00..0x3C
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x00) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x00);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x04) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x04);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x08) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x08);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x0C) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x0C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x10) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x10);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x14) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x14);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x18) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x18);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x1C) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x1C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x20) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x20);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x24) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x24);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x28) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x28);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x2C) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x2C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x30) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x30);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x34) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x34);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x38) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x38);
        *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(allocated) + offset + 0x3C) = *reinterpret_cast<const float*>(reinterpret_cast<std::uintptr_t>(src_begin) + offset + 0x3C);

        // 0x4e691be  lea r8,[rcx+rdx]
        // 0x4e691c2  add r8,0x40
        // 0x4e691c6  add rdx,0x40
        // 0x4e691ca  cmp r8,rax
        // 0x4e691cd  jne 0x4E69100
        offset += 0x40;
        if (reinterpret_cast<std::uintptr_t>(src_begin) + offset != src_end) {
            continue;
        }
        break;
    }

    // 0x4e691d3..0x4e691d6: basic block 11
    // 0x4e691d3  mov rcx,[rsi]
    // -> fallthrough goto L_0x4e691d6
    L_0x4e691d3:;
    src_begin = buf->begin;
    // fallthrough

    // 0x4e691d6..0x4e691de: basic block 12
    // 0x4e691d6  mov rdi,[rdi]
    // 0x4e691d9  test rcx,rcx
    // 0x4e691dc  je short 0x4E6920B
    // -> if src_begin == null goto L_0x4e6920b
    // -> if src_begin != null goto L_0x4e691de
    L_0x4e691d6:;
    param_obj = static_cast<sub_4e69050_rdx*>(param_ptr);
    param_count = param_obj->element_count;
    if (src_begin == nullptr) {
        goto L_0x4e6920b;
    }

    // 0x4e691de..0x4e691ee: basic block 13
    // 0x4e691de  mov rdx,[rsi+0x10]
    // 0x4e691e2  sub rdx,rcx
    // 0x4e691e5  cmp rdx,0x1000
    // 0x4e691ec  jb short 0x4E69206
    // -> if (capacity - begin) < 0x1000 goto L_0x4e69206
    // -> if (capacity - begin) >= 0x1000 goto L_0x4e691ee
    L_0x4e691de:;
    capacity = buf->capacity;
    used = capacity - reinterpret_cast<std::uintptr_t>(src_begin);
    if (used < 0x1000) {
        goto L_0x4e69206;
    }

    // 0x4e691ee..0x4e691ff: basic block 14
    // 0x4e691ee  mov rax,[rcx-8]
    // 0x4e691f2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x4e691f6  sub rcx,rax
    // 0x4e691f9  cmp rcx,0x20
    // 0x4e691fd  jae short 0x4E69249
    // -> if (begin - 8 - *(begin - 8)) >= 0x20 goto L_0x4e69249 (error path)
    // -> if (begin - 8 - *(begin - 8)) < 0x20 goto L_0x4e691ff
    L_0x4e691ee:;
    header = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(src_begin) - 8);
    adjusted_begin = reinterpret_cast<std::uintptr_t>(src_begin) - 8;
    header_diff = adjusted_begin - reinterpret_cast<std::uintptr_t>(header);
    if (header_diff >= 0x20) {
        goto L_0x4e69249;
    }
    goto L_0x4e691ff;

    // 0x4e691ff..0x4e69206: basic block 15
    // 0x4e691ff  or rdx,0x27
    // 0x4e69203  mov rcx,rax
    // -> fallthrough goto L_0x4e69206
    L_0x4e691ff:;
    used |= 0x27;
    // fallthrough (rcx = header for deallocation)

    // 0x4e69206..0x4e6920b: basic block 16
    // 0x4e69206  call 0xE935700
    // -> fallthrough goto L_0x4e6920b
    L_0x4e69206:;
    sub_e935700(header, used, nullptr, nullptr);
    // fallthrough

    // 0x4e6920b..0x4e69231: basic block 17 (epilogue/update buffer pointers)
    // 0x4e6920b  mov [rsi],rbx
    // 0x4e6920e  sub r15,r12
    // 0x4e69211  add r15,rbx
    // 0x4e69214  mov [rsi+8],r15
    // 0x4e69218  shl rdi,6
    // 0x4e6921c  add rdi,rbx
    // 0x4e6921f  mov [rsi+0x10],rdi
    // 0x4e69223  add rsp,0x28
    // 0x4e69227  pop rbx
    // 0x4e69228  pop rdi
    // 0x4e69229  pop rsi
    // 0x4e6922a  pop r12
    // 0x4e6922c  pop r14
    // 0x4e6922e  pop r15
    // 0x4e69230  ret
    L_0x4e6920b:;
    buf->begin = allocated;
    old_size = src_end - reinterpret_cast<std::uintptr_t>(src_begin);
    buf->end = reinterpret_cast<std::uintptr_t>(allocated) + old_size;
    buf->capacity = reinterpret_cast<std::uintptr_t>(allocated) + (param_count << 6);
    return reinterpret_cast<std::uintptr_t>(allocated);

    // 0x4e69231..0x4e69244: basic block 18
    // 0x4e69231  mov rcx,r14
    // 0x4e69234  mov rbx,rax
    // 0x4e69237  call 0x9BC830
    // 0x4e6923c  mov rax,rbx
    // 0x4e6923f  jmp 0x4E690B0
    // -> goto L_0x4e690b0
    L_0x4e69231:;
    fallback_size = alloc_size;
    fallback_alloc = sub_9bc830(fallback_size);
    allocated = fallback_alloc;
    goto L_0x4e690b0;

    // 0x4e69244..0x4e69249: basic block 19
    // 0x4e69244  call 0x75740
    // -> fallthrough goto L_0x4e69249
    L_0x4e69244:;
    sub_75740(); // terminate on oversized allocation request
    // fallthrough (noreturn in practice)

    // 0x4e69249..0x4e69263: basic block 20 (error path)
    // 0x4e69249  mov qword ptr [rsp+0x20],0
    // 0x4e69252  xor ecx,ecx
    // 0x4e69254  xor edx,edx
    // 0x4e69256  xor r8d,r8d
    // 0x4e69259  xor r9d,r9d
    // 0x4e6925c  call qword ptr [0xF9A8C78]
    // 0x4e69262  int3
    L_0x4e69249:;
    using ErrorFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    ErrorFn error_handler = *reinterpret_cast<ErrorFn*>(native::imageBase() + 0xF9A8C78);
    error_handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers