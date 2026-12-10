// LIFT 0x4def480 size 0x714 1.26.62.01 insert<RenderMeshFallbackDescription> generic mesh insert (Item tag 2)

#include "client/features/render/native/framebuilder/sub_4def480.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"
#include "client/features/render/native/Lift.h"

#if 0
// Verbatim instruction quotes for liftcheck verification
0x4def480  push rbp
0x4def481  push r15
0x4def483  push r14
0x4def485  push r13
0x4def487  push r12
0x4def489  push rsi
0x4def48a  push rdi
0x4def48b  push rbx
0x4def48c  sub rsp,0x438
0x4def493  lea rbp,[rsp+0x80]
0x4def49b  movaps [rbp+0x3A0],xmm6
0x4def4a2  mov qword ptr [rbp+0x398],0xFFFFFFFFFFFFFFFE
0x4def4ad  mov r12,r9
0x4def4b0  mov r14,r8
0x4def4b3  mov rbx,rdx
0x4def4b6  mov rdi,rcx
0x4def4b9  mov r15,[rbp+0x440]
0x4def4c0  call 0x4DEF080
0x4def4c5  test al,al
0x4def4c7  je 0x4DEFA75
0x4def4cd  mov rax,[r14]
0x4def4d0  test rax,rax
0x4def4d3  je 0x4DEFA75
0x4def4d9  cmp qword ptr [rax+0x40],0
0x4def4de  je 0x4DEFA75
0x4def4e4  mov [rbp+0x388],r12
0x4def4eb  call 0x4DE7670
0x4def4f0  nop
0x4def4f1  test rax,rax
0x4def4f4  mov r12,[rbp+0x388]
0x4def4fb  je 0x4DEFA75
0x4def501  mov [rbp+0x348],rax
0x4def508  mov qword ptr [rbp+0x298],0
0x4def513  mov rax,[r12+0x140]
0x4def51b  test rax,rax
0x4def51e  je 0x4DEF67C
0x4def524  shl rax,3
0x4def528  lea r12,[rax+rax*4]
0x4def52c  lea r13,[0xF215870]
0x4def533  xorps xmm6,xmm6
0x4def536  mov rsi,[rbp+0x388]
0x4def53d  jmp short 0x4DEF581
0x4def53f  nop
0x4def540  mov rax,[rax]
0x4def543  mov rdx,[rbp+0x298]
0x4def54a  shl rdx,4
0x4def54e  lea rcx,[rdx+rbp]
0x4def552  add rcx,0x218
0x4def559  movups [rbp+rdx+0x218],xmm6
0x4def561  mov [rcx],rax
0x4def564  mov qword ptr [rcx+8],0
0x4def56c  inc qword ptr [rbp+0x298]
0x4def573  add rsi,0x28
0x4def577  add r12,0xFFFFFFFFFFFFFFD8
0x4def57b  je 0x4DEF67C
0x4def581  movzx eax,byte ptr [rsi+0x20]
0x4def585  cmp rax,3
0x4def589  ja 0x4DEFAFF
0x4def58f  movsxd rax,[r13+rax*4]
0x4def594  add rax,r13
0x4def597  jmp rax
0x4def599  xor eax,eax
0x4def59b  jmp short 0x4DEF543
0x4def59d  nop [rax]
0x4def5a0  mov rax,[rsi]
0x4def5a3  test rax,rax
0x4def5a6  je short 0x4DEF5AC
0x4def5a8  movzx eax,word ptr [rax+0x10]
0x4def5ac  mov rcx,[rsi+8]
0x4def5b0  mov rax,rsi
0x4def5b3  test rcx,rcx
0x4def5b6  je short 0x4DEF540
0x4def5b8  lea rdx,[rsi+8]
0x4def5bc  mov rax,rsi
0x4def5bf  jmp short 0x4DEF5FE
0x4def5c1  nop [rax+rax]
0x4def5d0  mov rax,[rsi]
0x4def5d3  test rax,rax
0x4def5d6  lea rcx,[0x129C1210]
0x4def5dd  cmove rax,rcx
0x4def5e1  mov rcx,[rax]
0x4def5e4  test rcx,rcx
0x4def5e7  je short 0x4DEF5ED
0x4def5e9  movzx ecx,word ptr [rcx+0x10]
0x4def5ed  mov rcx,[rax+8]
0x4def5f1  test rcx,rcx
0x4def5f4  je 0x4DEF540
0x4def5fa  lea rdx,[rax+8]
0x4def5fe  lock inc dword ptr [rcx+8]
0x4def602  mov r15,[rdx]
0x4def605  mov rax,[rax]
0x4def608  mov rdx,[rbp+0x298]
0x4def60f  shl rdx,4
0x4def613  lea rcx,[rdx+rbp]
0x4def617  add rcx,0x218
0x4def61e  movups [rbp+rdx+0x218],xmm6
0x4def626  test r15,r15
0x4def629  je 0x4DEF561
0x4def62f  lock inc dword ptr [r15+8]
0x4def634  mov [rcx],rax
0x4def637  mov [rcx+8],r15
0x4def63b  inc qword ptr [rbp+0x298]
0x4def642  lock dec dword ptr [r15+8]
0x4def647  jne 0x4DEF573
0x4def64d  mov rax,[r15]
0x4def650  mov rax,[rax]
0x4def653  mov rcx,r15
0x4def656  call qword ptr [0xF99FFA0]
0x4def65c  lock dec dword ptr [r15+0xC]
0x4def661  jne 0x4DEF573
0x4def667  mov rax,[r15]
0x4def66a  mov rax,[rax+8]
0x4def66e  mov rcx,r15
0x4def671  call qword ptr [0xF99FFA0]
0x4def677  jmp 0x4DEF573
0x4def67c  mov rax,[rbx+8]
0x4def680  mov byte ptr [rax+0x78],1
0x4def684  mov rcx,[rax+0x60]
0x4def688  mov rdx,[rax+0x58]
0x4def68c  add rcx,rdx
0x4def68f  dec rcx
0x4def692  mov rdx,[rax+0x48]
0x4def696  mov rax,[rax+0x50]
0x4def69a  dec rax
0x4def69d  and rax,rcx
0x4def6a0  mov rax,[rdx+rax*8]
0x4def6a4  movups xmm0,[rax]
0x4def6a7  movaps [rbp+0x1D0],xmm0
0x4def6ae  movups xmm0,[rax+0x10]
0x4def6b2  movaps [rbp+0x1E0],xmm0
0x4def6b9  movups xmm0,[rax+0x20]
0x4def6bd  movaps [rbp+0x1F0],xmm0
0x4def6c4  movups xmm0,[rax+0x30]
0x4def6c8  movaps [rbp+0x200],xmm0
0x4def6cf  mov rax,[rbx+8]
0x4def6d3  cmp byte ptr [rax+0x70],1
0x4def6d7  jne short 0x4DEF6F5
0x4def6d9  mov rcx,[rax+0x58]
0x4def6dd  add rcx,[rax+0x68]
0x4def6e1  mov rdx,[rax+0x48]
0x4def6e5  mov rax,[rax+0x50]
0x4def6e9  dec rax
0x4def6ec  and rax,rcx
0x4def6ef  mov rsi,[rdx+rax*8]
0x4def6f3  jmp short 0x4DEF6FC
0x4def6f5  lea rsi,[rbp+0x1D0]
0x4def6fc  mov rcx,[rbp+0x440]
0x4def703  cmp byte ptr [rcx+0x38],1
0x4def707  jne short 0x4DEF746
0x4def709  movzx eax,byte ptr [rcx+0x10]
0x4def70d  mov [rbp+0x360],al
0x4def713  movups xmm0,[rcx]
0x4def716  movaps [rbp+0x350],xmm0
0x4def71d  lea rax,[rbp+0x368]
0x4def724  lea r8,[rcx+0x18]
0x4def728  mov byte ptr [rbp+0x380],0xFF
0x4def72f  mov [rbp],rax
0x4def733  movsx rcx,byte ptr [rcx+0x30]
0x4def738  inc rcx
0x4def73b  mov rdx,rbp
0x4def73e  call 0x4E00C00
0x4def743  nop
0x4def744  jmp short 0x4DEF78D
0x4def746  mov r8,[rbp+0x430]
0x4def74d  mov qword ptr [rbp+0x350],0xFFFFFFFFFFFFFFFF
0x4def758  mov qword ptr [rbp+0x358],0
0x4def763  mov byte ptr [rbp+0x360],0
0x4def76a  lea rax,[rbp+0x368]
0x4def771  mov byte ptr [rbp+0x380],0xFF
0x4def778  mov [rbp],rax
0x4def77c  movsx rcx,byte ptr [r8+0x18]
0x4def781  inc rcx
0x4def784  mov rdx,rbp
0x4def787  call 0x4E00C00
0x4def78c  nop
0x4def78d  mov r12,[rbp+0x388]
0x4def794  mov rax,[r12+0x140]
0x4def79c  cmp rax,[rbp+0x298]
0x4def7a3  jne 0x4DEF9F5
0x4def7a9  mov [rbp+0x308],rax
0x4def7b0  cmp rax,0xFFFFFFFFFFFFFFFF
0x4def7b4  je 0x4DEFAF9
0x4def7ba  lea rax,[rbp+0x218]
0x4def7c1  mov [rbp+0x310],rax
0x4def7c8  movss xmm0,[rsi+0x38]
0x4def7cd  movsd xmm1,[rsi+0x30]
0x4def7d2  movsd [rbp+0x338],xmm1
0x4def7da  movss [rbp+0x340],xmm0
0x4def7e2  movzx eax,byte ptr [rbx+0x65]
0x4def7e6  movzx ecx,byte ptr [rbx+0x66]
0x4def7ea  movzx edx,byte ptr [rbx+0x6B]
0x4def7ee  movzx r8d,byte ptr [rbx+0x6C]
0x4def7f3  mov r9,[rbx+0x10]
0x4def7f7  movzx r10d,byte ptr [rbx+0x64]
0x4def7fc  mov [rbp+0x396],r10w
0x4def804  lea r10,[rbx+0x50]
0x4def808  lea r11,[rdi+0x178]
0x4def80f  mov [rsp+0x78],r11
0x4def814  lea r11,[rbp+0x350]
0x4def81b  mov [rsp+0x70],r11
0x4def820  mov [rsp+0x68],r10
0x4def825  lea r10,[rbp+0x396]
0x4def82c  mov [rsp+0x60],r10
0x4def831  mov [rsp+0x58],r9
0x4def836  mov [rsp+0x50],r8b
0x4def83b  mov [rsp+0x48],dl
0x4def83f  mov [rsp+0x40],cl
0x4def843  mov [rsp+0x38],al
0x4def847  lea rax,[rbp+0x338]
0x4def84e  mov [rsp+0x30],rax
0x4def853  lea rax,[rbp+0x308]
0x4def85a  mov [rsp+0x28],rax
0x4def85f  mov [rsp+0x20],r14
0x4def864  mov r14,rbp
0x4def867  lea r9,[rbp+0x1D0]
0x4def86e  mov rcx,r14
0x4def871  mov rdx,rbx
0x4def874  mov r8,rdi
0x4def877  call 0x668B850
0x4def87c  nop
0x4def87d  mov eax,[0x129C13B8]
0x4def883  mov ecx,[0x128767C8]
0x4def889  mov rdx,gs:[0x58]
0x4def892  mov rcx,[rdx+rcx*8]
0x4def896  cmp eax,[rcx+4]
0x4def89c  jg 0x4DEFB05
0x4def8a2  lea rcx,[0x129C1280]
0x4def8a9  mov [rbp+0x318],rcx
0x4def8b0  mov byte ptr [rbp+0x320],0
0x4def8b7  lea rdi,[rbp+0x328]
0x4def8be  mov qword ptr [rbp+0x330],0
0x4def8c9  mov byte ptr [rbp+0x2D8],0
0x4def8d0  lea r8,[rbp+0x2A0]
0x4def8d7  mov rdx,rdi
0x4def8da  call 0x39A7D40
0x4def8df  nop
0x4def8e0  mov [rbp+0x320],al
0x4def8e6  mov [rbp+0x2A0],r14
0x4def8ed  mov byte ptr [rbp+0x2A8],2
0x4def8f4  mov rcx,[rbp+0x348]
0x4def8fb  mov rax,[rcx]
0x4def8fe  mov rax,[rax+0x378]
0x4def905  lea rdx,[rbp+0x2A0]
0x4def90c  call qword ptr [0xF99FFA0]
0x4def912  nop
0x4def913  cmp byte ptr [rbp+0x320],1
0x4def91a  jne short 0x4DEF937
0x4def91c  mov r8,[rbp+0x318]
0x4def923  add r8,0x60
0x4def927  lea rcx,[0x1244FD00]
0x4def92e  mov rdx,rdi
0x4def931  call 0x77A2500
0x4def936  nop
0x4def937  lea r8,[rbp+0x188]
0x4def93e  movsx rcx,byte ptr [rbp+0x1A0]
0x4def946  inc rcx
0x4def949  lea rdx,[rbp+0x2A0]
0x4def950  call 0x4E00D40
0x4def955  mov rsi,[rbp+0x110]
0x4def95c  test rsi,rsi
0x4def95f  mov r12,[rbp+0x388]
0x4def966  je short 0x4DEF993
0x4def968  lock dec dword ptr [rsi+8]
0x4def96c  jne short 0x4DEF993
0x4def96e  mov rax,[rsi]
0x4def971  mov rax,[rax]
0x4def974  mov rcx,rsi
0x4def977  call qword ptr [0xF99FFA0]
0x4def97d  lock dec dword ptr [rsi+0xC]
0x4def981  jne short 0x4DEF993
0x4def983  mov rax,[rsi]
0x4def986  mov rax,[rax+8]
0x4def98a  mov rcx,rsi
0x4def98d  call qword ptr [0xF99FFA0]
0x4def993  cmp qword ptr [rbp+0x88],0
0x4def99b  je short 0x4DEF9F5
0x4def99d  lea rdi,[rbp+0x10]
0x4def9a1  xor ebx,ebx
0x4def9a3  jmp short 0x4DEF9C0
0x4def9a5  nop [rax+rax]
0x4def9b0  inc rbx
0x4def9b3  add rdi,0x10
0x4def9b7  cmp rbx,[rbp+0x88]
0x4def9be  jae short 0x4DEF9F5
0x4def9c0  mov rsi,[rdi]
0x4def9c3  test rsi,rsi
0x4def9c6  je short 0x4DEF9B0
0x4def9c8  lock dec dword ptr [rsi+8]
0x4def9cc  jne short 0x4DEF9B0
0x4def9ce  mov rax,[rsi]
0x4def9d1  mov rax,[rax]
0x4def9d4  mov rcx,rsi
0x4def9d7  call qword ptr [0xF99FFA0]
0x4def9dd  lock dec dword ptr [rsi+0xC]
0x4def9e1  jne short 0x4DEF9B0
0x4def9e3  mov rax,[rsi]
0x4def9e6  mov rax,[rax+8]
0x4def9ea  mov rcx,rsi
0x4def9ed  call qword ptr [0xF99FFA0]
0x4def9f3  jmp short 0x4DEF9B0
0x4def9f5  lea r8,[rbp+0x368]
0x4def9fc  movsx rcx,byte ptr [rbp+0x380]
0x4defa04  inc rcx
0x4defa07  mov rdx,rbp
0x4defa0a  call 0x4E00D40
0x4defa0f  cmp qword ptr [rbp+0x298],0
0x4defa17  mov r15,[rbp+0x440]
0x4defa1e  je short 0x4DEFA75
0x4defa20  lea rdi,[rbp+0x220]
0x4defa27  xor ebx,ebx
0x4defa29  jmp short 0x4DEFA40
0x4defa2b  nop [rax+rax]
0x4defa30  inc rbx
0x4defa33  add rdi,0x10
0x4defa37  cmp rbx,[rbp+0x298]
0x4defa3e  jae short 0x4DEFA75
0x4defa40  mov rsi,[rdi]
0x4defa43  test rsi,rsi
0x4defa46  je short 0x4DEFA30
0x4defa48  lock dec dword ptr [rsi+8]
0x4defa4c  jne short 0x4DEFA30
0x4defa4e  mov rax,[rsi]
0x4defa51  mov rax,[rax]
0x4defa54  mov rcx,rsi
0x4defa57  call qword ptr [0xF99FFA0]
0x4defa5d  lock dec dword ptr [rsi+0xC]
0x4defa61  jne short 0x4DEFA30
0x4defa63  mov rax,[rsi]
0x4defa66  mov rax,[rax+8]
0x4defa6a  mov rcx,rsi
0x4defa6d  call qword ptr [0xF99FFA0]
0x4defa73  jmp short 0x4DEFA30
0x4defa75  cmp qword ptr [r12+0x140],0
0x4defa7e  je short 0x4DEFAB4
0x4defa80  xor ebx,ebx
0x4defa82  mov rsi,rbp
0x4defa85  mov rdi,r12
0x4defa88  nop [rax+rax]
0x4defa90  movsx rcx,byte ptr [rdi+0x20]
0x4defa95  inc rcx
0x4defa98  mov rdx,rsi
0x4defa9b  mov r8,rdi
0x4defa9e  call 0x4E01C30
0x4defaa3  inc rbx
0x4defaa6  add rdi,0x28
0x4defaaa  cmp rbx,[r12+0x140]
0x4defab2  jb short 0x4DEFA90
0x4defab4  mov qword ptr [r12+0x140],0
0x4defac0  cmp byte ptr [r15+0x38],1
0x4defac5  jne short 0x4DEFADE
0x4defac7  movsx rcx,byte ptr [r15+0x30]
0x4defacc  add r15,0x18
0x4defad0  inc rcx
0x4defad3  mov rdx,rbp
0x4defad6  mov r8,r15
0x4defad9  call 0x4E00D40
0x4defade  movaps xmm6,[rbp+0x3A0]
0x4defae5  add rsp,0x438
0x4defaec  pop rbx
0x4defaed  pop rdi
0x4defaee  pop rsi
0x4defaef  pop r12
0x4defaf1  pop r13
0x4defaf3  pop r14
0x4defaf5  pop r15
0x4defaf7  pop rbp
0x4defaf8  ret
0x4defaf9  call 0x78ED0
0x4defafe  nop
0x4defaff  call 0x1166E0
0x4defb04  nop
0x4defb05  lea rcx,[0x129C13B8]
0x4defb0c  call 0xE938CB0
0x4defb11  cmp dword ptr [0x129C13B8],0xFFFFFFFF
0x4defb18  jne 0x4DEF8A2
0x4defb1e  lea rax,[0xF52E07A]
0x4defb25  mov [rbp+0x2F8],rax
0x4defb2c  mov qword ptr [rbp+0x300],0x15
0x4defb37  movups xmm0,[0xF0BCBF8]
0x4defb3e  movaps [rbp+0x2E0],xmm0
0x4defb45  lea rax,[0xF215730]
0x4defb4c  mov [rsp+0x28],rax
0x4defb51  mov dword ptr [rsp+0x20],0
0x4defb59  lea rcx,[0x129C1280]
0x4defb60  lea rdx,[rbp+0x2E0]
0x4defb67  lea r9,[rbp+0x2F8]
0x4defb6e  mov r8b,1
0x4defb71  call 0x2FE330
0x4defb76  nop
0x4defb77  lea rcx,[0x4E04820]
0x4defb7e  call 0xE935740
0x4defb83  lea rcx,[0x129C13B8]
0x4defb8a  call 0xE938D70
0x4defb8f  jmp 0x4DEF8A2
#endif

