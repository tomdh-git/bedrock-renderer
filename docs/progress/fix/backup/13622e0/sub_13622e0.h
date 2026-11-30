#pragma once

#include "client/features/render/native/Lift.h"

// sub_13622e0 (0x13622e0, size 0x161, 1.26.62.01).
//
//   0x13622e0  push r15                                      
//   0x13622e2  push r14                                      
//   0x13622e4  push r12                                      
//   0x13622e6  push rsi                                      
//   0x13622e7  push rdi                                      
//   0x13622e8  push rbx                                      
//   0x13622e9  sub rsp,0x28                                  
//   0x13622ed  mov rsi,rcx                                   
//   0x13622f0  mov rax,[rdx]                                 ; R a1+0x0
//   0x13622f3  mov rcx,0xAAAAAAAAAAAAAAB                     
//   0x13622fd  cmp rax,rcx                                   
//   0x1362300  jae 0x1362422                                 ; -> loc_1362422
//   0x1362306  mov rdi,rdx                                   
//   0x1362309  mov r12,[rsi]                                 ; R a0+0x0
//   0x136230c  mov r15,[rsi+8]                               ; R a0+0x8
//   0x1362310  test rax,rax                                  
//   0x1362313  je 0x136239C                                  ; -> loc_136239c
//   0x1362319  lea rcx,[rax*8]                               
//   0x1362321  lea r14,[rcx+rcx*2]                           
//   0x1362325  cmp rax,0xAB                                  
//   0x136232b  jb short 0x1362375                            ; -> loc_1362375
//   0x136232d  mov rcx,0xAAAAAAAAAAAAAAA                     
//   0x1362337  cmp rax,rcx                                   
//   0x136233a  je 0x1362422                                  ; -> loc_1362422
//   0x1362340  add r14,0x27                                  
//   0x1362344  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
//   0x136234b  mov rax,[rcx]                                 
//   0x136234e  mov rax,[rax+8]                               
//   0x1362352  mov rdx,r14                                   
//   0x1362355  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0x136235b  test rax,rax                                  
//   0x136235e  je 0x136240F                                  ; -> loc_136240f
//
// loc_1362364:  ; from 136241d
//   0x1362364  mov rbx,rax                                   
//   0x1362367  add rbx,0x27                                  
//   0x136236b  and rbx,0xFFFFFFFFFFFFFFE0                    
//   0x136236f  mov [rbx-8],rax                               
//   0x1362373  jmp short 0x136239E                           ; -> loc_136239e
//
// loc_1362375:  ; from 136232b
//   0x1362375  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
//   0x136237c  mov rax,[rcx]                                 
//   0x136237f  mov rax,[rax+8]                               
//   0x1362383  mov rdx,r14                                   
//   0x1362386  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
//   0x136238c  mov rbx,rax                                   
//   0x136238f  test rax,rax                                  
//   0x1362392  jne short 0x136239E                           ; -> loc_136239e
//   0x1362394  mov rcx,r14                                   
//   0x1362397  call 0x9BC830                                 ; -> sub_9bc830
//
// loc_136239c:  ; from 1362313
//   0x136239c  xor ebx,ebx                                   
//
// loc_136239e:  ; from 1362373, 1362392
//   0x136239e  mov rdx,[rsi]                                 
//   0x13623a1  mov r8,[rsi+8]                                
//   0x13623a5  sub r8,rdx                                    
//   0x13623a8  mov rcx,rbx                                   
//   0x13623ab  call 0xEEC6DE0                                ; -> sub_eec6de0
//   0x13623b0  mov rdi,[rdi]                                 
//   0x13623b3  mov rcx,[rsi]                                 
//   0x13623b6  test rcx,rcx                                  
//   0x13623b9  je short 0x13623E8                            ; -> loc_13623e8
//   0x13623bb  mov rdx,[rsi+0x10]                            
//   0x13623bf  sub rdx,rcx                                   
//   0x13623c2  cmp rdx,0x1000                                
//   0x13623c9  jb short 0x13623E3                            ; -> loc_13623e3
//   0x13623cb  mov rax,[rcx-8]                               
//   0x13623cf  add rcx,0xFFFFFFFFFFFFFFF8                    
//   0x13623d3  sub rcx,rax                                   
//   0x13623d6  cmp rcx,0x20                                  
//   0x13623da  jae short 0x1362427                           ; -> loc_1362427
//   0x13623dc  add rdx,0x27                                  
//   0x13623e0  mov rcx,rax                                   
//
// loc_13623e3:  ; from 13623c9
//   0x13623e3  call 0xE935700                                ; -> sub_e935700
//
// loc_13623e8:  ; from 13623b9
//   0x13623e8  mov [rsi],rbx                                 
//   0x13623eb  sub r15,r12                                   
//   0x13623ee  add r15,rbx                                   
//   0x13623f1  mov [rsi+8],r15                               
//   0x13623f5  lea rax,[rdi+rdi*2]                           
//   0x13623f9  lea rax,[rbx+rax*8]                           
//   0x13623fd  mov [rsi+0x10],rax                            
//   0x1362401  add rsp,0x28                                  
//   0x1362405  pop rbx                                       
//   0x1362406  pop rdi                                       
//   0x1362407  pop rsi                                       
//   0x1362408  pop r12                                       
//   0x136240a  pop r14                                       
//   0x136240c  pop r15                                       
//   0x136240e  ret                                           
//
// loc_136240f:  ; from 136235e
//   0x136240f  mov rcx,r14                                   
//   0x1362412  mov rbx,rax                                   
//   0x1362415  call 0x9BC830                                 ; -> sub_9bc830
//   0x136241a  mov rax,rbx                                   
//   0x136241d  jmp 0x1362364                                 ; -> loc_1362364
//
// loc_1362422:  ; from 1362300, 136233a
//   0x1362422  call 0x75740                                  ; -> sub_75740
//
// loc_1362427:  ; from 13623da
//   0x1362427  mov qword ptr [rsp+0x20],0                    
//   0x1362430  xor ecx,ecx                                   
//   0x1362432  xor edx,edx                                   
//   0x1362434  xor r8d,r8d                                   
//   0x1362437  xor r9d,r9d                                   
//   0x136243a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
//   0x1362440  int3                                          
//
// Effect: RCX = out (3-pointer vector object), RDX = request (size at +0x0), returns RAX = out.
//   Reads: out+0x0 (begin), out+0x8 (end), out+0x10 (cap_end); request+0x0 (new_size).
//   Writes: out+0x0 (new begin), out+0x8 (new end), out+0x10 (new cap_end).
//   Calls: sub_eea6040 via data slot 0xF99FFA0 (vendor thunk, jmp rax) x2;
//          sub_9bc830 (boundary/alloc, noreturn) x2;
//          sub_eec6de0 (lift, memmove tail forwarder) x1;
//          sub_e935700 (lift, tail jump to sub_392960) x1;
//          sub_75740 (boundary/stl, noreturn) x1;
//          data slot 0xF9A8C78 (fail handler) x1.
//   Every branch is lifted; no instruction skipped.

