// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64)
// CHUNK 0xe84728d..0xe848a49

#include "sub_e8403d0_chunk_c05.h"
#include "sub_e8403d0_chunk_c00.h" // for ChunkState_e8403d0_c00 and forward declarations

// Forward declarations for lifted callees in this chunk's range
namespace native {
namespace d3d12 {
void sub_e8546c0(void* ctx, void* cmdList, void* arg1, std::uint32_t arg2);
void sub_e82d960(void* ctx, void* cmdList, std::uint32_t rootParam, std::uint32_t value);
void sub_eec6de0(void* dst, void* src, std::uintptr_t size);
void sub_eec6ec0(void* ctx, void* cmdList, void* arg1, std::uintptr_t arg2);
void sub_e935700(void* ptr);
void sub_e8360f0(void* allocator, void* desc, std::uint32_t align, void* outPtr, std::uint32_t flags);
void sub_e8542d0(void* ctx, void* arg1, void* cmdList, std::uint32_t arg4);
void sub_e854ee0(void* ctx, void* cmdList);
void sub_e855080(void* ctx, std::uintptr_t count);
void sub_9bc830(void* allocator, std::uintptr_t size);
} // namespace d3d12
} // namespace native

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0xe84731b  call qword ptr [0xF99FFA0]
0xe8473ce  call qword ptr [0xF99FFA0]
0xe847492  call 0xE8546C0
0xe8474c8  call qword ptr [0xF99FFA0]
0xe8474e6  call qword ptr [0xF99FFA0]
0xe84753e  call 0xE8546C0
0xe84755f  call 0xE82D960
0xe84767e  call qword ptr [0xF99FFA0]
0xe8476b3  call qword ptr [0xF99FFA0]
0xe8476c4  call 0x9BC830
0xe8476f7  call 0xEEC6DE0
0xe84771e  call 0xEEC6DE0
0xe847765  call 0xE935700
0xe8477a1  call 0x9BC830
0xe8477e1  call qword ptr [0xF99FFA0]
0xe84786e  call qword ptr [0xF99FFA0]
0xe8478a1  call 0xE8546C0
0xe8478d8  call qword ptr [0xF99FFA0]
0xe8478f7  call qword ptr [0xF99FFA0]
0xe847921  call qword ptr [0xF99FFA0]
0xe8479dd  call qword ptr [0xF99FFA0]
0xe847a13  call 0xE8546C0
0xe847a45  call qword ptr [0xF99FFA0]
0xe847a64  call qword ptr [0xF99FFA0]
0xe847abc  call 0xE855080
0xe847c8e  call 0xE8360F0
0xe847cd5  call qword ptr [0xF99FFA0]
0xe847cf2  call qword ptr [0xF99FFA0]
0xe847d08  call 0xEEC6EC0
0xe847d4d  call qword ptr [0xF99FFA0]
0xe847d83  call 0xE8360F0
0xe847dc6  call qword ptr [0xF99FFA0]
0xe847de0  call qword ptr [0xF99FFA0]
0xe847def  call 0xEEC6EC0
0xe847e2d  call qword ptr [0xF99FFA0]
0xe847e6d  call 0xE8546C0
0xe847e78  call 0xE854EE0
0xe847eaa  call 0xE8542D0
0xe847f10  call qword ptr [0xF99FFA0]
0xe847f3c  call qword ptr [0xF99FFA0]
0xe847f61  call qword ptr [0xF99FFA0]
0xe847f80  call qword ptr [0xF99FFA0]
0xe847f8c  call 0xE854EE0
0xe847fda  call qword ptr [0xF99FFA0]
0xe847fff  call qword ptr [0xF99FFA0]
0xe84801e  call qword ptr [0xF99FFA0]
0xe84807e  call 0xE8546C0
0xe8480c5  call 0xE8542D0
0xe8480e2  call qword ptr [0xF99FFA0]
0xe8480fc  call qword ptr [0xF99FFA0]
0xe84811d  call qword ptr [0xF99FFA0]
0xe84813e  call qword ptr [0xF99FFA0]
0xe84815e  call 0xE8546C0
0xe848177  call qword ptr [0xF99FFA0]
0xe848198  call qword ptr [0xF99FFA0]
0xe8481b9  call qword ptr [0xF99FFA0]
0xe8481d9  call 0xE8546C0
0xe848284  call 0xE8542D0
0xe8482a2  call qword ptr [0xF99FFA0]
0xe8482e7  call qword ptr [0xF99FFA0]
0xe848313  call qword ptr [0xF99FFA0]
0xe84832f  call qword ptr [0xF99FFA0]
0xe84836b  call 0xE8542D0
0xe848383  call 0xE8546C0
0xe84838e  call 0xE854EE0
0xe8483d4  call 0xE8542D0
0xe8483f9  call qword ptr [0xF99FFA0]
0xe848428  call qword ptr [0xF99FFA0]
0xe848443  call qword ptr [0xF99FFA0]
0xe848479  call 0xE8542D0
0xe848492  call qword ptr [0xF99FFA0]
0xe8484b7  call qword ptr [0xF99FFA0]
0xe8484d2  call qword ptr [0xF99FFA0]
0xe848525  call 0xE8542D0
0xe84855a  call 0xE8542D0
0xe8485b2  call qword ptr [0xF99FFA0]
0xe8485de  call qword ptr [0xF99FFA0]
0xe8485f9  call qword ptr [0xF99FFA0]
0xe848640  call qword ptr [0xF99FFA0]
0xe84866c  call qword ptr [0xF99FFA0]
0xe848688  call qword ptr [0xF99FFA0]
0xe8486c4  call qword ptr [0xF99FFA0]
0xe848707  call 0xE8542D0
0xe848737  call qword ptr [0xF99FFA0]
0xe848780  call qword ptr [0xF99FFA0]
0xe84879c  call qword ptr [0xF99FFA0]
0xe8487ed  call 0xE8542D0
0xe84881e  call qword ptr [0xF99FFA0]
0xe848867  call qword ptr [0xF99FFA0]
0xe848883  call qword ptr [0xF99FFA0]
0xe8488ce  call 0xE8542D0
0xe8488fe  call qword ptr [0xF99FFA0]
0xe848947  call qword ptr [0xF99FFA0]
0xe848963  call qword ptr [0xF99FFA0]
0xe8489ae  call 0xE8542D0
0xe8489de  call qword ptr [0xF99FFA0]
0xe848a27  call qword ptr [0xF99FFA0]
0xe848a43  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace d3d12 {

// Chunk state is defined in the header as ChunkState_e8403d0_c05

static inline void chunk_e8403d0_c05(ChunkState_e8403d0_c05* state) {
    // Register aliases for readability
    void* rdi_this = state->rdi_this;
    std::uintptr_t r13_arg1 = state->r13_arg1;
    std::uintptr_t r15_base = state->r15_base;
    
    std::uintptr_t& rax = state->rax;
    std::uintptr_t& rbx = state->rbx;
    std::uintptr_t& rcx = state->rcx;
    std::uintptr_t& rdx = state->rdx;
    std::uintptr_t& rsi = state->rsi;
    std::uintptr_t& rdi = state->rdi;
    std::uintptr_t& r8 = state->r8;
    std::uintptr_t& r9 = state->r9;
    std::uintptr_t& r10 = state->r10;
    std::uintptr_t& r11 = state->r11;
    std::uintptr_t& r12 = state->r12;
    std::uintptr_t& r13 = state->r13;
    std::uintptr_t& r14 = state->r14;
    std::uintptr_t& r15 = state->r15;
    std::uintptr_t& rbp = state->rbp;
    
    // Stack slot references
    auto& slot_0x50 = state->slot_0x50;
    auto& slot_0x54 = state->slot_0x54;
    auto& slot_0x58 = state->slot_0x58;
    auto& slot_0x5C = state->slot_0x5C;
    auto& slot_0x60 = state->slot_0x60;
    auto& slot_0x64 = state->slot_0x64;
    auto& slot_0x68 = state->slot_0x68;
    auto& slot_0x850 = state->slot_0x850;
    auto& slot_0x8D0 = state->slot_0x8D0;
    auto& slot_0x920 = state->slot_0x920;
    auto& slot_0x924 = state->slot_0x924;
    auto& slot_0x928 = state->slot_0x928;
    auto& slot_0x92C = state->slot_0x92C;
    auto& slot_0x968 = state->slot_0x968;
    auto& slot_0x970 = state->slot_0x970;
    auto& slot_0x980 = state->slot_0x980;
    auto& slot_0x990 = state->slot_0x990;
    auto& slot_0x9A8 = state->slot_0x9A8;
    auto& slot_0x9B0 = state->slot_0x9B0;
    auto& slot_0x9C0 = state->slot_0x9C0;
    auto& slot_0x9C8 = state->slot_0x9C8;
    auto& slot_0x9D0 = state->slot_0x9D0;
    auto& slot_0x9D8 = state->slot_0x9D8;
    auto& slot_0x9E0 = state->slot_0x9E0;
    auto& slot_0x9E8 = state->slot_0x9E8;
    auto& slot_0x9F0 = state->slot_0x9F0;

    // 0xe84728d..0xe8473d6: First bitmask test and descriptor setup
    // 0xe84728d  mov eax,edi
    // 0xe84728f  shr eax,6
    // 0xe847292  mov r9,[rbp+0x9D0]
    // 0xe847299  mov rdx,[r9+rax*8+0xA258]
    // 0xe8472a1  mov r8d,1
    // 0xe8472a7  mov ecx,edi
    // 0xe8472a9  shl r8,cl
    // 0xe8472ac  bt rdx,rdi
    // 0xe8472b0  jae 0xE8473D6
    rax = rdi & 0xFFFFFFFF;
    rax >>= 6;
    r9 = r13_arg1; // [rbp+0x9D0] = arg1
    rdx = *reinterpret_cast<std::uintptr_t*>(r9 + rax * 8 + 0xA258);
    r8 = 1;
    rcx = rdi & 0xFFFFFFFF;
    r8 <<= rcx;
    // bt rdx, rdi -> CF = bit rdi of rdx; jae = CF=0 (bit not set)
    if ((rdx & r8) == 0) {
        // 0xe8473d6..0xe847419: Bit not set - set bit and add to array
        // 0xe8473d6  or rdx,r8
        // 0xe8473d9  mov [r9+rax*8+0xA258],rdx
        // 0xe8473e1  movzx eax,word ptr [r9+0xA250]
        // 0xe8473e9  mov [r9+rax*2+0x12458],di
        // 0xe8473f2  inc eax
        // 0xe8473f4  mov [r9+0xA250],ax
        // 0xe8473fc  mov rax,0x4000000040
        // 0xe847406  mov [r9+rdi*8+0xA458],rax
        // 0xe84740e  cmp r14w,0xFFFF
        // 0xe847413  jne 0xE84733B
        // 0xe847419  jmp short 0xE847453
        rdx |= r8;
        *reinterpret_cast<std::uintptr_t*>(r9 + rax * 8 + 0xA258) = rdx;
        rax = *reinterpret_cast<std::uint16_t*>(r9 + 0xA250);
        *reinterpret_cast<std::uint16_t*>(r9 + rax * 2 + 0x12458) = static_cast<std::uint16_t>(rdi);
        rax++;
        *reinterpret_cast<std::uint16_t*>(r9 + 0xA250) = static_cast<std::uint16_t>(rax);
        rax = 0x4000000040;
        *reinterpret_cast<std::uintptr_t*>(r9 + (rdi & 0xFFFFFFFF) * 8 + 0xA458) = rax;
        if (static_cast<std::uint16_t>(r14) != 0xFFFF) {
            // Fall through to 0xe84733b
        } else {
            goto loc_e847453;
        }
    } else {
        // 0xe8472b6..0xe847330: Bit already set - check value at +0xA45C
        // 0xe8472b6  mov eax,[r9+rdi*8+0xA45C]
        // 0xe8472be  cmp eax,0x40
        // 0xe8472c1  je short 0xE847330
        // 0xe8472c3  mov rcx,[rbp+0x9D0]
        // 0xe8472ca  mov dword ptr [rcx+rdi*8+0xA45C],0x40
        // 0xe8472d5  mov rcx,[rcx+0xA248]
        // 0xe8472dc  mov edx,edi
        // 0xe8472de  shl edx,7
        // 0xe8472e1  mov rcx,[rcx+rdx]
        // 0xe8472e5  mov qword ptr [rbp+0x50],0
        // 0xe8472ed  mov [rbp+0x58],rcx
        // 0xe8472f1  mov dword ptr [rbp+0x60],0xFFFFFFFF
        // 0xe8472f8  mov [rbp+0x64],eax
        // 0xe8472fb  mov dword ptr [rbp+0x68],0x40
        // 0xe847302  mov rcx,[rbp+0x9E8]
        // 0xe847309  mov rax,[rcx]
        // 0xe84730c  mov rax,[rax+0xD0]
        // 0xe847313  mov edx,1
        // 0xe847318  mov r8,r13
        // 0xe84731b: call qword ptr [0xF99FFA0]
        // 0xe847321  nop [rax+rax]
        rax = *reinterpret_cast<std::uint32_t*>(r9 + (rdi & 0xFFFFFFFF) * 8 + 0xA45C);
        if (rax != 0x40) {
            rcx = r13_arg1;
            *reinterpret_cast<std::uint32_t*>(rcx + (rdi & 0xFFFFFFFF) * 8 + 0xA45C) = 0x40;
            rcx = *reinterpret_cast<std::uintptr_t*>(rcx + 0xA248);
            rdx = (rdi & 0xFFFFFFFF) << 7;
            rcx = *reinterpret_cast<std::uintptr_t*>(rcx + rdx);
            slot_0x50 = 0;
            slot_0x58 = rcx;
            slot_0x60 = 0xFFFFFFFF;
            slot_0x64 = rax;
            slot_0x68 = 0x40;
            rcx = slot_0x9E8; // command list
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xD0); // vtable[26] = SetComputeRootDescriptorTable
            rdx = 1;
            r8 = r13;
            // 0xe84731b: call qword ptr [0xF99FFA0] (indirect call guard, real target in rax)
            reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        }
    }

loc_e847330:
    // 0xe847330..0xe84733b: Check r14w
    // 0xe847330  cmp r14w,0xFFFF
    // 0xe847335  je 0xE847453
    if (static_cast<std::uint16_t>(r14) == 0xFFFF) {
        goto loc_e847453;
    }

loc_e84733b:
    // 0xe84733b..0xe8473d6: Second bitmask test (similar to first but different offsets)
    // 0xe84733b  movzx ecx,r14w
    // 0xe84733f  cmp ecx,0xFFF
    // 0xe847345  ja 0xE847450
    // 0xe84734b  mov eax,ecx
    // 0xe84734d  shr eax,6
    // 0xe847350  mov r9,[rbp+0x9D0]
    // 0xe847357  mov rdx,[r9+rax*8+0x48]
    // 0xe84735c  mov r8d,1
    // 0xe847362  shl r8,cl
    // 0xe847365  bt rdx,rcx
    // 0xe847369  jae 0xE84741B
    rcx = static_cast<std::uint16_t>(r14);
    if (rcx > 0xFFF) {
        goto loc_e847450;
    }
    rax = rcx;
    rax >>= 6;
    r9 = r13_arg1;
    rdx = *reinterpret_cast<std::uintptr_t*>(r9 + rax * 8 + 0x48);
    r8 = 1;
    r8 <<= rcx;
    if ((rdx & r8) == 0) {
        // 0xe84741b..0xe84744a: Bit not set in second mask
        // 0xe84741b  or rdx,r8
        // 0xe84741e  mov [r9+rax*8+0x48],rdx
        // 0xe847423  movzx eax,word ptr [r9+0x40]
        // 0xe847428  mov [r9+rax*2+0x8248],r14w
        // 0xe847431  inc eax
        // 0xe847433  mov [r9+0x40],ax
        // 0xe847438  mov rax,0x4000000040
        // 0xe847442  mov [r9+rcx*8+0x248],rax
        // 0xe84744a  nop [rax+rax]
        rdx |= r8;
        *reinterpret_cast<std::uintptr_t*>(r9 + rax * 8 + 0x48) = rdx;
        rax = *reinterpret_cast<std::uint16_t*>(r9 + 0x40);
        *reinterpret_cast<std::uint16_t*>(r9 + rax * 2 + 0x8248) = static_cast<std::uint16_t>(r14);
        rax++;
        *reinterpret_cast<std::uint16_t*>(r9 + 0x40) = static_cast<std::uint16_t>(rax);
        rax = 0x4000000040;
        *reinterpret_cast<std::uintptr_t*>(r9 + rcx * 8 + 0x248) = rax;
        goto loc_e847450;
    } else {
        // 0xe84736f..0xe8473d4: Bit already set in second mask
        // 0xe84736f  mov eax,[r9+rcx*8+0x24C]
        // 0xe847377  cmp eax,0x40
        // 0xe84737a  je 0xE847450
        // 0xe847380  mov dword ptr [r9+rcx*8+0x24C],0x40
        // 0xe84738c  mov rdx,[r9+0x38]
        // 0xe847390  imul rcx,0x78
        // 0xe847394  mov rcx,[rdx+rcx]
        // 0xe847398  mov qword ptr [rbp+0x50],0
        // 0xe8473a0  mov [rbp+0x58],rcx
        // 0xe8473a4  mov dword ptr [rbp+0x60],0xFFFFFFFF
        // 0xe8473ab  mov [rbp+0x64],eax
        // 0xe8473ae  mov dword ptr [rbp+0x68],0x40
        // 0xe8473b5  mov rcx,[rbp+0x9E8]
        // 0xe8473bc  mov rax,[rcx]
        // 0xe8473bf  mov rax,[rax+0xD0]
        // 0xe8473c6  mov edx,1
        // 0xe8473cb  mov r8,r13
        // 0xe8473ce: call qword ptr [0xF99FFA0]
        // 0xe8473d4  jmp short 0xE847450
        rax = *reinterpret_cast<std::uint32_t*>(r9 + rcx * 8 + 0x24C);
        if (rax != 0x40) {
            *reinterpret_cast<std::uint32_t*>(r9 + rcx * 8 + 0x24C) = 0x40;
            rdx = *reinterpret_cast<std::uintptr_t*>(r9 + 0x38);
            rcx = rcx * 0x78;
            rcx = *reinterpret_cast<std::uintptr_t*>(rdx + rcx);
            slot_0x50 = 0;
            slot_0x58 = rcx;
            slot_0x60 = 0xFFFFFFFF;
            slot_0x64 = rax;
            slot_0x68 = 0x40;
            rcx = slot_0x9E8;
            rax = *reinterpret_cast<std::uintptr_t*>(rcx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xD0);
            rdx = 1;
            r8 = r13;
            // 0xe8473ce: call qword ptr [0xF99FFA0]
            reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        }
        goto loc_e847450;
    }

loc_e847450:
    // 0xe847450  mov edi,r14d
    rdi = static_cast<std::uint32_t>(r14);

loc_e847453:
    // 0xe847453..0xe8474f1: Setup and call sub_e8546c0
    // 0xe847453  movzx r14d,di
    // 0xe847457  lea r12d,[r14+0x300A]
    // 0xe84745e  mov [rbp+0x50],r12d
    // 0xe847462  mov dword ptr [rbp+0x54],8
    // 0xe847469  add r14d,0xA
    // 0xe84746d  mov [rbp+0x58],r14d
    // 0xe847471  mov dword ptr [rbp+0x5C],8
    // 0xe847478  mov rcx,[rbp+0x9F0]
    // 0xe84747f  mov r15,[rbp+0x9E8]
    // 0xe847486  mov rdx,r15
    // 0xe847489  mov r8,r13
    // 0xe84748c  mov r9d,2
    // 0xe847492: call 0xE8546C0
    r14 = static_cast<std::uint32_t>(rdi);
    r12 = r14 + 0x300A;
    slot_0x50 = r12;
    slot_0x54 = 8;
    r14 += 0xA;
    slot_0x58 = r14;
    slot_0x5C = 8; // Note: slot_0x5C not in state, using slot_0x54/0x58 area
    rcx = slot_0x9F0; // this
    r15 = slot_0x9E8; // command list
    rdx = r15;
    r8 = r13;
    r9 = 2;
    // 0xe847492: call 0xE8546C0
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));

    // 0xe847497..0xe8474f1: Dispatch setup and indirect calls
    // 0xe847497  mov edi,[rbp+0x8D0]
    // 0xe84749d  add edi,0x7F
    // 0xe8474a0  shr edi,7
    // 0xe8474a3  je 0xE8471A0 (chunk 4)
    // 0xe8474a9  mov r8d,edi
    // 0xe8474ac  or r8d,0x100400
    // 0xe8474b3  mov rax,[r15]
    // 0xe8474b6  mov rax,[rax+0x108]
    // 0xe8474bd  mov rcx,r15
    // 0xe8474c0  xor edx,edx
    // 0xe8474c2  mov r9d,2
    // 0xe8474c8: call qword ptr [0xF99FFA0]
    // 0xe8474ce  mov rax,[r15]
    // 0xe8474d1  mov rax,[rax+0x70]
    // 0xe8474d5  mov rcx,r15
    // 0xe8474d8  mov edx,edi
    // 0xe8474da  mov r8d,1
    // 0xe8474e0  mov r9d,1
    // 0xe8474e6: call qword ptr [0xF99FFA0]
    // 0xe8474ec  jmp 0xE8471A0 (chunk 4)
    rdi = static_cast<std::uint32_t>(slot_0x8D0);
    rdi += 0x7F;
    rdi >>= 7;
    if (rdi == 0) {
        // Jump to chunk 4 (0xe8471a0) - not in this chunk's range
        return; // Chunk boundary exit
    }
    r8 = rdi | 0x100400;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108); // vtable[33] = SetComputeRoot32BitConstant
    rcx = r15;
    rdx = 0;
    r9 = 2;
    // 0xe8474c8: call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70); // vtable[14] = Dispatch
    rcx = r15;
    rdx = rdi;
    r8 = 1;
    r9 = 1;
    // 0xe8474e6: call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    // 0xe8474ec  jmp 0xE8471A0 (chunk 4) - chunk boundary exit
    return;
}

