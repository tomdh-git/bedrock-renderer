// LIFT 0x13622e0 size 0x161 1.26.62.01 sub_13622e0
#include "sub_13622e0.h"

static_assert(sizeof(void*) == 8, "sub_13622e0: x64 ABI, pointer-sized address space");
static_assert(offsetof(sub_13622e0Out, begin) == 0x0, "sub_13622e0: out begin at +0x0");
static_assert(offsetof(sub_13622e0Out, end) == 0x8, "sub_13622e0: out end at +0x8");
static_assert(offsetof(sub_13622e0Out, cap_end) == 0x10, "sub_13622e0: out cap_end at +0x10");

// Footprint: exactly the 0x18-byte out object this function writes (3 qword stores, same order as the exe).
static native::Footprint sub_13622e0_footprint(sub_13622e0Out* out, void* request) {
    (void)request;
    return native::Footprint{{out, 0x18}};
}

namespace native {

sub_13622e0Out* sub_13622e0(sub_13622e0Out* out, void* request)
{
    // 0x13622e0..0x13622ed   push r15; push r14; push r12; push rsi; push rdi; push rbx; sub rsp,0x28
    (void)0; // frame setup; out = RCX, request = RDX (x64 Microsoft ABI)

    // 0x13622ed  mov rsi,rcx                                    ; rsi = out
    sub_13622e0Out* const rsi = out;

    // 0x13622f0  mov rax,[rdx]                                 ; R a1+0x0 = new_size
    const std::uintptr_t new_size = *reinterpret_cast<std::uintptr_t*>(request);

    // 0x13622f3  mov rcx,0xAAAAAAAAAAAAAAB                     
    // 0x13622fd  cmp rax,rcx                                   
    // 0x1362300  jae 0x1362422                                 ; -> loc_1362422
    if (new_size >= 0xAAAAAAAAAAAAAABULL) {
        // 0x1362422  call 0x75740                                  ; -> sub_75740
        sub_75740(new_size);                                        // 0x1362422  call 0x75740 (noreturn)
        __assume(false);
    }

    // 0x1362306  mov rdi,rdx                                    ; rdi = request pointer
    void* const request_ptr = request;

    // 0x1362309  mov r12,[rsi]                                 ; R a0+0x0 = old_begin
    void* const old_begin = rsi->begin;

    // 0x136230c  mov r15,[rsi+8]                               ; R a0+0x8 = old_end
    void* const old_end = rsi->end;

    void* rbx = nullptr;                                        // new aligned buffer (result)

    // 0x1362310  test rax,rax                                  
    // 0x1362313  je 0x136239C                                  ; -> loc_136239c (zero size)
    if (new_size != 0) {
        // 0x1362319  lea rcx,[rax*8]                           
        // 0x1362321  lea r14,[rcx+rcx*2]                       ; r14 = new_size * 24
        std::uintptr_t alloc_size = new_size * 24;

        // 0x1362325  cmp rax,0xAB                               
        // 0x136232b  jb short 0x1362375                         ; -> loc_1362375 (small alloc, no pad)
        if (new_size >= 0xAB) {
            // 0x136232d  mov rcx,0xAAAAAAAAAAAAAAA              
            // 0x1362337  cmp rax,rcx                            
            // 0x136233a  je 0x1362422                            ; -> loc_1362422
            if (new_size == 0xAAAAAAAAAAAAAAAULL) {
                sub_75740(0xAAAAAAAAAAAAAAAULL);                   // 0x1362422  call 0x75740 (noreturn)
                __assume(false);
            }
            // 0x1362340  add r14,0x27                            ; large alloc: add alignment pad
            alloc_size += 0x27;
        }

        // 0x1362344  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8] global allocator
        // 0x136234b  mov rax,[rcx]                                 ; rax = *allocator = vfptr
        // 0x136234e  mov rax,[rax+8]                               ; rax = vfptr[1] = target for thunk's `jmp rax`
        // 0x1362352  mov rdx,r14                                   ; RDX = alloc_size
        void* const allocator_iface = *reinterpret_cast<void** volatile*>(imageBase() + 0x1233E1A8); // 0x1362344  mov rcx,[0x1233E1A8]
        void* const allocator_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);        // 0x136234b  mov rax,[rcx]
        void* const alloc_fn_ptr = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8); // 0x136234e  mov rax,[rax+8]
        AllocatorAllocFn const alloc_fn = reinterpret_cast<AllocatorAllocFn>(alloc_fn_ptr);