// Out object written by the function: three pointer fields at out+0x0/0x8/0x10.
struct sub_13622e0Out {
    void* begin;   // +0x00: data pointer
    void* end;     // +0x08: end pointer (begin + size * element_size)
    void* cap_end; // +0x10: capacity pointer
};

struct sub_13622e0Layout {
    static_assert(sizeof(void*) == 8, "sub_13622e0: x64 ABI, pointer-sized address space");
    static_assert(sizeof(sub_13622e0Out) == 0x18, "sub_13622e0: out object is exactly 3 pointers");
    static_assert(offsetof(sub_13622e0Out, begin) == 0x0, "sub_13622e0: out begin at +0x0");
    static_assert(offsetof(sub_13622e0Out, end) == 0x8, "sub_13622e0: out end at +0x8");
    static_assert(offsetof(sub_13622e0Out, cap_end) == 0x10, "sub_13622e0: out cap_end at +0x10");
    static constexpr std::uintptr_t kImageBase = 0x140000000ULL;   // [V: PE optional header ImageBase]
    static constexpr std::uintptr_t kRvaData1233e1a8 = 0x1233E1A8; // [data_1233e1a8] global allocator pointer (RVA)
    static constexpr std::uintptr_t kRvaSlotF99ffa0 = 0xF99FFA0;   // data slot holding sub_eea6040 (RVA)
    static constexpr std::uintptr_t kRvaSlotF9a8c78 = 0xF9A8C78;   // data slot holding fail handler (RVA)
    static constexpr std::uintptr_t kMaxValidSize = 0xAAAAAAAAAAAAAAAULL; // size validation constant
    static constexpr std::uintptr_t kSizeThreshold = 0xAB;         // small/large allocation threshold
    static constexpr std::uintptr_t kAlignmentMask = 0xFFFFFFFFFFFFFFE0ULL; // 32-byte alignment
    static constexpr std::uintptr_t kAlignmentPad = 0x27;          // alignment padding for large allocs
    static constexpr std::uintptr_t kHeaderSize = 0x8;             // stored at [aligned-8]
    static constexpr std::uintptr_t kLargeBufferThreshold = 0x1000; // 4KB threshold for old buffer validation
    static constexpr std::uintptr_t kMaxHeaderDelta = 0x20;        // max allowed delta for old buffer header
    static_assert(kImageBase + kRvaData1233e1a8 == 0x15233E1A8ULL, "sub_13622e0: data_1233e1a8 VA 0x15233E1A8");
    static_assert(kImageBase + kRvaSlotF99ffa0 == 0x14F99FFA0ULL, "sub_13622e0: slot 0xF99FFA0 VA 0x14F99FFA0");
    static_assert(kImageBase + kRvaSlotF9a8c78 == 0x14F9A8C78ULL, "sub_13622e0: slot 0xF9A8C78 VA 0x14F9A8C78");
    static_assert(kAlignmentMask == ~0x1FULL, "sub_13622e0: alignment mask is ~31");
};