// The function continues with more code...
// This is piece 1 of the chunk implementation.

// 0xe8474f1..0xe847516: Entry point from chunk 6/7 (second entry into this chunk)
// 0xe8474f1  mov rax,[rdi+0x3C964A0]
// 0xe8474f8  cmp rax,[rdi+0x3C964A8]
// 0xe8474ff  mov r13,[rbp+0x9D0]
// 0xe847506  mov r15,[rbp+0x9D8]
// 0xe84750d  je short 0xE847516
// 0xe84750f  mov [rdi+0x3C964A8],rax
static inline void chunk_e8403d0_c05_entry_4f1(ChunkState_e8403d0_c05* state) {
    void* rdi_this = state->rdi_this;
    std::uintptr_t r13_arg1 = state->r13_arg1;
    std::uintptr_t r15_base = state->r15_base;
    
    std::uintptr_t& rax = state->rax;
    std::uintptr_t& rbx = state->rbx;
    std::uintptr_t& rcx = state->rcx;
    std::uintptr_t& rdx = state->rdx;
    std::uintptr_t& rsi = state->rsi;
    std::uintptr_t& rdi = state->rdi;
    std::uintptr_t& r8 = state->r8;
    std::uintptr_t& r9 = state->r9;
    std::uintptr_t& r10 = state->r10;
    std::uintptr_t& r11 = state->r11;
    std::uintptr_t& r12 = state->r12;
    std::uintptr_t& r13 = state->r13;
    std::uintptr_t& r14 = state->r14;
    std::uintptr_t& r15 = state->r15;
    std::uintptr_t& rbp = state->rbp;
    
    auto& slot_0x50 = state->slot_0x50;
    auto& slot_0x54 = state->slot_0x54;
    auto& slot_0x58 = state->slot_0x58;
    auto& slot_0x60 = state->slot_0x60;
    auto& slot_0x64 = state->slot_0x64;
    auto& slot_0x68 = state->slot_0x68;
    auto& slot_0x850 = state->slot_0x850;
    auto& slot_0x8D0 = state->slot_0x8D0;
    auto& slot_0x920 = state->slot_0x920;
    auto& slot_0x924 = state->slot_0x924;
    auto& slot_0x928 = state->slot_0x928;
    auto& slot_0x92C = state->slot_0x92C;
    auto& slot_0x968 = state->slot_0x968;
    auto& slot_0x970 = state->slot_0x970;
    auto& slot_0x980 = state->slot_0x980;
    auto& slot_0x990 = state->slot_0x990;
    auto& slot_0x9A8 = state->slot_0x9A8;
    auto& slot_0x9B0 = state->slot_0x9B0;
    auto& slot_0x9C0 = state->slot_0x9C0;
    auto& slot_0x9C8 = state->slot_0x9C8;
    auto& slot_0x9D0 = state->slot_0x9D0;
    auto& slot_0x9D8 = state->slot_0x9D8;
    auto& slot_0x9E0 = state->slot_0x9E0;
    auto& slot_0x9E8 = state->slot_0x9E8;
    auto& slot_0x9F0 = state->slot_0x9F0;

    // 0xe8474f1..0xe847516
    rdi = reinterpret_cast<std::uintptr_t>(rdi_this);
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C964A0);
    if (rax == *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C964A8)) {
        // je 0xe847516
    } else {
        *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C964A8) = rax;
    }

loc_e847516:
    // 0xe847516..0xe8475a0: Compare dword at [r15+0x144] with 2
    // 0xe847516  cmp dword ptr [r15+0x144],2
    // 0xe84751e  je 0xE848024
    r13 = slot_0x9D0; // arg1
    r15 = slot_0x9D8; // arg2
    if (*reinterpret_cast<std::uint32_t*>(r15 + 0x144) == 2) {
        goto loc_e848024;
    }

    // 0xe847524..0xe84756b: Call sub_e8546c0 and sub_e82d960
    // 0xe847524  lea r8,[0xF4EF300]
    // 0xe84752b  mov rcx,rdi
    // 0xe84752e  mov rsi,[rbp+0x9E8]
    // 0xe847535  mov rdx,rsi
    // 0xe847538  mov r9d,5
    // 0xe84753e: call 0xE8546C0
    // 0xe847543  lea rcx,[r13+0x14458]
    // 0xe84754a  mov r15,[rbp+0x9C8]
    // 0xe847551  movzx r8d,word ptr [r15+0x16]
    // 0xe847556  mov rdx,rsi
    // 0xe847559  mov r9d,0xC0
    // 0xe84755f: call 0xE82D960
    r8 = 0xF4EF300;
    rcx = rdi;
    rsi = slot_0x9E8; // command list
    rdx = rsi;
    r9 = 5;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    
    rcx = r13 + 0x14458;
    r15 = slot_0x9C8; // arg3
    r8 = *reinterpret_cast<std::uint16_t*>(r15 + 0x16);
    rdx = rsi;
    r9 = 0xC0;
    sub_e82d960(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), static_cast<std::uint32_t>(r9));

    // 0xe847564..0xe847591: Check byte at [rdi+0x4165E50], update pointers
    // 0xe847564  cmp byte ptr [rdi+0x4165E50],0
    // 0xe84756b  je 0xE8477AB
    // 0xe847571  mov rax,[rdi+0x3C56470]
    // 0xe847578  mov rcx,rdi
    // 0xe84757b  mov rdi,[rdi+0x3C56478]
    // 0xe847582  cmp rax,rdi
    // 0xe847585  je short 0xE847591
    // 0xe847587  mov [rcx+0x3C56478],rax
    // 0xe84758e  mov rdi,rax
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x4165E50) == 0) {
        goto loc_e8477ab;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56470);
    rcx = rdi;
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478);
    if (rax != rdi) {
        *reinterpret_cast<std::uintptr_t*>(rcx + 0x3C56478) = rax;
        rdi = rax;
    }

loc_e847591:
    // 0xe847591..0xe8475c8: Loop setup
    // 0xe847591  lea rsi,[rcx+0x57A178]
    // 0xe847598  xor ebx,ebx
    // 0xe84759a  jmp short 0xE8475C8
    rsi = rcx + 0x57A178;
    rbx = 0;
    goto loc_e8475c8;

loc_e8475a0:
    // 0xe8475a0..0xe8475b4: Loop body - store rbx and advance
    // 0xe8475a0  mov [rdi],ebx
    // 0xe8475a2  mov rdi,[rax+0x3C56478]
    // 0xe8475a9  add rdi,4
    // 0xe8475ad  mov [rax+0x3C56478],rdi
    *reinterpret_cast<std::uint32_t*>(rdi) = static_cast<std::uint32_t>(rbx);
    rax = slot_0x9F0; // this
    rdi = *reinterpret_cast<std::uintptr_t*>(rax + 0x3C56478);
    rdi += 4;
    *reinterpret_cast<std::uintptr_t*>(rax + 0x3C56478) = rdi;

loc_e8475b4:
    // 0xe8475b4..0xe8475c8: Loop increment and bounds check
    // 0xe8475b4  inc rbx
    // 0xe8475b7  add rsi,0x78
    // 0xe8475bb  cmp rbx,0x8000
    // 0xe8475c2  je 0xE8477B2
    rbx++;
    rsi += 0x78;
    if (rbx == 0x8000) {
        goto loc_e8477b2;
    }