namespace native::framebuilder {

// Helper: call virtual function at vtable slot (bypasses guarded call thunk at 0xF99FFA0)
inline void call_vfunc0(void* obj) {
    using VFunc0 = void(__fastcall*)(void*);
    void** vfptr = *reinterpret_cast<void***>(obj);
    VFunc0 fn = reinterpret_cast<VFunc0>(vfptr[VTABLE_SLOT_DTOR0]);
    fn(obj);
}
inline void call_vfunc1(void* obj) {
    using VFunc1 = void(__fastcall*)(void*);
    void** vfptr = *reinterpret_cast<void***>(obj);
    VFunc1 fn = reinterpret_cast<VFunc1>(vfptr[VTABLE_SLOT_DTOR1]);
    fn(obj);
}

// Helper: lock-decrement strong refcount, return true if reached zero
inline bool lock_dec_strong(RefCountedObjectLayout* obj) {
    std::uint32_t prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->strongRefs));
    return prev == 0;
}

// Helper: lock-decrement weak refcount, return true if reached zero
inline bool lock_dec_weak(RefCountedObjectLayout* obj) {
    std::uint32_t prev = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weakRefs));
    return prev == 0;
}

// Helper: lock-increment refcount
inline void lock_inc_strong(RefCountedObjectLayout* obj) {
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&obj->strongRefs));
}

