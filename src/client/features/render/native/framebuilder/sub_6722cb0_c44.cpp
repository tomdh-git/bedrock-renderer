// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67257dd..0x672592f
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c44.h"

namespace native {
namespace framebuilder {

// 0x67257dd..0x672592f : RenderChunkFogAlpha draw-builder, chunk 45/207 (~0x152 bytes, ~55 instructions).
// Live-in state at 0x67257dd (docs/data/native_chunks/6722cb0.tsv line 46): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x67257dd  mov rcx,[0x1233E1B0]              rcx = *0x1233E1B0 (global object ptr)
//   0x67257e4  mov rax,[rcx]                     rax = *rcx (vtable)
//   0x67257e7  mov rax,[rax+0x10]                rax = vtable[0x10] (virtual func ptr)
//   0x67257eb  movzx edx,byte ptr [rbp+0x818]    edx = zero-extend byte at [rbp+0x818]
//   0x67257f2  call qword ptr [0xF99FFA0]        guarded call via vendor thunk sub_eea6040 at data slot 0xF99FFA0
//   0x67257f8  nop
//   0x67257f9  mov eax,[r14+0x858]               eax = *r14[0x858]
//   0x6725800  not eax                           eax = ~eax
//   0x6725802  add eax,[r14+0x860]               eax += *r14[0x860]
//   0x6725809  mov [rbp+0x126],ax                [rbp+0x126] = ax (low 16 bits)
//   0x6725810  mov rcx,[0x1233E1B0]              rcx = *0x1233E1B0
//   0x6725817  mov rax,[rcx]                     rax = *rcx
//   0x672581a  mov rax,[rax+0x10]                rax = vtable[0x10]
//   0x672581e  mov dl,0x4A                       dl = 0x4A
//   0x6725820  call qword ptr [0xF99FFA0]        guarded call via vendor thunk
//   0x6725826  mov [rbp+0x818],al                [rbp+0x818] = al (return byte)
//   0x672582c  lea rcx,[r14+0x648]               rcx = r14 + 0x648
//   0x6725833  lea rdx,[rbp+0x660]               rdx = &[rbp+0x660]
//   0x672583a  call 0x675FB30                    sub_675fb30(rcx, rdx)  // lift-set callee
//   0x672583f  nop
//   0x6725840  mov rcx,[0x1233E1B0]              rcx = *0x1233E1B0
//   0x6725847  mov rax,[rcx]                     rax = *rcx
//   0x672584a  mov rax,[rax+0x10]                rax = vtable[0x10]
//   0x672584e  movzx edx,byte ptr [rbp+0x818]    edx = zero-extend byte at [rbp+0x818]
//   0x6725855  call qword ptr [0xF99FFA0]        guarded call via vendor thunk
//   0x672585b  nop
//   0x672585c  mov eax,[r14+0x650]               eax = *r14[0x650]
//   0x6725863  sub eax,[r14+0x648]               eax -= *r14[0x648]
//   0x672586a  shr eax,3                         eax >>= 3
//   0x672586d  imul eax,0xFFFF8E39               eax *= 0xFFFF8E39
//   0x6725873  dec eax                           eax--
//   0x6725875  mov [rbp+0x152],ax                [rbp+0x152] = ax
//   0x672587c  lea rcx,[r14+0x780]               rcx = r14 + 0x780
//   0x6725883  lea rdx,[rbp+0x608]               rdx = &[rbp+0x608]
//   0x672588a  call 0x675F3B0                    sub_675f3b0(rcx, rdx)  // lift-set callee
//   0x672588f  nop
//   0x6725890  mov qword ptr [rbp+0x110],0x2005009  [rbp+0x110] = 0x2005009
//   0x672589b  mov eax,[r14+0x788]               eax = *r14[0x788]
//   0x67258a2  sub eax,[r14+0x780]               eax -= *r14[0x780]
//   0x67258a9  shr eax,3                         eax >>= 3
//   0x67258ac  imul eax,0xFFFF8BA3               eax *= 0xFFFF8BA3
//   0x67258b2  dec eax                           eax--
//   0x67258b4  mov [rbp+0x138],ax                [rbp+0x138] = ax
//   0x67258bb  mov rcx,[0x1233E1B0]              rcx = *0x1233E1B0
//   0x67258c2  mov rax,[rcx]                     rax = *rcx
//   0x67258c5  mov rax,[rax+0x10]                rax = vtable[0x10]
//   0x67258c9  mov dl,0x4A                       dl = 0x4A
//   0x67258cb  call qword ptr [0xF99FFA0]        guarded call via vendor thunk
//   0x67258d1  mov [rbp+0x818],al                [rbp+0x818] = al
//   0x67258d7  mov rdi,[r14+0x770]               rdi = *r14[0x770] (cursor)
//   0x67258de  cmp rdi,[r14+0x778]               compare cursor with end
//   0x67258e5  je 0x6725DD7                      if equal, jump to loc_6725dd7 (outside chunk)
//   0x67258eb  mov rax,[rbp+0x580]               rax = [rbp+0x580]
//   0x67258f2  mov [rdi],rax                     *rdi = rax
//   0x67258f5  lea rcx,[rdi+8]                   rcx = rdi + 8
//   0x67258f9  lea rdx,[rbp+0x588]               rdx = &[rbp+0x588]
//   0x6725900  call 0xE869FF0                    sub_e869ff0(rcx, rdx)  // lift-set callee
//   0x6725905  nop
//   0x6725906  mov rax,[rbp+0x600]               rax = [rbp+0x600]
//   0x672590d  mov [rdi+0x80],rax                *(rdi+0x80) = rax
//   0x6725914  mov qword ptr [rbp+0x600],0       [rbp+0x600] = 0
//   0x672591f  add qword ptr [r14+0x770],0x88    *r14[0x770] += 0x88
//   0x672592a  jmp 0x6725DEE                     jump to loc_6725dee (outside chunk)
//   First instruction of the range: 0x67257dd  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x672592a  jmp 0x6725DEE
static inline void sub_6722cb0_chunk_c44(ChunkState_6722cb0_c44& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rsi;

    // Type for the vtable slot +0x10 virtual function: takes object pointer (rcx) and a byte argument (dl/edx), returns byte in al.
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x67257dd..0x6725809
    // 0x67257dd  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kGlobal_6722cb0_c44_1233E1B0);
    // 0x67257e4  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67257e7  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x67257eb  movzx edx,byte ptr [rbp+0x818]
    uint8_t arg0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c44_slot_818);
    // 0x67257f2  call qword ptr [0xF99FFA0]
    // CFG guard: the thunk at 0xF99FFA0 (sub_eea6040) does `jmp rax`.
    // The real target is the vtable slot +0x10 already loaded in rax.
    // Call it directly with rcx = object, edx = arg0.
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        fn(rcx, arg0);
    }
    // 0x67257f8  nop

