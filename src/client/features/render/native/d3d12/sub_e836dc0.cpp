// LIFT 0xe836dc0 size 0x131 1.26.62.01 sub_e836dc0
// CHUNK 0xe836dc0..0xe836ef1
#include "client/features/render/native/Lift.h"
#include "sub_e836dc0.h"

namespace native { namespace d3d12 {

static_assert(sizeof(void*) == 8, "abi");

extern "C" void* sub_e836dc0(void* a0_, void* a1_) {
    auto* a0 = reinterpret_cast<unsigned char*>(a0_);
    auto* a1 = reinterpret_cast<unsigned char*>(a1_);

    // 0xe836dc0..0xe836de7
    // xorps xmm0,xmm0 ; movups [rcx],xmm0 ; mov rax,[rdx+8] ; test rax,rax ; lock inc dword ptr [rax+8]
    std::memset(a0, 0, 0x10);
    void* p = *reinterpret_cast<void**>(a1 + 8);
    if (p) {
        ++*reinterpret_cast<volatile int*>(static_cast<unsigned char*>(p) + 8);
    }

    // 0xe836de7..0xe836e3d
    // mov rax,[rdx] ; mov [rcx],rax ; mov rax,[rdx+8] ; mov [rcx+8],rax
    *reinterpret_cast<void**>(a0) = *reinterpret_cast<void**>(a1);
    *reinterpret_cast<void**>(a0 + 8) = *reinterpret_cast<void**>(a1 + 8);
    // mov [rbp-0x10],rdx ; mov rax,[rdx] ; mov eax,[rax+0x18] ; mov [rcx+0x10],rax
    void* base = *reinterpret_cast<void**>(a1);
    uint64_t val = *reinterpret_cast<uint32_t*>(static_cast<unsigned char*>(base) + 0x18);
    *reinterpret_cast<uint64_t*>(a0 + 0x10) = val;
    // movups [rcx+0x18],xmm0 ; movups [rcx+0x28],xmm0 ; mov qword ptr [rcx+0x38],0
    std::memset(a0 + 0x18, 0, 0x20);
    *reinterpret_cast<uint64_t*>(a0 + 0x38) = 0;
    // mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; mov edx,0x10 ; call qword ptr [0xF99FFA0]
    // the guard thunk is a `jmp rax`: the call goes to the pointer rax holds
    void* allocCtx = native::gameData<void*>(0x1233E1A8);
    void* allocVtbl = *reinterpret_cast<void**>(allocCtx);
    void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(allocVtbl) + 8);
    using Fn = void*(*)(void*, uint32_t);
    void* rsi = reinterpret_cast<Fn>(fnptr)(allocCtx, 0x10);
    if (!rsi) {
        // 0xe836ee1..0xe836eec: mov ecx,0x10 ; call 0x9BC830 ; jmp 0xE836E3D
        using AllocFn = void*(*)(uint32_t);
        rsi = reinterpret_cast<AllocFn>(native::imageBase() + 0x9BC830)(0x10);
    }

    // 0xe836e3d..0xe836ed6
    unsigned char* rdi = a0;
    // lea rax,[rdi+0x18] ; mov qword ptr [rsi+8],0 ; mov [rdi+0x18],rsi ; mov [rsi],rax
    *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(rsi) + 8) = nullptr;
    *reinterpret_cast<void**>(rdi + 0x18) = rsi;
    *reinterpret_cast<void**>(rsi) = rdi + 0x18;
    // movups [rdi+0x40],xmm0 ; mov rax,[rdi+0x10] ; mov [rdi+0x50],rax ; mov qword ptr [rdi+0x58],0
    std::memset(rdi + 0x40, 0, 0x10);
    void* v = *reinterpret_cast<void**>(rdi + 0x10);
    *reinterpret_cast<void**>(rdi + 0x50) = v;
    *reinterpret_cast<uint64_t*>(rdi + 0x58) = 0;
    // mov [rdi+0x60],rax ; mov qword ptr [rdi+0x68],0 ; mov [rdi+0x70],rax ; mov qword ptr [rdi+0x78],0
    *reinterpret_cast<void**>(rdi + 0x60) = v;
    *reinterpret_cast<uint64_t*>(rdi + 0x68) = 0;
    *reinterpret_cast<void**>(rdi + 0x70) = v;
    *reinterpret_cast<uint64_t*>(rdi + 0x78) = 0;
    // mov word ptr [rdi+0x80],0 ; mov qword ptr [rdi+0x88],0 ; mov byte ptr [rdi+0x98],0
    *reinterpret_cast<uint16_t*>(rdi + 0x80) = 0;
    *reinterpret_cast<uint64_t*>(rdi + 0x88) = 0;
    *reinterpret_cast<unsigned char*>(rdi + 0x98) = 0;
    // mov rax,[rbp-0x10] ; mov rsi,[rax+8] ; test rsi,rsi ; je end
    void* old = *reinterpret_cast<void**>(a1 + 8);
    if (old) {
        // lock dec dword ptr [rsi+8] ; jne end ; mov rcx,rsi ; call qword ptr [0xF99FFA0]
        if (--*reinterpret_cast<volatile int*>(static_cast<unsigned char*>(old) + 8) == 0) {
            // mov rax,[rsi] ; mov rax,[rax] ; mov rcx,rsi ; call qword ptr [0xF99FFA0] (jmp rax)
            void* vtbl = *reinterpret_cast<void**>(old);
            using DtorFn = void(*)(void*);
            reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(vtbl))(old);
            // lock dec dword ptr [rsi+0xC] ; jne end ; mov rcx,rsi ; call qword ptr [0xF99FFA0] (jmp rax)
            if (--*reinterpret_cast<volatile int*>(static_cast<unsigned char*>(old) + 0xC) == 0) {
                // mov rax,[rsi] ; mov rax,[rax+8] ; mov rcx,rsi ; call qword ptr [0xF99FFA0] (jmp rax)
                void* vtbl2 = *reinterpret_cast<void**>(old);
                using DtorFn2 = void(*)(void*);
                reinterpret_cast<DtorFn2>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl2) + 8))(old);
            }
        }
    }

    // 0xe836ed6..0xe836ee1
    // mov rax,rdi ; add rsp,0x40 ; pop rdi ; pop rsi ; pop rbp ; ret
    return rdi;
}

LIFT_FN(sub_e836dc0, "sub_e836dc0", 0xe836dc0, sub_e836dc0, nullptr);

} } // namespace

#if 0
// verbatim instruction quotes
0xe836e2a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe836eba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe836ed0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe836ee6  call 0x9BC830                                 ; -> sub_9bc830
#endif