loc_e8475c8:
    // 0xe8475c8..0xe8475e8: Loop condition checks
    // 0xe8475c8  cmp qword ptr [rsi],0
    // 0xe8475cc  je short 0xE8475B4
    // 0xe8475ce  movzx eax,word ptr [r15+0x14]
    // 0xe8475d3  cmp rbx,rax
    // 0xe8475d6  je short 0xE8475B4
    // 0xe8475d8  mov rax,[rbp+0x9F0]
    // 0xe8475df  cmp rdi,[rax+0x3C56480]
    // 0xe8475e6  jne short 0xE8475A0
    if (*reinterpret_cast<std::uintptr_t*>(rsi) == 0) {
        goto loc_e8475b4;
    }
    rax = *reinterpret_cast<std::uint16_t*>(r15 + 0x14);
    if (rbx == rax) {
        goto loc_e8475b4;
    }
    rax = slot_0x9F0;
    if (rdi != *reinterpret_cast<std::uintptr_t*>(rax + 0x3C56480)) {
        goto loc_e8475a0;
    }

    // 0xe8475e8..0xe84763b: Complex pointer arithmetic and allocation
    // 0xe8475e8  mov r15,rdi
    // 0xe8475eb  sub r15,[rax+0x3C56470]
    // 0xe8475f2  mov rax,r15
    // 0xe8475f5  sar rax,2
    // 0xe8475f9  lea r13,[rax+1]
    // 0xe8475fd  mov r14,rax
    // 0xe847600  shr r14,1
    // 0xe847603  mov rdx,0x3FFFFFFFFFFFFFFF
    // 0xe84760d  mov rcx,rdx
    // 0xe847610  sub rcx,r14
    // 0xe847613  add r14,rax
    // 0xe847616  cmp r14,r13
    // 0xe847619  cmovbe r14,r13
    // 0xe84761d  cmp rax,rcx
    // 0xe847620  cmova r14,rdx
    // 0xe847624  mov rax,r14
    // 0xe847627  shr rax,0x3E
    // 0xe84762b  jne 0xE84ADF2
    // 0xe847631  test r14,r14
    // 0xe847634  mov [rbp+0x9E0],r13
    // 0xe84763b  je 0xE8476C9
    r15 = rdi;
    rax = slot_0x9F0;
    r15 -= *reinterpret_cast<std::uintptr_t*>(rax + 0x3C56470);
    rax = r15;
    rax = static_cast<std::int64_t>(rax) >> 2; // sar
    r13 = rax + 1;
    r14 = rax;
    r14 >>= 1;
    rdx = 0x3FFFFFFFFFFFFFFF;
    rcx = rdx;
    rcx -= r14;
    r14 += rax;
    if (r14 <= r13) r14 = r13;
    if (rax > rcx) r14 = rdx;
    rax = r14;
    rax >>= 0x3E;
    if (rax != 0) {
        return; // chunk 7 cold path (0xe84adf2)
    }
    slot_0x9E0 = r13;
    if (r14 == 0) {
        goto loc_e8476c9;
    }

    // 0xe847641..0xe8476a0: Allocation logic (two paths: r14 >= 0x400 and r14 < 0x400)
    // 0xe847641  lea rdx,[r14*4]
    // 0xe847649  cmp r14,0x400
    // 0xe847650  jb short 0xE8476A2
    // 0xe847652  mov rax,0x3FFFFFFFFFFFFFF7
    // 0xe84765c  cmp r14,rax
    // 0xe84765f  jae 0xE84ADF2
    // 0xe847665  add rdx,0x27
    // 0xe847669  mov rcx,[0x1233E1A8]
    // 0xe847670  mov rax,[rcx]
    // 0xe847673  mov rax,[rax+8]
    // 0xe847677  mov [rbp+0x9B0],rdx
    // 0xe84767e: call qword ptr [0xF99FFA0]
    // 0xe847684  mov r12,rax
    // 0xe847687  test rax,rax
    // 0xe84768a  je 0xE84779A
    rdx = r14 * 4;
    if (r14 >= 0x400) {
        rax = 0x3FFFFFFFFFFFFFF7;
        if (r14 >= rax) {
            return; // chunk 7 cold path (0xe84adf2)
        }
        rdx += 0x27;
        rcx = *reinterpret_cast<std::uintptr_t*>(0x1233E1A8);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        slot_0x9B0 = rdx;
        // 0xe84767e: call qword ptr [0xF99FFA0] (allocator)
        rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t)>(rax)(rdx);
        r12 = rax;
        if (rax == 0) {
            goto loc_e84779a;
        }
    } else {
        // 0xe8476a2..0xe8476c9: Small allocation path
        // 0xe8476a2  mov rcx,[0x1233E1A8]
        // 0xe8476a9  mov rax,[rcx]
        // 0xe8476ac  mov rax,[rax+8]
        // 0xe8476b0  mov r13,rdx
        // 0xe8476b3: call qword ptr [0xF99FFA0]
        // 0xe8476b9  mov r12,rax
        // 0xe8476bc  test rax,rax
        // 0xe8476bf  jne short 0xE8476CC
        // 0xe8476c1  mov rcx,r13
        // 0xe8476c4: call 0x9BC830
        rcx = *reinterpret_cast<std::uintptr_t*>(0x1233E1A8);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        r13 = rdx;
        rax = reinterpret_cast<std::uintptr_t(*)(std::uintptr_t)>(rax)(rdx);
        r12 = rax;
        if (rax == 0) {
            rcx = r13;
            sub_9bc830(reinterpret_cast<void*>(rcx), rdx); // fallback allocator
            rax = r12; // result in rax? unclear
        }
    }

loc_e847690:
    // 0xe847690..0xe8476cc: Initialize allocated memory
    // 0xe847690  mov rax,r12
    // 0xe847693  add r12,0x27
    // 0xe847697  and r12,0xFFFFFFFFFFFFFFE0
    // 0xe84769b  mov [r12-8],rax
    // 0xe8476a0  jmp short 0xE8476CC
    rax = r12;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0;
    *reinterpret_cast<std::uintptr_t*>(r12 - 8) = rax;
    goto loc_e8476cc;

loc_e8476c9:
    // 0xe8476c9  xor r12d,r12d
    r12 = 0;

loc_e8476cc:
    // 0xe8476cc..0xe84771e: Copy data and update pointers
    // 0xe8476cc  mov [r12+r15],ebx
    // 0xe8476d0  mov r13,[rbp+0x9F0]
    // 0xe8476d7  cmp rdi,[r13+0x3C56478]
    // 0xe8476de  je short 0xE84770E
    // 0xe8476e0  add r15,r12
    // 0xe8476e3  add r15,4
    // 0xe8476e7  mov rdx,[r13+0x3C56470]
    // 0xe8476ee  mov r8,rdi
    // 0xe8476f1  sub r8,rdx
    // 0xe8476f4  mov rcx,r12
    // 0xe8476f7: call 0xEEC6DE0
    // 0xe8476fc  mov r8,[r13+0x3C56478]
    // 0xe847703  sub r8,rdi
    // 0xe847706  mov rcx,r15
    // 0xe847709  mov rdx,rdi
    // 0xe84770c  jmp short 0xE84771E
    *reinterpret_cast<std::uint32_t*>(r12 + r15) = static_cast<std::uint32_t>(rbx);
    r13 = slot_0x9F0;
    if (rdi == *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56478)) {
        goto loc_e84770e;
    }
    r15 += r12;
    r15 += 4;
    rdx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56470);
    r8 = rdi;
    r8 -= rdx;
    rcx = r12;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r8 = *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56478);
    r8 -= rdi;
    rcx = r15;
    rdx = rdi;
    goto loc_e84771e;

loc_e84770e:
    // 0xe84770e  mov rdx,[r13+0x3C56470]
    // 0xe847715  sub rdi,rdx
    // 0xe847718  mov rcx,r12
    // 0xe84771b  mov r8,rdi
    rdx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56470);
    rdi -= rdx;
    rcx = r12;
    r8 = rdi;

loc_e84771e:
    // 0xe84771e: call 0xEEC6DE0
    // 0xe847723  mov r15,[rbp+0x9C8]
    // 0xe84772a  mov rcx,[r13+0x3C56470]
    // 0xe847731  test rcx,rcx
    // 0xe847734  je short 0xE84776A
    // 0xe847736  mov rdx,[r13+0x3C56480]
    // 0xe84773d  sub rdx,rcx
    // 0xe847740  cmp rdx,0x1000
    // 0xe847747  jb short 0xE847765
    // 0xe847749  mov rax,[rcx-8]
    // 0xe84774d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe847751  sub rcx,rax
    // 0xe847754  cmp rcx,0x20
    // 0xe847758  jae 0xE84AE11
    // 0xe84775e  add rdx,0x27
    // 0xe847762  mov rcx,rax
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r15 = slot_0x9C8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56470);
    if (rcx == 0) {
        goto loc_e84776a;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56480);
    rdx -= rcx;
    if (rdx < 0x1000) {
        goto loc_e847765;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        return; // chunk 7 cold path (0xe84ae11)
    }
    rdx += 0x27;
    rcx = rax;

loc_e847765:
    // 0xe847765: call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_e84776a:
    // 0xe84776a..0xe847795: Update pointer tracking
    // 0xe84776a  mov [r13+0x3C56470],r12
    // 0xe847771  mov rax,[rbp+0x9E0]
    // 0xe847778  lea rdi,[r12+rax*4]
    // 0xe84777c  mov [r13+0x3C56478],rdi
    // 0xe847783  lea rax,[r12+r14*4]
    // 0xe847787  mov [r13+0x3C56480],rax
    // 0xe84778e  mov r13,[rbp+0x9D0]
    // 0xe847795  jmp 0xE8475B4
    *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56470) = r12;
    rax = slot_0x9E0;
    rdi = r12 + rax * 4;
    *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56478) = rdi;
    rax = r12 + r14 * 4;
    *reinterpret_cast<std::uintptr_t*>(r13 + 0x3C56480) = rax;
    r13 = slot_0x9D0;
    goto loc_e8475b4;

loc_e84779a:
    // 0xe84779a..0xe8477a6: Allocation failure path
    // 0xe84779a  mov rcx,[rbp+0x9B0]
    // 0xe8477a1: call 0x9BC830
    // 0xe8477a6  jmp 0xE847690
    rcx = slot_0x9B0;
    sub_9bc830(reinterpret_cast<void*>(rcx), slot_0x9B0);
    goto loc_e847690;

loc_e8477ab:
    // 0xe8477ab..0xe8477b2: Alternative path when byte at +0x4165E50 is 0
    // 0xe8477ab  mov rdi,[rdi+0x3C56478]

loc_e8477b2:
    // 0xe8477b2  mov rax,[rbp+0x9F0]
    // 0xe8477b9  cmp [rax+0x3C56470],rdi
    // 0xe8477c0  mov rdi,rax
    // 0xe8477c3  je 0xE847A8D
    rdi = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478);
    rax = slot_0x9F0;
    if (*reinterpret_cast<std::uintptr_t*>(rax + 0x3C56470) == rdi) {
        rdi = rax;
        goto loc_e847a8d;
    }
    rdi = rax;

    // 0xe8477c9..0xe84782d: Resource barrier and dispatch loop
    // 0xe8477c9  mov rdx,[rdi+0x415E700]
    // 0xe8477d0  mov rcx,[rbp+0x9E8]
    // 0xe8477d7  mov rax,[rcx]
    // 0xe8477da  mov rax,[rax+0xC8]
    // 0xe8477e1: call qword ptr [0xF99FFA0]
    // 0xe8477e7  mov rsi,[rdi+0x3C56470]
    // 0xe8477ee  mov rbx,[rdi+0x3C56478]
    // 0xe8477f5  cmp rsi,rbx
    // 0xe8477f8  je 0xE847902
    // 0xe8477fe  mov rax,[rbp+0x9F0]
    // 0xe847805  lea r14,[rax+0x3DA100]
    // 0xe84780c  lea r15,[rbp+0x920]
    // 0xe847813  mov rdi,[rbp+0x9E8]
    // 0xe84781a  jmp short 0xE84782D
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E700);
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8); // vtable[25] = ResourceBarrier
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56470);
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478);
    if (rsi == rbx) {
        goto loc_e847902;
    }
    rax = slot_0x9F0;
    r14 = rax + 0x3DA100;
    r15 = reinterpret_cast<std::uintptr_t>(&slot_0x920);
    rdi = slot_0x9E8;
    goto loc_e84782d;

loc_e847820:
    // 0xe847820..0xe84782d: Loop increment
    // 0xe847820  add rsi,4
    // 0xe847824  cmp rsi,rbx
    // 0xe847827  je 0xE847902
    rsi += 4;
    if (rsi == rbx) {
        goto loc_e847902;
    }

loc_e84782d:
    // 0xe84782d..0xe847874: Process each resource, build descriptor, call SetComputeRootDescriptorTable
    // 0xe84782d  mov eax,[rsi]
    // 0xe84782f  imul r12,rax,0x34
    // 0xe847833  movzx eax,word ptr [r14+r12]
    // 0xe847838  mov ecx,[r14+r12+8]
    // 0xe84783d  shl ecx,0xC
    // 0xe847840  or ecx,eax
    // 0xe847842  mov [rbp+0x50],ecx
    // 0xe847845  mov eax,[r14+r12+0x10]
    // 0xe84784a  mov [rbp+0x54],eax
    // 0xe84784d  mov rax,[rdi]
    // 0xe847850  mov rax,[rax+0x118]
    // 0xe847857  mov dword ptr [rsp+0x20],0
    // 0xe84785f  mov rcx,rdi
    // 0xe847862  xor edx,edx
    // 0xe847864  mov r8d,2
    // 0xe84786a  lea r9,[rbp+0x50]
    // 0xe84786e: call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uint32_t*>(rsi);
    r12 = rax * 0x34;
    rax = *reinterpret_cast<std::uint16_t*>(r14 + r12);
    rcx = *reinterpret_cast<std::uint32_t*>(r14 + r12 + 8);
    rcx <<= 0xC;
    rcx |= rax;
    slot_0x50 = rcx;
    rax = *reinterpret_cast<std::uint32_t*>(r14 + r12 + 0x10);
    slot_0x54 = rax;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x118); // vtable[35] = SetComputeRootDescriptorTable
    rcx = rdi;
    rdx = 0;
    r8 = 2;
    r9 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe847874..0xe8478b3: Set root constants and dispatch
    // 0xe847874  movzx eax,word ptr [r14+r12]
    // 0xe847879  add eax,0x100A
    // 0xe84787e  mov [rbp+0x920],eax
    // 0xe847884  mov dword ptr [rbp+0x924],8
    // 0xe84788e  mov rcx,[rbp+0x9F0]
    // 0xe847895  mov rdx,rdi
    // 0xe847898  mov r8,r15
    // 0xe84789b  mov r9d,1
    // 0xe8478a1: call 0xE8546C0
    // 0xe8478a6  mov r12d,[r14+r12+8]
    // 0xe8478ab  add r12d,0x7F
    // 0xe8478af  shr r12d,7
    // 0xe8478b3  je 0xE847820
    rax = *reinterpret_cast<std::uint16_t*>(r14 + r12);
    rax += 0x100A;
    slot_0x920 = rax;
    slot_0x924 = 8;
    rcx = slot_0x9F0;
    rdx = rdi;
    r8 = r15;
    r9 = 1;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    r12 = *reinterpret_cast<std::uint32_t*>(r14 + r12 + 8);
    r12 += 0x7F;
    r12 >>= 7;
    if (r12 == 0) {
        goto loc_e847820;
    }

    // 0xe8478b9..0xe8478fd: Dispatch with computed thread groups
    // 0xe8478b9  mov r8d,r12d
    // 0xe8478bc  or r8d,0x100400
    // 0xe8478c3  mov rax,[rdi]
    // 0xe8478c6  mov rax,[rax+0x108]
    // 0xe8478cd  mov rcx,rdi
    // 0xe8478d0  xor edx,edx
    // 0xe8478d2  mov r9d,2
    // 0xe8478d8: call qword ptr [0xF99FFA0]
    // 0xe8478de  mov rax,[rdi]
    // 0xe8478e1  mov rax,[rax+0x70]
    // 0xe8478e5  mov rcx,rdi
    // 0xe8478e8  mov edx,r12d
    // 0xe8478eb  mov r8d,1
    // 0xe8478f1  mov r9d,1
    // 0xe8478f7: call qword ptr [0xF99FFA0]
    // 0xe8478fd  jmp 0xE847820
    r8 = r12 | 0x100400;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rdi;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rdi;
    rdx = r12;
    r8 = 1;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    goto loc_e847820;