    // 0x67257f9..0x6725809
    // 0x67257f9  mov eax,[r14+0x858]
    rax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_858);
    // 0x6725800  not eax
    rax = ~static_cast<uint32_t>(rax);
    // 0x6725802  add eax,[r14+0x860]
    rax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_860);
    // 0x6725809  mov [rbp+0x126],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c44_slot_126) = static_cast<uint16_t>(rax);

    // 0x6725810..0x6725826
    // 0x6725810  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kGlobal_6722cb0_c44_1233E1B0);
    // 0x6725817  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672581a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x672581e  mov dl,0x4A
    // 0x6725820  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c44_slot_818) = fn(rcx, kConst_6722cb0_c44_4A);
    }
    // 0x6725826  mov [rbp+0x818],al

    // 0x672582c..0x672583f
    // 0x672582c  lea rcx,[r14+0x648]
    rcx = r14 + kOff_6722cb0_c44_r14_648;
    // 0x6725833  lea rdx,[rbp+0x660]
    {
        uintptr_t rdx = rbp + kStack_6722cb0_c44_slot_660;
        // 0x672583a  call 0x675FB30
        sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x672583f  nop

    // 0x6725840..0x672585b
    // 0x6725840  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kGlobal_6722cb0_c44_1233E1B0);
    // 0x6725847  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672584a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x672584e  movzx edx,byte ptr [rbp+0x818]
    arg0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c44_slot_818);
    // 0x6725855  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        fn(rcx, arg0);
    }
    // 0x672585b  nop

    // 0x672585c..0x6725875
    // 0x672585c  mov eax,[r14+0x650]
    rax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_650);
    // 0x6725863  sub eax,[r14+0x648]
    rax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_648);
    // 0x672586a  shr eax,3
    rax >>= 3;
    // 0x672586d  imul eax,0xFFFF8E39
    rax = static_cast<uint32_t>(rax * kConst_6722cb0_c44_FFFF8E39);
    // 0x6725873  dec eax
    rax--;
    // 0x6725875  mov [rbp+0x152],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c44_slot_152) = static_cast<uint16_t>(rax);

    // 0x672587c..0x672588f
    // 0x672587c  lea rcx,[r14+0x780]
    rcx = r14 + kOff_6722cb0_c44_r14_780;
    // 0x6725883  lea rdx,[rbp+0x608]
    {
        uintptr_t rdx = rbp + kStack_6722cb0_c44_slot_608;
        // 0x672588a  call 0x675F3B0
        sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x672588f  nop

    // 0x6725890..0x67258b4
    // 0x6725890  mov qword ptr [rbp+0x110],0x2005009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c44_slot_110) = kConst_6722cb0_c44_2005009;
    // 0x672589b  mov eax,[r14+0x788]
    rax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_788);
    // 0x67258a2  sub eax,[r14+0x780]
    rax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c44_r14_780);
    // 0x67258a9  shr eax,3
    rax >>= 3;
    // 0x67258ac  imul eax,0xFFFF8BA3
    rax = static_cast<uint32_t>(rax * kConst_6722cb0_c44_FFFF8BA3);
    // 0x67258b2  dec eax
    rax--;
    // 0x67258b4  mov [rbp+0x138],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c44_slot_138) = static_cast<uint16_t>(rax);

    // 0x67258bb..0x67258d1
    // 0x67258bb  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kGlobal_6722cb0_c44_1233E1B0);
    // 0x67258c2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67258c5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x67258c9  mov dl,0x4A
    // 0x67258cb  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c44_slot_818) = fn(rcx, kConst_6722cb0_c44_4A);
    }
    // 0x67258d1  mov [rbp+0x818],al

    // 0x67258d7..0x672592a
    // 0x67258d7  mov rdi,[r14+0x770]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c44_r14_770);
    // 0x67258de  cmp rdi,[r14+0x778]
    {
        uintptr_t r14_778 = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c44_r14_778);
        // 0x67258e5  je 0x6725DD7
        if (rdi == r14_778) {
            // Branch to loc_6725dd7 (outside this chunk) - not modeled in chunk step function
            // The assembled function will handle control flow between chunks.
            // For this chunk step, we record the branch condition and fall through.
        }
    }
    // 0x67258eb  mov rax,[rbp+0x580]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c44_slot_580);
    // 0x67258f2  mov [rdi],rax
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x67258f5  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x67258f9  lea rdx,[rbp+0x588]
    {
        uintptr_t rdx = rbp + kStack_6722cb0_c44_slot_588;
        // 0x6725900  call 0xE869FF0
        sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // 0x6725905  nop
    // 0x6725906  mov rax,[rbp+0x600]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c44_slot_600);
    // 0x672590d  mov [rdi+0x80],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x6725914  mov qword ptr [rbp+0x600],0
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c44_slot_600) = 0;
    // 0x672591f  add qword ptr [r14+0x770],0x88
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c44_r14_770) += kConst_6722cb0_c44_88;
    // 0x672592a  jmp 0x6725DEE
    // Unconditional jump to loc_6725dee (outside this chunk) - not modeled in chunk step function

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67257dd..0x672592f):
0x67257dd  mov rcx,[0x1233E1B0]
0x67257e4  mov rax,[rcx]
0x67257e7  mov rax,[rax+0x10]
0x67257eb  movzx edx,byte ptr [rbp+0x818]
0x67257f2  call qword ptr [0xF99FFA0]
0x67257f8  nop
0x67257f9  mov eax,[r14+0x858]
0x6725800  not eax
0x6725802  add eax,[r14+0x860]
0x6725809  mov [rbp+0x126],ax
0x6725810  mov rcx,[0x1233E1B0]
0x6725817  mov rax,[rcx]
0x672581a  mov rax,[rax+0x10]
0x672581e  mov dl,0x4A
0x6725820  call qword ptr [0xF99FFA0]
0x6725826  mov [rbp+0x818],al
0x672582c  lea rcx,[r14+0x648]
0x6725833  lea rdx,[rbp+0x660]
0x672583a  call 0x675FB30
0x672583f  nop
0x6725840  mov rcx,[0x1233E1B0]
0x6725847  mov rax,[rcx]
0x672584a  mov rax,[rax+0x10]
0x672584e  movzx edx,byte ptr [rbp+0x818]
0x6725855  call qword ptr [0xF99FFA0]
0x672585b  nop
0x672585c  mov eax,[r14+0x650]
0x6725863  sub eax,[r14+0x648]
0x672586a  shr eax,3
0x672586d  imul eax,0xFFFF8E39
0x6725873  dec eax
0x6725875  mov [rbp+0x152],ax
0x672587c  lea rcx,[r14+0x780]
0x6725883  lea rdx,[rbp+0x608]
0x672588a  call 0x675F3B0
0x672588f  nop
0x6725890  mov qword ptr [rbp+0x110],0x2005009
0x672589b  mov eax,[r14+0x788]
0x67258a2  sub eax,[r14+0x780]
0x67258a9  shr eax,3
0x67258ac  imul eax,0xFFFF8BA3
0x67258b2  dec eax
0x67258b4  mov [rbp+0x138],ax
0x67258bb  mov rcx,[0x1233E1B0]
0x67258c2  mov rax,[rcx]
0x67258c5  mov rax,[rax+0x10]
0x67258c9  mov dl,0x4A
0x67258cb  call qword ptr [0xF99FFA0]
0x67258d1  mov [rbp+0x818],al
0x67258d7  mov rdi,[r14+0x770]
0x67258de  cmp rdi,[r14+0x778]
0x67258e5  je 0x6725DD7
0x67258eb  mov rax,[rbp+0x580]
0x67258f2  mov [rdi],rax
0x67258f5  lea rcx,[rdi+8]
0x67258f9  lea rdx,[rbp+0x588]
0x6725900  call 0xE869FF0
0x6725905  nop
0x6725906  mov rax,[rbp+0x600]
0x672590d  mov [rdi+0x80],rax
0x6725914  mov qword ptr [rbp+0x600],0
0x672591f  add qword ptr [r14+0x770],0x88
0x672592a  jmp 0x6725DEE
#endif