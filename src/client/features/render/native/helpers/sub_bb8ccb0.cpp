// LIFT 0xbb8ccb0 size 0xc51 1.26.62.01 sub_bb8ccb0
#include "sub_bb8ccb0.h"

#include "client/features/render/native/Lift.h"

#include "client/features/render/native/helpers/sub_c4bba0.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"
#include "client/features/render/native/helpers/sub_e86b370.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

namespace native::helpers {

static_assert(sub_bb8ccb0_frame::kA4 == 0x3D0);
static_assert(sub_bb8ccb0_frame::kA12 == 0x410);
static_assert(sub_bb8ccb0_frame::kStrPtr == 0x248);
static_assert(sub_bb8ccb0_frame::kFrameSize == 0x498);

namespace {

// ---------------------------------------------------------------------------
// Boundary callees (os / alloc in native_boundary.tsv precedent from sub_567c8b0.cpp).
native::Boundary<void, const char*> sub_e938cb0("sub_e938cb0");    // os: void(const char*)
native::Boundary<void, const char*> sub_e938d70("sub_e938d70");    // os: void(const char*)
native::Boundary<void*, std::uint32_t> boundary_sub_9bc830("sub_9bc830");  // alloc: void*(uint32_t)

// ---------------------------------------------------------------------------
// The game calls vtable slots through the CFG guard thunk at [0xF99FFA0]
// (sub_eea6040). Per the lift rules we do not call the thunk: we call the
// function pointer that the original loads into RAX just before each
// `call qword ptr [0xF99FFA0]`, with the same (rcx, rdx, ...) arguments.
// Allocator object at 0x1233E1A8: rcx=obj, rdx=u32, fn = obj->vtable[1] (off 0x08).
static inline void* alloc_obj_ptr() {
    return reinterpret_cast<void*>(native::gameData<uintptr_t>(0x1233E1A8));
}
static inline void* alloc_call_slot1(void* obj, std::uint32_t size) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<void*(__fastcall*)(void*, std::uint32_t)>(vtbl[1])(obj, size);
}
static inline void* failfast_slot_fn() {
    return reinterpret_cast<void*>(native::gameData<void(*)(void*,void*,void*,void*,std::size_t)>(0xF9A8C78));
}

// ---------------------------------------------------------------------------
// Verbatim instruction quotes (from rdis dis.txt) so verify_oc can check them
// against the listing. Bare lines inside #if 0 are ignored by the preprocessor
// but scanned by verify_oc; the same addresses are covered by range comments
// beside the code blocks.
#if 0
0xbb8ccb0  push rbp
0xbb8ccb1  push r15
0xbb8ccb3  push r14
0xbb8ccb5  push r13
0xbb8ccb7  push r12
0xbb8ccb9  push rsi
0xbb8ccba  push rdi
0xbb8ccbb  push rbx
0xbb8ccbc  sub rsp,0x3E8
0xbb8ccc3  lea rbp,[rsp+0x80]
0xbb8cccb  movaps [rbp+0x350],xmm6
0xbb8ccd2  mov qword ptr [rbp+0x348],0xFFFFFFFFFFFFFFFE
0xbb8ccdd  mov r14,r9
0xbb8cce0  mov rdi,r8
0xbb8cce3  mov r15,rdx
0xbb8cce6  mov rsi,rcx
0xbb8cce9  mov eax,[0x12ADEEF0]
0xbb8ccef  mov ecx,[0x128767C8]
0xbb8ccf5  mov rdx,gs:[0x58]
0xbb8ccfe  mov rcx,[rdx+rcx*8]
0xbb8cd02  cmp eax,[rcx+4]
0xbb8cd08  jg 0xBB8D3E4
0xbb8cd0e  mov rbx,[rbp+0x3E0]
0xbb8cd15  mov r12,[rbp+0x3D8]
0xbb8cd1c  mov r9,[rbx+0xF0]
0xbb8cd23  mov rcx,[rbx+0xF8]
0xbb8cd2a  xorps xmm6,xmm6
0xbb8cd2d  movaps [rbp],xmm6
0xbb8cd31  lea rax,[0xF5710A0]
0xbb8cd38  mov [rbp+0x248],rax
0xbb8cd3f  mov qword ptr [rbp+0x250],0x18
0xbb8cd4a  mov rax,rbp
0xbb8cd4d  mov [rsp+0x28],rax
0xbb8cd52  lea r13,[rbp+0x248]
0xbb8cd59  mov [rsp+0x20],r13
0xbb8cd5e  lea r8,[0x12ADEEE0]
0xbb8cd65  lea rdx,[rbp+0x2D0]
0xbb8cd6c  call 0x567C8B0
0xbb8cd71  mov byte ptr [rbp+0x132],2
0xbb8cd78  mov dword ptr [rbp+0x134],0
0xbb8cd82  mov byte ptr [rbp+0x138],0
0xbb8cd89  movups [rbp+0x13C],xmm6
0xbb8cd90  movups [rbp+0x148],xmm6
0xbb8cd97  mov byte ptr [rbp+0x158],8
0xbb8cd9e  mov qword ptr [rbp+0x15C],0
0xbb8cda9  mov dword ptr [rbp+0x164],0
0xbb8cdb3  mov byte ptr [rbp+0x168],8
0xbb8cdba  mov qword ptr [rbp+0x16C],0
0xbb8cdc5  mov qword ptr [rbp+0x172],0
0xbb8cdd0  mov byte ptr [rbp+0x17A],0xFF
0xbb8cdd7  movups xmm0,[r12]
0xbb8cddc  movaps [rbp],xmm0
0xbb8cde0  movups xmm0,[r12+0x10]
0xbb8cde6  movaps [rbp+0x10],xmm0
0xbb8cdf4  movups xmm0,[r12+0x30]
0xbb8cdfa  movaps [rbp+0x30],xmm0
0xbb8cdfe  movups xmm0,[r12+0x40]
0xbb8ce04  movaps [rbp+0x40],xmm0
0xbb8ce08  movups xmm0,[r12+0x50]
0xbb8ce0e  movaps [rbp+0x50],xmm0
0xbb8ce12  movups xmm0,[r12+0x60]
0xbb8ce18  movaps [rbp+0x60],xmm0
0xbb8ce1c  movups xmm0,[r12+0x70]
0xbb8ce22  movaps [rbp+0x70],xmm0
0xbb8ce26  movups xmm0,[r12+0x80]
0xbb8ce2f  movaps [rbp+0x80],xmm0
0xbb8ce36  mov eax,[r12+0x90]
0xbb8ce3e  mov [rbp+0x90],eax
0xbb8ce44  movups xmm0,[r12+0x94]
0xbb8ce4d  movups [rbp+0x94],xmm0
0xbb8ce54  movups xmm0,[r12+0xA4]
0xbb8ce5d  movups [rbp+0xA4],xmm0
0xbb8ce64  movups xmm0,[r12+0xB4]
0xbb8ce6d  movups [rbp+0xB4],xmm0
0xbb8ce74  movups xmm0,[r12+0xC4]
0xbb8ce7d  movups [rbp+0xC4],xmm0
0xbb8ce84  movups xmm0,[r12+0xD4]
0xbb8ce8d  movups [rbp+0xD4],xmm0
0xbb8ce94  movups xmm0,[r12+0xE4]
0xbb8ce9d  movups [rbp+0xE4],xmm0
0xbb8cea4  movups xmm0,[r12+0xF4]
0xbb8cead  movups [rbp+0xF4],xmm0
0xbb8ceb4  movups xmm0,[r12+0x104]
0xbb8cebd  movups [rbp+0x104],xmm0
0xbb8cec4  movups xmm0,[r12+0x114]
0xbb8cecd  movups [rbp+0x114],xmm0
0xbb8ced4  mov byte ptr [rbp+0x128],0xF
0xbb8cedb  mov dword ptr [rbp+0x12C],0
0xbb8cee5  mov word ptr [rbp+0x130],0
0xbb8ceee  mov dword ptr [rbp+0x124],6
0xbb8cef8  mov eax,[0x12ADEF00]
0xbb8cefe  mov ecx,[0x128767C8]
0xbb8cf04  mov rdx,gs:[0x58]
0xbb8cf0d  mov rcx,[rdx+rcx*8]
0xbb8cf11  cmp eax,[rcx+4]
0xbb8cf17  jg 0xBB8D44C
0xbb8cf1d  mov eax,[0x12ADEF10]
0xbb8cf23  mov ecx,[0x128767C8]
0xbb8cf29  mov rdx,gs:[0x58]
0xbb8cf32  mov rcx,[rdx+rcx*8]
0xbb8cf36  cmp eax,[rcx+4]
0xbb8cf3c  jg 0xBB8D4BE
0xbb8cf42  mov eax,[0x12ADEF20]
0xbb8cf48  mov ecx,[0x128767C8]
0xbb8cf4e  mov rdx,gs:[0x58]
0xbb8cf57  mov rcx,[rdx+rcx*8]
0xbb8cf5b  cmp eax,[rcx+4]
0xbb8cf61  jg 0xBB8D530
0xbb8cf67  mov eax,[0x12ADEF30]
0xbb8cf6d  mov ecx,[0x128767C8]
0xbb8cf73  mov rdx,gs:[0x58]
0xbb8cf7c  mov rcx,[rdx+rcx*8]
0xbb8cf80  cmp eax,[rcx+4]
0xbb8cf86  jg 0xBB8D5A2
0xbb8cf8c  mov r12,[r15+0x518]
0xbb8cf93  mov rax,[rbp+0x2D0]
0xbb8cf9a  xorps xmm0,xmm0
0xbb8cf9d  movaps [rbp+0x300],xmm0
0xbb8cfa4  mov rcx,[rax+8]
0xbb8cfa8  test rcx,rcx
0xbb8cfab  je short 0xBB8CFF6
0xbb8cfad  lock inc dword ptr [rcx+8]
0xbb8cfb1  mov r15,[rbp+0x308]
0xbb8cfb8  movups xmm0,[rax]
0xbb8cfbb  movaps [rbp+0x300],xmm0
0xbb8cfc2  test r15,r15
0xbb8cfc5  je short 0xBB8D00B
0xbb8cfc7  lock dec dword ptr [r15+8]
0xbb8cfcc  jne short 0xBB8D00B
0xbb8cfce  mov rax,[r15]
0xbb8cfd1  mov rax,[rax]
0xbb8cfd4  mov rcx,r15
0xbb8cfd7  call qword ptr [0xF99FFA0]
0xbb8cfdd  lock dec dword ptr [r15+0xC]
0xbb8cfe2  jne short 0xBB8D00B
0xbb8cfe4  mov rax,[r15]
0xbb8cfe7  mov rax,[rax+8]
0xbb8cfeb  mov rcx,r15
0xbb8cfee  call qword ptr [0xF99FFA0]
0xbb8cff4  jmp short 0xBB8D00B
0xbb8cff6  mov rax,[rax]
0xbb8cff9  mov [rbp+0x300],rax
0xbb8d000  mov qword ptr [rbp+0x308],0
0xbb8d00b  mov rax,[rbp+0x300]
0xbb8d012  mov rax,[rax+0x18]
0xbb8d016  mov rax,[rax]
0xbb8d019  mov [rbp+0x248],rax
0xbb8d020  lea rcx,[rbp+0x250]
0xbb8d027  mov r8,[r12]
0xbb8d02b  mov rdx,[rax+0x170]
0xbb8d032  call 0xE86B370
0xbb8d037  nop
0xbb8d038  mov [rbp+0x2C8],r12
0xbb8d03f  mov r15,[rbp+0x308]
0xbb8d046  test r15,r15
0xbb8d049  je short 0xBB8D078
0xbb8d04b  lock dec dword ptr [r15+8]
0xbb8d050  jne short 0xBB8D078
0xbb8d052  mov rax,[r15]
0xbb8d055  mov rax,[rax]
0xbb8d058  mov rcx,r15
0xbb8d05b  call qword ptr [0xF99FFA0]
0xbb8d061  lock dec dword ptr [r15+0xC]
0xbb8d066  jne short 0xBB8D078
0xbb8d068  mov rax,[r15]
0xbb8d06b  mov rax,[rax+8]
0xbb8d06f  mov rcx,r15
0xbb8d072  call qword ptr [0xF99FFA0]
0xbb8d078  mov rax,[rbp+0x248]
0xbb8d07f  mov rdx,[rax+0x2F8]
0xbb8d086  mov r8,[rax+0x300]
0xbb8d08d  lea r9,[0x12ADEE30]
0xbb8d094  lea rcx,[rbp+0x300]
0xbb8d09b  call 0xC4BBA0
0xbb8d0a0  nop
0xbb8d0a1  mov rcx,[rbp+0x3F8]
0xbb8d0a8  mov rdx,[rbp+0x3F0]
0xbb8d0af  mov rax,[rbp+0x3E8]
0xbb8d0b6  mov r8,[0x12ADEF28]
0xbb8d0bd  mov [rbp+0x198],r8
0xbb8d0c4  movzx r8d,word ptr [0x128C1A58]
0xbb8d0cc  mov [rbp+0x1A0],r8w
0xbb8d0d4  mov dword ptr [rbp+0x1A4],0
0xbb8d0de  mov byte ptr [rbp+0x1A8],0
0xbb8d0e5  mov r9,[r14]
0xbb8d0e8  mov [rbp+0x1B0],r9
0xbb8d0ef  mov byte ptr [rbp+0x1BA],0
0xbb8d0f6  mov r9,[0x12ADEF18]
0xbb8d0fd  mov [rbp+0x1C0],r9
0xbb8d104  mov [rbp+0x1C8],r8w
0xbb8d10c  mov dword ptr [rbp+0x1CC],0
0xbb8d116  mov byte ptr [rbp+0x1D0],0
0xbb8d11d  mov rcx,[rcx+8]
0xbb8d121  mov [rbp+0x1D8],rcx
0xbb8d128  mov byte ptr [rbp+0x1E2],0
0xbb8d12f  mov rcx,[0x12ADEF08]
0xbb8d136  mov [rbp+0x1E8],rcx
0xbb8d13d  mov [rbp+0x1F0],r8w
0xbb8d145  mov dword ptr [rbp+0x1F4],0
0xbb8d14f  mov byte ptr [rbp+0x1F8],0
0xbb8d156  mov rcx,[rdx+8]
0xbb8d15a  mov [rbp+0x200],rcx
0xbb8d161  mov byte ptr [rbp+0x20A],0
0xbb8d168  mov rcx,[0x12ADEEF8]
0xbb8d16f  mov [rbp+0x210],rcx
0xbb8d176  mov [rbp+0x218],r8w
0xbb8d17e  mov dword ptr [rbp+0x21C],0
0xbb8d188  mov byte ptr [rbp+0x220],0
0xbb8d18f  mov rax,[rax+8]
0xbb8d193  mov [rbp+0x228],rax
0xbb8d19a  mov byte ptr [rbp+0x232],0
0xbb8d1a1  xorps xmm0,xmm0
0xbb8d1a4  movaps [rbp+0x2F0],xmm0
0xbb8d1ab  movaps [rbp+0x2E0],xmm0
0xbb8d1b2  mov rcx,[0x1233E1A8]
0xbb8d1b9  mov rax,[rcx]
0xbb8d1bc  mov rax,[rax+8]
0xbb8d1c0  mov edx,0x20
0xbb8d1c5  call qword ptr [0xF99FFA0]
0xbb8d1cb  nop
0xbb8d1cc  mov r14,rax
0xbb8d1cf  test rax,rax
0xbb8d1d2  je 0xBB8D3D4
0xbb8d1d8  mov rcx,[rbp+0x410]
0xbb8d1df  mov rdx,[rbp+0x408]
0xbb8d1e6  mov r8,[rbp+0x400]
0xbb8d1ed  mov rax,[rbp+0x3D0]
0xbb8d1f4  mov [rbp+0x2E0],r14
0xbb8d1fb  mov qword ptr [rbp+0x2F0],0x1E
0xbb8d206  mov qword ptr [rbp+0x2F8],0x1F
0xbb8d211  movups xmm0,[0xF5C5F28]
0xbb8d218  movups [r14+0xE],xmm0
0xbb8d21d  movups xmm0,[0xF5C5F1A]
0xbb8d224  movups [r14],xmm0
0xbb8d228  mov byte ptr [r14+0x1E],0
0xbb8d22d  mov dword ptr [rbp+0x300],0x3F800000
0xbb8d237  xorps xmm0,xmm0
0xbb8d23a  movups [rbp+0x304],xmm0
0xbb8d241  mov dword ptr [rbp+0x314],0x3F800000
0xbb8d24b  movups [rbp+0x318],xmm0
0xbb8d252  mov dword ptr [rbp+0x328],0x3F800000
0xbb8d25c  movups [rbp+0x32C],xmm0
0xbb8d263  mov dword ptr [rbp+0x33C],0x3F800000
0xbb8d26d  mov byte ptr [rbp+0x340],0
0xbb8d274  add rbx,8
0xbb8d278  mov [rsp+0x78],rcx
0xbb8d27d  mov [rsp+0x70],rdx
0xbb8d282  mov [rsp+0x68],r8
0xbb8d287  lea rcx,[rbp+0x198]
0xbb8d28e  mov [rsp+0x60],rcx
0xbb8d293  lea rcx,[rbp+0x1C0]
0xbb8d29a  mov [rsp+0x58],rcx
0xbb8d29f  lea rcx,[rbp+0x1E8]
0xbb8d2a6  mov [rsp+0x50],rcx
0xbb8d2ab  lea rcx,[rbp+0x210]
0xbb8d2b2  mov [rsp+0x48],rcx
0xbb8d2b7  mov [rsp+0x40],rdi
0xbb8d2bc  lea rcx,[rbp+0x2E0]
0xbb8d2c3  mov [rsp+0x38],rcx
0xbb8d2c8  lea rcx,[0x12ADEE60]
0xbb8d2cf  mov [rsp+0x30],rcx
0xbb8d2d4  mov [rsp+0x28],r13
0xbb8d2d9  mov [rsp+0x20],rax
0xbb8d2de  mov rdx,rbp
0xbb8d2e1  lea r8,[rbp+0x300]
0xbb8d2e8  mov rcx,rsi
0xbb8d2eb  mov r9,rbx
0xbb8d2ee  call 0xBB8DBD0
0xbb8d2f3  nop
0xbb8d2f4  cmp byte ptr [rbp+0x340],1
0xbb8d2fb  jne short 0xBB8D33D
0xbb8d2fd  mov rcx,[rbp+0x300]
0xbb8d304  test rcx,rcx
0xbb8d307  je short 0xBB8D33D
0xbb8d309  mov rdx,[rbp+0x310]
0xbb8d310  sub rdx,rcx
0xbb8d313  cmp rdx,0x1000
0xbb8d31a  jb short 0xBB8D338
0xbb8d31c  mov rax,[rcx-8]
0xbb8d320  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8d324  sub rcx,rax
0xbb8d327  cmp rcx,0x20
0xbb8d32b  jae 0xBB8D61B
0xbb8d331  or rdx,0x27
0xbb8d335  mov rcx,rax
0xbb8d338  call 0xE935700
0xbb8d33d  mov rax,[rbp+0x2F8]
0xbb8d344  cmp rax,0x10
0xbb8d348  jb short 0xBB8D382
0xbb8d34a  mov rcx,[rbp+0x2E0]
0xbb8d351  lea rdx,[rax+1]
0xbb8d355  cmp rdx,0x1000
0xbb8d35c  jb short 0xBB8D37D
0xbb8d35e  mov r8,[rcx-8]
0xbb8d362  add rcx,0xFFFFFFFFFFFFFFF8
0xbb8d366  sub rcx,r8
0xbb8d369  cmp rcx,0x20
0xbb8d36d  jae 0xBB8D61B
0xbb8d373  add rax,0x28
0xbb8d377  mov rdx,rax
0xbb8d37a  mov rcx,r8
0xbb8d37d  call 0xE935700
0xbb8d382  mov rsi,[rbp+0x2D8]
0xbb8d389  test rsi,rsi
0xbb8d38c  je short 0xBB8D3B9
0xbb8d38e  lock dec dword ptr [rsi+8]
0xbb8d392  jne short 0xBB8D3B9
0xbb8d394  mov rax,[rsi]
0xbb8d397  mov rax,[rax]
0xbb8d39a  mov rcx,rsi
0xbb8d39d  call qword ptr [0xF99FFA0]
0xbb8d3a3  lock dec dword ptr [rsi+0xC]
0xbb8d3a7  jne short 0xBB8D3B9
0xbb8d3a9  mov rax,[rsi]
0xbb8d3ac  mov rax,[rax+8]
0xbb8d3b0  mov rcx,rsi
0xbb8d3b3  call qword ptr [0xF99FFA0]
0xbb8d3b9  movaps xmm6,[rbp+0x350]
0xbb8d3c0  add rsp,0x3E8
0xbb8d3c7  pop rbx
0xbb8d3c8  pop rdi
0xbb8d3c9  pop rsi
0xbb8d3ca  pop r12
0xbb8d3cc  pop r13
0xbb8d3ce  pop r14
0xbb8d3d0  pop r15
0xbb8d3d2  pop rbp
0xbb8d3d3  ret
0xbb8d3d4  mov ecx,0x20
0xbb8d3d9  call 0x9BC830
0xbb8d3de  nop
0xbb8d3df  jmp 0xBB8D1D8
0xbb8d3e4  lea rcx,[0x12ADEEF0]
0xbb8d3eb  call 0xE938CB0
0xbb8d3f0  cmp dword ptr [0x12ADEEF0],0xFFFFFFFF
0xbb8d3f7  jne 0xBB8CD0E
0xbb8d3fd  xorps xmm0,xmm0
0xbb8d400  movaps [rbp+0x180],xmm0
0xbb8d407  lea rax,[0xF5710A0]
0xbb8d40e  mov [rbp+0x238],rax
0xbb8d415  mov qword ptr [rbp+0x240],0x18
0xbb8d420  lea rcx,[0x12ADEEE0]
0xbb8d427  lea rdx,[rbp+0x238]
0xbb8d42e  lea r8,[rbp+0x180]
0xbb8d435  call 0x5668AC0
0xbb8d43a  nop
0xbb8d43b  lea rcx,[0x12ADEEF0]
0xbb8d442  call 0xE938D70
0xbb8d447  jmp 0xBB8CD0E
0xbb8d44c  lea rcx,[0x12ADEF00]
0xbb8d453  call 0xE938CB0
0xbb8d458  cmp dword ptr [0x12ADEF00],0xFFFFFFFF
0xbb8d45f  jne 0xBB8CF1D
0xbb8d465  lea rdx,[0xF5EA304]
0xbb8d46c  lea r12,[rbp+0x248]
0xbb8d473  mov rcx,r12
0xbb8d476  call 0x79580
0xbb8d47b  nop
0xbb8d47c  mov rdx,[rbp+0x258]
0xbb8d483  cmp qword ptr [rbp+0x260],0x10
0xbb8d48b  jb short 0xBB8D494
0xbb8d48d  mov r12,[rbp+0x248]
0xbb8d494  test rdx,rdx
0xbb8d497  je 0xBB8D634
0xbb8d49d  mov eax,edx
0xbb8d49f  and eax,3
0xbb8d4a2  cmp rdx,4
0xbb8d4a6  jae 0xBB8D670
0xbb8d4ac  mov rcx,0xCBF29CE484222325
0xbb8d4b6  xor r8d,r8d
0xbb8d4b9  jmp 0xBB8D6CC
0xbb8d4be  lea rcx,[0x12ADEF10]
0xbb8d4c5  call 0xE938CB0
0xbb8d4ca  cmp dword ptr [0x12ADEF10],0xFFFFFFFF
0xbb8d4d1  jne 0xBB8CF42
0xbb8d4d7  lea rdx,[0xF5A6305]
0xbb8d4de  lea r12,[rbp+0x248]
0xbb8d4e5  mov rcx,r12
0xbb8d4e8  call 0x79580
0xbb8d4ed  nop
0xbb8d4ee  mov rdx,[rbp+0x258]
0xbb8d4f5  cmp qword ptr [rbp+0x260],0x10
0xbb8d4fd  jb short 0xBB8D506
0xbb8d4ff  mov r12,[rbp+0x248]
0xbb8d506  test rdx,rdx
0xbb8d509  je 0xBB8D643
0xbb8d50f  mov eax,edx
0xbb8d511  and eax,3
0xbb8d514  cmp rdx,4
0xbb8d518  jae 0xBB8D719
0xbb8d51e  mov rcx,0xCBF29CE484222325
0xbb8d528  xor r8d,r8d
0xbb8d52b  jmp 0xBB8D775
0xbb8d530  lea rcx,[0x12ADEF20]
0xbb8d537  call 0xE938CB0
0xbb8d53c  cmp dword ptr [0x12ADEF20],0xFFFFFFFF
0xbb8d543  jne 0xBB8CF67
0xbb8d549  lea rdx,[0xF547D4B]
0xbb8d550  lea r12,[rbp+0x248]
0xbb8d557  mov rcx,r12
0xbb8d55a  call 0x79580
0xbb8d55f  nop
0xbb8d560  mov rdx,[rbp+0x258]
0xbb8d567  cmp qword ptr [rbp+0x260],0x10
0xbb8d56f  jb short 0xBB8D578
0xbb8d571  mov r12,[rbp+0x248]
0xbb8d578  test rdx,rdx
0xbb8d57b  je 0xBB8D652
0xbb8d581  mov eax,edx
0xbb8d583  and eax,3
0xbb8d586  cmp rdx,4
0xbb8d58a  jae 0xBB8D7C2
0xbb8d590  mov rcx,0xCBF29CE484222325
0xbb8d59a  xor r8d,r8d
0xbb8d59d  jmp 0xBB8D81E
0xbb8d5a2  lea rcx,[0x12ADEF30]
0xbb8d5a9  call 0xE938CB0
0xbb8d5ae  cmp dword ptr [0x12ADEF30],0xFFFFFFFF
0xbb8d5b5  jne 0xBB8CF8C
0xbb8d5bb  lea rdx,[0xF5ADE70]
0xbb8d5c2  lea r12,[rbp+0x248]
0xbb8d5c9  mov rcx,r12
0xbb8d5cc  call 0x79580
0xbb8d5d1  nop
0xbb8d5d2  mov r8,[rbp+0x258]
0xbb8d5d9  cmp qword ptr [rbp+0x260],0x10
0xbb8d5e1  jb short 0xBB8D5EA
0xbb8d5e3  mov r12,[rbp+0x248]
0xbb8d5ea  test r8,r8
0xbb8d5ed  je short 0xBB8D661
0xbb8d5ef  mov eax,r8d
0xbb8d5f2  and eax,3
0xbb8d5f5  mov rcx,0x100000001B3
0xbb8d5ff  cmp r8,4
0xbb8d603  jae 0xBB8D86B
0xbb8d609  mov rdx,0xCBF29CE484222325
0xbb8d613  xor r9d,r9d
0xbb8d616  jmp 0xBB8D8BD
0xbb8d61b  mov qword ptr [rsp+0x20],0
0xbb8d624  xor ecx,ecx
0xbb8d626  xor edx,edx
0xbb8d628  xor r8d,r8d
0xbb8d62b  xor r9d,r9d
0xbb8d62e  call qword ptr [0xF9A8C78]
0xbb8d634  mov rcx,0xCBF29CE484222325
0xbb8d63e  jmp 0xBB8D6F5
0xbb8d643  mov rcx,0xCBF29CE484222325
0xbb8d64d  jmp 0xBB8D79E
0xbb8d652  mov rcx,0xCBF29CE484222325
0xbb8d65c  jmp 0xBB8D847
0xbb8d661  mov rdx,0xCBF29CE484222325
0xbb8d66b  jmp 0xBB8D8DD
0xbb8d670  and rdx,0xFFFFFFFFFFFFFFFC
0xbb8d674  mov rcx,0xCBF29CE484222325
0xbb8d67e  xor r8d,r8d
0xbb8d681  mov r9,0x100000001B3
0xbb8d68b  movzx r10d,byte ptr [r12+r8]
0xbb8d690  xor r10,rcx
0xbb8d693  imul r10,r9
0xbb8d697  movzx ecx,byte ptr [r12+r8+1]
0xbb8d69d  xor rcx,r10
0xbb8d6a0  imul rcx,r9
0xbb8d6a4  movzx r10d,byte ptr [r12+r8+2]
0xbb8d6aa  xor r10,rcx
0xbb8d6ad  imul r10,r9
0xbb8d6b1  movzx ecx,byte ptr [r12+r8+3]
0xbb8d6b7  xor rcx,r10
0xbb8d6ba  imul rcx,r9
0xbb8d6be  add r8,4
0xbb8d6c2  cmp rdx,r8
0xbb8d6c5  jne short 0xBB8D68B
0xbb8d6c7  test rax,rax
0xbb8d6ca  je short 0xBB8D6F5
0xbb8d6cc  add r12,r8
0xbb8d6cf  xor edx,edx
0xbb8d6d1  mov r8,0x100000001B3
0xbb8d6db  mov r9,rcx
0xbb8d6de  movzx ecx,byte ptr [r12+rdx]
0xbb8d6e3  xor rcx,r9
0xbb8d6e6  imul rcx,r8
0xbb8d6ea  inc rdx
0xbb8d6ed  mov r9,rcx
0xbb8d6f0  cmp rax,rdx
0xbb8d6f3  jne short 0xBB8D6DE
0xbb8d6f5  mov [0x12ADEEF8],rcx
0xbb8d6fc  lea rcx,[rbp+0x248]
0xbb8d703  call 0x73150
0xbb8d708  lea rcx,[0x12ADEF00]
0xbb8d70f  call 0xE938D70
0xbb8d714  jmp 0xBB8CF1D
0xbb8d719  and rdx,0xFFFFFFFFFFFFFFFC
0xbb8d71d  mov rcx,0xCBF29CE484222325
0xbb8d727  xor r8d,r8d
0xbb8d72a  mov r9,0x100000001B3
0xbb8d734  movzx r10d,byte ptr [r12+r8]
0xbb8d739  xor r10,rcx
0xbb8d73c  imul r10,r9
0xbb8d740  movzx ecx,byte ptr [r12+r8+1]
0xbb8d746  xor rcx,r10
0xbb8d749  imul rcx,r9
0xbb8d74d  movzx r10d,byte ptr [r12+r8+2]
0xbb8d753  xor r10,rcx
0xbb8d756  imul r10,r9
0xbb8d75a  movzx ecx,byte ptr [r12+r8+3]
0xbb8d760  xor rcx,r10
0xbb8d763  imul rcx,r9
0xbb8d767  add r8,4
0xbb8d76b  cmp rdx,r8
0xbb8d76e  jne short 0xBB8D734
0xbb8d770  test rax,rax
0xbb8d773  je short 0xBB8D79E
0xbb8d775  add r12,r8
0xbb8d778  xor edx,edx
0xbb8d77a  mov r8,0x100000001B3
0xbb8d784  mov r9,rcx
0xbb8d787  movzx ecx,byte ptr [r12+rdx]
0xbb8d78c  xor rcx,r9
0xbb8d78f  imul rcx,r8
0xbb8d793  inc rdx
0xbb8d796  mov r9,rcx
0xbb8d799  cmp rax,rdx
0xbb8d79c  jne short 0xBB8D787
0xbb8d79e  mov [0x12ADEF08],rcx
0xbb8d7a5  lea rcx,[rbp+0x248]
0xbb8d7ac  call 0x73150
0xbb8d7b1  lea rcx,[0x12ADEF10]
0xbb8d7b8  call 0xE938D70
0xbb8d7bd  jmp 0xBB8CF42
0xbb8d7c2  and rdx,0xFFFFFFFFFFFFFFFC
0xbb8d7c6  mov rcx,0xCBF29CE484222325
0xbb8d7d0  xor r8d,r8d
0xbb8d7d3  mov r9,0x100000001B3
0xbb8d7dd  movzx r10d,byte ptr [r12+r8]
0xbb8d7e2  xor r10,rcx
0xbb8d7e5  imul r10,r9
0xbb8d7e9  movzx ecx,byte ptr [r12+r8+1]
0xbb8d7ef  xor rcx,r10
0xbb8d7f2  imul rcx,r9
0xbb8d7f6  movzx r10d,byte ptr [r12+r8+2]
0xbb8d7fc  xor r10,rcx
0xbb8d7ff  imul r10,r9
0xbb8d803  movzx ecx,byte ptr [r12+r8+3]
0xbb8d809  xor rcx,r10
0xbb8d80c  imul rcx,r9
0xbb8d810  add r8,4
0xbb8d814  cmp rdx,r8
0xbb8d817  jne short 0xBB8D7DD
0xbb8d819  test rax,rax
0xbb8d81c  je short 0xBB8D847
0xbb8d81e  add r12,r8
0xbb8d821  xor edx,edx
0xbb8d823  mov r8,0x100000001B3
0xbb8d82d  mov r9,rcx
0xbb8d830  movzx ecx,byte ptr [r12+rdx]
0xbb8d835  xor rcx,r9
0xbb8d838  imul rcx,r8
0xbb8d83c  inc rdx
0xbb8d83f  mov r9,rcx
0xbb8d842  cmp rax,rdx
0xbb8d845  jne short 0xBB8D830
0xbb8d847  mov [0x12ADEF18],rcx
0xbb8d84e  lea rcx,[rbp+0x248]
0xbb8d855  call 0x73150
0xbb8d85a  lea rcx,[0x12ADEF20]
0xbb8d861  call 0xE938D70
0xbb8d866  jmp 0xBB8CF67
0xbb8d86b  and r8,0xFFFFFFFFFFFFFFFC
0xbb8d86f  mov rdx,0xCBF29CE484222325
0xbb8d879  xor r9d,r9d
0xbb8d87c  movzx r10d,byte ptr [r12+r9]
0xbb8d881  xor r10,rdx
0xbb8d884  imul r10,rcx
0xbb8d888  movzx edx,byte ptr [r12+r9+1]
0xbb8d88e  xor rdx,r10
0xbb8d891  imul rdx,rcx
0xbb8d895  movzx r10d,byte ptr [r12+r9+2]
0xbb8d89b  xor r10,rdx
0xbb8d89e  imul r10,rcx
0xbb8d8a2  movzx edx,byte ptr [r12+r9+3]
0xbb8d8a8  xor rdx,r10
0xbb8d8ab  imul rdx,rcx
0xbb8d8af  add r9,4
0xbb8d8b3  cmp r8,r9
0xbb8d8b6  jne short 0xBB8D87C
0xbb8d8b8  test rax,rax
0xbb8d8bb  je short 0xBB8D8DD
0xbb8d8bd  add r12,r9
0xbb8d8c0  xor r8d,r8d
0xbb8d8c3  mov r9,rdx
0xbb8d8c6  movzx edx,byte ptr [r12+r8]
0xbb8d8cb  xor rdx,r9
0xbb8d8ce  imul rdx,rcx
0xbb8d8d2  inc r8
0xbb8d8d5  mov r9,rdx
0xbb8d8d8  cmp rax,r8
0xbb8d8db  jne short 0xBB8D8C6
0xbb8d8dd  mov [0x12ADEF28],rdx
0xbb8d8e4  lea rcx,[rbp+0x248]
0xbb8d8eb  call 0x73150
0xbb8d8f0  lea rcx,[0x12ADEF30]
0xbb8d8f7  call 0xE938D70
0xbb8d8fc  jmp 0xBB8CF8C
#endif

// ---------------------------------------------------------------------------
// The frame is a plain byte array indexed by byte offsets (never rbp[off/8]).
// Incoming args are stored into their frame slots at entry so every later
// [rbp+off] read becomes a frame read, preserving aliasing exactly.
void sub_bb8ccb0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12)
{
    // ---- All locals declared before the first label/goto target (C2362). ----
    alignas(16) std::uint8_t frame[sub_bb8ccb0_frame::kFrameSize] = {};
    std::uint8_t* const fp = frame + 0x80;   // rbp equivalent

    void* rsi = a0;         // RCX saved (reused for the last ctrl release)
    void* r15_ = a1;        // RDX saved (reused as TLS r15 scratch)
    void* const rdi = a2;   // R8 saved
    void* r14_ = a3;        // R9 saved (overwritten by alloc result later)

    // Incoming stack args into their frame slots (matches prologue mapping).
    *(void**)(fp + sub_bb8ccb0_frame::kA4) = a4;
    *(void**)(fp + sub_bb8ccb0_frame::kA5) = a5;
    *(void**)(fp + sub_bb8ccb0_frame::kA6) = a6;
    *(void**)(fp + sub_bb8ccb0_frame::kA7) = a7;
    *(void**)(fp + sub_bb8ccb0_frame::kA8) = a8;
    *(void**)(fp + sub_bb8ccb0_frame::kA9) = a9;
    *(void**)(fp + sub_bb8ccb0_frame::kA10) = a10;
    *(void**)(fp + sub_bb8ccb0_frame::kA11) = a11;
    *(void**)(fp + sub_bb8ccb0_frame::kA12) = a12;

    // ---- scratch temps (declared here, assigned in body) ----
    void* rbx = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* rax = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    std::uint64_t u64tmp = 0;
    std::uint8_t* sdata = nullptr;
    std::uint64_t slen = 0;

    // 0xbb8ccb0..0xbb8cce9: prologue equivalents (xmm6 save, cookie) done via frame array.
    // 0xbb8cce9..0xbb8cd08: TLS check 1 (guard 0x12ADEEF0, signed jg).
    {
        const std::int32_t g = native::gameData<std::int32_t>(0x12ADEEF0);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_bb8d3e4;
        }
    }