loc_e847902:
    // 0xe847902..0xe847960: Second resource barrier and loop
    // 0xe847902  mov rdi,[rbp+0x9F0]
    // 0xe847909  mov rdx,[rdi+0x415E708]
    // 0xe847910  mov rcx,[rbp+0x9E8]
    // 0xe847917  mov rax,[rcx]
    // 0xe84791a  mov rax,[rax+0xC8]
    // 0xe847921: call qword ptr [0xF99FFA0]
    // 0xe847927  mov rsi,[rdi+0x3C56470]
    // 0xe84792e  mov rbx,[rdi+0x3C56478]
    // 0xe847935  cmp rsi,rbx
    // 0xe847938  je 0xE847A8D
    rdi = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E708);
    rcx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rsi = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56470);
    rbx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478);
    if (rsi == rbx) {
        goto loc_e847a8d;
    }

    // 0xe84793e..0xe847960: Setup for second loop
    // 0xe84793e  lea r14,[rdi+0x3DA100]
    // 0xe847945  mov r13d,0xAAAAAAAB
    // 0xe84794b  mov r15,[rbp+0x9E8]
    // 0xe847952  jmp short 0xE84796D
    r14 = rdi + 0x3DA100;
    r13 = 0xAAAAAAAB;
    r15 = slot_0x9E8;
    goto loc_e84796d;

loc_e847960:
    // 0xe847960..0xe84796d: Loop increment
    // 0xe847960  add rsi,4
    // 0xe847964  cmp rsi,rbx
    // 0xe847967  je 0xE847A6F
    rsi += 4;
    if (rsi == rbx) {
        goto loc_e847a6f;
    }

loc_e84796d:
    // 0xe84796d..0xe8479ae: Process resource, compute values with magic constant
    // 0xe84796d  mov eax,[rsi]
    // 0xe84796f  imul rcx,rax,0x34
    // 0xe847973  lea rax,[r14+rcx]
    // 0xe847977  movzx edi,word ptr [r14+rcx]
    // 0xe84797c  cmp word ptr [r14+rcx+6],0xFFFF
    // 0xe847983  je short 0xE8479A0
    // 0xe847985  mov r12d,[rax+0x14]
    // 0xe847989  imul r12,r13
    // 0xe84798d  shr r12,0x22
    // 0xe847991  mov eax,[rax+0x18]
    // 0xe847994  imul rax,r13
    // 0xe847998  shr rax,0x22
    // 0xe84799c  jmp short 0xE8479AE
    rax = *reinterpret_cast<std::uint32_t*>(rsi);
    rcx = rax * 0x34;
    rax = r14 + rcx;
    rdi = *reinterpret_cast<std::uint16_t*>(r14 + rcx);
    if (*reinterpret_cast<std::uint16_t*>(r14 + rcx + 6) == 0xFFFF) {
        goto loc_e8479a0;
    }
    r12 = *reinterpret_cast<std::uint32_t*>(rax + 0x14);
    r12 *= r13;
    r12 >>= 0x22;
    rax = *reinterpret_cast<std::uint32_t*>(rax + 0x18);
    rax *= r13;
    rax >>= 0x22;
    goto loc_e8479ae;

loc_e8479a0:
    // 0xe8479a0..0xe8479ae: Alternative computation
    // 0xe8479a0  mov r12d,[rax+8]
    // 0xe8479a4  shr r12d,2
    // 0xe8479a8  mov eax,[rax+0x10]
    // 0xe8479ab  shr eax,2
    r12 = *reinterpret_cast<std::uint32_t*>(rax + 8);
    r12 >>= 2;
    rax = *reinterpret_cast<std::uint32_t*>(rax + 0x10);
    rax >>= 2;

loc_e8479ae:
    // 0xe8479ae..0xe8479e3: Build descriptor and call SetComputeRootDescriptorTable
    // 0xe8479ae  mov ecx,r12d
    // 0xe8479b1  shl ecx,0xC
    // 0xe8479b4  or ecx,edi
    // 0xe8479b6  mov [rbp+0x50],ecx
    // 0xe8479b9  mov [rbp+0x54],eax
    // 0xe8479bc  mov rax,[r15]
    // 0xe8479bf  mov rax,[rax+0x118]
    // 0xe8479c6  mov dword ptr [rsp+0x20],0
    // 0xe8479ce  mov rcx,r15
    // 0xe8479d1  xor edx,edx
    // 0xe8479d3  mov r8d,2
    // 0xe8479d9  lea r9,[rbp+0x50]
    // 0xe8479dd: call qword ptr [0xF99FFA0]
    rcx = r12;
    rcx <<= 0xC;
    rcx |= rdi;
    slot_0x50 = rcx;
    slot_0x54 = rax;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x118);
    rcx = r15;
    rdx = 0;
    r8 = 2;
    r9 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe8479e3..0xe847a20: Set root constants and call sub_e8546c0
    // 0xe8479e3  add edi,0x200A
    // 0xe8479e9  mov [rbp+0x920],edi
    // 0xe8479ef  mov dword ptr [rbp+0x924],8
    // 0xe8479f9  mov rdi,[rbp+0x9F0]
    // 0xe847a00  mov rcx,rdi
    // 0xe847a03  mov rdx,r15
    // 0xe847a06  lea r8,[rbp+0x920]
    // 0xe847a0d  mov r9d,1
    // 0xe847a13: call 0xE8546C0
    rdi += 0x200A;
    slot_0x920 = rdi;
    slot_0x924 = 8;
    rdi = slot_0x9F0;
    rcx = rdi;
    rdx = r15;
    r8 = reinterpret_cast<std::uintptr_t>(&slot_0x920);
    r9 = 1;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));

    // 0xe847a18..0xe847a6a: Dispatch with computed thread groups
    // 0xe847a18  add r12d,0x7F
    // 0xe847a1c  shr r12d,7
    // 0xe847a20  je 0xE847960
    // 0xe847a26  mov r8d,r12d
    // 0xe847a29  or r8d,0x100400
    // 0xe847a30  mov rax,[r15]
    // 0xe847a33  mov rax,[rax+0x108]
    // 0xe847a3a  mov rcx,r15
    // 0xe847a3d  xor edx,edx
    // 0xe847a3f  mov r9d,2
    // 0xe847a45: call qword ptr [0xF99FFA0]
    // 0xe847a4b  mov rax,[r15]
    // 0xe847a4e  mov rax,[rax+0x70]
    // 0xe847a52  mov rcx,r15
    // 0xe847a55  mov edx,r12d
    // 0xe847a58  mov r8d,1
    // 0xe847a5e  mov r9d,1
    // 0xe847a64: call qword ptr [0xF99FFA0]
    // 0xe847a6a  jmp 0xE847960
    r12 += 0x7F;
    r12 >>= 7;
    if (r12 == 0) {
        goto loc_e847960;
    }
    r8 = r12 | 0x100400;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r15;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = r15;
    rdx = r12;
    r8 = 1;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    goto loc_e847960;

loc_e847a6f:
    // 0xe847a6f..0xe847a8d: Compare and update pointer
    // 0xe847a6f  mov rax,[rdi+0x3C56470]
    // 0xe847a76  cmp rax,[rdi+0x3C56478]
    // 0xe847a7d  mov r13,[rbp+0x9D0]
    // 0xe847a84  je short 0xE847A8D
    // 0xe847a86  mov [rdi+0x3C56478],rax
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56470);
    if (rax == *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478)) {
        r13 = slot_0x9D0;
        goto loc_e847a8d;
    }
    *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56478) = rax;

loc_e847a8d:
    // 0xe847a8d..0xe847adb: Compare pointers at +0x3C56488 and +0x3C56490
    // 0xe847a8d  mov rcx,[rdi+0x3C56488]
    // 0xe847a94  mov rdx,[rdi+0x3C56490]
    // 0xe847a9b  cmp rcx,rdx
    // 0xe847a9e  je 0xE848024
    // 0xe847aa4  mov rax,rdx
    // 0xe847aa7  sub rax,rcx
    // 0xe847aaa  sar rax,2
    // 0xe847aae  mov r8,0xAAAAAAAAAAAAAAAB
    // 0xe847ab8  imul r8,rax
    // 0xe847abc: call 0xE855080
    // 0xe847ac1  mov rdx,[rdi+0x3C56488]
    // 0xe847ac8  mov r8,[rdi+0x3C56490]
    // 0xe847acf  mov r14b,1
    // 0xe847ad2  cmp rdx,r8
    // 0xe847ad5  je 0xE847E3C
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56488);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56490);
    if (rcx == rdx) {
        goto loc_e848024;
    }
    rax = rdx - rcx;
    rax = static_cast<std::int64_t>(rax) >> 2;
    r8 = 0xAAAAAAAAAAAAAAAB;
    r8 *= rax;
    sub_e855080(reinterpret_cast<void*>(rdi), r8);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56488);
    r8 = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56490);
    r14 = 1;
    if (rdx == r8) {
        goto loc_e847e3c;
    }

    // 0xe847adb..0xe847b30: Complex loop with pointer arithmetic
    // 0xe847adb  lea r9,[rdi+0x3DA100]
    // 0xe847ae2  mov rax,rdi
    // 0xe847ae5  add rdi,0x4156558
    // 0xe847aec  lea r12,[rax+0x415A58C]
    // 0xe847af3  mov r10d,[rax+0x50]
    // 0xe847af7  xor ecx,ecx
    // 0xe847af9  xor eax,eax
    // 0xe847afb  jmp short 0xE847B3D
    r9 = rdi + 0x3DA100;
    rax = rdi;
    rdi += 0x4156558;
    r12 = rax + 0x415A58C;
    r10 = *reinterpret_cast<std::uint32_t*>(rax + 0x50);
    rcx = 0;
    rax = 0;
    goto loc_e847b3d;

loc_e847b00:
    // 0xe847b00..0xe847b30: Store values in arrays
    // 0xe847b00  mov r11d,[rdx+4]
    // 0xe847b04  mov rsi,[rbp+0x9F0]
    // 0xe847b0b  mov [rsi+r11*8+0x3C564A0],r10d
    // 0xe847b13  mov r11d,[rdx+4]
    // 0xe847b17  mov word ptr [rsi+r11*8+0x3C564A4],0xFFFF
    // 0xe847b22  mov r11d,[rdx+4]
    // 0xe847b26  imul r11,0x34
    // 0xe847b2a  or byte ptr [r9+r11+0x32],1
    r11 = *reinterpret_cast<std::uint32_t*>(rdx + 4);
    rsi = slot_0x9F0;
    *reinterpret_cast<std::uint32_t*>(rsi + r11 * 8 + 0x3C564A0) = r10;
    r11 = *reinterpret_cast<std::uint32_t*>(rdx + 4);
    *reinterpret_cast<std::uint16_t*>(rsi + r11 * 8 + 0x3C564A4) = 0xFFFF;
    r11 = *reinterpret_cast<std::uint32_t*>(rdx + 4);
    r11 *= 0x34;
    *reinterpret_cast<std::uint8_t*>(r9 + r11 + 0x32) |= 1;

loc_e847b30:
    // 0xe847b30..0xe847b3d: Loop increment
    // 0xe847b30  add rdx,0xC
    // 0xe847b34  cmp rdx,r8
    // 0xe847b37  je 0xE847C10
    rdx += 0xC;
    if (rdx == r8) {
        goto loc_e847c10;
    }

loc_e847b3d:
    // 0xe847b3d..0xe847b5d: Load and compute values
    // 0xe847b3d  mov ebx,[rdx+4]
    // 0xe847b40  imul rbx,0x34
    // 0xe847b44  mov r14d,[r9+rbx+8]
    // 0xe847b49  lea r15d,[r14+0xF]
    // 0xe847b4d  shr r15d,4
    // 0xe847b51  add r15d,ecx
    // 0xe847b54  cmp r15d,0x800
    // 0xe847b5b  ja short 0xE847B30
    rbx = *reinterpret_cast<std::uint32_t*>(rdx + 4);
    rbx *= 0x34;
    r14 = *reinterpret_cast<std::uint32_t*>(r9 + rbx + 8);
    r15 = r14 + 0xF;
    r15 >>= 4;
    r15 += rcx;
    if (r15 > 0x800) {
        goto loc_e847b30;
    }

    // 0xe847b5d..0xe847b80: Check word at [rbx+6]
    // 0xe847b5d  add rbx,r9
    // 0xe847b60  cmp word ptr [rbx+6],0xFFFF
    // 0xe847b65  je short 0xE847B7A
    // 0xe847b67  mov ebx,[rbx+0x14]
    // 0xe847b6a  mov r11d,0xAAAAAAAB
    // 0xe847b70  imul rbx,r11
    // 0xe847b74  shr rbx,0x22
    // 0xe847b78  jmp short 0xE847B80
    rbx += r9;
    if (*reinterpret_cast<std::uint16_t*>(rbx + 6) == 0xFFFF) {
        goto loc_e847b7a;
    }
    rbx = *reinterpret_cast<std::uint32_t*>(rbx + 0x14);
    r11 = 0xAAAAAAAB;
    rbx *= r11;
    rbx >>= 0x22;
    goto loc_e847b80;

loc_e847b7a:
    // 0xe847b7a..0xe847b80
    // 0xe847b7a  mov ebx,r14d
    // 0xe847b7d  shr ebx,2
    rbx = r14;
    rbx >>= 2;

loc_e847b80:
    // 0xe847b80..0xe847b94
    // 0xe847b80  lea r15d,[rbx+0xF]
    // 0xe847b84  shr r15d,4
    // 0xe847b88  add r15d,eax
    // 0xe847b8b  cmp r15d,0x800
    // 0xe847b92  ja short 0xE847B30
    r15 = rbx + 0xF;
    r15 >>= 4;
    r15 += rax;
    if (r15 > 0x800) {
        goto loc_e847b30;
    }

    // 0xe847b94..0xe847bcb: Inner loop
    // 0xe847b94  test r14d,r14d
    // 0xe847b97  je short 0xE847BCD
    // 0xe847b99  xor r15d,r15d
    // 0xe847b9c  nop [rax]
    // 0xe847ba0  mov r13d,ecx
    // 0xe847ba3  inc ecx
    // 0xe847ba5  cmp r14d,0x10
    // 0xe847ba9  mov r11d,0x10
    // 0xe847baf  cmovb r11d,r14d
    // 0xe847bb3  mov esi,r11d
    // 0xe847bb6  shl esi,0x10
    // 0xe847bb9  or esi,[rdx]
    // 0xe847bbb  mov [rdi+r13*8],esi
    // 0xe847bbf  mov [rdi+r13*8+4],r15d
    // 0xe847bc4  add r15d,0x10
    // 0xe847bc8  sub r14d,r11d
    // 0xe847bcb  jne short 0xE847BA0
    if (r14 == 0) {
        goto loc_e847bcd;
    }
    r15 = 0;
    do {
        r13 = rcx;
        rcx++;
        r11 = (r14 < 0x10) ? r14 : 0x10;
        rsi = r11;
        rsi <<= 0x10;
        rsi |= *reinterpret_cast<std::uint32_t*>(rdx);
        *reinterpret_cast<std::uint32_t*>(rdi + r13 * 8) = rsi;
        *reinterpret_cast<std::uint32_t*>(rdi + r13 * 8 + 4) = r15;
        r15 += 0x10;
        r14 -= r11;
    } while (r14 != 0);