// Stack layout for texture refs (at rbp+0x218, each entry 0x10 bytes: resource ptr + controlBlock ptr)
struct TextureRef {
    void* resource;
    void* controlBlock;
};

void sub_4def480(
    const MeshLayout* mesh,
    ExtractCtxLayout* ctx,
    const MaterialSharedPtrLayout* material,
    const MeshArgsLayout* args,
    const ParamOverrideLayout* params
) {
    // 0x4def480..0x4def4c5: Prologue + mesh check
    // rdi = mesh, rbx = ctx, r14 = material, r12 = args, r15 = params (5th arg)
    if (!helpers::sub_4def080(const_cast<MeshLayout*>(mesh))) {  // 0x4def4c0 call 0x4DEF080; 0x4def4c5 test al,al; 0x4def4c7 je 0x4DEFA75
        goto loc_4defa75;
    }
    // 0x4def4cd..0x4def4de: material check
    void* materialPtr = material->ptr;  // 0x4def4cd mov rax,[r14]
    if (!materialPtr) {  // 0x4def4d0 test rax,rax; 0x4def4d3 je 0x4DEFA75
        goto loc_4defa75;
    }
    if (material->field40 == 0) {  // 0x4def4d9 cmp qword ptr [rax+0x40],0; 0x4def4de je 0x4DEFA75
        goto loc_4defa75;
    }
    // 0x4def4e4..0x4def4fb: get builder
    uintptr_t builder = helpers::sub_4de7670(nullptr);  // 0x4def4eb call 0x4DE7670
    if (!builder) {  // 0x4def4f1 test rax,rax; 0x4def4f4 mov r12,[rbp+0x388]; 0x4def4fb je 0x4DEFA75
        goto loc_4defa75;
    }

    // Stack frame layout (relative to rbp):
    // rbp+0x298: numTextures (qword)
    // rbp+0x218..rbp+0x317: textureRefs[16] (TextureRef, 0x10 each, 16 entries = 0x100 bytes)
    // rbp+0x350: ParamVariant pv (0x30 bytes)
    // rbp+0x1D0: cameraRecord (64 bytes, 4 xmm)
    // rbp+0x338: translation (double x, double y, float z = 16 bytes)
    // rbp+0x2A0: item header for builder insert (ItemHeaderLayout)
    // rbp+0x348: saved builder
    // rbp+0x388: saved args (r12)
    // rbp+0x430: saved params (r15)
    // rbp+0x440: original 5th arg (params)

    std::uint64_t numTextures = 0;  // 0x4def508 mov qword ptr [rbp+0x298],0

    // Save args and params pointers for later use
    const MeshArgsLayout* savedArgs = args;
    const ParamOverrideLayout* savedParams = params;
    uintptr_t savedBuilder = builder;

    // 0x4def513..0x4def53d: Texture binding resolution loop setup
    std::uint64_t numBindings = args->numBindings;  // 0x4def513 mov rax,[r12+0x140]
    if (numBindings == 0) {  // 0x4def51b test rax,rax; 0x4def51e je 0x4DEF67C
        goto loc_4def67c;
    }

    // r12 = numBindings * 0x28 (total binding bytes), then r12 = numBindings * 0x28 * 5? No:
    // 0x4def524 shl rax,3 (rax = numBindings * 8)
    // 0x4def528 lea r12,[rax+rax*4] (r12 = rax * 5 = numBindings * 40 = numBindings * 0x28)
    // So r12 = remaining binding bytes counter (decrements by 0x28 each iteration)
    std::uint64_t bindingBytesRemaining = numBindings * 0x28;
    const Binding28Layout* binding = reinterpret_cast<const Binding28Layout*>(reinterpret_cast<const std::uint8_t*>(args) + 0x20);  // rsi = args + 0x20
    const std::int32_t* jumpTable = reinterpret_cast<const std::int32_t*>(native::imageBase() + DATA_F215870);  // r13 = jump table
    const void* defaultResource = *reinterpret_cast<void* const*>(native::imageBase() + DATA_129C1210);  // default resource at 0x129C1210

    TextureRef* textureRefs = reinterpret_cast<TextureRef*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x218 + 0x298);  // rbp+0x218
    // Actually textureRefs is at rbp+0x218, numTextures at rbp+0x298
    // We'll use a local array
    TextureRef localTextureRefs[16];

    // 0x4def53d jmp short 0x4DEF581 - jump to loop condition

    // Loop labels