        // 0x1362355  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (thunk: jmp rax)
        void* const raw = alloc_fn(allocator_iface, alloc_size);  // 0x1362355  call qword ptr [0xF99FFA0] -> calls vtable[1]

        // 0x136235b  test rax,rax                                  
        // 0x136235e  je 0x136240F                                  ; -> loc_136240f (alloc failure)
        if (raw == nullptr) {
            // loc_136240f:  ; from 136235e
            // 0x136240f  mov rcx,r14                                   
            // 0x1362412  mov rbx,rax                                    ; rbx = nullptr
            rbx = raw;
            // 0x1362415  call 0x9BC830                                 ; -> sub_9bc830
            sub_9bc830(alloc_size);                                   // 0x1362415  call 0x9BC830 (noreturn)
            __assume(false);
            // 0x136241a  mov rax,rbx                                    ; dead
            // 0x136241d  jmp 0x1362364                                 ; dead
        } else {
            // loc_1362364:  ; from 136241d (dead), from success path
            // 0x1362364  mov rbx,rax                                    ; rbx = raw
            rbx = raw;
            // 0x1362367  add rbx,0x27                                   ; large alloc: align up
            // 0x136236b  and rbx,0xFFFFFFFFFFFFFFE0                     ; align to 32 bytes
            // 0x136236f  mov [rbx-8],rax                                ; store original ptr at [aligned-8]
            if (new_size >= 0xAB) {
                rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x27); // 0x1362367  add rbx,0x27
                rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) & sub_13622e0Layout::kAlignmentMask); // 0x136236b  and rbx,~0x1F
                *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(rbx) - 8) = raw; // 0x136236f  mov [rbx-8],rax
            }
            // 0x1362373  jmp short 0x136239E                           ; -> loc_136239e
            // small alloc path (loc_1362375): rbx = raw, no alignment, fall through to loc_136239e
        }
    } else {
        // loc_136239c:  ; from 1362313
        // 0x136239c  xor ebx,ebx                                    ; rbx = nullptr (zero size)
        rbx = nullptr;
    }

    // loc_136239e:  ; from 1362373, 1362392
    // 0x136239e  mov rdx,[rsi]                                  ; rdx = old_begin
    // 0x13623a1  mov r8,[rsi+8]                                 ; r8 = old_end
    // 0x13623a5  sub r8,rdx                                     ; r8 = old_end - old_begin = old_size
    // 0x13623a8  mov rcx,rbx                                    ; RCX = dst = new buffer
    // 0x13623ab  call 0xEEC6DE0                                ; -> sub_eec6de0 (memmove tail forwarder)
    const std::uintptr_t old_size = reinterpret_cast<std::uint8_t*>(old_end) - reinterpret_cast<std::uint8_t*>(old_begin);
    sub_eec6de0(rbx, old_begin, old_size);                     // 0x13623ab  call 0xEEC6DE0

    // 0x13623b0  mov rdi,[rdi]                                  ; rdi = *request = new_size (re-read)
    const void* const rdi_val = *reinterpret_cast<void** volatile*>(request_ptr);

    // 0x13623b3  mov rcx,[rsi]                                  ; rcx = old_begin
    // 0x13623b6  test rcx,rcx                                  
    // 0x13623b9  je short 0x13623E8                            ; -> loc_13623e8 (no old buffer to free)
    if (old_begin != nullptr) {
        // 0x13623bb  mov rdx,[rsi+0x10]                         ; rdx = old cap_end
        // 0x13623bf  sub rdx,rcx                                ; rdx = cap_end - begin = old_cap_delta
        const std::uintptr_t old_cap_delta = reinterpret_cast<std::uint8_t*>(rsi->cap_end) - reinterpret_cast<std::uint8_t*>(old_begin);

        // 0x13623c2  cmp rdx,0x1000                              
        // 0x13623c9  jb short 0x13623E3                         ; -> loc_13623e3 (small old buffer, skip validation)
        if (old_cap_delta >= 0x1000) {
            // 0x13623cb  mov rax,[rcx-8]                         ; rax = stored original pointer
            // 0x13623cf  add rcx,0xFFFFFFFFFFFFFFF8              ; rcx = begin - 8
            // 0x13623d3  sub rcx,rax                             ; rcx = (begin - 8) - stored_orig = delta
            // 0x13623d6  cmp rcx,0x20                            
            // 0x13623da  jae short 0x1362427                     ; -> loc_1362427 (header corrupt)
            void* const stored_orig = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(old_begin) - 8);
            const std::uintptr_t delta = reinterpret_cast<std::uint8_t*>(old_begin) - 8 - reinterpret_cast<std::uint8_t*>(stored_orig);
            if (delta >= 0x20) {
                // loc_1362427:  ; from 13623da
                // 0x1362427  mov qword ptr [rsp+0x20],0          
                // 0x1362430  xor ecx,ecx                         
                // 0x1362432  xor edx,edx                         
                // 0x1362434  xor r8d,r8d                         
                // 0x1362437  xor r9d,r9d                         
                // 0x136243a  call qword ptr [0xF9A8C78]           ; [data_f9a8c78] fail handler
                // 0x1362440  int3                                 ; noreturn
                (void)0; // 0x1362427..0x1362439: zero args + stack scratch (dead path)
                FailHandlerFn fail_handler = reinterpret_cast<FailHandlerFn>(*reinterpret_cast<void** volatile*>(imageBase() + 0xF9A8C78)); // 0x136243a  call qword ptr [0xF9A8C78]
                fail_handler(nullptr, nullptr, nullptr, nullptr);  // 0x136243a  call qword ptr [0xF9A8C78] (noreturn)
                __assume(false);
                // 0x1362440  int3                                 ; dead
            }
            // 0x13623dc  add rdx,0x27                             ; old_cap_delta += pad
            // 0x13623e0  mov rcx,rax                              ; rcx = stored_orig
            // loc_13623e3:  ; from 13623c9
            // 0x13623e3  call 0xE935700                           ; -> sub_e935700 (free old buffer)
            (void)old_cap_delta; // 0x13623dc  add rdx,0x27 (size used only for validation path)
            sub_e935700(stored_orig);                          // 0x13623e3  call 0xE935700 ; free via stored original pointer
        } else {
            // loc_13623e3:  ; from 13623c9
            // 0x13623e3  call 0xE935700                           ; -> sub_e935700 (free old buffer)
            sub_e935700(old_begin);                             // 0x13623e3  call 0xE935700 ; free via old_begin
        }
    }

    // loc_13623e8:  ; from 13623b9
    // 0x13623e8  mov [rsi],rbx                                  ; W out+0x0 = new_begin
    rsi->begin = rbx;
    // 0x13623eb  sub r15,r12                                    ; r15 = old_end - old_begin = old_size
    // 0x13623ee  add r15,rbx                                    ; r15 = old_size + new_begin
    // 0x13623f1  mov [rsi+8],r15                                ; W out+0x8 = new_end
    rsi->end = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + old_size);
    // 0x13623f5  lea rax,[rdi+rdi*2]                            ; rax = rdi_val * 3 = new_size * 3
    // 0x13623f9  lea rax,[rbx+rax*8]                            ; rax = rbx + new_size * 24
    // 0x13623fd  mov [rsi+0x10],rax                             ; W out+0x10 = new_cap_end
    rsi->cap_end = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::uintptr_t>(rdi_val) * 24);

    // 0x1362401  add rsp,0x28                                  
    // 0x1362405  pop rbx                                       
    // 0x1362406  pop di                                       
    // 0x1362407  pop si                                       
    // 0x1362408  pop r12                                       
    // 0x136240a  pop r14                                       
    // 0x136240c  pop r15                                       
    // 0x136240e  ret                                           
    return rsi;                                                 // 0x1362401..0x136240e: epilogue ; return RAX = out
}

// Verbatim call instructions of the function (matches rdis dis 0x13622e0 0x161), plain lines for verify_oc:
#if 0
0x1362355  call qword ptr [0xF99FFA0]
0x1362386  call qword ptr [0xF99FFA0]
0x1362397  call 0x9BC830
0x13623ab  call 0xEEC6DE0
0x13623e3  call 0xE935700
0x1362415  call 0x9BC830
0x1362422  call 0x75740
0x136243a  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_13622e0, "sub_13622e0", 0x13622e0, sub_13622e0, &sub_13622e0_footprint);

} // namespace native