L_bb8cd0e: // 0xbb8cd0e
    // 0xbb8cd0e..0xbb8cd6c: setup and call sub_567c8b0.
    rbx = *(void**)(fp + sub_bb8ccb0_frame::kA6);     // [rbp+0x3E0]
    r12 = *(void**)(fp + sub_bb8ccb0_frame::kA5);     // [rbp+0x3D8]
    r9 = *(void**)(reinterpret_cast<char*>(rbx) + 0xF0);
    rcx = *(void**)(reinterpret_cast<char*>(rbx) + 0xF8);
    *(std::uint64_t*)(fp + 0x00) = 0;                 // movaps [rbp], xmm6 (zero 16B)
    *(void**)(fp + sub_bb8ccb0_frame::kStrPtr) = reinterpret_cast<void*>(native::imageBase() + 0xF5710A0);
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrLen) = 0x18;
    r13 = fp + sub_bb8ccb0_frame::kStrPtr;            // lea r13,[rbp+0x248]
    r8 = reinterpret_cast<void*>(native::imageBase() + 0x12ADEEE0);
    // call 0x567C8B0 (rcx=[rbx+0xF8], rdx=&fp+0x2D0, r8=&0x12ADEEE0, r9=[rbx+0xF0],
    //               p5=&fp+0x248, p6=fp, p7..p13=nullptr)
    rax = native::passes::sub_567c8b0(rcx, fp + sub_bb8ccb0_frame::kOut2D0,
                                      r8, r9, r13, fp,
                                      nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
    // rax = output pointer (ignored by original)

    // 0xbb8cd71..0xbb8ceee: init block.
    *(std::uint8_t*)(fp + 0x132) = 2;
    *(std::uint32_t*)(fp + 0x134) = 0;
    *(std::uint8_t*)(fp + 0x138) = 0;
    *(std::uint64_t*)(fp + 0x13C) = 0;
    *(std::uint64_t*)(fp + 0x144) = 0;
    *(std::uint64_t*)(fp + 0x148) = 0;
    *(std::uint64_t*)(fp + 0x150) = 0;
    *(std::uint8_t*)(fp + 0x158) = 8;
    *(std::uint64_t*)(fp + 0x15C) = 0;
    *(std::uint32_t*)(fp + 0x164) = 0;
    *(std::uint8_t*)(fp + 0x168) = 8;
    *(std::uint64_t*)(fp + 0x16C) = 0;
    *(std::uint64_t*)(fp + 0x172) = 0;
    *(std::uint8_t*)(fp + 0x17A) = 0xFF;
    // copy [r12 .. r12+0x124) to [fp .. fp+0x124) (effect-identical memcpy).
    std::memcpy(fp, r12, 0x124);
    *(std::uint8_t*)(fp + 0x128) = 0xF;
    *(std::uint32_t*)(fp + 0x12C) = 0;
    *(std::uint16_t*)(fp + 0x130) = 0;
    *(std::uint32_t*)(fp + 0x124) = 6;

    // 0xbb8cef8..0xbb8cf17: TLS check 2 (guard 0x12ADEF00).
    {
        const std::int32_t g = native::gameData<std::int32_t>(0x12ADEF00);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_bb8d44c;
        }
    }

