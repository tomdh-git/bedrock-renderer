# sub_6adb8b0 0x6adb8b0 size 0x73f

## Identity
- RVA: 0x6adb8b0, size 0x73f bytes ([0x6adb8b0, 0x6adbfef)), depth 0, milestone 7, region helpers.
- Root: added 0x6adb8b0. Callees in lift set: (none). Callees outside set: 0x9bc830,0x1c9ff30,0x68bde60,0x6adc170,0x6adc550,0x6adc930,0x6adcd10,0x6add0f0,0x6b05060.
- Lifted at: src/client/features/render/native/helpers/sub_6adb8b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_6adb8b0(sub_6adb8b0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x6adb8b0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x6adb8b0, 0x6adbfef))

0x6adb8b0..0x6adbfef: whole function (scaffold placeholder; split into phases during the lift).
  0x6adb8b0  push rbp
  0x6adb8b1  push r14
  0x6adb8b3  push rsi
  0x6adb8b4  push rdi
  0x6adb8b5  push rbx
  0x6adb8b6  sub rsp,0x1D0
  0x6adb8bd  lea rbp,[rsp+0x80]
  0x6adb8c5  mov qword ptr [rbp+0x148],0xFFFFFFFFFFFFFFFE
  0x6adb8d0  mov rsi,rdx
  0x6adb8d3  mov rbx,rcx
  0x6adb8d6  mov rcx,[0x1233E1A8]
  0x6adb8dd  mov rax,[rcx]
  0x6adb8e0  mov rax,[rax+8]
  0x6adb8e4  mov edx,0x58
  0x6adb8e9  call qword ptr [0xF99FFA0]
  0x6adb8ef  mov rdi,rax
  0x6adb8f2  test rax,rax
  0x6adb8f5  je 0x6ADBFE0
  0x6adb8fb  xorps xmm0,xmm0
  0x6adb8fe  movups [rdi+0x40],xmm0
  0x6adb902  movups [rdi+0x30],xmm0
  0x6adb906  movups [rdi+0x20],xmm0
  0x6adb90a  movups [rdi+0x10],xmm0
  0x6adb90e  movups [rdi],xmm0
  0x6adb911  mov dword ptr [rdi+0x50],0
  0x6adb918  mov [rbp+0x140],rbx
  0x6adb91f  mov [rbx],rdi
  0x6adb922  movzx r8d,byte ptr [rsi+0xA]
  0x6adb927  lea rdx,[rbp+0xE0]
  0x6adb92e  mov rcx,rdi
  0x6adb931  call 0x6ADC170
  0x6adb936  nop
  0x6adb937  lea rdx,[rbp+0x110]
  0x6adb93e  mov rcx,rdi
  0x6adb941  call 0x6ADC550
  0x6adb946  nop
  0x6adb947  xorps xmm0,xmm0
  0x6adb94a  movaps [rbp-0x40],xmm0
  0x6adb94e  mov rax,[rbp+0xE8]
  0x6adb955  test rax,rax
  0x6adb958  je short 0x6ADB967
  0x6adb95a  lock inc dword ptr [rax+8]
  0x6adb95e  mov rax,[rbp+0xE8]
  0x6adb965  jmp short 0x6ADB969
  0x6adb967  xor eax,eax
  0x6adb969  mov rcx,[rbp+0xE0]
  0x6adb970  mov [rbp-0x40],rcx
  0x6adb974  mov [rbp-0x38],rax
  0x6adb978  movaps [rbp-0x30],xmm0
  0x6adb97c  mov rax,[rbp+0x118]
  0x6adb983  test rax,rax
  0x6adb986  je short 0x6ADB995
  0x6adb988  lock inc dword ptr [rax+8]
  0x6adb98c  mov r14,[rbp+0x118]
  0x6adb993  jmp short 0x6ADB998
  0x6adb995  xor r14d,r14d
  0x6adb998  mov rbx,[rbp+0x110]
  0x6adb99f  mov [rbp-0x30],rbx
  0x6adb9a3  mov [rbp-0x28],r14
  0x6adb9a7  lea rdx,[rbp-0x30]
  0x6adb9ab  lea r8,[rbp-0x40]
  0x6adb9af  mov rcx,rdi
  0x6adb9b2  call 0x68BDE60
  0x6adb9b7  nop
  0x6adb9b8  mov rax,[rbp+0x140]
  0x6adb9bf  mov rdi,[rax]
  0x6adb9c2  lea rdx,[rbp+0x120]
  0x6adb9c9  mov rcx,rdi
  0x6adb9cc  call 0x6ADC930
  0x6adb9d1  nop
  0x6adb9d2  xorps xmm0,xmm0
  0x6adb9d5  movaps [rbp-0x20],xmm0
  0x6adb9d9  test r14,r14
  0x6adb9dc  je short 0x6ADB9F3
  0x6adb9de  lock inc dword ptr [r14+8]
  0x6adb9e3  mov rbx,[rbp+0x110]
  0x6adb9ea  mov rax,[rbp+0x118]
  0x6adb9f1  jmp short 0x6ADB9F5
  0x6adb9f3  xor eax,eax
  0x6adb9f5  mov [rbp-0x20],rbx
  0x6adb9f9  mov [rbp-0x18],rax
  0x6adb9fd  movaps [rbp-0x10],xmm0
  0x6adba01  mov rax,[rbp+0x128]
  0x6adba08  test rax,rax
  0x6adba0b  je short 0x6ADBA1A
  0x6adba0d  lock inc dword ptr [rax+8]
  0x6adba11  mov r14,[rbp+0x128]
  0x6adba18  jmp short 0x6ADBA1D
  0x6adba1a  xor r14d,r14d
  0x6adba1d  mov rbx,[rbp+0x120]
  0x6adba24  mov [rbp-0x10],rbx
  0x6adba28  mov [rbp-8],r14
  0x6adba2c  lea rdx,[rbp-0x10]
  0x6adba30  lea r8,[rbp-0x20]
  0x6adba34  mov rcx,rdi
  0x6adba37  call 0x68BDE60
  0x6adba3c  nop
  0x6adba3d  mov rax,[rbp+0x140]
  0x6adba44  mov rdi,[rax]
  0x6adba47  lea rdx,[rbp+0xF0]
  0x6adba4e  mov rcx,rdi
  0x6adba51  call 0x6ADCD10
  0x6adba56  nop
  0x6adba57  xorps xmm0,xmm0
  0x6adba5a  movaps [rbp],xmm0
  0x6adba5e  test r14,r14
  0x6adba61  je short 0x6ADBA78
  0x6adba63  lock inc dword ptr [r14+8]
  0x6adba68  mov rbx,[rbp+0x120]
  0x6adba6f  mov rax,[rbp+0x128]
  0x6adba76  jmp short 0x6ADBA7A
  0x6adba78  xor eax,eax
  0x6adba7a  mov [rbp],rbx
  0x6adba7e  mov [rbp+8],rax
  0x6adba82  movaps [rbp+0x10],xmm0
  0x6adba86  mov rax,[rbp+0xF8]
  0x6adba8d  test rax,rax
  0x6adba90  je short 0x6ADBA9F
  0x6adba92  lock inc dword ptr [rax+8]
  0x6adba96  mov rbx,[rbp+0xF8]
  0x6adba9d  jmp short 0x6ADBAA1
  0x6adba9f  xor ebx,ebx
  0x6adbaa1  mov rax,[rbp+0xF0]
  0x6adbaa8  mov [rbp+0x10],rax
  0x6adbaac  mov [rbp+0x18],rbx
  0x6adbab0  lea rdx,[rbp+0x10]
  0x6adbab4  mov r8,rbp
  0x6adbab7  mov rcx,rdi
  0x6adbaba  call 0x68BDE60
  0x6adbabf  nop
  0x6adbac0  mov rax,[rbp+0x140]
  0x6adbac7  mov rdi,[rax]
  0x6adbaca  movzx r9d,byte ptr [rsi+9]
  0x6adbacf  lea rdx,[rbp+0x130]
  0x6adbad6  mov rcx,rdi
  0x6adbad9  mov r8b,1
  0x6adbadc  call 0x6B05060
  0x6adbae1  nop
  0x6adbae2  mov rdx,[rdi+0x20]
  0x6adbae6  cmp rdx,[rdi+0x28]
  0x6adbaea  je short 0x6ADBB1C
  0x6adbaec  xorps xmm0,xmm0
  0x6adbaef  movups [rdx],xmm0
  0x6adbaf2  mov rax,[rbp+0x138]
  0x6adbaf9  test rax,rax
  0x6adbafc  je short 0x6ADBB2F
  0x6adbafe  lock inc dword ptr [rax+8]
  0x6adbb02  mov rax,[rbp+0x140]
  0x6adbb09  mov rcx,[rax]
  0x6adbb0c  mov rax,[rbp+0x138]
  0x6adbb13  mov rbx,[rbp+0xF8]
  0x6adbb1a  jmp short 0x6ADBB34
  0x6adbb1c  lea rcx,[rdi+0x18]
  0x6adbb20  lea r8,[rbp+0x130]
  0x6adbb27  call 0x1C9FF30
  0x6adbb2c  nop
  0x6adbb2d  jmp short 0x6ADBB4A
  0x6adbb2f  xor eax,eax
  0x6adbb31  mov rcx,rdi
  0x6adbb34  mov r8,[rbp+0x130]
  0x6adbb3b  mov [rdx],r8
  0x6adbb3e  mov [rdx+8],rax
  0x6adbb42  add qword ptr [rdi+0x20],0x10
  0x6adbb47  mov rdi,rcx
  0x6adbb4a  xorps xmm0,xmm0
  0x6adbb4d  movaps [rbp+0x20],xmm0
  0x6adbb51  test rbx,rbx
  0x6adbb54  je short 0x6ADBB63
  0x6adbb56  lock inc dword ptr [rbx+8]
  0x6adbb5a  mov rax,[rbp+0xF8]
  0x6adbb61  jmp short 0x6ADBB65
  0x6adbb63  xor eax,eax
  0x6adbb65  mov rcx,[rbp+0xF0]
  0x6adbb6c  mov [rbp+0x20],rcx
  0x6adbb70  mov [rbp+0x28],rax
  0x6adbb74  movaps [rbp+0x30],xmm0
  0x6adbb78  mov rax,[rbp+0x138]
  0x6adbb7f  test rax,rax
  0x6adbb82  je short 0x6ADBB91
  0x6adbb84  lock inc dword ptr [rax+8]
  0x6adbb88  mov rax,[rbp+0x138]
  0x6adbb8f  jmp short 0x6ADBB93
  0x6adbb91  xor eax,eax
  0x6adbb93  mov rcx,[rbp+0x130]
  0x6adbb9a  mov [rbp+0x30],rcx
  0x6adbb9e  mov [rbp+0x38],rax
  0x6adbba2  lea rdx,[rbp+0x30]
  0x6adbba6  lea r8,[rbp+0x20]
  0x6adbbaa  mov rcx,rdi
  0x6adbbad  call 0x68BDE60
  0x6adbbb2  nop
  0x6adbbb3  mov rax,[rbp+0x140]
  0x6adbbba  mov rcx,[rax]
  0x6adbbbd  xorps xmm0,xmm0
  0x6adbbc0  movaps [rbp+0x40],xmm0
  0x6adbbc4  mov rax,[rbp+0x118]
  0x6adbbcb  test rax,rax
  0x6adbbce  je short 0x6ADBBDD
  0x6adbbd0  lock inc dword ptr [rax+8]
  0x6adbbd4  mov rax,[rbp+0x118]
  0x6adbbdb  jmp short 0x6ADBBDF
  0x6adbbdd  xor eax,eax
  0x6adbbdf  mov rdx,[rbp+0x110]
  0x6adbbe6  mov [rbp+0x40],rdx
  0x6adbbea  mov [rbp+0x48],rax
  0x6adbbee  movaps [rbp+0x50],xmm0
  0x6adbbf2  mov rax,[rbp+0x138]
  0x6adbbf9  test rax,rax
  0x6adbbfc  je short 0x6ADBC0B
  0x6adbbfe  lock inc dword ptr [rax+8]
  0x6adbc02  mov rdi,[rbp+0x138]
  0x6adbc09  jmp short 0x6ADBC0D
  0x6adbc0b  xor edi,edi
  0x6adbc0d  mov rax,[rbp+0x130]
  0x6adbc14  mov [rbp+0x50],rax
  0x6adbc18  mov [rbp+0x58],rdi
  0x6adbc1c  lea rdx,[rbp+0x50]
  0x6adbc20  lea r8,[rbp+0x40]
  0x6adbc24  call 0x68BDE60
  0x6adbc29  nop
  0x6adbc2a  cmp byte ptr [rsi+4],1
  0x6adbc2e  jne short 0x6ADBCA7
  0x6adbc30  mov rax,[rbp+0x140]
  0x6adbc37  mov rcx,[rax]
  0x6adbc3a  xorps xmm0,xmm0
  0x6adbc3d  movaps [rbp+0x60],xmm0
  0x6adbc41  mov rax,[rbp+0x128]
  0x6adbc48  test rax,rax
  0x6adbc4b  je short 0x6ADBC61
  0x6adbc4d  lock inc dword ptr [rax+8]
  0x6adbc51  mov rax,[rbp+0x128]
  0x6adbc58  mov rdi,[rbp+0x138]
  0x6adbc5f  jmp short 0x6ADBC63
  0x6adbc61  xor eax,eax
  0x6adbc63  mov rdx,[rbp+0x120]
  0x6adbc6a  mov [rbp+0x60],rdx
  0x6adbc6e  mov [rbp+0x68],rax
  0x6adbc72  movaps [rbp+0x70],xmm0
  0x6adbc76  test rdi,rdi
  0x6adbc79  je short 0x6ADBC88
  0x6adbc7b  lock inc dword ptr [rdi+8]
  0x6adbc7f  mov rdi,[rbp+0x138]
  0x6adbc86  jmp short 0x6ADBC8A
  0x6adbc88  xor edi,edi
  0x6adbc8a  mov rax,[rbp+0x130]
  0x6adbc91  mov [rbp+0x70],rax
  0x6adbc95  mov [rbp+0x78],rdi
  0x6adbc99  lea rdx,[rbp+0x70]
  0x6adbc9d  lea r8,[rbp+0x60]
  0x6adbca1  call 0x68BDE60
  0x6adbca6  nop
  0x6adbca7  cmp byte ptr [rsi+5],1
  0x6adbcab  mov rbx,[rbp+0x140]
  0x6adbcb2  jne 0x6ADBEC3
  0x6adbcb8  mov rdi,[rbx]
  0x6adbcbb  mov rax,[rsi+0x1C]
  0x6adbcbf  mov [rbp-0x50],rax
  0x6adbcc3  movups xmm0,[rsi+0xC]
  0x6adbcc7  movaps [rbp-0x60],xmm0
  0x6adbccb  lea rdx,[rbp+0x100]
  0x6adbcd2  lea r8,[rbp-0x60]
  0x6adbcd6  mov rcx,rdi
  0x6adbcd9  call 0x6ADD0F0
  0x6adbcde  nop
  0x6adbcdf  xorps xmm0,xmm0
  0x6adbce2  movaps [rbp+0x80],xmm0
  0x6adbce9  mov rax,[rbp+0x128]
  0x6adbcf0  test rax,rax
  0x6adbcf3  je short 0x6ADBD02
  0x6adbcf5  lock inc dword ptr [rax+8]
  0x6adbcf9  mov rax,[rbp+0x128]
  0x6adbd00  jmp short 0x6ADBD04
  0x6adbd02  xor eax,eax
  0x6adbd04  mov rcx,[rbp+0x120]
  0x6adbd0b  mov [rbp+0x80],rcx
  0x6adbd12  mov [rbp+0x88],rax
  0x6adbd19  movaps [rbp+0x90],xmm0
  0x6adbd20  mov rax,[rbp+0x108]
  0x6adbd27  test rax,rax
  0x6adbd2a  je short 0x6ADBD39
  0x6adbd2c  lock inc dword ptr [rax+8]
  0x6adbd30  mov rsi,[rbp+0x108]
  0x6adbd37  jmp short 0x6ADBD3B
  0x6adbd39  xor esi,esi
  0x6adbd3b  mov rax,[rbp+0x100]
  0x6adbd42  mov [rbp+0x90],rax
  0x6adbd49  mov [rbp+0x98],rsi
  0x6adbd50  lea rdx,[rbp+0x90]
  0x6adbd57  lea r8,[rbp+0x80]
  0x6adbd5e  mov rcx,rdi
  0x6adbd61  call 0x68BDE60
  0x6adbd66  nop
  0x6adbd67  mov rax,[rbp+0x140]
  0x6adbd6e  mov rcx,[rax]
  0x6adbd71  xorps xmm0,xmm0
  0x6adbd74  movaps [rbp+0xA0],xmm0
  0x6adbd7b  mov rax,[rbp+0x118]
  0x6adbd82  test rax,rax
  0x6adbd85  je short 0x6ADBD9B
  0x6adbd87  lock inc dword ptr [rax+8]
  0x6adbd8b  mov rax,[rbp+0x118]
  0x6adbd92  mov rsi,[rbp+0x108]
  0x6adbd99  jmp short 0x6ADBD9D
  0x6adbd9b  xor eax,eax
  0x6adbd9d  mov rdx,[rbp+0x110]
  0x6adbda4  mov [rbp+0xA0],rdx
  0x6adbdab  mov [rbp+0xA8],rax
  0x6adbdb2  movaps [rbp+0xB0],xmm0
  0x6adbdb9  test rsi,rsi
  0x6adbdbc  je short 0x6ADBDCB
  0x6adbdbe  lock inc dword ptr [rsi+8]
  0x6adbdc2  mov rdi,[rbp+0x108]
  0x6adbdc9  jmp short 0x6ADBDCD
  0x6adbdcb  xor edi,edi
  0x6adbdcd  mov rsi,[rbp+0x100]
  0x6adbdd4  mov [rbp+0xB0],rsi
  0x6adbddb  mov [rbp+0xB8],rdi
  0x6adbde2  lea rdx,[rbp+0xB0]
  0x6adbde9  lea r8,[rbp+0xA0]
  0x6adbdf0  call 0x68BDE60
  0x6adbdf5  nop
  0x6adbdf6  mov rax,[rbp+0x140]
  0x6adbdfd  mov rcx,[rax]
  0x6adbe00  xorps xmm0,xmm0
  0x6adbe03  movaps [rbp+0xC0],xmm0
  0x6adbe0a  test rdi,rdi
  0x6adbe0d  je short 0x6ADBE23
  0x6adbe0f  lock inc dword ptr [rdi+8]
  0x6adbe13  mov rsi,[rbp+0x100]
  0x6adbe1a  mov rax,[rbp+0x108]
  0x6adbe21  jmp short 0x6ADBE25
  0x6adbe23  xor eax,eax
  0x6adbe25  mov [rbp+0xC0],rsi
  0x6adbe2c  mov [rbp+0xC8],rax
  0x6adbe33  movaps [rbp+0xD0],xmm0
  0x6adbe3a  mov rax,[rbp+0x138]
  0x6adbe41  test rax,rax
  0x6adbe44  je short 0x6ADBE53
  0x6adbe46  lock inc dword ptr [rax+8]
  0x6adbe4a  mov rax,[rbp+0x138]
  0x6adbe51  jmp short 0x6ADBE55
  0x6adbe53  xor eax,eax
  0x6adbe55  mov rdx,[rbp+0x130]
  0x6adbe5c  mov [rbp+0xD0],rdx
  0x6adbe63  mov [rbp+0xD8],rax
  0x6adbe6a  lea rdx,[rbp+0xD0]
  0x6adbe71  lea r8,[rbp+0xC0]
  0x6adbe78  call 0x68BDE60
  0x6adbe7d  nop
  0x6adbe7e  mov rsi,[rbp+0x108]
  0x6adbe85  test rsi,rsi
  0x6adbe88  je short 0x6ADBEB5
  0x6adbe8a  lock dec dword ptr [rsi+8]
  0x6adbe8e  jne short 0x6ADBEB5
  0x6adbe90  mov rax,[rsi]
  0x6adbe93  mov rax,[rax]
  0x6adbe96  mov rcx,rsi
  0x6adbe99  call qword ptr [0xF99FFA0]
  0x6adbe9f  lock dec dword ptr [rsi+0xC]
  0x6adbea3  jne short 0x6ADBEB5
  0x6adbea5  mov rax,[rsi]
  0x6adbea8  mov rax,[rax+8]
  0x6adbeac  mov rcx,rsi
  0x6adbeaf  call qword ptr [0xF99FFA0]
  0x6adbeb5  mov rdi,[rbp+0x138]
  0x6adbebc  mov rbx,[rbp+0x140]
  0x6adbec3  test rdi,rdi
  0x6adbec6  je short 0x6ADBEF3
  0x6adbec8  lock dec dword ptr [rdi+8]
  0x6adbecc  jne short 0x6ADBEF3
  0x6adbece  mov rax,[rdi]
  0x6adbed1  mov rax,[rax]
  0x6adbed4  mov rcx,rdi
  0x6adbed7  call qword ptr [0xF99FFA0]
  0x6adbedd  lock dec dword ptr [rdi+0xC]
  0x6adbee1  jne short 0x6ADBEF3
  0x6adbee3  mov rax,[rdi]
  0x6adbee6  mov rax,[rax+8]
  0x6adbeea  mov rcx,rdi
  0x6adbeed  call qword ptr [0xF99FFA0]
  0x6adbef3  mov rsi,[rbp+0xF8]
  0x6adbefa  test rsi,rsi
  0x6adbefd  je short 0x6ADBF2A
  0x6adbeff  lock dec dword ptr [rsi+8]
  0x6adbf03  jne short 0x6ADBF2A
  0x6adbf05  mov rax,[rsi]
  0x6adbf08  mov rax,[rax]
  0x6adbf0b  mov rcx,rsi
  0x6adbf0e  call qword ptr [0xF99FFA0]
  0x6adbf14  lock dec dword ptr [rsi+0xC]
  0x6adbf18  jne short 0x6ADBF2A
  0x6adbf1a  mov rax,[rsi]
  0x6adbf1d  mov rax,[rax+8]
  0x6adbf21  mov rcx,rsi
  0x6adbf24  call qword ptr [0xF99FFA0]
  0x6adbf2a  mov rsi,[rbp+0x128]
  0x6adbf31  test rsi,rsi
  0x6adbf34  je short 0x6ADBF61
  0x6adbf36  lock dec dword ptr [rsi+8]
  0x6adbf3a  jne short 0x6ADBF61
  0x6adbf3c  mov rax,[rsi]
  0x6adbf3f  mov rax,[rax]
  0x6adbf42  mov rcx,rsi
  0x6adbf45  call qword ptr [0xF99FFA0]
  0x6adbf4b  lock dec dword ptr [rsi+0xC]
  0x6adbf4f  jne short 0x6ADBF61
  0x6adbf51  mov rax,[rsi]
  0x6adbf54  mov rax,[rax+8]
  0x6adbf58  mov rcx,rsi
  0x6adbf5b  call qword ptr [0xF99FFA0]
  0x6adbf61  mov rsi,[rbp+0x118]
  0x6adbf68  test rsi,rsi
  0x6adbf6b  je short 0x6ADBF98
  0x6adbf6d  lock dec dword ptr [rsi+8]
  0x6adbf71  jne short 0x6ADBF98
  0x6adbf73  mov rax,[rsi]
  0x6adbf76  mov rax,[rax]
  0x6adbf79  mov rcx,rsi
  0x6adbf7c  call qword ptr [0xF99FFA0]
  0x6adbf82  lock dec dword ptr [rsi+0xC]
  0x6adbf86  jne short 0x6ADBF98
  0x6adbf88  mov rax,[rsi]
  0x6adbf8b  mov rax,[rax+8]
  0x6adbf8f  mov rcx,rsi
  0x6adbf92  call qword ptr [0xF99FFA0]
  0x6adbf98  mov rsi,[rbp+0xE8]
  0x6adbf9f  test rsi,rsi
  0x6adbfa2  je short 0x6ADBFCF
  0x6adbfa4  lock dec dword ptr [rsi+8]
  0x6adbfa8  jne short 0x6ADBFCF
  0x6adbfaa  mov rax,[rsi]
  0x6adbfad  mov rax,[rax]
  0x6adbfb0  mov rcx,rsi
  0x6adbfb3  call qword ptr [0xF99FFA0]
  0x6adbfb9  lock dec dword ptr [rsi+0xC]
  0x6adbfbd  jne short 0x6ADBFCF
  0x6adbfbf  mov rax,[rsi]
  0x6adbfc2  mov rax,[rax+8]
  0x6adbfc6  mov rcx,rsi
  0x6adbfc9  call qword ptr [0xF99FFA0]
  0x6adbfcf  mov rax,rbx
  0x6adbfd2  add rsp,0x1D0
  0x6adbfd9  pop rbx
  0x6adbfda  pop rdi
  0x6adbfdb  pop rsi
  0x6adbfdc  pop r14
  0x6adbfde  pop rbp
  0x6adbfdf  ret
  0x6adbfe0  mov ecx,0x58
  0x6adbfe5  call 0x9BC830
  0x6adbfea  jmp 0x6ADB8FB

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x5 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x9 | ? | ? | meaning unknown | [open] |
| +0xa | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x6adb8e9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adb931 (sub_6adc170) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC170` [[V]]
- 0x6adb941 (sub_6adc550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC550` [[V]]
- 0x6adb9b2 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adb9cc (sub_6adc930) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADC930` [[V]]
- 0x6adba37 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adba51 (sub_6adcd10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADCD10` [[V]]
- 0x6adbaba (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbadc (sub_6b05060) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6B05060` [[V]]
- 0x6adbb27 (sub_1c9ff30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1C9FF30` [[V]]
- 0x6adbbad (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbc24 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbca1 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbcd9 (sub_6add0f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6ADD0F0` [[V]]
- 0x6adbd61 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbdf0 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbe78 (sub_68bde60) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x68BDE60` [[V]]
- 0x6adbe99 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbeaf (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbed7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbeed (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf0e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf24 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf45 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf5b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf7c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbf92 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbfb3 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbfc9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0x6adbfe5 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_6adb8b0(sub_6adb8b0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x6adb8b0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x6adb8e9  call qword ptr [0xF99FFA0]
0x6adb931  call 0x6ADC170
0x6adb941  call 0x6ADC550
0x6adb9b2  call 0x68BDE60
0x6adb9cc  call 0x6ADC930
0x6adba37  call 0x68BDE60
0x6adba51  call 0x6ADCD10
0x6adbaba  call 0x68BDE60
0x6adbadc  call 0x6B05060
0x6adbb27  call 0x1C9FF30
0x6adbbad  call 0x68BDE60
0x6adbc24  call 0x68BDE60
0x6adbca1  call 0x68BDE60
0x6adbcd9  call 0x6ADD0F0
0x6adbd61  call 0x68BDE60
0x6adbdf0  call 0x68BDE60
0x6adbe78  call 0x68BDE60
0x6adbe99  call qword ptr [0xF99FFA0]
0x6adbeaf  call qword ptr [0xF99FFA0]
0x6adbed7  call qword ptr [0xF99FFA0]
0x6adbeed  call qword ptr [0xF99FFA0]
0x6adbf0e  call qword ptr [0xF99FFA0]
0x6adbf24  call qword ptr [0xF99FFA0]
0x6adbf45  call qword ptr [0xF99FFA0]
0x6adbf5b  call qword ptr [0xF99FFA0]
0x6adbf7c  call qword ptr [0xF99FFA0]
0x6adbf92  call qword ptr [0xF99FFA0]
0x6adbfb3  call qword ptr [0xF99FFA0]
0x6adbfc9  call qword ptr [0xF99FFA0]
0x6adbfe5  call 0x9BC830

## Reversed source (complete)

The function takes `rcx = this` (a refcounted-handle container object) and `rdx = arg2` (a small argument struct). It allocates a 0x58-byte object via the allocator function found at vtable slot 1 of the game global at 0x1233E1A8, zeroes it, stores it at `this->f_140`, and writes the object pointer back to `*this`. It then acquires refcounts on several handle fields of `this` (f_e8, f_118, f_128, f_f8, f_120, f_138), calls sub_6adc170/sub_6adc550/sub_6adc930/sub_6adcd10 to initialize sub-objects, calls sub_68bde60 repeatedly to copy 16-byte handle pairs into the new object's vector (f20), conditionally calls sub_6add0f0/sub_6b05060/sub_1c9ff30 based on arg2 flags, and finally releases all acquired handles in reverse order before returning the original `this` pointer. On allocation failure it calls sub_9bc830(0x58) and retries the allocation. Indirect calls via data slot 0xF99FFA0 invoke the vendor thunk (sub_eea6040) for intrusive_ptr-style release: dec +8, if zero call vtable slot 0, then dec +0xC, if zero call vtable slot 0 again.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6adb8b0.cpp, with the offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_6adb8b0.h.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_6adb8b0.cpp, with the offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_6adb8b0.h.