namespace native {

// sub_eea6040 (0xeea6040, boundary/vendor): loader-resolved thunk via data slot 0xF99FFA0 (body `jmp rax`).
// Called with RCX = allocator interface pointer, RDX = allocation size; the real target is the value
// the caller leaves in RAX (vtable[1] of the allocator). Return: callee's RAX (allocated pointer or nullptr).
native::Boundary<void*, void*, std::uintptr_t> sub_eea6040("sub_eea6040");

// sub_9bc830 (0x9bc830, boundary/alloc): allocator OOM handler. Called with RCX = allocation size.
// Noreturn in practice (the fall-through after it is dead code in the original).
native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");

// sub_75740 (0x75740, boundary/stl): bad_array_new_length handler. Called with RCX = offending size.
// Noreturn.
native::Boundary<void, std::uintptr_t> sub_75740("sub_75740");

// sub_eec6de0 (0xeec6de0, lift): tail forwarder to memmove. Signature: void* (void* dst, const void* src, uint64_t size).
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);

// sub_e935700 (0xe935700, lift): tail jump to sub_392960 (deallocates buffer base). Signature: void* (void* base).
void* sub_e935700(void* base);

// Fail handler via data slot 0xF9A8C78. Called with RCX=RDX=R8=R9=0. Noreturn.
using FailHandlerFn = void (__cdecl*)(void*, void*, void*, void*);

// Footprint: exactly the 0x18-byte out object this function writes (3 qword stores, same order as the exe).
static native::Footprint sub_13622e0_footprint(sub_13622e0Out* out, void* request) {
    (void)request;
    return native::Footprint{{out, 0x18}};
}

// sub_13622e0 (0x13622e0, 0x161 bytes, 1.26.62.01): RCX = out, RDX = request, returns RAX = out.
// Reversed source: see sub_13622e0.cpp (instruction-by-instruction; every call quoted verbatim).
sub_13622e0Out* sub_13622e0(sub_13622e0Out* out, void* request);

} // namespace native