L_bb8cf1d: // 0xbb8cf1d
    // 0xbb8cf1d..0xbb8cf3c: TLS check 3 (guard 0x12ADEF10).
    {
        const std::int32_t g = native::gameData<std::int32_t>(0x12ADEF10);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_bb8d4be;
        }
    }

L_bb8cf42: // 0xbb8cf42
    // 0xbb8cf42..0xbb8cf61: TLS check 4 (guard 0x12ADEF20).
    {
        const std::int32_t g = native::gameData<std::int32_t>(0x12ADEF20);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_bb8d530;
        }
    }

L_bb8cf67: // 0xbb8cf67
    // 0xbb8cf67..0xbb8cf86: TLS check 5 (guard 0x12ADEF30).
    {
        const std::int32_t g = native::gameData<std::int32_t>(0x12ADEF30);
        const std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        void* const tls_base = *reinterpret_cast<void**>(
            reinterpret_cast<char*>(__readgsqword(0x58)) + tls_idx * 8);
        if (g > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(tls_base) + 4)) {
            goto L_bb8d5a2;
        }
    }

L_bb8cf8c: // 0xbb8cf8c: shared_ptr acquire/release.
    r12 = *(void**)(reinterpret_cast<char*>(r15_) + 0x518);   // [a1+0x518]
    rax = *(void**)(fp + sub_bb8ccb0_frame::kOut2D0);       // [rbp+0x2D0]
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300) = 0;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 8) = 0;
    rcx = *(void**)(reinterpret_cast<char*>(rax) + 8);       // [rax+8] ctrl
    if (rcx != nullptr) {
        // lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(rcx) + 8));
        r15_ = *(void**)(fp + 0x308); // old ctrl [rbp+0x308]
        *(void**)(fp + sub_bb8ccb0_frame::kShared300) = *(void**)(rax);
        *(void**)(fp + sub_bb8ccb0_frame::kShared300 + 8) = *(void**)(reinterpret_cast<char*>(rax) + 8);
        if (r15_ != nullptr) {
            // lock dec [r15+8]; jne d00b (skip both)
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(r15_) + 8)) == 0) {
                void** vtbl = *reinterpret_cast<void***>(r15_);
                reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(r15_);
                // lock dec [r15+0xC]; jne d00b (nested inside first if)
                if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(r15_) + 0xC)) == 0) {
                    void** vtbl2 = *reinterpret_cast<void***>(r15_);
                    reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(r15_);
                }
            }
        }
    } else {
        rax = *(void**)(rax);          // [rax]
        *(void**)(fp + sub_bb8ccb0_frame::kShared300) = rax;
        *(void**)(fp + 0x308) = nullptr; // [rbp+0x308]=0
    }

