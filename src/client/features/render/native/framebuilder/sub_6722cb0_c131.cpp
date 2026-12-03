// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67282c9..0x672889b
#include "sub_6722cb0_c131.h"
#include <cstring>

namespace native::framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc parses plain lines: 0xRVA  mnemonic operands)
#if 0
0x67282c9  mov rax,[rbp+0x808]
0x67282d0  mov rcx,[rax+0x10]
0x67282d4  mov eax,0x9D0
0x67282d9  add rcx,rax
0x67282dc  call 0x5ABA5C0
0x67282e1  nop
0x67282e2  mov r14,rax
0x67282e5  lea rax,[rbp+0x568]
0x67282ec  movups [rax+0xB0],xmm6
0x67282f3  movups [rax+0xA0],xmm6
0x67282fa  movups [rax+0x90],xmm6
0x6728301  movups [rax+0x80],xmm6
0x6728308  movups [rax+0x70],xmm6
0x672830c  movups [rax+0x60],xmm6
0x6728310  movups [rax+0x50],xmm6
0x6728314  movups [rax+0x40],xmm6
0x6728318  movups [rax+0x30],xmm6
0x672831c  movups [rax+0x20],xmm6
0x6728320  movups [rax+0x10],xmm6
0x6728324  movups [rax],xmm6
0x6728327  mov rcx,[0x1233E1B0]
0x672832e  mov rax,[rcx]
0x6728331  mov rax,[rax+0x10]
0x6728335  mov dl,0x4A
0x6728337  call qword ptr [0xF99FFA0]
0x672833d  nop
0x672833e  mov [rbp+0x818],al
0x6728344  mov rdx,[r14+0x8A8]
0x672834b  cmp rdx,[r14+0x8B0]
0x6728352  je short 0x6728368
0x6728354  movzx eax,word ptr [rbp+0x500]
0x672835b  mov [rdx],ax
0x672835e  add qword ptr [r14+0x8A8],2
0x6728366  jmp short 0x672837C
0x6728368  lea rcx,[r14+0x8A0]
0x672836f  lea r8,[rbp+0x500]
0x6728376  call 0x1EF6F90
0x672837b  nop
0x672837c  mov rcx,[0x1233E1B0]
0x6728383  mov rax,[rcx]
0x6728386  mov rax,[rax+0x10]
0x672838a  movzx edx,byte ptr [rbp+0x818]
0x6728391  call qword ptr [0xF99FFA0]
0x6728397  nop
0x6728398  mov qword ptr [rbp+0x560],1
0x67283a3  mov eax,[r14+0x8A8]
0x67283aa  sub eax,[r14+0x8A0]
0x67283b1  shr eax,1
0x67283b3  dec eax
0x67283b5  mov [rbp+0x570],ax
0x67283bc  mov rcx,[0x1233E1B0]
0x67283c3  mov rax,[rcx]
0x67283c6  mov rax,[rax+0x10]
0x67283ca  mov dl,0x4A
0x67283cc  call qword ptr [0xF99FFA0]
0x67283d2  nop
0x67283d3  mov [rbp+0x818],al
0x67283d9  mov rdx,[r14+0x758]
0x67283e0  cmp rdx,[r14+0x760]
0x67283e7  je short 0x6728465
0x67283e9  lea rcx,[rbp+0x4A8]
0x67283f0  mov eax,[rcx+0x10]
0x67283f3  mov [rdx+0x10],eax
0x67283f6  movups xmm0,[rcx]
0x67283f9  movups [rdx],xmm0
0x67283fc  movzx eax,byte ptr [rbp+0x4BC]
0x6728403  mov [rdx+0x14],al
0x6728406  movss xmm0,[rbp+0x4C0]
0x672840e  movss [rdx+0x18],xmm0
0x6728413  movss xmm0,[rbp+0x4C4]
0x672841b  movss [rdx+0x1C],xmm0
0x6728420  movss xmm0,[rbp+0x4C8]
0x6728428  movss [rdx+0x20],xmm0
0x672842d  movss xmm0,[rbp+0x4CC]
0x6728435  movss [rdx+0x24],xmm0
0x672843a  movups xmm0,[rbx+0x80]
0x6728441  movups xmm1,[rbx+0x90]
0x6728448  movups xmm2,[rbx+0x9F]
0x672844f  movups [rdx+0x28],xmm0
0x6728453  movups [rdx+0x38],xmm1
0x6728457  movups [rdx+0x47],xmm2
0x672845b  add qword ptr [r14+0x758],0x58
0x6728463  jmp short 0x6728479
0x6728465  lea rcx,[r14+0x750]
0x672846c  lea r8,[rbp+0x4A8]
0x6728473  call 0x6760A80
0x6728478  nop
0x6728479  mov rcx,[0x1233E1B0]
0x6728480  mov rax,[rcx]
0x6728483  mov rax,[rax+0x10]
0x6728487  movzx edx,byte ptr [rbp+0x818]
0x672848e  call qword ptr [0xF99FFA0]
0x6728494  nop
0x6728495  mov eax,[r14+0x758]
0x672849c  sub eax,[r14+0x750]
0x67284a3  shr eax,3
0x67284a6  imul eax,0xFFFF8BA3
0x67284ac  dec eax
0x67284ae  mov [rbp+0x58C],ax
0x67284b5  mov rcx,[0x1233E1B0]
0x67284bc  mov rax,[rcx]
0x67284bf  mov rax,[rax+0x10]
0x67284c3  mov dl,0x4A
0x67284c5  call qword ptr [0xF99FFA0]
0x67284cb  nop
0x67284cc  mov [rbp+0x818],al
0x67284d2  mov rdx,[r14+0x860]
0x67284d9  cmp rdx,[r14+0x868]
0x67284e0  je short 0x67284EE
0x67284e2  inc rdx
0x67284e5  mov [r14+0x860],rdx
0x67284ec  jmp short 0x67284FB
0x67284ee  lea rcx,[r14+0x858]
0x67284f5  call 0x6760E60
0x67284fa  nop
0x67284fb  mov rcx,[0x1233E1B0]
0x6728502  mov rax,[rcx]
0x6728505  mov rax,[rax+0x10]
0x6728509  movzx edx,byte ptr [rbp+0x818]
0x6728510  call qword ptr [0xF99FFA0]
0x6728516  nop
0x6728517  mov eax,[r14+0x858]
0x672851e  not eax
0x6728520  add eax,[r14+0x860]
0x6728527  mov [rbp+0x576],ax
0x672852e  mov rcx,[0x1233E1B0]
0x6728535  mov rax,[rcx]
0x6728538  mov rax,[rax+0x10]
0x672853c  mov dl,0x4A
0x672853e  call qword ptr [0xF99FFA0]
0x6728544  mov [rbp+0x818],al
0x672854a  lea rcx,[r14+0x648]
0x6728551  lea rdx,[rbp+0x458]
0x6728558  call 0x675FB30
0x672855d  nop
0x672855e  mov rcx,[0x1233E1B0]
0x6728565  mov rax,[rcx]
0x6728568  mov rax,[rax+0x10]
0x672856c  movzx edx,byte ptr [rbp+0x818]
0x6728573  call qword ptr [0xF99FFA0]
0x6728579  nop
0x672857a  mov eax,[r14+0x650]
0x6728581  sub eax,[r14+0x648]
0x6728588  shr eax,3
0x672858b  imul eax,0xFFFF8E39
0x6728591  dec eax
0x6728593  mov [rbp+0x5A2],ax
0x672859a  lea rcx,[r14+0x780]
0x67285a1  lea rdx,[rbp+0x400]
0x67285a8  call 0x675F3B0
0x67285ad  nop
0x67285ae  mov qword ptr [rbp+0x560],0x2005009
0x67285b9  mov eax,[r14+0x788]
0x67285c0  sub eax,[r14+0x780]
0x67285c7  shr eax,3
0x67285ca  imul eax,0xFFFF8BA3
0x67285d0  dec eax
0x67285d2  mov [rbp+0x588],ax
0x67285d9  mov rcx,[0x1233E1B0]
0x67285e0  mov rax,[rcx]
0x67285e3  mov rax,[rax+0x10]
0x67285e7  mov dl,0x4A
0x67285e9  call qword ptr [0xF99FFA0]
0x67285ef  mov [rbp+0x818],al
0x67285f5  mov rdi,[r14+0x770]
0x67285fc  cmp rdi,[r14+0x778]
0x6728603  je short 0x6728646
0x6728605  mov rax,[rbp+0x378]
0x672860c  mov [rdi],rax
0x672860f  lea rcx,[rdi+8]
0x6728613  lea rdx,[rbp+0x380]
0x672861a  call 0xE869FF0
0x672861f  nop
0x6728620  mov rax,[rbp+0x3F8]
0x6728627  mov [rdi+0x80],rax
0x672862e  mov qword ptr [rbp+0x3F8],0
0x6728639  add qword ptr [r14+0x770],0x88
0x6728644  jmp short 0x672865D
0x6728646  lea rcx,[r14+0x768]
0x672864d  mov rdx,rdi
0x6728650  lea r8,[rbp+0x378]
0x6728657  call 0x6760710
0x672865c  nop
0x672865d  mov rcx,[0x1233E1B0]
0x6728664  mov rax,[rcx]
0x6728667  mov rax,[rax+0x10]
0x672866b  movzx edx,byte ptr [rbp+0x818]
0x6728672  call qword ptr [0xF99FFA0]
0x6728678  nop
0x6728679  mov eax,[r14+0x770]
0x6728680  sub eax,[r14+0x768]
0x6728687  shr eax,3
0x672868a  imul eax,0xFFFFF0F1
0x6728690  dec eax
0x6728692  mov [rbp+0x58A],ax
0x6728699  mov rcx,[0x1233E1B0]
0x67286a0  mov rax,[rcx]
0x67286a3  mov rax,[rax+0x10]
0x67286a7  mov dl,0x4A
0x67286a9  call qword ptr [0xF99FFA0]
0x67286af  nop
0x67286b0  mov [rbp+0x818],al
0x67286b6  mov rdx,[r14+0x2D8]
0x67286bd  cmp rdx,[r14+0x2E0]
0x67286c4  je short 0x67286D2
0x67286c6  inc rdx
0x67286c9  mov [r14+0x2D8],rdx
0x67286d0  jmp short 0x67286DF
0x67286d2  lea rcx,[r14+0x2D0]
0x67286d9  call 0x6760E60
0x67286de  nop
0x67286df  mov rcx,[0x1233E1B0]
0x67286e6  mov rax,[rcx]
0x67286e9  mov rax,[rax+0x10]
0x67286ed  movzx edx,byte ptr [rbp+0x818]
0x67286f4  call qword ptr [0xF99FFA0]
0x67286fa  nop
0x67286fb  mov rax,0x4000000002007009
0x6728705  mov [rbp+0x560],rax
0x672870c  mov eax,[r14+0x2D0]
0x6728713  not eax
0x6728715  add eax,[r14+0x2D8]
0x672871c  mov [rbp+0x5EC],ax
0x6728723  mov rcx,[0x1233E1B0]
0x672872a  mov rax,[rcx]
0x672872d  mov rax,[rax+0x10]
0x6728731  mov dl,0x4A
0x6728733  call qword ptr [0xF99FFA0]
0x6728739  nop
0x672873a  mov [rbp+0x818],al
0x6728740  mov rdx,[r14+0x6C8]
0x6728747  cmp rdx,[r14+0x6D0]
0x672874e  je short 0x672875C
0x6728750  inc rdx
0x6728753  mov [r14+0x6C8],rdx
0x672875a  jmp short 0x6728769
0x672875c  lea rcx,[r14+0x6C0]
0x6728763  call 0x6760E60
0x6728768  nop
0x6728769  mov rcx,[0x1233E1B0]
0x6728770  mov rax,[rcx]
0x6728773  mov rax,[rax+0x10]
0x6728777  movzx edx,byte ptr [rbp+0x818]
0x672877e  call qword ptr [0xF99FFA0]
0x6728784  nop
0x6728785  mov eax,[r14+0x6C0]
0x672878c  not eax
0x672878e  add eax,[r14+0x6C8]
0x6728795  mov [rbp+0x598],ax
0x672879c  mov rcx,[0x1233E1B0]
0x67287a3  mov rax,[rcx]
0x67287a6  mov rax,[rax+0x10]
0x67287aa  mov dl,0x4A
0x67287ac  call qword ptr [0xF99FFA0]
0x67287b2  nop
0x67287b3  mov [rbp+0x818],al
0x67287b9  mov rdx,[r14+0x6B0]
0x67287c0  cmp rdx,[r14+0x6B8]
0x67287c7  je short 0x67287D5
0x67287c9  inc rdx
0x67287cc  mov [r14+0x6B0],rdx
0x67287d3  jmp short 0x67287E5
0x67287d5  mov rcx,r14
0x67287d8  add rcx,0x6A8
0x67287df  call 0x6760E60
0x67287e4  nop
0x67287e5  mov rcx,[0x1233E1B0]
0x67287ec  mov rax,[rcx]
0x67287ef  mov rax,[rax+0x10]
0x67287f3  movzx edx,byte ptr [rbp+0x818]
0x67287fa  call qword ptr [0xF99FFA0]
0x6728800  nop
0x6728801  mov rax,0x4000000002307009
0x672880b  mov [rbp+0x560],rax
0x6728812  mov eax,[r14+0x6A8]
0x6728819  not eax
0x672881b  add eax,[r14+0x6B0]
0x6728822  mov [rbp+0x59A],ax
0x6728829  mov rcx,[0x1233E1B0]
0x6728830  mov rax,[rcx]
0x6728833  mov rax,[rax+0x10]
0x6728837  mov dl,0x4A
0x6728839  call qword ptr [0xF99FFA0]
0x672883f  nop
0x6728840  mov [rbp+0x818],al
0x6728846  mov rdx,[r14+8]
0x672884a  cmp rdx,[r14+0x10]
0x672884e  je short 0x672886F
0x6728850  mov r8d,0xC8
0x6728856  mov rcx,rdx
0x6728859  lea rdx,[rbp+0x560]
0x6728860  call 0xEEC6EC0
0x6728865  add qword ptr [r14+8],0xC8
0x672886d  jmp short 0x672887F
0x672886f  mov rcx,r14
0x6728872  lea r8,[rbp+0x560]
0x6728879  call 0x5ABA6D0
0x672887e  nop
0x672887f  mov rcx,[0x1233E1B0]
0x6728886  mov rax,[rcx]
0x6728889  mov rax,[rax+0x10]
0x672888d  movzx edx,byte ptr [rbp+0x818]
0x6728894  call qword ptr [0xF99FFA0]
0x672889a  nop
0x672889b  lea rcx,[rbp+0x370]
#endif