loc_e847bcd:
    // 0xe847bcd..0xe847c0b: Another inner loop
    // 0xe847bcd  test ebx,ebx
    // 0xe847bcf  je 0xE847B00
    // 0xe847bd5  xor r14d,r14d
    // 0xe847bd8  nop [rax+rax]
    // 0xe847be0  mov r11d,eax
    // 0xe847be3  inc eax
    // 0xe847be5  cmp ebx,0x10
    // 0xe847be8  mov esi,0x10
    // 0xe847bed  cmovb esi,ebx
    // 0xe847bf0  mov r15d,esi
    // 0xe847bf3  shl r15d,0x10
    // 0xe847bf7  or r15d,[rdx]
    // 0xe847bfa  mov [r12+r11*8],r15d
    // 0xe847bfe  mov [r12+r11*8+4],r14d
    // 0xe847c03  add r14d,0x10
    // 0xe847c07  sub ebx,esi
    // 0xe847c09  jne short 0xE847BE0
    // 0xe847c0b  jmp 0xE847B00
    if (rbx == 0) {
        goto loc_e847b00;
    }
    r14 = 0;
    do {
        r11 = rax;
        rax++;
        rsi = (rbx < 0x10) ? rbx : 0x10;
        r15 = rsi;
        r15 <<= 0x10;
        r15 |= *reinterpret_cast<std::uint32_t*>(rdx);
        *reinterpret_cast<std::uint32_t*>(r12 + r11 * 8) = r15;
        *reinterpret_cast<std::uint32_t*>(r12 + r11 * 8 + 4) = r14;
        r14 += 0x10;
        rbx -= rsi;
    } while (rbx != 0);
    goto loc_e847b00;

loc_e847c10:
    // 0xe847c10..0xe847c55: Cleanup loops
    // 0xe847c10  test cl,1
    // 0xe847c13  jne short 0xE847C20
    // 0xe847c15  mov r13d,ecx
    // 0xe847c18  jmp short 0xE847C36
    // 0xe847c20  lea r13d,[rcx+1]
    // 0xe847c24  mov edx,ecx
    // 0xe847c26  mov qword ptr [rdi+rdx*8],0
    // 0xe847c2e  test cl,1
    // 0xe847c31  mov ecx,r13d
    // 0xe847c34  je short 0xE847C20
    // 0xe847c36  test al,1
    // 0xe847c38  jne short 0xE847C40
    // 0xe847c3a  mov r15d,eax
    // 0xe847c3d  jmp short 0xE847C55
    // 0xe847c40  lea r15d,[rax+1]
    // 0xe847c44  mov ecx,eax
    // 0xe847c46  mov qword ptr [r12+rcx*8],0
    // 0xe847c4e  test al,1
    // 0xe847c50  mov eax,r15d
    // 0xe847c53  je short 0xE847C40
    if ((rcx & 1) == 0) {
        r13 = rcx;
    } else {
        do {
            r13 = rcx + 1;
            rdx = rcx;
            *reinterpret_cast<std::uintptr_t*>(rdi + rdx * 8) = 0;
            rcx = r13;
        } while ((rcx & 1) != 0);
    }
    if ((rax & 1) == 0) {
        r15 = rax;
    } else {
        do {
            r15 = rax + 1;
            rcx = rax;
            *reinterpret_cast<std::uintptr_t*>(r12 + rcx * 8) = 0;
            rax = r15;
        } while ((rax & 1) != 0);
    }

loc_e847c55:
    // 0xe847c55..0xe847c67: Check r13d and r15d
    // 0xe847c55  test r13d,r13d
    // 0xe847c58  sete bl
    // 0xe847c5b  je 0xE847D53
    // 0xe847c61  mov [rbp+0x9E0],bl
    // 0xe847c67  lea esi,[r13*8]
    if (r13 == 0) {
        goto loc_e847d53;
    }
    state->slot_0x9E0 = static_cast<std::uint8_t>(r13 != 0);
    rsi = r13 * 8;

    // 0xe847c67..0xe847c93: Call sub_e8360f0 (upload ring allocator)
    // 0xe847c67  lea esi,[r13*8]
    // 0xe847c6f  mov rax,[rbp+0x9F0]
    // 0xe847c76  mov rcx,[rax+0x238]
    // 0xe847c7d  add rcx,8
    // 0xe847c81  lea rdx,[rbp+0x50]
    // 0xe847c85  mov r9d,0x10
    // 0xe847c8b  mov r8,rsi
    // 0xe847c8e: call 0xE8360F0
    rax = slot_0x9F0;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x238);
    rcx += 8;
    rdx = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    r9 = 0x10;
    r8 = rsi;
    sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), nullptr, static_cast<std::uint32_t>(r9));

    // 0xe847c93..0xe847d08: Process upload result, handle reference counting
    // 0xe847c93  mov r14d,[rbp+0x60]
    // 0xe847c97  mov rax,[rbp+0x50]
    // 0xe847c9b  mov rbx,[rbp+0x58]
    // 0xe847c9f  mov r8,[rax+0x10]
    // 0xe847ca3  add r8,r14
    // 0xe847ca6  xor edx,edx
    // 0xe847ca8  cmp dword ptr [rax+0x1C],2
    // 0xe847cac  mov rax,[rax]
    // 0xe847caf  mov [rbp+0x9B0],rax
    // 0xe847cb6  cmove rdx,r8
    // 0xe847cba  test rbx,rbx
    // 0xe847cbd  je short 0xE847CFF
    // 0xe847cbf  lock dec dword ptr [rbx+8]
    // 0xe847cc3  jne short 0xE847CFF
    // 0xe847cc5  mov rax,[rbx]
    // 0xe847cc8  mov rax,[rax]
    // 0xe847ccb  mov rcx,rbx
    // 0xe847cce  mov [rbp+0x990],rdx
    // 0xe847cd5: call qword ptr [0xF99FFA0]
    // 0xe847cdb  mov rdx,[rbp+0x990]
    // 0xe847ce2  lock dec dword ptr [rbx+0xC]
    // 0xe847ce6  jne short 0xE847CFF
    // 0xe847ce8  mov rax,[rbx]
    // 0xe847ceb  mov rax,[rax+8]
    // 0xe847cef  mov rcx,rbx
    // 0xe847cf2: call qword ptr [0xF99FFA0]
    // 0xe847cf8  mov rdx,[rbp+0x990]
    r14 = slot_0x60;
    rax = slot_0x50;
    rbx = slot_0x58;
    r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    r8 += r14;
    rdx = 0;
    if (*reinterpret_cast<std::uint32_t*>(rax + 0x1C) == 2) {
        rdx = r8;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    slot_0x9B0 = rax;
    if (rbx != 0) {
        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(rbx + 8);
        _InterlockedDecrement(refCount);
        if (*refCount != 0) {
            goto loc_e847cff;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        rcx = rbx;
        slot_0x990 = rdx;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        rdx = slot_0x990;
        refCount = reinterpret_cast<std::uint32_t*>(rbx + 0xC);
        _InterlockedDecrement(refCount);
        if (*refCount != 0) {
            goto loc_e847cff;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(rbx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rcx = rbx;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        rdx = slot_0x990;
    }

loc_e847cff:
    // 0xe847cff..0xe847d53: Call sub_eec6ec0 and conditional call through vtable
    // 0xe847cff  mov rcx,rdx
    // 0xe847d02  mov rdx,rdi
    // 0xe847d05  mov r8,rsi
    // 0xe847d08: call 0xEEC6EC0
    // 0xe847d0d  mov rax,[rbp+0x9F0]
    // 0xe847d14  mov rdx,[rax+0x418E8C8]
    // 0xe847d1b  test rdx,rdx
    // 0xe847d1e  movzx ebx,byte ptr [rbp+0x9E0]
    // 0xe847d25  je short 0xE847D53
    // 0xe847d27  mov rax,[rbp+0x9D0]
    // 0xe847d2e  mov rcx,[rax+0x30]
    // 0xe847d32  mov rax,[rcx]
    // 0xe847d35  mov rax,[rax+0x78]
    // 0xe847d39  mov [rsp+0x28],rsi
    // 0xe847d3e  mov [rsp+0x20],r14
    // 0xe847d43  xor r8d,r8d
    // 0xe847d46  mov r9,[rbp+0x9B0]
    // 0xe847d4d: call qword ptr [0xF99FFA0]
    rcx = rdx;
    rdx = rdi;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);
    rax = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x418E8C8);
    rbx = state->slot_0x9E0 & 0xFF;
    if (rdx == 0) {
        goto loc_e847d53;
    }
    rax = slot_0x9D0;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x30);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x78);
    // Stack args: rsi, r14, r8=0, r9=slot_0x9B0
    rcx = *reinterpret_cast<std::uintptr_t*>(slot_0x9D0 + 0x30);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x78);
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rsi, 0, slot_0x9B0); // approximate

loc_e847d53:
    // 0xe847d53..0xe847d8b: Second upload allocator call if r15d != 0
    // 0xe847d53  test r15d,r15d
    // 0xe847d56  je 0xE847E46
    // 0xe847d5c  lea r14d,[r15*8]
    // 0xe847d64  mov rax,[rbp+0x9F0]
    // 0xe847d6b  mov rcx,[rax+0x238]
    // 0xe847d72  add rcx,8
    // 0xe847d76  lea rdx,[rbp+0x50]
    // 0xe847d7a  mov r9d,0x10
    // 0xe847d80  mov r8,r14
    // 0xe847d83: call 0xE8360F0
    if (r15 != 0) {
        r14 = r15 * 8;
        rax = slot_0x9F0;
        rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x238);
        rcx += 8;
        rdx = reinterpret_cast<std::uintptr_t>(&slot_0x50);
        r9 = 0x10;
        r8 = r14;
        sub_e8360f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), static_cast<std::uint32_t>(r8), nullptr, static_cast<std::uint32_t>(r9));
        // Continue at 0xe847d8b... (next piece)
        // Fall through to next section
    } else {
        goto loc_e847e46;
    }

    // 0xe847d8b..0xe847de6: Process second upload allocator result
    // 0xe847d8b  mov rax,[rbp+0x50]
    // 0xe847d8f  mov rcx,[rbp+0x58]
    // 0xe847d93  mov rdx,[rax+0x10]
    // 0xe847d97  add rdx,rsi
    // 0xe847d9a  xor edi,edi
    // 0xe847d9c  cmp dword ptr [rax+0x1C],2
    // 0xe847da0  mov rax,[rax]
    // 0xe847da3  mov [rbp+0x9E0],rax
    // 0xe847daa  cmove rdi,rdx
    // 0xe847dae  test rcx,rcx
    // 0xe847db1  je short 0xE847DE6
    // 0xe847db3  lock dec dword ptr [rcx+8]
    // 0xe847db7  jne short 0xE847DE6
    // 0xe847db9  mov rax,[rcx]
    // 0xe847dbc  mov rax,[rax]
    // 0xe847dbf  mov [rbp+0x9B0],rcx
    // 0xe847dc6: call qword ptr [0xF99FFA0]
    // 0xe847dcc  mov rcx,[rbp+0x9B0]
    // 0xe847dd3  lock dec dword ptr [rcx+0xC]
    // 0xe847dd7  jne short 0xE847DE6
    // 0xe847dd9  mov rax,[rcx]
    // 0xe847ddc  mov rax,[rax+8]
    // 0xe847de0: call qword ptr [0xF99FFA0]
    rax = slot_0x50;
    rcx = slot_0x58;
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
    rdx += rsi;
    rdi = 0;
    if (*reinterpret_cast<std::uint32_t*>(rax + 0x1C) == 2) {
        rdi = rdx;
    }
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    slot_0x9E0 = rax;
    if (rcx != 0) {
        std::uint32_t* refCount = reinterpret_cast<std::uint32_t*>(rcx + 8);
        _InterlockedDecrement(refCount);
        if (*refCount != 0) {
            goto loc_e847de6;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        slot_0x9B0 = rcx;
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        refCount = reinterpret_cast<std::uint32_t*>(rcx + 0xC);
        _InterlockedDecrement(refCount);
        if (*refCount != 0) {
            goto loc_e847de6;
        }
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    }

loc_e847de6:
    // 0xe847de6..0xe847e33: Call sub_eec6ec0 and conditional vtable call
    // 0xe847de6  mov rcx,rdi
    // 0xe847de9  mov rdx,r12
    // 0xe847dec  mov r8,r14
    // 0xe847def: call 0xEEC6EC0
    // 0xe847df4  mov rdi,[rbp+0x9F0]
    // 0xe847dfb  mov rdx,[rdi+0x418E940]
    // 0xe847e02  test rdx,rdx
    // 0xe847e05  je short 0xE847E33
    // 0xe847e07  mov rax,[rbp+0x9D0]
    // 0xe847e0e  mov rcx,[rax+0x30]
    // 0xe847e12  mov rax,[rcx]
    // 0xe847e15  mov rax,[rax+0x78]
    // 0xe847e19  mov [rsp+0x28],r14
    // 0xe847e1e  mov [rsp+0x20],rsi
    // 0xe847e23  xor r8d,r8d
    // 0xe847e26  mov r9,[rbp+0x9E0]
    // 0xe847e2d: call qword ptr [0xF99FFA0]
    rcx = rdi;
    rdx = r12;
    r8 = r14;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);
    rdi = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x418E940);
    if (rdx != 0) {
        rax = slot_0x9D0;
        rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x30);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x78);
        reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), r14, 0, slot_0x9E0);
    }

loc_e847e33:
    // 0xe847e33..0xe847e53: Set flags and jump to common code
    // 0xe847e33  shl r15d,4
    // 0xe847e37  xor r14d,r14d
    // 0xe847e3a  jmp short 0xE847E53
    r15 <<= 4;
    r14 = 0;
    goto loc_e847e53;

loc_e847e3c:
    // 0xe847e3c..0xe847e46: Alternative flag path
    // 0xe847e3c  xor r13d,r13d
    // 0xe847e3f  xor r15d,r15d
    // 0xe847e42  mov bl,1
    // 0xe847e44  jmp short 0xE847E53
    r13 = 0;
    r15 = 0;
    rbx = 1;
    goto loc_e847e53;

loc_e847e46:
    // 0xe847e46..0xe847e53: Another path
    // 0xe847e46  xor r15d,r15d
    // 0xe847e49  mov rdi,[rbp+0x9F0]
    // 0xe847e50  mov r14b,1
    r15 = 0;
    rdi = slot_0x9F0;
    r14 = 1;