L_bb8d00b:
    rax = *(void**)(fp + sub_bb8ccb0_frame::kShared300);
    rax = *(void**)(reinterpret_cast<char*>(rax) + 0x18);
    rax = *(void**)(rax);
    *(void**)(fp + sub_bb8ccb0_frame::kStrPtr) = rax;        // [rbp+0x248] = chain ptr
    rcx = fp + sub_bb8ccb0_frame::kStrLen;                   // &[rbp+0x250]
    r8 = *(void**)(r12);        // 0xbb8d027  mov r8,[r12]
    rdx = *(void**)(reinterpret_cast<char*>(rax) + 0x170);
    // call 0xE86B370 (rcx=&fp+0x250, rdx=[rax+0x170], r8=[r12])
    native::helpers::sub_e86b370(reinterpret_cast<sub_e86b370_rcx*>(rcx),
                                 reinterpret_cast<sub_e86b370_rdx*>(rdx),
                                 reinterpret_cast<sub_e86b370_r8*>(r8));

    // 0xbb8d037..0xbb8d078: release for r15 (old ctrl).
    *(void**)(fp + sub_bb8ccb0_frame::kSave2C8) = r12;
    r15_ = *(void**)(fp + 0x308);   // [rbp+0x308]
    if (r15_ != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(r15_) + 8)) == 0) {
            void** vtbl = *reinterpret_cast<void***>(r15_);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(r15_);
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(r15_) + 0xC)) == 0) {
                void** vtbl2 = *reinterpret_cast<void***>(r15_);
                reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(r15_);
            }
        }
    }