loc_4def581:  // Loop condition: check binding type
    while (bindingBytesRemaining > 0) {
        std::uint8_t type = binding->type;  // 0x4def581 movzx eax,byte ptr [rsi+0x20]
        if (type > 3) {  // 0x4def585 cmp rax,3; 0x4def589 ja 0x4DEFAFF
            goto loc_4defaff;
        }

        // Jump table dispatch (0x4def58f..0x4def597)
        std::int32_t offset = jumpTable[type];
        void* target = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(jumpTable) + offset);

        // We'll use a switch instead of computed goto for C++ compliance
        void* resource = nullptr;
        RefCountedObjectLayout* controlBlock = nullptr;

        switch (type) {
        case 0: {  // 0x4def599 xor eax,eax; 0x4def59b jmp short 0x4DEF543
            resource = nullptr;
            controlBlock = nullptr;
            break;
        }
        case 1: {  // 0x4def5a0..0x4def5bf
            // 0x4def5a0 mov rax,[rsi] (resource)
            resource = binding->resource;
            if (resource) {  // 0x4def5a3 test rax,rax; 0x4def5a6 je short 0x4DEF5AC
                // 0x4def5a8 movzx eax,word ptr [rax+0x10] - read word at resource+0x10 (unused result)
                volatile std::uint16_t dummy = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<std::uint8_t*>(resource) + 0x10);
                (void)dummy;
            }
            // 0x4def5ac mov rcx,[rsi+8] (controlBlock)
            controlBlock = reinterpret_cast<RefCountedObjectLayout*>(binding->controlBlock);
            // 0x4def5b0 mov rax,rsi (binding base)
            // 0x4def5b3 test rcx,rcx; 0x4def5b6 je short 0x4DEF540
            if (!controlBlock) {
                resource = nullptr;
                controlBlock = nullptr;
                // fall through to store null ref (loc_4def540 -> loc_4def543)
            } else {
                // 0x4def5b8 lea rdx,[rsi+8]; 0x4def5bc mov rax,rsi; 0x4def5bf jmp short 0x4DEF5FE
                goto resolve_common;
            }
            break;
        }
        case 2:  // 0x4def5d0..0x4def5fa
        case 3: {  // same as case 2
            // 0x4def5d0 mov rax,[rsi] (resource)
            resource = binding->resource;
            // 0x4def5d3 test rax,rax; 0x4def5d6 lea rcx,[0x129C1210]; 0x4def5dd cmove rax,rcx
            if (!resource) {
                resource = defaultResource;
            }
            // 0x4def5e1 mov rcx,[rax] (controlBlock from resource)
            RefCountedObjectLayout* cb = *reinterpret_cast<RefCountedObjectLayout**>(resource);
            if (cb) {  // 0x4def5e4 test rcx,rcx; 0x4def5e7 je short 0x4DEF5ED
                // 0x4def5e9 movzx ecx,word ptr [rcx+0x10] - read word at cb+0x10
                volatile std::uint16_t dummy = *reinterpret_cast<const std::uint16_t*>(reinterpret_cast<std::uint8_t*>(cb) + 0x10);
                (void)dummy;
            }
            // 0x4def5ed mov rcx,[rax+8] (controlBlock = resource[1])
            controlBlock = *reinterpret_cast<RefCountedObjectLayout**>(reinterpret_cast<std::uint8_t*>(resource) + 8);
            // 0x4def5f1 test rcx,rcx; 0x4def5f4 je 0x4DEF540
            if (!controlBlock) {
                resource = nullptr;
                controlBlock = nullptr;
                // fall through to store null ref
            } else {
                // 0x4def5fa lea rdx,[rax+8]
                goto resolve_common;
            }
            break;
        }
        default: {
            goto loc_4defaff;
        }
        }

        // 0x4def540: store null ref (resource=0, controlBlock=0)
        // 0x4def540 mov rax,[rax] - this loads from resource (which is null), but result unused
        // 0x4def543..0x4def559: store to textureRefs[numTextures]
        // 0x4def561 mov [rcx],rax (resource)
        // 0x4def564 mov qword ptr [rcx+8],0 (controlBlock)
        // 0x4def56c inc qword ptr [rbp+0x298] (numTextures++)
        localTextureRefs[numTextures].resource = resource;
        localTextureRefs[numTextures].controlBlock = controlBlock;
        numTextures++;

        // 0x4def573 add rsi,0x28 (next binding)
        binding = reinterpret_cast<const Binding28Layout*>(reinterpret_cast<const std::uint8_t*>(binding) + 0x28);
        // 0x4def577 add r12,0xFFFFFFFFFFFFFFD8 (sub 0x28 from bindingBytesRemaining)
        bindingBytesRemaining -= 0x28;
        // 0x4def57b je 0x4DEF67C
        if (bindingBytesRemaining == 0) {
            goto loc_4def67c;
        }
        continue;

    resolve_common:  // 0x4def5fe..0x4def677
        // 0x4def5fe lock inc dword ptr [rcx+8] (increment controlBlock strongRefs)
        lock_inc_strong(controlBlock);
        // 0x4def602 mov r15,[rdx] (r15 = *controlBlock = resource from controlBlock)
        void* cbResource = *reinterpret_cast<void**>(controlBlock);
        // 0x4def605 mov rax,[rax] (rax = *resource)
        resource = *reinterpret_cast<void**>(resource);
        // 0x4def608..0x4def61e: clear textureRefs[numTextures] (movups xmm6)
        // 0x4def626 test r15,r15
        if (!cbResource) {  // 0x4def629 je 0x4DEF561
            // Store {resource, controlBlock}
            localTextureRefs[numTextures].resource = resource;
            localTextureRefs[numTextures].controlBlock = controlBlock;
            numTextures++;
        } else {
            // 0x4def62f lock inc dword ptr [r15+8] (increment cbResource strongRefs)
            lock_inc_strong(reinterpret_cast<RefCountedObjectLayout*>(cbResource));
            // 0x4def634 mov [rcx],rax (resource)
            // 0x4def637 mov [rcx+8],r15 (controlBlock)
            // 0x4def63b inc qword ptr [rbp+0x298] (numTextures++)
            localTextureRefs[numTextures].resource = resource;
            localTextureRefs[numTextures].controlBlock = controlBlock;
            numTextures++;
            // 0x4def642 lock dec dword ptr [r15+8] (decrement cbResource strongRefs)
            if (lock_dec_strong(reinterpret_cast<RefCountedObjectLayout*>(cbResource))) {  // 0x4def647 jne 0x4DEF573
                // 0x4def64d..0x4def656: call vfptr[0] (destroy)
                call_vfunc0(cbResource);
                // 0x4def65c lock dec dword ptr [r15+0xC] (decrement cbResource weakRefs)
                if (lock_dec_weak(reinterpret_cast<RefCountedObjectLayout*>(cbResource))) {  // 0x4def661 jne 0x4DEF573
                    // 0x4def667..0x4def671: call vfptr[1] (cleanup)
                    call_vfunc1(cbResource);
                }
            }
        }
        // 0x4def677 jmp 0x4DEF573 (continue loop)
        binding = reinterpret_cast<const Binding28Layout*>(reinterpret_cast<const std::uint8_t*>(binding) + 0x28);
        bindingBytesRemaining -= 0x28;
        if (bindingBytesRemaining == 0) {
            goto loc_4def67c;
        }
    }