// CFG dispatch through data slot 0xF99FFA0 (holds sub_eea6040 which jmps to rax)
// Called with rcx = object, edx/dl = byte argument
// We replicate: load object, load vtable[0x10], call through it
static inline uint8_t cfg_dispatch_slot10(uintptr_t object, uint8_t dl) {
    uintptr_t vt = *reinterpret_cast<uintptr_t*>(object);
    cfg_target_fn target = reinterpret_cast<cfg_target_fn>(*reinterpret_cast<uintptr_t*>(vt + kVtableSlot_6722cb0_c131));
    return static_cast<uint8_t>(target(object, dl, 0, 0));
}

// 0x67282c9..0x672889b
extern "C" uintptr_t sub_6722cb0_chunk_c131(ChunkState_6722cb0_c131* s) {
    // 0x67282c9..0x67282e1
    // mov rax,[rbp+0x808]
    // mov rcx,[rax+0x10]
    // mov eax,0x9D0
    // add rcx,rax
    // call 0x5ABA5C0
    // nop
    s->rax = *reinterpret_cast<uintptr_t*>(s->rbp + kStack_6722cb0_c131_slot_808);
    s->rcx = *reinterpret_cast<uintptr_t*>(s->rax + 0x10);
    s->rax = 0x9D0;
    s->rcx += s->rax;
    s->rax = sub_5aba5c0(s->rcx);

    // 0x67282e2..0x672833d
    // mov r14,rax
    // lea rax,[rbp+0x568]
    // movups [rax+0xB0],xmm6 ... (12 stores clearing 192 bytes)
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->r14 = s->rax;

    // Clear 12 xmm registers worth (192 bytes) at [rbp+0x568]
    void* xmm6_dst = reinterpret_cast<void*>(s->rbp + kStack_6722cb0_c131_slot_568);
    std::memset(xmm6_dst, 0, 0xC0);

    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    uint8_t al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x6728344..0x672837b
    // mov rdx,[r14+0x8A8]
    // cmp rdx,[r14+0x8B0]
    // je short 0x6728368
    // movzx eax,word ptr [rbp+0x500]
    // mov [rdx],ax
    // add qword ptr [r14+0x8A8],2
    // jmp short 0x672837C
    // loc_6728368:
    // lea rcx,[r14+0x8A0]
    // lea r8,[rbp+0x500]
    // call 0x1EF6F90
    // nop
    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_8A8);
    uintptr_t rdx_end = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_8B0);
    if (s->rdx == rdx_end) {
        s->rcx = s->r14 + kObj_6722cb0_c131_off_8A0;
        s->r8 = s->rbp + kStack_6722cb0_c131_slot_500;
        // 0x1EF6F90 - boundary callee (not in lift set or native_boundary.tsv)
        using fn_1ef6f90_t = void(*)(uintptr_t rcx, uintptr_t r8);
        fn_1ef6f90_t fn = reinterpret_cast<fn_1ef6f90_t>(native::boundaryAddress("sub_1ef6f90"));
        fn(s->rcx, s->r8);
    } else {
        uint16_t val = *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_500);
        *reinterpret_cast<uint16_t*>(s->rdx) = val;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_8A8) = s->rdx + 2;
    }

    // 0x672837c..0x67283d2
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x67283d3..0x6728463
    // mov qword ptr [rbp+0x560],1
    // mov eax,[r14+0x8A8]
    // sub eax,[r14+0x8A0]
    // shr eax,1
    // dec eax
    // mov [rbp+0x570],ax
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov rdx,[r14+0x758]
    // cmp rdx,[r14+0x760]
    // je short 0x6728465
    // lea rcx,[rbp+0x4A8]
    // mov eax,[rcx+0x10]
    // mov [rdx+0x10],eax
    // movups xmm0,[rcx]
    // movups [rdx],xmm0
    // movzx eax,byte ptr [rbp+0x4BC]
    // mov [rdx+0x14],al
    // movss xmm0,[rbp+0x4C0]
    // movss [rdx+0x18],xmm0
    // movss xmm0,[rbp+0x4C4]
    // movss [rdx+0x1C],xmm0
    // movss xmm0,[rbp+0x4C8]
    // movss [rdx+0x20],xmm0
    // movss xmm0,[rbp+0x4CC]
    // movss [rdx+0x24],xmm0
    // movups xmm0,[rbx+0x80]
    // movups xmm1,[rbx+0x90]
    // movups xmm2,[rbx+0x9F]
    // movups [rdx+0x28],xmm0
    // movups [rdx+0x38],xmm1
    // movups [rdx+0x47],xmm2
    // add qword ptr [r14+0x758],0x58
    // jmp short 0x6728479
    *reinterpret_cast<uint64_t*>(s->rbp + kStack_6722cb0_c131_slot_560) = kConst_6722cb0_c131_560_val1;

    uint32_t eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_8A8);
    eax -= *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_8A0);
    eax >>= 1;
    eax--;
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_570) = static_cast<uint16_t>(eax);

    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_758);
    uintptr_t rdx_end_760 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_760);
    if (s->rdx != rdx_end_760) {
        s->rcx = s->rbp + kStack_6722cb0_c131_slot_4A8;
        uint32_t val32 = *reinterpret_cast<uint32_t*>(s->rcx + 0x10);
        *reinterpret_cast<uint32_t*>(s->rdx + 0x10) = val32;
        std::memcpy(reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->rcx), 16);
        uint8_t val8 = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_4BC);
        *reinterpret_cast<uint8_t*>(s->rdx + 0x14) = val8;
        float fval = *reinterpret_cast<float*>(s->rbp + kStack_6722cb0_c131_slot_4C0);
        *reinterpret_cast<float*>(s->rdx + 0x18) = fval;
        fval = *reinterpret_cast<float*>(s->rbp + kStack_6722cb0_c131_slot_4C4);
        *reinterpret_cast<float*>(s->rdx + 0x1C) = fval;
        fval = *reinterpret_cast<float*>(s->rbp + kStack_6722cb0_c131_slot_4C8);
        *reinterpret_cast<float*>(s->rdx + 0x20) = fval;
        fval = *reinterpret_cast<float*>(s->rbp + kStack_6722cb0_c131_slot_4CC);
        *reinterpret_cast<float*>(s->rdx + 0x24) = fval;
        std::memcpy(reinterpret_cast<void*>(s->rdx + 0x28), reinterpret_cast<void*>(s->rbx + 0x80), 16);
        std::memcpy(reinterpret_cast<void*>(s->rdx + 0x38), reinterpret_cast<void*>(s->rbx + 0x90), 16);
        std::memcpy(reinterpret_cast<void*>(s->rdx + 0x47), reinterpret_cast<void*>(s->rbx + 0x9F), 16);
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_758) = s->rdx + 0x58;
    } else {
        // 0x6728465..0x6728478 (taken when rdx == [r14+0x760])
        // loc_6728465:
        // lea rcx,[r14+0x750]
        // lea r8,[rbp+0x4A8]
        // call 0x6760A80
        // nop
        s->rcx = s->r14 + kObj_6722cb0_c131_off_750;
        s->r8 = s->rbp + kStack_6722cb0_c131_slot_4A8;
        sub_6760a80(s->rcx, s->rdx, s->r8);
    }

    // 0x6728479..0x67284ea
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov eax,[r14+0x758]
    // sub eax,[r14+0x750]
    // shr eax,3
    // imul eax,0xFFFF8BA3
    // dec eax
    // mov [rbp+0x58C],ax
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov rdx,[r14+0x860]
    // cmp rdx,[r14+0x868]
    // je short 0x67284EE
    // inc rdx
    // mov [r14+0x860],rdx
    // jmp short 0x67284FB
    // loc_67284ee:
    // lea rcx,[r14+0x858]
    // call 0x6760E60
    // nop
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_758);
    eax -= *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_750);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * kMul_6722cb0_c131_FFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_58C) = static_cast<uint16_t>(eax);

    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_860);
    uintptr_t rdx_end_868 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_868);
    if (s->rdx != rdx_end_868) {
        s->rdx++;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_860) = s->rdx;
    } else {
        s->rcx = s->r14 + kObj_6722cb0_c131_off_858;
        sub_6760e60(s->rcx);
    }

    // 0x67284fb..0x67285a7
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov eax,[r14+0x858]
    // not eax
    // add eax,[r14+0x860]
    // mov [rbp+0x576],ax
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // lea rcx,[r14+0x648]
    // lea rdx,[rbp+0x458]
    // call 0x675FB30
    // nop
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov eax,[r14+0x650]
    // sub eax,[r14+0x648]
    // shr eax,3
    // imul eax,0xFFFF8E39
    // dec eax
    // mov [rbp+0x5A2],ax
    // lea rcx,[r14+0x780]
    // lea rdx,[rbp+0x400]
    // call 0x675F3B0
    // nop
    // mov qword ptr [rbp+0x560],0x2005009
    // mov eax,[r14+0x788]
    // sub eax,[r14+0x780]
    // shr eax,3
    // imul eax,0xFFFF8BA3
    // dec eax
    // mov [rbp+0x588],ax
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_858);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_860);
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_576) = static_cast<uint16_t>(eax);

    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    s->rcx = s->r14 + kObj_6722cb0_c131_off_648;
    s->rdx = s->rbp + kStack_6722cb0_c131_slot_458;
    sub_675fb30(s->rcx, s->rdx);

    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_650);
    eax -= *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * kMul_6722cb0_c131_FFFF8E39);
    eax--;
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_5A2) = static_cast<uint16_t>(eax);

    s->rcx = s->r14 + kObj_6722cb0_c131_off_780;
    s->rdx = s->rbp + kStack_6722cb0_c131_slot_400;
    sub_675f3b0(s->rcx, s->rdx);

    *reinterpret_cast<uint64_t*>(s->rbp + kStack_6722cb0_c131_slot_560) = kConst_6722cb0_c131_560_val2;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_788);
    eax -= *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * kMul_6722cb0_c131_FFFF8BA3);
    eax--;
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_588) = static_cast<uint16_t>(eax);

    // 0x67285d9..0x67285ee
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x67285f5..0x6728644
    // mov rdi,[r14+0x770]
    // cmp rdi,[r14+0x778]
    // je short 0x6728646
    // mov rax,[rbp+0x378]
    // mov [rdi],rax
    // lea rcx,[rdi+8]
    // lea rdx,[rbp+0x380]
    // call 0xE869FF0
    // nop
    // mov rax,[rbp+0x3F8]
    // mov [rdi+0x80],rax
    // mov qword ptr [rbp+0x3F8],0
    // add qword ptr [r14+0x770],0x88
    // jmp short 0x672865D
    s->rdi = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_770);
    uintptr_t rdi_end = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_778);
    if (s->rdi != rdi_end) {
        s->rax = *reinterpret_cast<uintptr_t*>(s->rbp + kStack_6722cb0_c131_slot_378);
        *reinterpret_cast<uintptr_t*>(s->rdi) = s->rax;
        s->rcx = s->rdi + 8;
        s->rdx = s->rbp + kStack_6722cb0_c131_slot_380;
        sub_e869ff0(s->rcx, s->rdx);
        s->rax = *reinterpret_cast<uintptr_t*>(s->rbp + kStack_6722cb0_c131_slot_3F8);
        *reinterpret_cast<uintptr_t*>(s->rdi + 0x80) = s->rax;
        *reinterpret_cast<uintptr_t*>(s->rbp + kStack_6722cb0_c131_slot_3F8) = 0;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_770) = s->rdi + 0x88;
    } else {
        // 0x6728646..0x672865c
        // loc_6728646:
        // lea rcx,[r14+0x768]
        // mov rdx,rdi
        // lea r8,[rbp+0x378]
        // call 0x6760710
        // nop
        s->rcx = s->r14 + kObj_6722cb0_c131_off_768;
        s->rdx = s->rdi;
        s->r8 = s->rbp + kStack_6722cb0_c131_slot_378;
        sub_6760710(s->rcx, s->rdx, s->r8);
    }

    // 0x672865d..0x6728698
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov eax,[r14+0x770]
    // sub eax,[r14+0x768]
    // shr eax,3
    // imul eax,0xFFFFF0F1
    // dec eax
    // mov [rbp+0x58A],ax
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_770);
    eax -= *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_768);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int64_t>(eax) * kMul_6722cb0_c131_FFFFF0F1);
    eax--;
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_58A) = static_cast<uint16_t>(eax);

    // 0x6728699..0x67286d0
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    // mov rdx,[r14+0x2D8]
    // cmp rdx,[r14+0x2E0]
    // je short 0x67286D2
    // inc rdx
    // mov [r14+0x2D8],rdx
    // jmp short 0x67286DF
    // loc_67286d2:
    // lea rcx,[r14+0x2D0]
    // call 0x6760E60
    // nop
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_2D8);
    uintptr_t rdx_end_2e0 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_2E0);
    if (s->rdx != rdx_end_2e0) {
        s->rdx++;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_2D8) = s->rdx;
    } else {
        s->rcx = s->r14 + kObj_6722cb0_c131_off_2D0;
        sub_6760e60(s->rcx);
    }

    // 0x67286df..0x672871c
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov rax,0x4000000002007009
    // mov [rbp+0x560],rax
    // mov eax,[r14+0x2D0]
    // not eax
    // add eax,[r14+0x2D8]
    // mov [rbp+0x5EC],ax
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    *reinterpret_cast<uint64_t*>(s->rbp + kStack_6722cb0_c131_slot_560) = kConst_6722cb0_c131_560_val3;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_2D0);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_2D8);
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_5EC) = static_cast<uint16_t>(eax);

    // 0x6728723..0x672873a
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x6728740..0x6728768
    // mov rdx,[r14+0x6C8]
    // cmp rdx,[r14+0x6D0]
    // je short 0x672875C
    // inc rdx
    // mov [r14+0x6C8],rdx
    // jmp short 0x6728769
    // loc_672875c:
    // lea rcx,[r14+0x6C0]
    // call 0x6760E60
    // nop
    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6C8);
    uintptr_t rdx_end_6d0 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6D0);
    if (s->rdx != rdx_end_6d0) {
        s->rdx++;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6C8) = s->rdx;
    } else {
        s->rcx = s->r14 + kObj_6722cb0_c131_off_6C0;
        sub_6760e60(s->rcx);
    }

    // 0x6728769..0x6728795
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov eax,[r14+0x6C0]
    // not eax
    // add eax,[r14+0x6C8]
    // mov [rbp+0x598],ax
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_6C0);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_6C8);
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_598) = static_cast<uint16_t>(eax);

    // 0x672879c..0x67287b2
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x67287b9..0x67287e4
    // mov rdx,[r14+0x6B0]
    // cmp rdx,[r14+0x6B8]
    // je short 0x67287D5
    // inc rdx
    // mov [r14+0x6B0],rdx
    // jmp short 0x67287E5
    // loc_67287d5:
    // mov rcx,r14
    // add rcx,0x6A8
    // call 0x6760E60
    // nop
    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6B0);
    uintptr_t rdx_end_6b8 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6B8);
    if (s->rdx != rdx_end_6b8) {
        s->rdx++;
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_6B0) = s->rdx;
    } else {
        s->rcx = s->r14 + 0x6A8;
        sub_6760e60(s->rcx);
    }

    // 0x67287e5..0x67287fa
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x6728801..0x6728822
    // mov rax,0x4000000002307009
    // mov [rbp+0x560],rax
    // mov eax,[r14+0x6A8]
    // not eax
    // add eax,[r14+0x6B0]
    // mov [rbp+0x59A],ax
    *reinterpret_cast<uint64_t*>(s->rbp + kStack_6722cb0_c131_slot_560) = kConst_6722cb0_c131_560_val4;

    eax = *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_6A8);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(s->r14 + kObj_6722cb0_c131_off_6B0);
    *reinterpret_cast<uint16_t*>(s->rbp + kStack_6722cb0_c131_slot_59A) = static_cast<uint16_t>(eax);

    // 0x6728829..0x6728840
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // mov dl,0x4A
    // call qword ptr [0xF99FFA0]
    // nop
    // mov [rbp+0x818],al
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = kConst_6722cb0_c131_DL_4A;
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x6728846..0x672886d
    // mov rdx,[r14+8]
    // cmp rdx,[r14+0x10]
    // je short 0x672886F
    // mov r8d,0xC8
    // mov rcx,rdx
    // lea rdx,[rbp+0x560]
    // call 0xEEC6EC0
    // add qword ptr [r14+8],0xC8
    // jmp short 0x672887F
    s->rdx = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_8);
    uintptr_t rdx_end_10 = *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_10);
    if (s->rdx != rdx_end_10) {
        s->r8 = kConst_6722cb0_c131_r8d_C8;
        s->rcx = s->rdx;
        s->rdx = s->rbp + kStack_6722cb0_c131_slot_560;
        // 0xEEC6EC0 - boundary callee (memcpy thunk)
        using fn_eec6ec0_t = void(*)(uintptr_t rcx, uintptr_t rdx, uint32_t r8d);
        fn_eec6ec0_t fn_eec = reinterpret_cast<fn_eec6ec0_t>(native::boundaryAddress("sub_eec6ec0"));
        fn_eec(s->rcx, s->rdx, static_cast<uint32_t>(s->r8));
        *reinterpret_cast<uintptr_t*>(s->r14 + kObj_6722cb0_c131_off_8) = s->rcx + kConst_6722cb0_c131_r8d_C8;
    } else {
        // 0x672886f..0x672887e
        // loc_672886f:
        // mov rcx,r14
        // lea r8,[rbp+0x560]
        // call 0x5ABA6D0
        // nop
        s->rcx = s->r14;
        s->r8 = s->rbp + kStack_6722cb0_c131_slot_560;
        // 0x5ABA6D0 - boundary callee
        using fn_5aba6d0_t = void(*)(uintptr_t rcx, uintptr_t r8);
        fn_5aba6d0_t fn_5ab = reinterpret_cast<fn_5aba6d0_t>(native::boundaryAddress("sub_5aba6d0"));
        fn_5ab(s->rcx, s->r8);
    }

    // 0x672887f..0x672889a
    // mov rcx,[0x1233E1B0]
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // movzx edx,byte ptr [rbp+0x818]
    // call qword ptr [0xF99FFA0]
    // nop
    s->rcx = native::gameData<uintptr_t>(kGlobal_6722cb0_c131_data_1233E1B0);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + kVtableSlot_6722cb0_c131);
    s->rdx = *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818);
    al = cfg_dispatch_slot10(s->rcx, static_cast<uint8_t>(s->rdx));
    *reinterpret_cast<uint8_t*>(s->rbp + kStack_6722cb0_c131_slot_818) = al;

    // 0x672889b
    // lea rcx,[rbp+0x370]
    s->rcx = s->rbp + kStack_6722cb0_c131_slot_370;

    return kBranch_6722cb0_c131_next;
}

} // namespace native::framebuilder

// Registry entry for the assembled function (the full function 0x6722cb0)
// This chunk is a static inline step function called by the assembled function.
// The assembled function sub_6722cb0 will be registered in its main .cpp file.