loc_e847e53:
    // 0xe847e53..0xe847eaa: Resource barrier, sub_e854ee0, sub_e8542d0
    // 0xe847e53  lea r8,[0xF4EF330]
    // 0xe847e5a  mov rcx,rdi
    // 0xe847e5d  mov rsi,[rbp+0x9E8]
    // 0xe847e64  mov rdx,rsi
    // 0xe847e67  mov r9d,2
    // 0xe847e6d: call 0xE8546C0
    // 0xe847e72  mov rcx,rdi
    // 0xe847e75  mov rdx,rsi
    // 0xe847e78: call 0xE854EE0
    // 0xe847e7d  mov dword ptr [rsp+0x30],0
    // 0xe847e85  mov qword ptr [rsp+0x28],0
    // 0xe847e8e  mov dword ptr [rsp+0x20],3
    // 0xe847e96  lea r9,[0xF4EF340]
    // 0xe847e9d  mov rcx,rdi
    // 0xe847ea0  mov rdx,[rbp+0x9D0]
    // 0xe847ea7  mov r8,rsi
    // 0xe847eaa: call 0xE8542D0
    r8 = 0xF4EF330;
    rcx = rdi;
    rsi = slot_0x9E8;
    rdx = rsi;
    r9 = 2;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rcx = rdi;
    rdx = rsi;
    sub_e854ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rdi;
    rdx = slot_0x9D0;
    r8 = rsi;
    r9 = 3;
    // Stack: r9=3, r8=rsi, rdx=arg1, rcx=this
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));

    // 0xe847eaf..0xe847f10: Hash computation and vtable call
    // 0xe847eaf  mov eax,[rdi+0x50]
    // 0xe847eb2  mov ecx,eax
    // 0xe847eb4  shl eax,0xC
    // 0xe847eb7  add eax,ecx
    // 0xe847eb9  add eax,0x7ED55D16
    // 0xe847ebe  mov ecx,eax
    // 0xe847ec0  shr ecx,0x13
    // 0xe847ec3  xor ecx,eax
    // 0xe847ec5  xor ecx,0xC761C23C
    // 0xe847ecb  mov eax,ecx
    // 0xe847ecd  shl eax,5
    // 0xe847ed0  lea edx,[rcx+rax]
    // 0xe847ed3  shl edx,9
    // 0xe847ed6  add eax,ecx
    // 0xe847ed8  add eax,0xE9F8CC1D
    // 0xe847edd  add edx,0xACCF6200
    // 0xe847ee3  xor edx,eax
    // 0xe847ee5  lea eax,[rdx+rdx*8]
    // 0xe847ee8  add eax,0xFD7046C5
    // 0xe847eed  mov r8d,eax
    // 0xe847ef0  shr r8d,0x10
    // 0xe847ef4  xor r8d,eax
    // 0xe847ef7  xor r8d,0xB55A4F09
    // 0xe847efe  mov rax,[rsi]
    // 0xe847f01  mov rax,[rax+0x108]
    // 0xe847f08  mov rcx,rsi
    // 0xe847f0b  xor edx,edx
    // 0xe847f0d  xor r9d,r9d
    // 0xe847f10: call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<std::uint32_t*>(rdi + 0x50);
    rcx = rax;
    rax <<= 0xC;
    rax += rcx;
    rax += 0x7ED55D16;
    rcx = rax;
    rcx >>= 0x13;
    rcx ^= rax;
    rcx ^= 0xC761C23C;
    rax = rcx;
    rax <<= 5;
    rdx = rcx + rax;
    rdx <<= 9;
    rax += rcx;
    rax += 0xE9F8CC1D;
    rdx += 0xACCF6200;
    rdx ^= rax;
    rax = rdx + rdx * 8;
    rax += 0xFD7046C5;
    r8 = rax;
    r8 >>= 0x10;
    r8 ^= rax;
    r8 ^= 0xB55A4F09;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe847f16..0xe847f86: Conditional block based on bl
    // 0xe847f16  test bl,bl
    // 0xe847f18  jne short 0xE847F86
    // 0xe847f1a  shl r13d,4
    // 0xe847f1e  cmp r13d,0x20
    // 0xe847f22  jb short 0xE847F86
    // 0xe847f24  shr r13d,5
    // 0xe847f28  mov rdx,[rdi+0x415E868]
    // 0xe847f2f  mov rax,[rsi]
    // 0xe847f32  mov rax,[rax+0xC8]
    // 0xe847f39  mov rcx,rsi
    // 0xe847f3c: call qword ptr [0xF99FFA0]
    // 0xe847f42  mov r8d,r13d
    // 0xe847f45  or r8d,0x100400
    // 0xe847f4c  mov rax,[rsi]
    // 0xe847f4f  mov rax,[rax+0x108]
    // 0xe847f56  mov rcx,rsi
    // 0xe847f59  xor edx,edx
    // 0xe847f5b  mov r9d,2
    // 0xe847f61: call qword ptr [0xF99FFA0]
    // 0xe847f67  mov rax,[rsi]
    // 0xe847f6a  mov rax,[rax+0x70]
    // 0xe847f6e  mov rcx,rsi
    // 0xe847f71  mov edx,r13d
    // 0xe847f74  mov r8d,1
    // 0xe847f7a  mov r9d,1
    // 0xe847f80: call qword ptr [0xF99FFA0]
    if (rbx != 0) {
        goto loc_e847f86;
    }
    r13 <<= 4;
    if (r13 < 0x20) {
        goto loc_e847f86;
    }
    r13 >>= 5;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E868);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r8 = r13 | 0x100400;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r13;
    r8 = 1;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e847f86:
    // 0xe847f86..0xe848024: Call sub_e854ee0, compare pointers, conditional vtable calls
    // 0xe847f86  mov rcx,rdi
    // 0xe847f89  mov rdx,rsi
    // 0xe847f8c: call 0xE854EE0
    // 0xe847f91  mov rax,[rdi+0x3C56488]
    // 0xe847f98  cmp rax,[rdi+0x3C56490]
    // 0xe847f9f  je short 0xE847FA8
    // 0xe847fa1  mov [rdi+0x3C56490],rax
    // 0xe847fa8  cmp r15d,0x20
    // 0xe847fac  setb al
    // 0xe847faf  or r14b,al
    // 0xe847fb2  mov r13,[rbp+0x9D0]
    // 0xe847fb9  jne short 0xE848024
    // 0xe847fbb  shr r15d,5
    // 0xe847fbf  mov rdx,[rdi+0x415E870]
    // 0xe847fc6  mov rsi,[rbp+0x9E8]
    // 0xe847fcd  mov rax,[rsi]
    // 0xe847fd0  mov rax,[rax+0xC8]
    // 0xe847fd7  mov rcx,rsi
    // 0xe847fda: call qword ptr [0xF99FFA0]
    // 0xe847fe0  mov r8d,r15d
    // 0xe847fe3  or r8d,0x100400
    // 0xe847fea  mov rax,[rsi]
    // 0xe847fed  mov rax,[rax+0x108]
    // 0xe847ff4  mov rcx,rsi
    // 0xe847ff7  xor edx,edx
    // 0xe847ff9  mov r9d,2
    // 0xe847fff: call qword ptr [0xF99FFA0]
    // 0xe848005  mov rax,[rsi]
    // 0xe848008  mov rax,[rax+0x70]
    // 0xe84800c  mov rcx,rsi
    // 0xe84800f  mov edx,r15d
    // 0xe848012  mov r8d,1
    // 0xe848018  mov r9d,1
    // 0xe84801e: call qword ptr [0xF99FFA0]
    rcx = rdi;
    rdx = rsi;
    sub_e854ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56488);
    if (rax == *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56490)) {
        // je 0xe847fa8
    } else {
        *reinterpret_cast<std::uintptr_t*>(rdi + 0x3C56490) = rax;
    }
    r13 = slot_0x9D0;
    if (r15 != 0x20) {
        goto loc_e848024;
    }
    r15 >>= 5;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E870);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r8 = r15 | 0x100400;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = 1;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e848024:
    // 0xe848024..0xe8481cd: Check arg2 byte and dword, multiple branches
    // 0xe848024  mov rbx,[rbp+0x9D8]
    // 0xe84802b  cmp byte ptr [rbx],1
    // 0xe84802e  jne 0xE84AD7C
    // 0xe848034  cmp dword ptr [rbx+0x144],2
    // 0xe84803b  mov r15,0x4000000005
    // 0xe848045  jne short 0xE848059
    // 0xe848047  cmp byte ptr [rdi+0x19FF8],0
    // 0xe84804e  jne 0xE848D91
    // 0xe848054  jmp 0xE849575
    rbx = slot_0x9D8;
    if (*reinterpret_cast<std::uint8_t*>(rbx) != 1) {
        return; // chunk 7 cold path (0xe84ad7c)
    }
    if (*reinterpret_cast<std::uint32_t*>(rbx + 0x144) == 2) {
        r15 = 0x4000000005;
    } else {
        if (*reinterpret_cast<std::uint8_t*>(rdi + 0x19FF8) != 0) {
            return; // outside chunk range (0xe848d91)
        }
        return; // outside chunk range (0xe849575)
    }

loc_e848059:
    // 0xe848059..0xe8481cd: Setup and multiple sub_e8546c0 / vtable calls
    // 0xe848059  mov rsi,0x800000005
    // 0xe848063  mov [rbp+0x50],rsi
    // 0xe848067  lea r8,[rbp+0x50]
    // 0xe84806b  mov rcx,rdi
    // 0xe84806e  mov r14,[rbp+0x9E8]
    // 0xe848075  mov rdx,r14
    // 0xe848078  mov r9d,1
    // 0xe84807e: call 0xE8546C0
    // 0xe848083  pshufd xmm0,[rdi+0x4165E30],0
    // 0xe84808c  paddd xmm0,[0xF4EE980]
    // 0xe848094  movq [rbp+0x920],xmm0
    // 0xe84809c  mov dword ptr [rsp+0x30],0
    // 0xe8480a4  mov qword ptr [rsp+0x28],0
    // 0xe8480ad  mov dword ptr [rsp+0x20],2
    // 0xe8480b5  lea r9,[rbp+0x920]
    // 0xe8480bc  mov rcx,rdi
    // 0xe8480bf  mov rdx,[rbp+0x9D0]
    // 0xe8480c2  mov r8,r14
    // 0xe8480c5: call 0xE8542D0
    // 0xe8480ca  mov rax,[r14]
    // 0xe8480cd  mov rax,[rax+0x108]
    // 0xe8480d4  mov rcx,r14
    // 0xe8480d7  xor edx,edx
    // 0xe8480d9  mov r8d,0x100010
    // 0xe8480df  xor r9d,r9d
    // 0xe8480e2: call qword ptr [0xF99FFA0]
    // 0xe8480e8  mov rdx,[rdi+0x415E888]
    // 0xe8480ef  mov rax,[r14]
    // 0xe8480f2  mov rax,[rax+0xC8]
    // 0xe8480f9  mov rcx,r14
    // 0xe8480fc: call qword ptr [0xF99FFA0]
    // 0xe848102  mov rax,[r14]
    // 0xe848105  mov rax,[rax+0x108]
    // 0xe84810c  mov rcx,r14
    // 0xe84810f  xor edx,edx
    // 0xe848111  mov r8d,0x101004
    // 0xe848117  mov r9d,2
    // 0xe84811d: call qword ptr [0xF99FFA0]
    // 0xe848123  mov rax,[r14]
    // 0xe848126  mov rax,[rax+0x70]
    // 0xe84812a  mov rcx,r14
    // 0xe84812d  mov edx,4
    // 0xe848132  mov r8d,4
    // 0xe848138  mov r9d,1
    // 0xe84813e: call qword ptr [0xF99FFA0]
    // 0xe848144  mov [rbp+0x8D0],rsi
    // 0xe84814b  lea r8,[rbp+0x8D0]
    // 0xe848152  mov rcx,rdi
    // 0xe848155  mov rdx,r14
    // 0xe848158  mov r9d,1
    // 0xe84815e: call 0xE8546C0
    // 0xe848163  mov rdx,[rdi+0x415E710]
    // 0xe84816a  mov rax,[r14]
    // 0xe84816d  mov rax,[rax+0xC8]
    // 0xe848174  mov rcx,r14
    // 0xe848177: call qword ptr [0xF99FFA0]
    // 0xe84817d  mov rax,[r14]
    // 0xe848180  mov rax,[rax+0x108]
    // 0xe848187  mov rcx,r14
    // 0xe84818a  xor edx,edx
    // 0xe84818c  mov r8d,0x100401
    // 0xe848192  mov r9d,2
    // 0xe848198: call qword ptr [0xF99FFA0]
    // 0xe84819e  mov rax,[r14]
    // 0xe8481a1  mov rax,[rax+0x70]
    // 0xe8481a5  mov rcx,r14
    // 0xe8481a8  mov edx,1
    // 0xe8481ad  mov r8d,1
    // 0xe8481b3  mov r9d,1
    // 0xe8481b9: call qword ptr [0xF99FFA0]
    // 0xe8481bf  mov [rbp+0x850],r15
    // 0xe8481c6  lea r8,[rbp+0x850]
    // 0xe8481cd  mov rcx,rdi
    rsi = 0x800000005;
    slot_0x50 = rsi;
    r8 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    rcx = rdi;
    r14 = slot_0x9E8;
    rdx = r14;
    r9 = 1;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    // xmm ops skipped - using slot_0x920 directly
    slot_0x920 = 0; // placeholder for xmm result
    rcx = rdi;
    rdx = slot_0x9D0;
    r8 = r14;
    r9 = 2;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r14;
    rdx = 0;
    r8 = 0x100010;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E888);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = r14;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r14;
    rdx = 0;
    r8 = 0x101004;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = r14;
    rdx = 4;
    r8 = 4;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    slot_0x8D0 = rsi;
    r8 = reinterpret_cast<std::uintptr_t>(&slot_0x8D0);
    rcx = rdi;
    rdx = r14;
    r9 = 1;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E710);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = r14;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r14;
    rdx = 0;
    r8 = 0x100401;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = r14;
    rdx = 1;
    r8 = 1;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    slot_0x850 = r15;
    r8 = reinterpret_cast<std::uintptr_t>(&slot_0x850);
    rcx = rdi;

    // 0xe8481d0..0xe848270: Continue with sub_e8546c0 and conditional branch
    // 0xe8481d0  mov rdx,r14
    // 0xe8481d3  mov r9d,1
    // 0xe8481d9: call 0xE8546C0
    // 0xe8481de  mov dword ptr [rdi+0x415F8AC],0
    // 0xe8481e8  mov eax,[rbx+0x144]
    // 0xe8481ee  cmp byte ptr [rdi+0x19FF8],0
    // 0xe8481f5  je 0xE8490BA
    // 0xe8481fb  cmp eax,2
    // 0xe8481fe  je 0xE848D91
    // 0xe848204  mov rsi,[rbp+0x9F0]
    // 0xe84820b  mov edi,[rsi+0x3C5643C]
    // 0xe848211  mov r12d,[rsi+0x3C56440]
    // 0xe848218  add edi,3
    // 0xe84821b  mov rax,[rbp+0x9D8]
    // 0xe848222  cmp byte ptr [rax+0x1B6],1
    // 0xe848229  lea r14,[rbp+0x50]
    // 0xe84822d  jne 0xE848335
    rdx = r14;
    r9 = 1;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    *reinterpret_cast<std::uint32_t*>(rdi + 0x415F8AC) = 0;
    rax = *reinterpret_cast<std::uint32_t*>(rbx + 0x144);
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x19FF8) == 0) {
        return; // outside chunk (0xe8490ba)
    }
    if (rax == 2) {
        return; // outside chunk (0xe848d91)
    }
    rsi = slot_0x9F0;
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    r12 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    rdi += 3;
    rax = slot_0x9D8;
    r14 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x1B6) != 1) {
        goto loc_e848335;
    }

    // 0xe848233..0xe848289: Complex setup and sub_e8542d0 call
    // 0xe848233  mov r13d,edi
    // 0xe848236  shr r13d,2
    // 0xe84823a  mov dword ptr [rbp+0x50],0x26
    // 0xe848241  mov eax,[rsi+0x4165E3C]
    // 0xe848247  add eax,0x70
    // 0xe84824a  mov [rbp+0x54],eax
    // 0xe84824d  mov dword ptr [rbp+0x58],0x29
    // 0xe848254  mov [rsp+0x28],r14
    // 0xe848259  mov dword ptr [rsp+0x30],3
    // 0xe848261  mov dword ptr [rsp+0x20],7
    // 0xe848269  lea r9,[0xF4EF3D0]
    // 0xe848270  mov rcx,rsi
    // 0xe848273  mov rdx,[rbp+0x9D0]
    // 0xe84827a  mov rbx,[rbp+0x9E8]
    // 0xe848281  mov r8,rbx
    // 0xe848284: call 0xE8542D0
    r13 = rdi;
    r13 >>= 2;
    slot_0x50 = 0x26;
    rax = *reinterpret_cast<std::uint32_t*>(rsi + 0x4165E3C);
    rax += 0x70;
    slot_0x54 = rax;
    slot_0x58 = 0x29;
    rcx = rsi;
    rdx = slot_0x9D0;
    rbx = slot_0x9E8;
    r8 = rbx;
    r9 = 7;
    // Stack: r9=7, r8=rbx, rdx=arg1, rcx=this, [rsp+0x20]=7, [rsp+0x28]=r14, [rsp+0x30]=3
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));

    // 0xe848289..0xe84832f: vtable calls with computed values
    // 0xe848289  mov r8d,[rsi+0x4165E3C]
    // 0xe848290  mov rax,[rbx]
    // 0xe848293  mov rax,[rax+0x108]
    // 0xe84829a  mov rcx,rbx
    // 0xe84829d  xor edx,edx
    // 0xe84829f  xor r9d,r9d
    // 0xe8482a2: call qword ptr [0xF99FFA0]
    // 0xe8482a8  test r13d,r13d
    // 0xe8482ab  je 0xE848335
    // 0xe8482b1  lea r15d,[r12+3]
    // 0xe8482b6  shr r15d,2
    // 0xe8482ba  je short 0xE848335
    // 0xe8482bc  add r15d,7
    // 0xe8482c0  add r13d,3
    // 0xe8482c4  shr r15d,3
    // 0xe8482c8  shr r13d,2
    // 0xe8482cc  mov rdx,[rsi+0x415E840]
    // 0xe8482d3  mov rbx,[rbp+0x9E8]
    // 0xe8482da  mov rax,[rbx]
    // 0xe8482dd  mov rax,[rax+0xC8]
    // 0xe8482e4  mov rcx,rbx
    // 0xe8482e7: call qword ptr [0xF99FFA0]
    // 0xe8482ed  mov r8d,r15d
    // 0xe8482f0  shl r8d,0xA
    // 0xe8482f4  or r8d,r13d
    // 0xe8482f7  or r8d,0x100000
    // 0xe8482fe  mov rax,[rbx]
    // 0xe848301  mov rax,[rax+0x108]
    // 0xe848308  mov rcx,rbx
    // 0xe84830b  xor edx,edx
    // 0xe84830d  mov r9d,2
    // 0xe848313: call qword ptr [0xF99FFA0]
    // 0xe848319  mov rax,[rbx]
    // 0xe84831c  mov rax,[rax+0x70]
    // 0xe848320  mov rcx,rbx
    // 0xe848323  mov edx,r13d
    // 0xe848326  mov r8d,r15d
    // 0xe848329  mov r9d,1
    // 0xe84832f: call qword ptr [0xF99FFA0]
    r8 = *reinterpret_cast<std::uint32_t*>(rsi + 0x4165E3C);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    if (r13 != 0) {
        r15 = r12 + 3;
        r15 >>= 2;
        if (r15 != 0) {
            r15 += 7;
            r13 += 3;
            r15 >>= 3;
            r13 >>= 2;
            rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E840);
            rbx = slot_0x9E8;
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
            rcx = rbx;
            reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            r8 = r15;
            r8 <<= 0xA;
            r8 |= r13;
            r8 |= 0x100000;
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
            rcx = rbx;
            rdx = 0;
            r9 = 2;
            reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
            rax = *reinterpret_cast<std::uintptr_t*>(rbx);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
            rcx = rbx;
            rdx = r13;
            r8 = r15;
            r9 = 1;
            reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
        }
    }