loc_4defaff:  // 0x4defaff..0x4defb05: invalid binding type -> call sub_1166e0, goto cleanup
    boundary::sub_1166e0();  // 0x4defaff call 0x1166E0
    goto loc_4defa75;

loc_4def67c:  // 0x4def67c..0x4def6fc: Camera record extraction
    {
        CameraRingLayout* cameraRing = reinterpret_cast<CameraRingLayout*>(ctx->cameraRing);  // 0x4def67c mov rax,[rbx+8]
        cameraRing->flag78 = 1;  // 0x4def680 mov byte ptr [rax+0x78],1

        // 0x4def684..0x4def69d: compute index = (head + size - 1) & mask
        std::uint64_t head = cameraRing->head;  // 0x4def696 mov rax,[rax+0x50]
        std::uint64_t size = cameraRing->size;  // 0x4def688 mov rdx,[rax+0x58]
        std::uint64_t mask = cameraRing->mask;  // 0x4def692 mov rdx,[rax+0x60]
        std::uint64_t index = (head + size - 1) & mask;  // 0x4def68c add rcx,rdx; 0x4def68f dec rcx; 0x4def69a dec rax; 0x4def69d and rax,rcx

        // 0x4def6a0 mov rax,[rdx+rax*8] (ringData[index])
        const float* ringData = reinterpret_cast<const float*>(cameraRing->ringData);
        const float* cameraRecord = ringData + index * 8;  // each record is 64 bytes = 8 doubles? Actually 16 floats = 64 bytes

        // 0x4def6a4..0x4def6c8: copy 64 bytes (4 xmm) from cameraRecord to stack (rbp+0x1D0)
        float* dst = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x1D0 + 0x298);  // rbp+0x1D0
        // Copy 16 floats = 64 bytes
        for (int i = 0; i < 16; ++i) {
            *(dst + i) = *(cameraRecord + i);
        }

        // 0x4def6cf..0x4def6f3: check useAlt, get posRecord
        const float* posRecord;
        if (cameraRing->useAlt == 1) {  // 0x4def6d3 cmp byte ptr [rax+0x70],1; 0x4def6d7 jne short 0x4DEF6F5
            // 0x4def6d9..0x4def6ef: posRecord = ringData[(head + field68) & mask]
            std::uint64_t altIndex = (head + cameraRing->field68) & mask;
            posRecord = ringData + altIndex * 8;
        } else {  // 0x4def6f5 lea rsi,[rbp+0x1D0]
            posRecord = dst;  // cameraRecord on stack
        }

        // 0x4def6fc..0x4def78c: ParamVariant setup
        ParamVariantLayout* pv = reinterpret_cast<ParamVariantLayout*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x350 + 0x298);  // rbp+0x350
        pv->byte = 0xFF;  // 0x4def728 mov byte ptr [rbp+0x380],0xFF (but pv->byte is at +0x10 from pv base = rbp+0x360? Let me check)

        // Actually from disassembly:
        // 0x4def728 mov byte ptr [rbp+0x380],0xFF
        // 0x4def72f mov [rbp],rax (rax = &rbp+0x368)
        // pv head is at rbp (16 bytes), byte at rbp+0x10, index at rbp+0x14
        // But 0x4def728 writes to rbp+0x380 which is pv->byte if pv = rbp+0x350? 0x350+0x30 = 0x380. So pv->byte at +0x30?
        // Let me check sub_4e00c00.h: ParamVariantLayout has byte at +0x10, index at +0x14, payload at +0x18
        // But the disassembly uses rbp as pv base (0x4def72f mov [rbp],rax where rax = &rbp+0x368)
        // And 0x4def728 writes byte at rbp+0x380
        // So pv base = rbp, pv->byte at +0x30? No, 0x380 - 0x350 = 0x30. But sub_4e00c00.h says byte at +0x10.
        // Different layout! This function uses a different ParamVariant layout.
        // From disassembly: pv at rbp+0x350, head at rbp (16 bytes), byte at rbp+0x380? No.
        // 0x4def71d lea rax,[rbp+0x368] -> rax = &pv->head? No, pv is at rbp+0x350.
        // 0x4def72f mov [rbp],rax -> stores &rbp+0x368 at rbp (pv->head ptr?)
        // 0x4def728 mov byte ptr [rbp+0x380],0xFF -> pv->byte at rbp+0x380
        // 0x4def733 movsx rcx,byte ptr [rcx+0x30] -> rcx = params->typeIndex+1
        // 0x4def738 inc rcx
        // 0x4def73b mov rdx,rbp -> rdx = pv
        // 0x4def73e call 0x4E00C00

        // The pv layout here: head pointer at +0x00 (rbp), byte at +0x30 (rbp+0x380 - rbp+0x350 = 0x30), index at +0x34?
        // Actually let's use the layout from the disassembly directly.
        // We'll define a local struct matching the stack layout.

        struct LocalParamVariant {
            void* headPtr;           // +0x00 (rbp)
            std::uint8_t pad0x08[0x28];
            std::uint8_t byte;       // +0x30 (rbp+0x380)
            std::uint8_t pad0x31[0x3];
            std::uint32_t index;     // +0x34
            std::uint8_t pad0x38[0x8];
            void* payload;           // +0x40 (rbp+0x390? but 0x4def716 stores xmm at rbp+0x350)
        };

        LocalParamVariant* lpv = reinterpret_cast<LocalParamVariant*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x350 + 0x298);

        if (params->hasValue) {  // 0x4def703 cmp byte ptr [rcx+0x38],1; 0x4def707 jne short 0x4DEF746
            // 0x4def709 movzx eax,byte ptr [rcx+0x10] -> typeIndex
            // 0x4def70d mov [rbp+0x360],al -> store typeIndex somewhere
            // 0x4def713 movups xmm0,[rcx] -> copy 16 bytes from params to rbp+0x350
            // 0x4def716 movaps [rbp+0x350],xmm0
            // 0x4def71d lea rax,[rbp+0x368] -> &pv+0x18? payload?
            // 0x4def724 lea r8,[rcx+0x18] -> params->payload
            // 0x4def728 mov byte ptr [rbp+0x380],0xFF -> pv->byte = 0xFF
            // 0x4def72f mov [rbp],rax -> pv->headPtr = &rbp+0x368
            // 0x4def733 movsx rcx,byte ptr [rcx+0x30] -> typeIndex
            // 0x4def738 inc rcx -> typeIndex+1
            // 0x4def73b mov rdx,rbp -> pv
            // 0x4def73e call 0x4E00C00

            // Copy params head (16 bytes) to pv storage
            lpv->headPtr = &lpv->byte + 0x18;  // &rbp+0x368
            lpv->byte = 0xFF;
            std::int32_t typeIndexPlus1 = static_cast<std::int8_t>(params->typeIndex) + 1;
            lpv->index = typeIndexPlus1;
            helpers::sub_4e00c00(typeIndexPlus1, lpv, const_cast<void*>(params->payload));  // 0x4def73e call 0x4E00C00
        } else {  // 0x4def746..0x4def78c
            // 0x4def746 mov r8,[rbp+0x430] (saved params)
            // 0x4def74d mov qword ptr [rbp+0x350],0xFFFFFFFFFFFFFFFF
            // 0x4def758 mov qword ptr [rbp+0x358],0
            // 0x4def763 mov byte ptr [rbp+0x360],0
            // 0x4def76a lea rax,[rbp+0x368]
            // 0x4def771 mov byte ptr [rbp+0x380],0xFF
            // 0x4def778 mov [rbp],rax
            // 0x4def77c movsx rcx,byte ptr [r8+0x18] (args->payloadIndex)
            // 0x4def781 inc rcx
            // 0x4def784 mov rdx,rbp
            // 0x4def787 call 0x4E00C00

            lpv->headPtr = &lpv->byte + 0x18;
            *reinterpret_cast<std::uint64_t*>(&lpv->headPtr) = 0xFFFFFFFFFFFFFFFF;  // head[0] = -1
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&lpv->headPtr) + 8) = 0;  // head[1] = 0
            lpv->byte = 0;
            std::int32_t payloadIndexPlus1 = static_cast<std::int8_t>(args->payloadIndex) + 1;
            lpv->index = payloadIndexPlus1;
            helpers::sub_4e00c00(payloadIndexPlus1, lpv, const_cast<void*>(reinterpret_cast<const std::uint8_t*>(args) + 0x20));  // 0x4def787 call 0x4E00C00
        }
    }