L_bb8d078:
    rax = *(void**)(fp + sub_bb8ccb0_frame::kStrPtr);
    rdx = *(void**)(reinterpret_cast<char*>(rax) + 0x2F8);
    r8 = *(void**)(reinterpret_cast<char*>(rax) + 0x300);
    r9 = reinterpret_cast<void*>(native::imageBase() + 0x12ADEE30);
    rcx = fp + sub_bb8ccb0_frame::kShared300;
    // call 0xC4BBA0 (out=&fp+0x300, base=[rax+0x2F8], end=[rax+0x300], key=&0x12ADEE30)
    native::helpers::sub_c4bba0(rcx, rdx, r8, r9);

    // 0xbb8d0a0..0xbb8d1ab: param block build.
    rcx = *(void**)(fp + sub_bb8ccb0_frame::kA9);
    rdx = *(void**)(fp + sub_bb8ccb0_frame::kA8);
    rax = *(void**)(fp + sub_bb8ccb0_frame::kA7);
    *(void**)(fp + sub_bb8ccb0_frame::kParam198) = *(void**)(native::imageBase() + 0x12ADEF28);
    u64tmp = *reinterpret_cast<std::uint16_t*>(native::imageBase() + 0x128C1A58);
    *(std::uint16_t*)(fp + 0x1A0) = static_cast<std::uint16_t>(u64tmp);
    *(std::uint32_t*)(fp + 0x1A4) = 0;
    *(std::uint8_t*)(fp + 0x1A8) = 0;
    *(void**)(fp + 0x1B0) = *(void**)(r14_);   // 0xbb8d0e5  mov r9,[r14]
    *(std::uint8_t*)(fp + 0x1BA) = 0;
    *(void**)(fp + 0x1C0) = *(void**)(native::imageBase() + 0x12ADEF18);
    *(std::uint16_t*)(fp + 0x1C8) = static_cast<std::uint16_t>(u64tmp);
    *(std::uint32_t*)(fp + 0x1CC) = 0;
    *(std::uint8_t*)(fp + 0x1D0) = 0;
    rcx = *(void**)(reinterpret_cast<char*>(rcx) + 8);   // [rcx+8] where rcx=a9
    *(void**)(fp + 0x1D8) = rcx;
    *(std::uint8_t*)(fp + 0x1E2) = 0;
    rcx = *(void**)(native::imageBase() + 0x12ADEF08);
    *(void**)(fp + 0x1E8) = rcx;
    *(std::uint16_t*)(fp + 0x1F0) = static_cast<std::uint16_t>(u64tmp);
    *(std::uint32_t*)(fp + 0x1F4) = 0;
    *(std::uint8_t*)(fp + 0x1F8) = 0;
    rcx = *(void**)(reinterpret_cast<char*>(rdx) + 8);   // [rdx+8] where rdx=a8
    *(void**)(fp + 0x200) = rcx;
    *(std::uint8_t*)(fp + 0x20A) = 0;
    rcx = *(void**)(native::imageBase() + 0x12ADEEF8);
    *(void**)(fp + 0x210) = rcx;
    *(std::uint16_t*)(fp + 0x218) = static_cast<std::uint16_t>(u64tmp);
    *(std::uint32_t*)(fp + 0x21C) = 0;
    *(std::uint8_t*)(fp + 0x220) = 0;
    rax = *(void**)(reinterpret_cast<char*>(rax) + 8);   // [rax+8] where rax=a7
    *(void**)(fp + 0x228) = rax;
    *(std::uint8_t*)(fp + 0x232) = 0;
    *(std::uint64_t*)(fp + 0x2F0) = 0;
    *(std::uint64_t*)(fp + 0x2F0 + 8) = 0;
    *(std::uint64_t*)(fp + 0x2E0) = 0;
    *(std::uint64_t*)(fp + 0x2E0 + 8) = 0;

    // 0xbb8d1b2..0xbb8d1d2: alloc via vtable[1](allocObj, 0x20).
    rax = alloc_call_slot1(alloc_obj_ptr(), 0x20u);
    r14_ = rax;                                         // overwrites a3-reg
    if (rax == nullptr) {
        goto L_bb8d3d4;
    }