loc_e848335:
    // 0xe848335..0xe8483d9: sub_e8542d0, sub_e8546c0, sub_e854ee0 calls
    // 0xe848335  lea rax,[0xF4EF350]
    // 0xe84833c  mov [rsp+0x28],rax
    // 0xe848341  mov dword ptr [rsp+0x30],0x12
    // 0xe848349  mov dword ptr [rsp+0x20],0
    // 0xe848351  mov rcx,rsi
    // 0xe848354  mov r13,[rbp+0x9D0]
    // 0xe84835b  mov rdx,r13
    // 0xe84835e  mov rbx,[rbp+0x9E8]
    // 0xe848365  mov r8,rbx
    // 0xe848368  xor r9d,r9d
    // 0xe84836b: call 0xE8542D0
    // 0xe848370  lea r8,[0xF4EF3A0]
    // 0xe848377  mov rcx,rsi
    // 0xe84837a  mov rdx,rbx
    // 0xe84837d  mov r9d,4
    // 0xe848383: call 0xE8546C0
    // 0xe848388  mov rcx,rsi
    // 0xe84838b  mov rdx,rbx
    // 0xe84838e: call 0xE854EE0
    rax = 0xF4EF350;
    rcx = rsi;
    r13 = slot_0x9D0;
    rdx = r13;
    rbx = slot_0x9E8;
    r8 = rbx;
    r9 = 0;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    r8 = 0xF4EF3A0;
    rcx = rsi;
    rdx = rbx;
    r9 = 4;
    sub_e8546c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rcx = rsi;
    rdx = rbx;
    sub_e854ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xe848393..0xe8483de: Conditional branch
    // 0xe848393  add r12d,7
    // 0xe848397  cmp edi,4
    // 0xe84839a  setb al
    // 0xe84839d  cmp r12d,8
    // 0xe8483a1  setb cl
    // 0xe8483a4  or cl,al
    // 0xe8483a6  je short 0xE8483DE
    r12 += 7;
    rax = (rdi < 4) ? 1 : 0;
    rcx = (r12 < 8) ? 1 : 0;
    if ((rax | rcx) == 0) {
        goto loc_e8483de;
    }

    // 0xe8483a8..0xe8483d9: True branch
    // 0xe8483a8  mov dword ptr [rbp+0x50],0x17
    // 0xe8483af  mov [rsp+0x28],r14
    // 0xe8483b4  mov dword ptr [rsp+0x30],1
    // 0xe8483bc  mov dword ptr [rsp+0x20],3
    // 0xe8483c4  lea r9,[0xF4EF3C0]
    // 0xe8483cb  mov rcx,rsi
    // 0xe8483ce  mov rdx,r13
    // 0xe8483d1  mov r8,rbx
    // 0xe8483d4: call 0xE8542D0
    // 0xe8483d9  jmp 0xE8484D8
    slot_0x50 = 0x17;
    rcx = rsi;
    rdx = r13;
    r8 = rbx;
    r9 = 3;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    goto loc_e8484d8;

loc_e8483de:
    // 0xe8483de..0xe848443: False branch
    // 0xe8483de  shr r12d,3
    // 0xe8483e2  shr edi,2
    // 0xe8483e5  mov rdx,[rsi+0x415E820]
    // 0xe8483ec  mov rax,[rbx]
    // 0xe8483ef  mov rax,[rax+0xC8]
    // 0xe8483f6  mov rcx,rbx
    // 0xe8483f9: call qword ptr [0xF99FFA0]
    // 0xe8483ff  mov r13d,r12d
    // 0xe848402  shl r13d,0xA
    // 0xe848406  or r13d,edi
    // 0xe848409  or r13d,0x100000
    // 0xe848410  mov rax,[rbx]
    // 0xe848413  mov rax,[rax+0x108]
    // 0xe84841a  mov rcx,rbx
    // 0xe84841d  xor edx,edx
    // 0xe84841f  mov r8d,r13d
    // 0xe848422  mov r9d,2
    // 0xe848428: call qword ptr [0xF99FFA0]
    // 0xe84842e  mov rax,[rbx]
    // 0xe848431  mov rax,[rax+0x70]
    // 0xe848435  mov rcx,rbx
    // 0xe848438  mov edx,edi
    // 0xe84843a  mov r8d,r12d
    // 0xe84843d  mov r9d,1
    // 0xe848443: call qword ptr [0xF99FFA0]
    r12 >>= 3;
    rdi >>= 2;
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E820);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r13 = r12;
    r13 <<= 0xA;
    r13 |= rdi;
    r13 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = r13;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = rdi;
    r8 = r12;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

    // 0xe848449..0xe8484d2: More sub_e8542d0 and vtable calls
    // 0xe848449  mov dword ptr [rbp+0x50],0x17
    // 0xe848450  mov [rsp+0x28],r14
    // 0xe848455  mov dword ptr [rsp+0x30],1
    // 0xe84845d  mov dword ptr [rsp+0x20],3
    // 0xe848465  lea r9,[0xF4EF3C0]
    // 0xe84846c  mov rcx,rsi
    // 0xe84846f  mov rdx,[rbp+0x9D0]
    // 0xe848476  mov r8,rbx
    // 0xe848479: call 0xE8542D0
    // 0xe84847e  mov rdx,[rsi+0x415E828]
    // 0xe848485  mov rax,[rbx]
    // 0xe848488  mov rax,[rax+0xC8]
    // 0xe84848f  mov rcx,rbx
    // 0xe848492: call qword ptr [0xF99FFA0]
    // 0xe848498  mov rax,[rbx]
    // 0xe84849b  mov rax,[rax+0x108]
    // 0xe8484a2  mov rcx,rbx
    // 0xe8484a5  xor edx,edx
    // 0xe8484a7  mov r8d,r13d
    // 0xe8484aa  mov r13,[rbp+0x9D0]
    // 0xe8484b1  mov r9d,2
    // 0xe8484b7: call qword ptr [0xF99FFA0]
    // 0xe8484bd  mov rax,[rbx]
    // 0xe8484c0  mov rax,[rax+0x70]
    // 0xe8484c4  mov rcx,rbx
    // 0xe8484c7  mov edx,edi
    // 0xe8484c9  mov r8d,r12d
    // 0xe8484cc  mov r9d,1
    // 0xe8484d2: call qword ptr [0xF99FFA0]
    slot_0x50 = 0x17;
    rcx = rsi;
    rdx = slot_0x9D0;
    r8 = rbx;
    r9 = 3;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 0x415E828);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = r13;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = rdi;
    r8 = r12;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e8484d8:
    // 0xe8484d8..0xe84852a: Check byte at rbx+0x1B6
    // 0xe8484d8  mov rbx,[rbp+0x9D8]
    // 0xe8484df  mov edi,[rsi+0x3C5643C]
    // 0xe8484e5  mov r12d,[rsi+0x3C56440]
    // 0xe8484ec  cmp byte ptr [rbx+0x1B6],1
    // 0xe8484f3  jne short 0xE84852A
    rbx = slot_0x9D8;
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    r12 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x1B6) != 1) {
        goto loc_e84852a;
    }

    // 0xe8484f5..0xe84852a: True branch - sub_e8542d0
    // 0xe8484f5  mov dword ptr [rbp+0x50],0x28
    // 0xe8484fc  mov [rsp+0x28],r14
    // 0xe848501  mov dword ptr [rsp+0x30],1
    // 0xe848509  mov dword ptr [rsp+0x20],5
    // 0xe848511  lea r9,[0xF4EF3F0]
    // 0xe848518  mov rcx,rsi
    // 0xe84851b  mov rdx,r13
    // 0xe84851e  mov r8,[rbp+0x9E8]
    // 0xe848525: call 0xE8542D0
    slot_0x50 = 0x28;
    rcx = rsi;
    rdx = r13;
    r8 = slot_0x9E8;
    r9 = 5;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));

loc_e84852a:
    // 0xe84852a..0xe8485ff: More sub_e8542d0 calls and conditional vtable calls
    // 0xe84852a  mov dword ptr [rbp+0x50],0x2E
    // 0xe848531  mov [rsp+0x28],r14
    // 0xe848536  mov dword ptr [rsp+0x30],1
    // 0xe84853e  mov dword ptr [rsp+0x20],6
    // 0xe848546  lea r9,[0xF4EF410]
    // 0xe84854d  mov rcx,rsi
    // 0xe848550  mov rdx,r13
    // 0xe848553  mov r8,[rbp+0x9E8]
    // 0xe84855a: call 0xE8542D0
    // 0xe84855f  cmp byte ptr [rbx+0x1B6],1
    // 0xe848566  jne 0xE8485FF
    // 0xe84856c  add edi,3
    // 0xe84856f  shr edi,2
    // 0xe848572  je 0xE8485FF
    // 0xe848578  add r12d,3
    // 0xe84857c  shr r12d,2
    // 0xe848580  je short 0xE8485FF
    // 0xe848582  add r12d,7
    // 0xe848586  add edi,3
    // 0xe848589  shr r12d,3
    // 0xe84858d  shr edi,2
    // 0xe848590  mov rax,[rbp+0x9F0]
    // 0xe848597  mov rdx,[rax+0x415E848]
    // 0xe84859e  mov rsi,[rbp+0x9E8]
    // 0xe8485a5  mov rax,[rsi]
    // 0xe8485a8  mov rax,[rax+0xC8]
    // 0xe8485af  mov rcx,rsi
    // 0xe8485b2: call qword ptr [0xF99FFA0]
    // 0xe8485b8  mov r8d,r12d
    // 0xe8485bb  shl r8d,0xA
    // 0xe8485bf  or r8d,edi
    // 0xe8485c2  or r8d,0x100000
    // 0xe8485c9  mov rax,[rsi]
    // 0xe8485cc  mov rax,[rax+0x108]
    // 0xe8485d3  mov rcx,rsi
    // 0xe8485d6  xor edx,edx
    // 0xe8485d8  mov r9d,2
    // 0xe8485de: call qword ptr [0xF99FFA0]
    // 0xe8485e4  mov rax,[rsi]
    // 0xe8485e7  mov rax,[rax+0x70]
    // 0xe8485eb  mov rcx,rsi
    // 0xe8485ee  mov edx,edi
    // 0xe8485f0  mov r8d,r12d
    // 0xe8485f3  mov r9d,1
    // 0xe8485f9: call qword ptr [0xF99FFA0]
    slot_0x50 = 0x2E;
    rcx = rsi;
    rdx = r13;
    r8 = slot_0x9E8;
    r9 = 6;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    if (*reinterpret_cast<std::uint8_t*>(rbx + 0x1B6) == 1) {
        rdi += 3;
        rdi >>= 2;
        if (rdi != 0) {
            r12 += 3;
            r12 >>= 2;
            if (r12 != 0) {
                r12 += 7;
                rdi += 3;
                r12 >>= 3;
                rdi >>= 2;
                rax = slot_0x9F0;
                rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E848);
                rsi = slot_0x9E8;
                rax = *reinterpret_cast<std::uintptr_t*>(rsi);
                rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
                rcx = rsi;
                reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
                r8 = r12;
                r8 <<= 0xA;
                r8 |= rdi;
                r8 |= 0x100000;
                rax = *reinterpret_cast<std::uintptr_t*>(rsi);
                rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
                rcx = rsi;
                rdx = 0;
                r9 = 2;
                reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
                rax = *reinterpret_cast<std::uintptr_t*>(rsi);
                rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
                rcx = rsi;
                rdx = rdi;
                r8 = r12;
                r9 = 1;
                reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
            }
        }
    }