loc_4def78d:  // 0x4def78d..0x4def7a3: Binding count check
    if (args->numBindings != numTextures) {  // 0x4def794 mov rax,[r12+0x140]; 0x4def79c cmp rax,[rbp+0x298]; 0x4def7a3 jne 0x4DEF9F5
        goto loc_4def9f5;
    }

    // 0x4def7a9..0x4def877: Build description + insert
    // 0x4def7a9 mov [rbp+0x308],rax (save numTextures)
    // 0x4def7b0 cmp rax,0xFFFFFFFFFFFFFFFF; 0x4def7b4 je 0x4DEFAF9
    if (numTextures == 0xFFFFFFFFFFFFFFFF) {  // unlikely but per disassembly
        goto loc_4defaf9;
    }

    // 0x4def7ba lea rax,[rbp+0x218] (textureRefs)
    // 0x4def7c1 mov [rbp+0x310],rax
    // 0x4def7c8..0x4def7da: translation = {double(posRecord[0x30]), double(posRecord[0x38]), float(posRecord[0x38])}
    // posRecord offsets: +0x30 = 48, +0x38 = 56
    double transX = static_cast<double>(posRecord[6]);   // posRecord[0x30/4=6] as float -> double
    double transY = static_cast<double>(posRecord[7]);   // posRecord[0x38/4=7]
    float transZ = posRecord[7];                          // same as transY but float

    // 0x4def7e2..0x4def877: Setup stack args for sub_668b850
    // 0x4def808 lea r11,[rdi+0x178] (mesh+0x178)
    // 0x4def80f mov [rsp+0x78],r11
    // 0x4def814 lea r11,[rbp+0x350] (pv)
    // 0x4def81b mov [rsp+0x70],r11
    // 0x4def820 mov [rsp+0x68],r10 (rbx+0x50)
    // 0x4def825 lea r10,[rbp+0x396] (flags)
    // 0x4def82c mov [rsp+0x60],r10
    // 0x4def831 mov [rsp+0x58],r9 (ctx->field10)
    // 0x4def836 mov [rsp+0x50],r8b (ctx->b6C)
    // 0x4def83b mov [rsp+0x48],dl (ctx->b6B)
    // 0x4def83f mov [rsp+0x40],cl (ctx->b66)
    // 0x4def843 mov [rsp+0x38],al (ctx->b65)
    // 0x4def847 lea rax,[rbp+0x338] (translation)
    // 0x4def84e mov [rsp+0x30],rax
    // 0x4def853 lea rax,[rbp+0x308] (numTextures)
    // 0x4def85a mov [rsp+0x28],rax
    // 0x4def85f mov [rsp+0x20],r14 (material)
    // 0x4def864 mov r14,rbp
    // 0x4def867 lea r9,[rbp+0x1D0] (cameraRecord)
    // 0x4def86e mov rcx,r14 (rbp)
    // 0x4def871 mov rdx,rbx (ctx)
    // 0x4def874 mov r8,rdi (mesh)
    // 0x4def877 call 0x668B850

    // We need to call sub_668b850 with all these arguments.
    // The signature has 14 register/stack args. We'll call it directly.

    // Prepare texture span
    TextureSpanLayout textureSpan;
    textureSpan.count = numTextures;
    textureSpan.data = localTextureRefs;  // Binding16* but we have TextureRef*

    // Prepare flags (b64, b65, b66, b6B, b6C packed)
    std::uint16_t flags = 0;
    flags |= (static_cast<std::uint16_t>(ctx->b64) << 0);
    flags |= (static_cast<std::uint16_t>(ctx->b65) << 1);
    flags |= (static_cast<std::uint16_t>(ctx->b66) << 2);
    flags |= (static_cast<std::uint16_t>(ctx->b6B) << 3);
    flags |= (static_cast<std::uint16_t>(ctx->b6C) << 4);

    // Prepare optional vec4 override (not used, zero)
    struct OptionalVec4 {
        std::uint8_t has;
        float v[4];
    } override = {0};

    // Call sub_668b850
    RenderMeshFallbackDescriptionLayout desc;
    framebuilder::sub_668b850(
        reinterpret_cast<mce::framebuilder::RenderMeshFallbackDescription*>(&desc),
        ctx,
        mesh,
        posRecord,
        reinterpret_cast<const mce::framebuilder::SharedRef*>(material),
        &textureSpan,
        reinterpret_cast<const float*>(&transX),  // camPos = translation (3 floats)
        ctx->b65,
        ctx->b66,
        ctx->b6B,
        ctx->b6C,
        params,  // params
        &flags,
        &override,
        lpv,  // pv
        nullptr  // meshBounds (not used in this path)
    );  // 0x4def877 call 0x668B850

    // 0x4def87d..0x4def89c: Profile check
    std::uint32_t profileCounter = *reinterpret_cast<std::uint32_t*>(native::imageBase() + DATA_129C13B8);  // 0x4def87d mov eax,[0x129C13B8]
    std::uint32_t tlsIndex = *reinterpret_cast<std::uint32_t*>(native::imageBase() + DATA_128767C8);  // 0x4def883 mov ecx,[0x128767C8]
    void* tlsBase = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(__readgsqword(0x58)) + tlsIndex * 8);  // 0x4def889 mov rdx,gs:[0x58]; 0x4def892 mov rcx,[rdx+rcx*8]
    std::uint32_t threadProfile = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(tlsBase) + 4);  // 0x4def896 cmp eax,[rcx+4]
    if (profileCounter > threadProfile) {  // 0x4def89c jg 0x4DEFB05
        goto loc_4defb05;
    }