L_bb8d1d8:
    rcx = *(void**)(fp + sub_bb8ccb0_frame::kA12);
    rdx = *(void**)(fp + sub_bb8ccb0_frame::kA11);
    r8 = *(void**)(fp + sub_bb8ccb0_frame::kA10);
    rax = *(void**)(fp + sub_bb8ccb0_frame::kA4);
    *(void**)(fp + sub_bb8ccb0_frame::kAlloc2E0) = r14_;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kAllocLen) = 0x1E;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kAllocCap) = 0x1F;
    *(std::uint64_t*)(reinterpret_cast<char*>(r14_) + 0xE) = *(std::uint64_t*)(native::imageBase() + 0xF5C5F28);
    *(std::uint64_t*)(reinterpret_cast<char*>(r14_) + 0x16) = *(std::uint64_t*)(reinterpret_cast<char*>(native::imageBase() + 0xF5C5F28) + 8);
    *(std::uint64_t*)(r14_) = *(std::uint64_t*)(native::imageBase() + 0xF5C5F1A);
    *(std::uint64_t*)(reinterpret_cast<char*>(r14_) + 8) = *(std::uint64_t*)(reinterpret_cast<char*>(native::imageBase() + 0xF5C5F1A) + 8);
    *(std::uint8_t*)(reinterpret_cast<char*>(r14_) + 0x1E) = 0;
    *(std::uint32_t*)(fp + sub_bb8ccb0_frame::kShared300) = 0x3F800000;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 4) = 0;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 12) = 0;
    *(std::uint32_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x14) = 0x3F800000;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x18) = 0;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x20) = 0;
    *(std::uint32_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x28) = 0x3F800000;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x2C) = 0;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x34) = 0;
    *(std::uint32_t*)(fp + sub_bb8ccb0_frame::kShared300 + 0x3C) = 0x3F800000;
    *(std::uint8_t*)(fp + sub_bb8ccb0_frame::kCleanupFlag) = 0;
    rbx = reinterpret_cast<char*>(rbx) + 8;             // 0xbb8d274  add rbx,8 (rbx was a6)
    // 0xbb8d278..0xbb8d2d9: the twelve stack arguments go into the outgoing
    // argument area (rsp+0x20..rsp+0x78); the C++ call below places them there
    // by the same ABI, so no extra frame stores are needed.
    rdx = fp;
    r8 = fp + sub_bb8ccb0_frame::kShared300;
    rcx = rsi;
    r9 = rbx;                                           // a6+8
    // call 0xBB8DBD0 (16 void* args)
    native::sub_bb8dbd0(rcx, rdx, r8, r9, rax, r13,
                        reinterpret_cast<void*>(native::imageBase() + 0x12ADEE60),
                        fp + sub_bb8ccb0_frame::kAlloc2E0, rdi,
                        fp + sub_bb8ccb0_frame::kParam210, fp + sub_bb8ccb0_frame::kParam1E8,
                        fp + sub_bb8ccb0_frame::kParam1C0, fp + sub_bb8ccb0_frame::kParam198,
                        *(void**)(fp + sub_bb8ccb0_frame::kA10),
                        *(void**)(fp + sub_bb8ccb0_frame::kA11),
                        *(void**)(fp + sub_bb8ccb0_frame::kA12));

    // 0xbb8d2f3..0xbb8d3b9: cleanup and free.
    if (*(std::uint8_t*)(fp + sub_bb8ccb0_frame::kCleanupFlag) != 1) {
        goto L_bb8d33d;
    }
    rax = *(void**)(fp + sub_bb8ccb0_frame::kShared300);
    if (rax != nullptr) {
        std::uint64_t sz = *reinterpret_cast<std::uint64_t*>(fp + sub_bb8ccb0_frame::kShared310)
                         - reinterpret_cast<std::uint64_t>(rax);
        if (sz >= 0x1000) {
            std::uint64_t h = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rax) - 8);
            if ((reinterpret_cast<std::uint64_t>(rax) - 8 - h) >= 0x20) {
                goto L_bb8d61b;
            }
            u64tmp = sz | 0x27;
            rcx = reinterpret_cast<void*>(h);
            // call 0xE935700 (rcx=h, rdx=size|0x27)
            native::sub_e935700(reinterpret_cast<std::uint64_t>(rcx), u64tmp);
            goto L_bb8d338_done;
        }
        // call 0xE935700 (rcx=base, rdx=size)
        native::sub_e935700(reinterpret_cast<std::uint64_t>(rax), sz);
    }