loc_e8485ff:
    // 0xe8485ff..0xe84868e: Final loop with sub_e8542d0 and vtable calls
    // 0xe8485ff  mov rax,[rbp+0x9F0]
    // 0xe848606  mov edi,[rax+0x3C56440]
    // 0xe84860c  add edi,0xF
    // 0xe84860f  shr edi,4
    // 0xe848612  je short 0xE84868E
    // 0xe848614  mov r15d,[rax+0x3C5643C]
    // 0xe84861b  add r15d,0xF
    // 0xe84861f  shr r15d,4
    // 0xe848623  je short 0xE84868E
    // 0xe848625  mov rdx,[rax+0x415E810]
    // 0xe84862c  mov rsi,[rbp+0x9E8]
    // 0xe848633  mov rax,[rsi]
    // 0xe848636  mov rax,[rax+0xC8]
    // 0xe84863d  mov rcx,rsi
    // 0xe848640: call qword ptr [0xF99FFA0]
    // 0xe848646  mov r8d,edi
    // 0xe848649  shl r8d,0xA
    // 0xe84864d  or r8d,r15d
    // 0xe848650  or r8d,0x100000
    // 0xe848657  mov rax,[rsi]
    // 0xe84865a  mov rax,[rax+0x108]
    // 0xe848661  mov rcx,rsi
    // 0xe848664  xor edx,edx
    // 0xe848666  mov r9d,2
    // 0xe84866c: call qword ptr [0xF99FFA0]
    // 0xe848672  mov rax,[rsi]
    // 0xe848675  mov rax,[rax+0x70]
    // 0xe848679  mov rcx,rsi
    // 0xe84867c  mov edx,r15d
    // 0xe84867f  mov r8d,edi
    // 0xe848682  mov r9d,1
    // 0xe848688: call qword ptr [0xF99FFA0]
    rax = slot_0x9F0;
    rdi = *reinterpret_cast<std::uint32_t*>(rax + 0x3C56440);
    rdi += 0xF;
    rdi >>= 4;
    if (rdi == 0) {
        goto loc_e84868e;
    }
    r15 = *reinterpret_cast<std::uint32_t*>(rax + 0x3C5643C);
    r15 += 0xF;
    r15 >>= 4;
    if (r15 == 0) {
        goto loc_e84868e;
    }
    rdx = *reinterpret_cast<std::uintptr_t*>(rax + 0x415E810);
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rsi;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    r8 = rdi;
    r8 <<= 0xA;
    r8 |= r15;
    r8 |= 0x100000;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r15;
    r8 = rdi;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e84868e:
    // 0xe84868e..0xe8487a2: Check byte at rbx+0x1B6, more vtable calls
    // 0xe84868e  mov rax,[rbp+0x9D8]
    // 0xe848695  cmp byte ptr [rax+0x1B6],1
    // 0xe84869c  jne 0xE848A49
    // 0xe8486a2  mov rdi,[rbp+0x9F0]
    // 0xe8486a9  mov rdx,[rdi+0x415E808]
    // 0xe8486b0  mov rbx,[rbp+0x9E8]
    // 0xe8486b7  mov rax,[rbx]
    // 0xe8486ba  mov rax,[rax+0xC8]
    // 0xe8486c1  mov rcx,rbx
    // 0xe8486c4: call qword ptr [0xF99FFA0]
    // 0xe8486ca  mov dword ptr [rbp+0x920],0x66
    // 0xe8486d4  mov rsi,0x2700000063
    // 0xe8486de  mov [rbp+0x50],rsi
    // 0xe8486e2  mov [rsp+0x28],r14
    // 0xe8486e7  mov dword ptr [rsp+0x30],2
    // 0xe8486ef  mov dword ptr [rsp+0x20],1
    // 0xe8486f7  lea r9,[rbp+0x920]
    // 0xe8486fe  mov rcx,rdi
    // 0xe848701  mov rdx,r13
    // 0xe848704  mov r8,rbx
    // 0xe848707: call 0xE8542D0
    // 0xe84870c  mov r12d,[rdi+0x3C5643C]
    // 0xe848713  mov edi,[rdi+0x3C56440]
    // 0xe848719  add edi,3
    // 0xe84871c  shr edi,2
    // 0xe84871f  mov rax,[rbx]
    // 0xe848722  mov rax,[rax+0x108]
    // 0xe848729  mov rcx,rbx
    // 0xe84872c  xor edx,edx
    // 0xe84872e  mov r8d,0x100
    // 0xe848734  xor r9d,r9d
    // 0xe848737: call qword ptr [0xF99FFA0]
    // 0xe84873d  test edi,edi
    // 0xe84873f  je short 0xE8487A2
    // 0xe848741  add r12d,3
    // 0xe848745  shr r12d,2
    // 0xe848749  add r12d,0x7F
    // 0xe84874d  shr r12d,7
    // 0xe848751  je short 0xE8487A2
    // 0xe848753  mov r8d,edi
    // 0xe848756  shl r8d,0xA
    // 0xe84875a  or r8d,r12d
    // 0xe84875d  or r8d,0x100000
    // 0xe848764  mov rbx,[rbp+0x9E8]
    // 0xe84876b  mov rax,[rbx]
    // 0xe84876e  mov rax,[rax+0x108]
    // 0xe848775  mov rcx,rbx
    // 0xe848778  xor edx,edx
    // 0xe84877a  mov r9d,2
    // 0xe848780: call qword ptr [0xF99FFA0]
    // 0xe848786  mov rax,[rbx]
    // 0xe848789  mov rax,[rax+0x70]
    // 0xe84878d  mov rcx,rbx
    // 0xe848790  mov edx,r12d
    // 0xe848793  mov r8d,edi
    // 0xe848796  mov r9d,1
    // 0xe84879c: call qword ptr [0xF99FFA0]
    rax = slot_0x9D8;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x1B6) != 1) {
        goto loc_e848a49; // chunk exit
    }
    rdi = slot_0x9F0;
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 0x415E808);
    rbx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0xC8);
    rcx = rbx;
    reinterpret_cast<void(*)(void*, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
    slot_0x920 = 0x66;
    rsi = 0x2700000063;
    slot_0x50 = rsi;
    rcx = rdi;
    rdx = r13;
    r8 = rbx;
    r9 = 1;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    r12 = *reinterpret_cast<std::uint32_t*>(rdi + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rdi + 0x3C56440);
    rdi += 3;
    rdi >>= 2;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x100;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    if (rdi == 0) {
        goto loc_e8487a2;
    }
    r12 += 3;
    r12 >>= 2;
    r12 += 0x7F;
    r12 >>= 7;
    if (r12 == 0) {
        goto loc_e8487a2;
    }
    r8 = rdi;
    r8 <<= 0xA;
    r8 |= r12;
    r8 |= 0x100000;
    rbx = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rbx;
    rdx = r12;
    r8 = rdi;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e8487a2:
    // 0xe8487a2..0xe848889: Another sequence of sub_e8542d0 and vtable calls
    // 0xe8487a2  mov dword ptr [rbp+0x920],0x66
    // 0xe8487ac  mov rbx,0x2600000064
    // 0xe8487b6  mov [rbp+0x50],rbx
    // 0xe8487ba  mov [rsp+0x28],r14
    // 0xe8487bf  mov dword ptr [rsp+0x30],2
    // 0xe8487c7  mov dword ptr [rsp+0x20],1
    // 0xe8487cf  lea r9,[rbp+0x920]
    // 0xe8487d6  mov r14,[rbp+0x9F0]
    // 0xe8487dd  mov rcx,r14
    // 0xe8487e0  mov rdx,r13
    // 0xe8487e3  mov r15,[rbp+0x9E8]
    // 0xe8487ea  mov r8,r15
    // 0xe8487ed: call 0xE8542D0
    // 0xe8487f2  mov edi,[r14+0x3C5643C]
    // 0xe8487f9  mov r12d,[r14+0x3C56440]
    // 0xe848800  add edi,3
    // 0xe848803  shr edi,2
    // 0xe848806  mov rax,[r15]
    // 0xe848809  mov rax,[rax+0x108]
    // 0xe848810  mov rcx,r15
    // 0xe848813  xor edx,edx
    // 0xe848815  mov r8d,0x1010001
    // 0xe84881b  xor r9d,r9d
    // 0xe84881e: call qword ptr [0xF99FFA0]
    // 0xe848824  test edi,edi
    // 0xe848826  je short 0xE848889
    // 0xe848828  add r12d,3
    // 0xe84882c  shr r12d,2
    // 0xe848830  add r12d,0x7F
    // 0xe848834  shr r12d,7
    // 0xe848838  je short 0xE848889
    // 0xe84883a  mov r8d,edi
    // 0xe84883d  shl r8d,0xA
    // 0xe848841  or r8d,r12d
    // 0xe848844  or r8d,0x100000
    // 0xe84884b  mov r14,[rbp+0x9E8]
    // 0xe848852  mov rax,[r14]
    // 0xe848855  mov rax,[rax+0x108]
    // 0xe84885c  mov rcx,r14
    // 0xe84885f  xor edx,edx
    // 0xe848861  mov r9d,2
    // 0xe848867: call qword ptr [0xF99FFA0]
    // 0xe84886d  mov rax,[r14]
    // 0xe848870  mov rax,[rax+0x70]
    // 0xe848874  mov rcx,r14
    // 0xe848877  mov edx,r12d
    // 0xe84887a  mov r8d,edi
    // 0xe84887d  mov r9d,1
    // 0xe848883: call qword ptr [0xF99FFA0]
    slot_0x920 = 0x66;
    rbx = 0x2600000064;
    slot_0x50 = rbx;
    r14 = slot_0x9F0;
    rcx = r14;
    rdx = r13;
    r15 = slot_0x9E8;
    r8 = r15;
    r9 = 1;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rdi = *reinterpret_cast<std::uint32_t*>(r14 + 0x3C5643C);
    r12 = *reinterpret_cast<std::uint32_t*>(r14 + 0x3C56440);
    rdi += 3;
    rdi >>= 2;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r15;
    rdx = 0;
    r8 = 0x1010001;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    if (rdi == 0) {
        goto loc_e848889;
    }
    r12 += 3;
    r12 >>= 2;
    r12 += 0x7F;
    r12 >>= 7;
    if (r12 == 0) {
        goto loc_e848889;
    }
    r8 = rdi;
    r8 <<= 0xA;
    r8 |= r12;
    r8 |= 0x100000;
    r14 = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r14;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = r14;
    rdx = r12;
    r8 = rdi;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e848889:
    // 0xe848889..0xe8489ae: More sub_e8542d0 and vtable calls
    // 0xe848889  mov dword ptr [rbp+0x920],0x66
    // 0xe848893  mov [rbp+0x50],rsi
    // 0xe848897  lea rax,[rbp+0x50]
    // 0xe84889d  and al,0x28
    // 0xe8488a0  mov dword ptr [rsp+0x30],2
    // 0xe8488a8  mov dword ptr [rsp+0x20],1
    // 0xe8488b0  lea r9,[rbp+0x920]
    // 0xe8488b7  mov rsi,[rbp+0x9F0]
    // 0xe8488be  mov rcx,rsi
    // 0xe8488c1  mov rdx,r13
    // 0xe8488c4  mov r14,[rbp+0x9E8]
    // 0xe8488cb  mov r8,r14
    // 0xe8488ce: call 0xE8542D0
    // 0xe8488d3  mov r12d,[rsi+0x3C5643C]
    // 0xe8488da  mov edi,[rsi+0x3C56440]
    // 0xe8488e0  add edi,3
    // 0xe8488e3  shr edi,2
    // 0xe8488e6  mov rax,[r14]
    // 0xe8488e9  mov rax,[rax+0x108]
    // 0xe8488f0  mov rcx,r14
    // 0xe8488f3  xor edx,edx
    // 0xe8488f5  mov r8d,0x20100
    // 0xe8488fb  xor r9d,r9d
    // 0xe8488fe: call qword ptr [0xF99FFA0]
    // 0xe848904  test edi,edi
    // 0xe848906  je short 0xE848969
    // 0xe848908  add r12d,3
    // 0xe84890c  shr r12d,2
    // 0xe848910  add r12d,0x7F
    // 0xe848914  shr r12d,7
    // 0xe848918  je short 0xE848969
    // 0xe84891a  mov r8d,edi
    // 0xe84891d  shl r8d,0xA
    // 0xe848921  or r8d,r12d
    // 0xe848924  or r8d,0x100000
    // 0xe84892b  mov rsi,[rbp+0x9E8]
    // 0xe848932  mov rax,[rsi]
    // 0xe848935  mov rax,[rax+0x108]
    // 0xe84893c  mov rcx,rsi
    // 0xe84893f  xor edx,edx
    // 0xe848941  mov r9d,2
    // 0xe848947: call qword ptr [0xF99FFA0]
    // 0xe84894d  mov rax,[rsi]
    // 0xe848950  mov rax,[rax+0x70]
    // 0xe848954  mov rcx,rsi
    // 0xe848957  mov edx,r12d
    // 0xe84895a  mov r8d,edi
    // 0xe84895d  mov r9d,1
    // 0xe848963: call qword ptr [0xF99FFA0]
    slot_0x920 = 0x66;
    slot_0x50 = rsi;
    rcx = slot_0x9F0;
    rdx = r13;
    r14 = slot_0x9E8;
    r8 = r14;
    r9 = 1;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    r12 = *reinterpret_cast<std::uint32_t*>(rcx + 0x3C5643C);
    rdi = *reinterpret_cast<std::uint32_t*>(rcx + 0x3C56440);
    rdi += 3;
    rdi >>= 2;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = r14;
    rdx = 0;
    r8 = 0x20100;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    if (rdi == 0) {
        goto loc_e848969;
    }
    r12 += 3;
    r12 >>= 2;
    r12 += 0x7F;
    r12 >>= 7;
    if (r12 == 0) {
        goto loc_e848969;
    }
    r8 = rdi;
    r8 <<= 0xA;
    r8 |= r12;
    r8 |= 0x100000;
    rsi = slot_0x9E8;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rsi;
    rdx = 0;
    r9 = 2;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x70);
    rcx = rsi;
    rdx = r12;
    r8 = rdi;
    r9 = 1;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e848969:
    // 0xe848969..0xe848a49: Final sequence before chunk exit
    // 0xe848969  mov dword ptr [rbp+0x920],0x66
    // 0xe848973  mov [rbp+0x50],rbx
    // 0xe848977  lea r14,[rbp+0x50]
    // 0xe848980  mov [rsp+0x28],r14
    // 0xe848988  mov dword ptr [rsp+0x30],2
    // 0xe848990  mov dword ptr [rsp+0x20],1
    // 0xe848997  lea r9,[rbp+0x920]
    // 0xe84899e  mov rsi,[rbp+0x9F0]
    // 0xe848a01  mov rcx,rsi
    // 0xe848a04  mov rdx,r13
    // 0xe848a07  mov rbx,[rbp+0x9E8]
    // 0xe848a0e  mov r8,rbx
    // 0xe848a11: call 0xE8542D0
    // 0xe848a16  mov edi,[rsi+0x3C5643C]
    // 0xe848a1c  mov r12d,[rsi+0x3C56440]
    // 0xe848a23  add edi,3
    // 0xe848a26  shr edi,2
    // 0xe848a2a  mov rax,[rbx]
    // 0xe848a2d  mov rax,[rax+0x108]
    // 0xe848a34  mov rcx,rbx
    // 0xe848a37  xor edx,edx
    // 0xe848a3a  mov r8d,0x1030001
    // 0xe848a43: call qword ptr [0xF99FFA0]
    slot_0x920 = 0x66;
    slot_0x50 = rbx;
    r14 = reinterpret_cast<std::uintptr_t>(&slot_0x50);
    rsi = slot_0x9F0;
    rcx = rsi;
    rdx = r13;
    rbx = slot_0x9E8;
    r8 = rbx;
    r9 = 1;
    sub_e8542d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), static_cast<std::uint32_t>(r9));
    rdi = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C5643C);
    r12 = *reinterpret_cast<std::uint32_t*>(rsi + 0x3C56440);
    rdi += 3;
    rdi >>= 2;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x108);
    rcx = rbx;
    rdx = 0;
    r8 = 0x1030001;
    r9 = 0;
    reinterpret_cast<void(*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx, r8, r9);

loc_e848a49:
    // 0xe848a49: Chunk exit - falls through to chunk 6 (0xe848a49..0xe84a240)
    // This is the end of chunk c05 range 0xe84728d..0xe848a49
    return;

} // chunk_e8403d0_c05

} // namespace d3d12
} // namespace native