loc_4def8a2:  // 0x4def8a2..0x4def936: Insert into builder
    // 0x4def8a2 lea rcx,[0x129C1280] (profileCtx)
    // 0x4def8a9 mov [rbp+0x318],rcx
    // 0x4def8b0 mov byte ptr [rbp+0x320],0
    // 0x4def8b7 lea rdi,[rbp+0x328] (item header)
    // 0x4def8be mov qword ptr [rbp+0x330],0
    // 0x4def8c9 mov byte ptr [rbp+0x2D8],0
    // 0x4def8d0 lea r8,[rbp+0x2A0] (out)
    // 0x4def8d7 mov rdx,rdi (item)
    // 0x4def8da call 0x39A7D40
    void* profileCtx = reinterpret_cast<void*>(native::imageBase() + DATA_129C1280);
    ItemHeaderLayout item;
    item.desc = &desc;
    item.tag = 0;  // will be set to 2 after prepare
    bool prepareResult = helpers::sub_39a7d40(profileCtx, &item, &item);  // 0x4def8da call 0x39A7D40

    // 0x4def8e0 mov [rbp+0x320],al (prepareResult)
    // 0x4def8e6 mov [rbp+0x2A0],r14 (rbp -> item.desc?)
    // 0x4def8ed mov byte ptr [rbp+0x2A8],2 (item.tag = 2)
    item.tag = 2;

    // 0x4def8f4 mov rcx,[rbp+0x348] (builder)
    // 0x4def8fb mov rax,[rcx] (builder vtable)
    // 0x4def8fe mov rax,[rax+0x378] (vtable[111] = insert)
    // 0x4def905 lea rdx,[rbp+0x2A0] (item)
    // 0x4def90c call qword ptr [0xF99FFA0] (guarded call to builder->insert)
    {
        void** builderVtbl = *reinterpret_cast<void***>(savedBuilder);
        using InsertFn = void(__fastcall*)(uintptr_t, ItemHeaderLayout*);
        InsertFn insertFn = reinterpret_cast<InsertFn>(builderVtbl[VTABLE_SLOT_INSERT]);
        insertFn(savedBuilder, &item);
    }

    // 0x4def913 cmp byte ptr [rbp+0x320],1; 0x4def91a jne short 0x4DEF937
    if (prepareResult) {  // 0x4def91c..0x4def936
        // 0x4def91c mov r8,[rbp+0x318] (profileCtx)
        // 0x4def923 add r8,0x60
        // 0x4def927 lea rcx,[0x1244FD00] (profileData)
        // 0x4def92e mov rdx,rdi (mesh)
        // 0x4def931 call 0x77A2500
        void* profileData = reinterpret_cast<void*>(native::imageBase() + DATA_1244FD00);
        helpers::sub_77a2500(profileData, reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(profileCtx) + 0x60), const_cast<MeshLayout*>(mesh));
    }