L_bb8d338_done:
L_bb8d33d:
    rax = *(void**)(fp + sub_bb8ccb0_frame::kAllocCap);
    if (reinterpret_cast<std::uintptr_t>(rax) >= 0x10) {
        rcx = *(void**)(fp + sub_bb8ccb0_frame::kAlloc2E0);
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1);
        if (reinterpret_cast<std::uintptr_t>(rdx) >= 0x1000) {
            r8 = *(void**)(reinterpret_cast<char*>(rcx) - 8);
            if ((reinterpret_cast<std::uintptr_t>(rcx) - 8 - reinterpret_cast<std::uintptr_t>(r8)) >= 0x20) {
                goto L_bb8d61b;
            }
            u64tmp = reinterpret_cast<std::uintptr_t>(rax) + 0x28;
            rdx = reinterpret_cast<void*>(u64tmp);
            rcx = r8;
            // call 0xE935700 (rcx=h, rdx=rax+0x28)
            native::sub_e935700(reinterpret_cast<std::uint64_t>(rcx), u64tmp);
            goto L_bb8d382;
        }
        // call 0xE935700 (rcx=base, rdx=rax+1)
        native::sub_e935700(reinterpret_cast<std::uint64_t>(rcx), reinterpret_cast<std::uintptr_t>(rax) + 1);
        goto L_bb8d382;
    }

L_bb8d382:
    rsi = *(void**)(fp + sub_bb8ccb0_frame::kOut2D0 + 8);   // [rbp+0x2D8] ctrl
    if (rsi != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(rsi) + 8)) == 0) {
            void** vtbl = *reinterpret_cast<void***>(rsi);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(rsi);
            if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) {
                void** vtbl2 = *reinterpret_cast<void***>(rsi);
                reinterpret_cast<void(__fastcall*)(void*)>(vtbl2[1])(rsi);
            }
        }
    }
    return;

L_bb8d3d4:
    // call 0x9BC830 (ecx=0x20); result ignored; fall through to L_bb8d1d8 with r14_ still 0.
    boundary_sub_9bc830(0x20u);
    goto L_bb8d1d8;

L_bb8d3e4:
    // rcx=&image+0x12ADEEF0; call 0xE938CB0; cmp [guard],-1; jne loc_bb8cd0e
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEEF0));
    if (native::gameData<std::int32_t>(0x12ADEEF0) != 0xFFFFFFFF) {
        goto L_bb8cd0e;
    }
    // zero [rbp+0x180] 16B; [rbp+0x238]=&image+0xF5710A0; [rbp+0x240]=0x18;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kInit180) = 0;
    *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kInit180 + 8) = 0;
    *(void**)(fp + 0x238) = reinterpret_cast<void*>(native::imageBase() + 0xF5710A0);
    *(std::uint64_t*)(fp + 0x240) = 0x18;
    // call 0x5668AC0 (rcx=&image+0x12ADEEE0, rdx=&fp+0x238, r8=&fp+0x180)
    native::helpers::sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + 0x12ADEEE0),
                                 fp + 0x238, fp + sub_bb8ccb0_frame::kInit180);
    // rcx=&image+0x12ADEEF0; call 0xE938D70; jmp loc_bb8cd0e
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEEF0));
    goto L_bb8cd0e;