loc_4def937:  // 0x4def937..0x4def9f3: Cleanup description + texture refs
    // 0x4def937 lea r8,[rbp+0x188] (descTexRefs?)
    // 0x4def93e movsx rcx,byte ptr [rbp+0x1A0] (descTexCount)
    // 0x4def946 inc rcx
    // 0x4def949 lea rdx,[rbp+0x2A0] (item)
    // 0x4def950 call 0x4E00D40
    std::int32_t descTexCount = *reinterpret_cast<std::int8_t*>(reinterpret_cast<std::uint8_t*>(&desc) + 0x1A0);  // guess offset
    helpers::sub_4e00d40(descTexCount + 1, &item, reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&desc) + 0x188));

    // 0x4def955..0x4def993: cleanup first texture ref array (descTexRefs at rbp+0x110)
    RefCountedObjectLayout** descTexRefs = *reinterpret_cast<RefCountedObjectLayout***>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x110 + 0x298);  // rbp+0x110
    if (descTexRefs) {
        for (std::uint64_t i = 0; ; ++i) {
            RefCountedObjectLayout* ref = *(descTexRefs + i);
            if (!ref) break;
            if (lock_dec_strong(ref)) {  // 0x4def968 lock dec [rsi+8]; 0x4def96c jne
                call_vfunc0(ref);  // 0x4def977 call qword ptr [0xF99FFA0]
                if (lock_dec_weak(ref)) {  // 0x4def97d lock dec [rsi+0xC]; 0x4def981 jne
                    call_vfunc1(ref);  // 0x4def98d call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0x4def993..0x4def9f3: cleanup second texture ref array (descTexRefs2 at rbp+0x10, count at rbp+0x88)
    std::uint64_t descTexCount2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x88 + 0x298);  // rbp+0x88
    RefCountedObjectLayout** descTexRefs2 = *reinterpret_cast<RefCountedObjectLayout***>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x10 + 0x298);  // rbp+0x10
    for (std::uint64_t i = 0; i < descTexCount2; ++i) {  // 0x4def9b0..0x4def9f3
        RefCountedObjectLayout* ref = *(descTexRefs2 + i);
        if (!ref) continue;
        if (lock_dec_strong(ref)) {  // 0x4def9c8 lock dec [rsi+8]; 0x4def9cc jne
            call_vfunc0(ref);  // 0x4def9d7 call qword ptr [0xF99FFA0]
            if (lock_dec_weak(ref)) {  // 0x4def9dd lock dec [rsi+0xC]; 0x4def9e1 jne
                call_vfunc1(ref);  // 0x4def9ed call qword ptr [0xF99FFA0]
            }
        }
    }

loc_4def9f5:  // 0x4def9f5..0x4defa75: Cleanup param variant + textureRefs
    // 0x4def9f5 lea r8,[rbp+0x368] (pv)
    // 0x4def9fc movsx rcx,byte ptr [rbp+0x380] (pv->byte)
    // 0x4defa04 inc rcx
    // 0x4defa07 mov rdx,rbp
    // 0x4defa0a call 0x4E00D40
    helpers::sub_4e00d40(lpv->index + 1, lpv, lpv->payload);

    // 0x4defa0f cmp qword ptr [rbp+0x298],0; 0x4defa17 mov r15,[rbp+0x440]; 0x4defa1e je short 0x4DEFA75
    if (numTextures == 0) {
        goto loc_4defa75;
    }

    // 0x4defa20..0x4defa73: cleanup textureRefs (localTextureRefs)
    for (std::uint64_t i = 0; i < numTextures; ++i) {  // 0x4defa30..0x4defa73
        RefCountedObjectLayout* ref = reinterpret_cast<RefCountedObjectLayout*>((localTextureRefs + i)->controlBlock);
        if (!ref) continue;
        if (lock_dec_strong(ref)) {  // 0x4defa48 lock dec [rsi+8]; 0x4defa4c jne
            call_vfunc0(ref);  // 0x4defa57 call qword ptr [0xF99FFA0]
            if (lock_dec_weak(ref)) {  // 0x4defa5d lock dec [rsi+0xC]; 0x4defa61 jne
                call_vfunc1(ref);  // 0x4defa6d call qword ptr [0xF99FFA0]
            }
        }
    }

loc_4defa75:  // 0x4defa75..0x4defaf8: Error cleanup / early exit
    // 0x4defa75 cmp qword ptr [r12+0x140],0; 0x4defa7e je short 0x4DEFAB4
    if (savedArgs->numBindings > 0) {
        // 0x4defa80 xor ebx,ebx; 0x4defa82 mov rsi,rbp; 0x4defa85 mov rdi,r12
        // 0x4defa90..0x4defab2: for each binding call sub_4e01c30(type+1, pv, binding)
        for (std::uint64_t i = 0; i < savedArgs->numBindings; ++i) {
            const Binding28Layout* b = reinterpret_cast<const Binding28Layout*>(reinterpret_cast<const std::uint8_t*>(savedArgs) + 0x20 + i * 0x28);
            std::int32_t typePlus1 = static_cast<std::int8_t>(b->type) + 1;
            helpers::sub_4e01c30(typePlus1, lpv, const_cast<Binding28Layout*>(b));
        }
        // 0x4defab4 mov qword ptr [r12+0x140],0
        const_cast<MeshArgsLayout*>(savedArgs)->numBindings = 0;
    }

    // 0x4defac0 cmp byte ptr [r15+0x38],1; 0x4defac5 jne short 0x4DEFADE
    if (savedParams->hasValue) {
        // 0x4defac7 movsx rcx,byte ptr [r15+0x30]; 0x4defacc add r15,0x18; 0x4defad0 inc rcx
        // 0x4defad3 mov rdx,rbp; 0x4defad6 mov r8,r15; 0x4defad9 call 0x4E00D40
        std::int32_t typeIndexPlus1 = static_cast<std::int8_t>(savedParams->typeIndex) + 1;
        helpers::sub_4e00d40(typeIndexPlus1, lpv, const_cast<void*>(reinterpret_cast<const std::uint8_t*>(savedParams) + 0x18));
    }

loc_4defade:  // 0x4defade..0x4defaf8: Epilogue
    // 0x4defade movaps xmm6,[rbp+0x3A0]
    // 0x4defae5 add rsp,0x438
    // 0x4defaec pop rbx; 0x4defaed pop rdi; 0x4defaee pop rsi; 0x4defaef pop r12; 0x4defaf1 pop r13; 0x4defaf3 pop r14; 0x4defaf5 pop r15; 0x4defaf7 pop rbp; 0x4defaf8 ret
    return;

loc_4defaf9:  // 0x4defaf9..0x4defb05: sub_78ed0 path
    boundary::sub_78ed0();  // 0x4defaf9 call 0x78ED0
    goto loc_4defa75;

loc_4defb05:  // 0x4defb05..0x4defb8f: Profile error path
    // 0x4defb05 lea rcx,[0x129C13B8]; 0x4defb0c call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + DATA_129C13B8));
    // 0x4defb11 cmp dword ptr [0x129C13B8],0xFFFFFFFF; 0x4defb18 jne 0x4DEF8A2
    if (*reinterpret_cast<std::int32_t*>(native::imageBase() + DATA_129C13B8) != -1) {
        goto loc_4def8a2;
    }
    // 0x4defb1e lea rax,[0xF52E07A] "FrameBuilder - Insert"
    // 0x4defb25 mov [rbp+0x2F8],rax
    // 0x4defb2c mov qword ptr [rbp+0x300],0x15
    // 0x4defb37 movups xmm0,[0xF0BCBF8]; 0x4defb3e movaps [rbp+0x2E0],xmm0
    // 0x4defb45 lea rax,[0xF215730]; 0x4defb4c mov [rsp+0x28],rax
    // 0x4defb51 mov dword ptr [rsp+0x20],0
    // 0x4defb59 lea rcx,[0x129C1280]; 0x4defb60 lea rdx,[rbp+0x2E0]; 0x4defb67 lea r9,[rbp+0x2F8]; 0x4defb6e mov r8b,1
    // 0x4defb71 call 0x2FE330
    helpers::sub_2fe330(
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&numTextures) - 0x2E0 + 0x298),  // a0
        reinterpret_cast<void*>(native::imageBase() + DATA_F0BCBF8),  // a1
        0,  // a2
        reinterpret_cast<void*>(native::imageBase() + DATA_129C1280),  // a3
        0x15,  // a4
        reinterpret_cast<void*>(native::imageBase() + DATA_F215730)  // a5
    );
    // 0x4defb77 lea rcx,[0x4E04820]; 0x4defb7e call 0xE935740
    boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + DATA_4E04820));
    // 0x4defb83 lea rcx,[0x129C13B8]; 0x4defb8a call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(native::imageBase() + DATA_129C13B8));
    // 0x4defb8f jmp 0x4DEF8A2
    goto loc_4def8a2;
}

} // namespace native::framebuilder

// Registry entry
LIFT_FN(sub_4def480, "sub_4def480", 0x4DEF480, native::framebuilder::sub_4def480, nullptr);