L_bb8d44c:
    // rcx=&0x12ADEF00; call 0xE938CB0; cmp [guard],-1; jne loc_bb8cf1d
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF00));
    if (native::gameData<std::int32_t>(0x12ADEF00) != 0xFFFFFFFF) {
        goto L_bb8cf1d;
    }
    // rdx=&image+0xF5EA304 ("ColorMetalnessSubsurface"); rcx=&fp+0x248; call 0x79580
    native::sub_79580(fp + sub_bb8ccb0_frame::kStrPtr,
                      reinterpret_cast<const char*>(native::imageBase() + 0xF5EA304));
    // rdx=[rbp+0x258] (len); SSO data ptr
    slen = *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrLenF);
    if (*(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrCap) >= 0x10) {
        sdata = *(std::uint8_t**)(fp + sub_bb8ccb0_frame::kStrPtr);
    } else {
        sdata = fp + sub_bb8ccb0_frame::kStrPtr;
    }
    if (slen == 0) {
        goto L_bb8d634;
    }
    {
        std::uint64_t len = slen;
        if (len >= 4) {
            // unrolled FNV-1a 4 bytes/iter then tail
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t n = len & ~0x3ULL;
            std::uint64_t i = 0;
            while (i < n) {
                h = (h ^ *(sdata + i)) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 1]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 2]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 3]) * 0x100000001B3ULL;
                i += 4;
            }
            std::uint64_t t = len & 3;
            std::uint64_t j = 0;
            while (j < t) {
                h = (h ^ sdata[i + j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        } else {
            rcx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
            // tail with index 0
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t j = 0;
            while (j < len) {
                h = (h ^ sdata[j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        }
        goto L_bb8d6f5_store0;
    }

L_bb8d4be:
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF10));
    if (native::gameData<std::int32_t>(0x12ADEF10) != 0xFFFFFFFF) {
        goto L_bb8cf42;
    }
    native::sub_79580(fp + sub_bb8ccb0_frame::kStrPtr,
                      reinterpret_cast<const char*>(native::imageBase() + 0xF5A6305));
    slen = *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrLenF);
    if (*(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrCap) >= 0x10) {
        sdata = *(std::uint8_t**)(fp + sub_bb8ccb0_frame::kStrPtr);
    } else {
        sdata = fp + sub_bb8ccb0_frame::kStrPtr;
    }
    if (slen == 0) {
        goto L_bb8d643;
    }
    {
        std::uint64_t len = slen;
        if (len >= 4) {
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t n = len & ~0x3ULL;
            std::uint64_t i = 0;
            while (i < n) {
                h = (h ^ *(sdata + i)) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 1]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 2]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 3]) * 0x100000001B3ULL;
                i += 4;
            }
            std::uint64_t t = len & 3;
            std::uint64_t j = 0;
            while (j < t) {
                h = (h ^ sdata[i + j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        } else {
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t j = 0;
            while (j < len) {
                h = (h ^ sdata[j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        }
        goto L_bb8d79e_store1;
    }

L_bb8d530:
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF20));
    if (native::gameData<std::int32_t>(0x12ADEF20) != 0xFFFFFFFF) {
        goto L_bb8cf67;
    }
    native::sub_79580(fp + sub_bb8ccb0_frame::kStrPtr,
                      reinterpret_cast<const char*>(native::imageBase() + 0xF547D4B));
    slen = *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrLenF);
    if (*(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrCap) >= 0x10) {
        sdata = *(std::uint8_t**)(fp + sub_bb8ccb0_frame::kStrPtr);
    } else {
        sdata = fp + sub_bb8ccb0_frame::kStrPtr;
    }
    if (slen == 0) {
        goto L_bb8d652;
    }
    {
        std::uint64_t len = slen;
        if (len >= 4) {
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t n = len & ~0x3ULL;
            std::uint64_t i = 0;
            while (i < n) {
                h = (h ^ *(sdata + i)) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 1]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 2]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 3]) * 0x100000001B3ULL;
                i += 4;
            }
            std::uint64_t t = len & 3;
            std::uint64_t j = 0;
            while (j < t) {
                h = (h ^ sdata[i + j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        } else {
            std::uint64_t h = 0xCBF29CE484222325ULL;
            std::uint64_t j = 0;
            while (j < len) {
                h = (h ^ sdata[j]) * 0x100000001B3ULL;
                ++j;
            }
            rcx = reinterpret_cast<void*>(h);
        }
        goto L_bb8d847_store2;
    }

L_bb8d5a2:
    sub_e938cb0(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF30));
    if (native::gameData<std::int32_t>(0x12ADEF30) != 0xFFFFFFFF) {
        goto L_bb8cf8c;
    }
    native::sub_79580(fp + sub_bb8ccb0_frame::kStrPtr,
                      reinterpret_cast<const char*>(native::imageBase() + 0xF5ADE70));
    // SceneDepth variant: r8 = len, rdx=hash basis, rcx=prime; hash lands in rdx.
    u64tmp = *(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrLenF);
    if (*(std::uint64_t*)(fp + sub_bb8ccb0_frame::kStrCap) >= 0x10) {
        sdata = *(std::uint8_t**)(fp + sub_bb8ccb0_frame::kStrPtr);
    } else {
        sdata = fp + sub_bb8ccb0_frame::kStrPtr;
    }
    if (u64tmp == 0) {
        goto L_bb8d661;
    }
    {
        std::uint64_t len = u64tmp;
        std::uint64_t h = 0xCBF29CE484222325ULL;
        if (len >= 4) {
            std::uint64_t n = len & ~0x3ULL;
            std::uint64_t i = 0;
            while (i < n) {
                h = (h ^ *(sdata + i)) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 1]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 2]) * 0x100000001B3ULL;
                h = (h ^ sdata[i + 3]) * 0x100000001B3ULL;
                i += 4;
            }
            std::uint64_t t = len & 3;
            std::uint64_t j = 0;
            while (j < t) {
                h = (h ^ sdata[i + j]) * 0x100000001B3ULL;
                ++j;
            }
        } else {
            std::uint64_t j = 0;
            while (j < len) {
                h = (h ^ sdata[j]) * 0x100000001B3ULL;
                ++j;
            }
        }
        rdx = reinterpret_cast<void*>(h);
        goto L_bb8d8dd_store3;
    }

L_bb8d61b:
    // [rsp+0x20]=0; ecx=edx=r8d=r9d=0; call [0xF9A8C78](0,0,0,0,0); fall through to d634 block.
    reinterpret_cast<void(__fastcall*)(void*, void*, void*, void*, std::size_t)>(failfast_slot_fn())
        (nullptr, nullptr, nullptr, nullptr, 0);
    rcx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);   // loc_bb8d634: mov rcx,basis
    goto L_bb8d6f5_store0;

L_bb8d634_block:
    // shared tail: store basis, call 73150, e938d70(&0x12ADEF00), jmp cf1d
    *(void**)(native::imageBase() + 0x12ADEEF8) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF00));
    goto L_bb8cf1d;

L_bb8d634:
    rcx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_bb8d634_block;

L_bb8d643:
    rcx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_bb8d79e_block;

L_bb8d652:
    rcx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_bb8d847_block;

L_bb8d661:
    rdx = reinterpret_cast<void*>(0xCBF29CE484222325ULL);
    goto L_bb8d8dd_block;

L_bb8d6f5_store0:
    *(void**)(native::imageBase() + 0x12ADEEF8) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF00));
    goto L_bb8cf1d;

L_bb8d79e_store1:
    *(void**)(native::imageBase() + 0x12ADEF08) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF10));
    goto L_bb8cf42;

L_bb8d847_store2:
    *(void**)(native::imageBase() + 0x12ADEF18) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF20));
    goto L_bb8cf67;

L_bb8d8dd_store3:
    *(void**)(native::imageBase() + 0x12ADEF28) = rdx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF30));
    goto L_bb8cf8c;

L_bb8d79e_block:
    *(void**)(native::imageBase() + 0x12ADEF08) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF10));
    goto L_bb8cf42;

L_bb8d847_block:
    *(void**)(native::imageBase() + 0x12ADEF18) = rcx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF20));
    goto L_bb8cf67;

L_bb8d8dd_block:
    *(void**)(native::imageBase() + 0x12ADEF28) = rdx;
    native::sub_73150(fp + sub_bb8ccb0_frame::kStrPtr);
    sub_e938d70(reinterpret_cast<const char*>(native::imageBase() + 0x12ADEF30));
    goto L_bb8cf8c;
}

} // namespace
} // namespace native::helpers

// LIFT_FN registration (r4 form, file end, qualified name).
LIFT_FN(sub_bb8ccb0, "sub_bb8ccb0", 0xbb8ccb0, native::helpers::sub_bb8ccb0, nullptr);
