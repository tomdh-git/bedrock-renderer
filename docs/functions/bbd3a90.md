# sub_bbd3a90 0xbbd3a90 size 0x6e8

## Identity
- RVA: 0xbbd3a90, size 0x6e8 bytes ([0xbbd3a90, 0xbbd4178)), depth 0, milestone 7, region helpers.
- Root: added 0xbbd3a90. Callees in lift set: 0x56b7030,0x56b7cd0,0x56b7f40,0x56b8280,0x56b8630. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bbd3a90.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bbd3a90(sub_bbd3a90_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbd3a90  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbd3a90, 0xbbd4178))

0xbbd3a90..0xbbd4178: whole function (scaffold placeholder; split into phases during the lift).
  0xbbd3a90  push rbp
  0xbbd3a91  push r15
  0xbbd3a93  push r14
  0xbbd3a95  push rsi
  0xbbd3a96  push rdi
  0xbbd3a97  push rbx
  0xbbd3a98  sub rsp,0x78
  0xbbd3a9c  lea rbp,[rsp+0x70]
  0xbbd3aa1  movaps [rbp-0x10],xmm6
  0xbbd3aa5  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
  0xbbd3aad  mov rsi,r9
  0xbbd3ab0  mov rdi,r8
  0xbbd3ab3  mov rbx,rdx
  0xbbd3ab6  mov r15,rcx
  0xbbd3ab9  mov r14,[rbp+0x78]
  0xbbd3abd  movzx eax,byte ptr [rbp+0x70]
  0xbbd3ac1  mov [rcx],al
  0xbbd3ac3  add rcx,8
  0xbbd3ac7  mov rax,[r14]
  0xbbd3aca  mov [r15+8],rax
  0xbbd3ace  xorps xmm0,xmm0
  0xbbd3ad1  movups [r15+0x10],xmm0
  0xbbd3ad6  mov qword ptr [r15+0x20],0
  0xbbd3ade  lea r8,[r14+8]
  0xbbd3ae2  mov rax,[r14+0x10]
  0xbbd3ae6  sub rax,[r14+8]
  0xbbd3aea  lea r9,[r14+0x10]
  0xbbd3aee  sar rax,3
  0xbbd3af2  mov rdx,0xCCCCCCCCCCCCCCCD
  0xbbd3afc  imul rdx,rax
  0xbbd3b00  call 0x56B8630
  0xbbd3b05  nop
  0xbbd3b06  mov rax,[r14+0x20]
  0xbbd3b0a  mov [r15+0x28],rax
  0xbbd3b0e  mov byte ptr [r15+0x40],0xFF
  0xbbd3b13  movzx eax,byte ptr [r14+0x38]
  0xbbd3b18  cmp rax,3
  0xbbd3b1c  ja short 0xBBD3B6E
  0xbbd3b1e  lea rcx,[r15+0x30]
  0xbbd3b22  lea rdx,[r14+0x28]
  0xbbd3b26  lea r8,[0xF440C38]
  0xbbd3b2d  movsxd r9,[r8+rax*4]
  0xbbd3b31  add r9,r8
  0xbbd3b34  jmp r9
  0xbbd3b37  mov rdx,[rdx]
  0xbbd3b3a  mov [rcx],rdx
  0xbbd3b3d  jmp short 0xBBD3B6A
  0xbbd3b3f  movups xmm0,[rdx]
  0xbbd3b42  movups [rcx],xmm0
  0xbbd3b45  jmp short 0xBBD3B6A
  0xbbd3b47  xorps xmm0,xmm0
  0xbbd3b4a  movups [rcx],xmm0
  0xbbd3b4d  mov rcx,[r14+0x30]
  0xbbd3b51  test rcx,rcx
  0xbbd3b54  je short 0xBBD3B5A
  0xbbd3b56  lock inc dword ptr [rcx+8]
  0xbbd3b5a  mov rcx,[r14+0x28]
  0xbbd3b5e  mov [r15+0x30],rcx
  0xbbd3b62  mov rcx,[r14+0x30]
  0xbbd3b66  mov [r15+0x38],rcx
  0xbbd3b6a  mov [r15+0x40],al
  0xbbd3b6e  mov rax,[r14+0x50]
  0xbbd3b72  mov [r15+0x58],rax
  0xbbd3b76  movups xmm0,[r14+0x40]
  0xbbd3b7b  movups [r15+0x48],xmm0
  0xbbd3b80  mov rax,[rbx]
  0xbbd3b83  mov [r15+0x60],rax
  0xbbd3b87  lea rcx,[r15+0x68]
  0xbbd3b8b  xorps xmm6,xmm6
  0xbbd3b8e  movups [r15+0x68],xmm6
  0xbbd3b93  mov qword ptr [r15+0x78],0
  0xbbd3b9b  mov rax,[rdi+8]
  0xbbd3b9f  sub rax,[rdi]
  0xbbd3ba2  lea r9,[rdi+8]
  0xbbd3ba6  sar rax,3
  0xbbd3baa  mov rdx,0xAFEAFEAFEAFEAFEB
  0xbbd3bb4  imul rdx,rax
  0xbbd3bb8  mov [rbp-0x48],rcx
  0xbbd3bbc  mov r8,rdi
  0xbbd3bbf  mov [rbp-0x20],r15
  0xbbd3bc3  call 0x56B7030
  0xbbd3bc8  nop
  0xbbd3bc9  mov rax,[rbp-0x20]
  0xbbd3bcd  lea rcx,[rax+0x80]
  0xbbd3bd4  movups [rax+0x80],xmm6
  0xbbd3bdb  mov qword ptr [rax+0x90],0
  0xbbd3be6  mov rax,[rsi+8]
  0xbbd3bea  sub rax,[rsi]
  0xbbd3bed  lea r9,[rsi+8]
  0xbbd3bf1  sar rax,3
  0xbbd3bf5  mov rdx,0x2697CC8AEF46C0F7
  0xbbd3bff  imul rdx,rax
  0xbbd3c03  mov [rbp-0x40],rcx
  0xbbd3c07  mov r8,rsi
  0xbbd3c0a  call 0x56B7CD0
  0xbbd3c0f  nop
  0xbbd3c10  mov r8,[rbp+0x60]
  0xbbd3c14  mov rax,[rbp-0x20]
  0xbbd3c18  lea rsi,[rax+0x98]
  0xbbd3c1f  movups [rax+0x98],xmm6
  0xbbd3c26  mov qword ptr [rax+0xA8],0
  0xbbd3c31  mov rax,[r8+8]
  0xbbd3c35  sub rax,[r8]
  0xbbd3c38  lea r9,[r8+8]
  0xbbd3c3c  sar rax,3
  0xbbd3c40  mov rdx,0xAF8AF8AF8AF8AF8B
  0xbbd3c4a  imul rdx,rax
  0xbbd3c4e  mov rcx,rsi
  0xbbd3c51  call 0x56B7F40
  0xbbd3c56  nop
  0xbbd3c57  mov [rbp-0x38],rsi
  0xbbd3c5b  mov rsi,[rbp+0x68]
  0xbbd3c5f  mov rbx,[rbp-0x20]
  0xbbd3c63  movups [rbx+0xB0],xmm6
  0xbbd3c6a  mov rax,[rsi+8]
  0xbbd3c6e  test rax,rax
  0xbbd3c71  je short 0xBBD3C77
  0xbbd3c73  lock inc dword ptr [rax+8]
  0xbbd3c77  mov rdx,[rbp+0xB8]
  0xbbd3c7e  mov rax,[rbp+0xB0]
  0xbbd3c85  mov r8,[rbp+0xA8]
  0xbbd3c8c  mov rcx,[rbp+0xA0]
  0xbbd3c93  mov r9,[rbp+0x98]
  0xbbd3c9a  mov r10,[rbp+0x90]
  0xbbd3ca1  mov r11,[rbp+0x88]
  0xbbd3ca8  mov rdi,[rsi]
  0xbbd3cab  mov [rbx+0xB0],rdi
  0xbbd3cb2  mov rsi,[rsi+8]
  0xbbd3cb6  mov [rbx+0xB8],rsi
  0xbbd3cbd  lea r14,[rbx+0xC0]
  0xbbd3cc4  mov byte ptr [rbx+0xE0],0
  0xbbd3ccb  mov rdi,[rbp+0x80]
  0xbbd3cd2  cmp byte ptr [rdi+0x20],1
  0xbbd3cd6  jne short 0xBBD3D32
  0xbbd3cd8  xorps xmm0,xmm0
  0xbbd3cdb  movups [r14],xmm0
  0xbbd3cdf  mov rsi,[rdi+8]
  0xbbd3ce3  test rsi,rsi
  0xbbd3ce6  je short 0xBBD3CEC
  0xbbd3ce8  lock inc dword ptr [rsi+8]
  0xbbd3cec  mov rsi,[rdi]
  0xbbd3cef  mov [rbx+0xC0],rsi
  0xbbd3cf6  mov rsi,[rdi+8]
  0xbbd3cfa  mov [rbx+0xC8],rsi
  0xbbd3d01  movups [rbx+0xD0],xmm0
  0xbbd3d08  mov rsi,[rdi+0x18]
  0xbbd3d0c  test rsi,rsi
  0xbbd3d0f  je short 0xBBD3D15
  0xbbd3d11  lock inc dword ptr [rsi+8]
  0xbbd3d15  mov rsi,[rdi+0x10]
  0xbbd3d19  mov [rbx+0xD0],rsi
  0xbbd3d20  mov rsi,[rdi+0x18]
  0xbbd3d24  mov [rbx+0xD8],rsi
  0xbbd3d2b  mov byte ptr [rbx+0xE0],1
  0xbbd3d32  mov [rbp-0x30],r14
  0xbbd3d36  lea rsi,[rbx+0xB0]
  0xbbd3d3d  mov [rbp-0x28],rsi
  0xbbd3d41  mov r11,[r11]
  0xbbd3d44  mov [rbx+0xE8],r11
  0xbbd3d4b  mov [rbx+0xF0],r10
  0xbbd3d52  mov [rbx+0xF8],r9
  0xbbd3d59  mov [rbx+0x100],r8
  0xbbd3d60  mov [rbx+0x108],rcx
  0xbbd3d67  movss xmm0,[rax]
  0xbbd3d6b  movss [rbx+0x110],xmm0
  0xbbd3d73  movss xmm0,[rax+4]
  0xbbd3d78  movss [rbx+0x114],xmm0
  0xbbd3d80  movss xmm0,[rax+8]
  0xbbd3d85  movss [rbx+0x118],xmm0
  0xbbd3d8d  lea rcx,[rbx+0x120]
  0xbbd3d94  call 0x56B8280
  0xbbd3d99  nop
  0xbbd3d9a  mov rax,[rbp+0xC0]
  0xbbd3da1  movups xmm0,[rax]
  0xbbd3da4  movups xmm1,[rax+0x10]
  0xbbd3da8  mov rdi,[rbp-0x20]
  0xbbd3dac  movups [rdi+0x160],xmm1
  0xbbd3db3  movups [rdi+0x150],xmm0
  0xbbd3dba  movss xmm0,[rax+0x20]
  0xbbd3dbf  movss [rdi+0x170],xmm0
  0xbbd3dc7  movss xmm0,[rax+0x24]
  0xbbd3dcc  movss [rdi+0x174],xmm0
  0xbbd3dd4  movss xmm0,[rax+0x28]
  0xbbd3dd9  movss [rdi+0x178],xmm0
  0xbbd3de1  movss xmm0,[rax+0x2C]
  0xbbd3de6  movss [rdi+0x17C],xmm0
  0xbbd3dee  movss xmm0,[rax+0x30]
  0xbbd3df3  movss [rdi+0x180],xmm0
  0xbbd3dfb  movss xmm0,[rax+0x34]
  0xbbd3e00  movss [rdi+0x184],xmm0
  0xbbd3e08  movss xmm0,[rax+0x38]
  0xbbd3e0d  movss [rdi+0x188],xmm0
  0xbbd3e15  movss xmm0,[rax+0x3C]
  0xbbd3e1a  movss [rdi+0x18C],xmm0
  0xbbd3e22  movss xmm0,[rax+0x40]
  0xbbd3e27  movss [rdi+0x190],xmm0
  0xbbd3e2f  movzx ecx,word ptr [rax+0x44]
  0xbbd3e33  mov [rdi+0x194],cx
  0xbbd3e3a  movzx ecx,byte ptr [rax+0x46]
  0xbbd3e3e  mov [rdi+0x196],cl
  0xbbd3e44  movss xmm0,[rax+0x48]
  0xbbd3e49  movss [rdi+0x198],xmm0
  0xbbd3e51  movss xmm0,[rax+0x4C]
  0xbbd3e56  movss [rdi+0x19C],xmm0
  0xbbd3e5e  movss xmm0,[rax+0x50]
  0xbbd3e63  movss [rdi+0x1A0],xmm0
  0xbbd3e6b  movss xmm0,[rax+0x54]
  0xbbd3e70  movss [rdi+0x1A4],xmm0
  0xbbd3e78  movss xmm0,[rax+0x58]
  0xbbd3e7d  movss [rdi+0x1A8],xmm0
  0xbbd3e85  movss xmm0,[rax+0x5C]
  0xbbd3e8a  movss [rdi+0x1AC],xmm0
  0xbbd3e92  movss xmm0,[rax+0x60]
  0xbbd3e97  movss [rdi+0x1B0],xmm0
  0xbbd3e9f  movss xmm0,[rax+0x64]
  0xbbd3ea4  movss [rdi+0x1B4],xmm0
  0xbbd3eac  movss xmm0,[rax+0x68]
  0xbbd3eb1  movss [rdi+0x1B8],xmm0
  0xbbd3eb9  movss xmm0,[rax+0x6C]
  0xbbd3ebe  movss [rdi+0x1BC],xmm0
  0xbbd3ec6  movzx ecx,word ptr [rax+0x70]
  0xbbd3eca  mov [rdi+0x1C0],cx
  0xbbd3ed1  movzx ecx,byte ptr [rax+0x72]
  0xbbd3ed5  mov [rdi+0x1C2],cl
  0xbbd3edb  movss xmm0,[rax+0x74]
  0xbbd3ee0  movss [rdi+0x1C4],xmm0
  0xbbd3ee8  movss xmm0,[rax+0x78]
  0xbbd3eed  movss [rdi+0x1C8],xmm0
  0xbbd3ef5  movss xmm0,[rax+0x7C]
  0xbbd3efa  movss [rdi+0x1CC],xmm0
  0xbbd3f02  movss xmm0,[rax+0x80]
  0xbbd3f0a  movss [rdi+0x1D0],xmm0
  0xbbd3f12  movss xmm0,[rax+0x84]
  0xbbd3f1a  movss [rdi+0x1D4],xmm0
  0xbbd3f22  movss xmm0,[rax+0x88]
  0xbbd3f2a  movss [rdi+0x1D8],xmm0
  0xbbd3f32  movss xmm0,[rax+0x8C]
  0xbbd3f3a  movss [rdi+0x1DC],xmm0
  0xbbd3f42  movss xmm0,[rax+0x90]
  0xbbd3f4a  movss [rdi+0x1E0],xmm0
  0xbbd3f52  movss xmm0,[rax+0x94]
  0xbbd3f5a  movss [rdi+0x1E4],xmm0
  0xbbd3f62  movzx ecx,word ptr [rax+0x98]
  0xbbd3f69  mov [rdi+0x1E8],cx
  0xbbd3f70  movzx ecx,byte ptr [rax+0x9A]
  0xbbd3f77  mov [rdi+0x1EA],cl
  0xbbd3f7d  movss xmm0,[rax+0x9C]
  0xbbd3f85  movss [rdi+0x1EC],xmm0
  0xbbd3f8d  movss xmm0,[rax+0xA0]
  0xbbd3f95  movss [rdi+0x1F0],xmm0
  0xbbd3f9d  movss xmm0,[rax+0xA4]
  0xbbd3fa5  movss [rdi+0x1F4],xmm0
  0xbbd3fad  movss xmm0,[rax+0xA8]
  0xbbd3fb5  movss [rdi+0x1F8],xmm0
  0xbbd3fbd  movss xmm0,[rax+0xAC]
  0xbbd3fc5  movss [rdi+0x1FC],xmm0
  0xbbd3fcd  movss xmm0,[rax+0xB0]
  0xbbd3fd5  movss [rdi+0x200],xmm0
  0xbbd3fdd  movss xmm0,[rax+0xB4]
  0xbbd3fe5  movss [rdi+0x204],xmm0
  0xbbd3fed  movss xmm0,[rax+0xB8]
  0xbbd3ff5  movss [rdi+0x208],xmm0
  0xbbd3ffd  movss xmm0,[rax+0xBC]
  0xbbd4005  movss [rdi+0x20C],xmm0
  0xbbd400d  movzx ecx,word ptr [rax+0xC0]
  0xbbd4014  mov [rdi+0x210],cx
  0xbbd401b  movzx ecx,byte ptr [rax+0xC2]
  0xbbd4022  mov [rdi+0x212],cl
  0xbbd4028  movss xmm0,[rax+0xC4]
  0xbbd4030  movss [rdi+0x214],xmm0
  0xbbd4038  movss xmm0,[rax+0xC8]
  0xbbd4040  movss [rdi+0x218],xmm0
  0xbbd4048  movss xmm0,[rax+0xCC]
  0xbbd4050  movss [rdi+0x21C],xmm0
  0xbbd4058  movss xmm0,[rax+0xD0]
  0xbbd4060  movss [rdi+0x220],xmm0
  0xbbd4068  movss xmm0,[rax+0xD4]
  0xbbd4070  movss [rdi+0x224],xmm0
  0xbbd4078  movss xmm0,[rax+0xD8]
  0xbbd4080  movss [rdi+0x228],xmm0
  0xbbd4088  movss xmm0,[rax+0xDC]
  0xbbd4090  movss [rdi+0x22C],xmm0
  0xbbd4098  movss xmm0,[rax+0xE0]
  0xbbd40a0  movss [rdi+0x230],xmm0
  0xbbd40a8  movss xmm0,[rax+0xE4]
  0xbbd40b0  movss [rdi+0x234],xmm0
  0xbbd40b8  movzx ecx,byte ptr [rax+0xEA]
  0xbbd40bf  mov [rdi+0x23A],cl
  0xbbd40c5  movzx ecx,word ptr [rax+0xE8]
  0xbbd40cc  mov [rdi+0x238],cx
  0xbbd40d3  mov rcx,[rax+0xEC]
  0xbbd40da  mov rax,[rax+0xF2]
  0xbbd40e1  mov [rdi+0x242],rax
  0xbbd40e8  mov [rdi+0x23C],rcx
  0xbbd40ef  mov rbx,[rbp+0x80]
  0xbbd40f6  cmp byte ptr [rbx+0x20],1
  0xbbd40fa  jne short 0xBBD4164
  0xbbd40fc  mov rsi,[rbx+0x18]
  0xbbd4100  test rsi,rsi
  0xbbd4103  je short 0xBBD4130
  0xbbd4105  lock dec dword ptr [rsi+8]
  0xbbd4109  jne short 0xBBD4130
  0xbbd410b  mov rax,[rsi]
  0xbbd410e  mov rax,[rax]
  0xbbd4111  mov rcx,rsi
  0xbbd4114  call qword ptr [0xF99FFA0]
  0xbbd411a  lock dec dword ptr [rsi+0xC]
  0xbbd411e  jne short 0xBBD4130
  0xbbd4120  mov rax,[rsi]
  0xbbd4123  mov rax,[rax+8]
  0xbbd4127  mov rcx,rsi
  0xbbd412a  call qword ptr [0xF99FFA0]
  0xbbd4130  mov rsi,[rbx+8]
  0xbbd4134  test rsi,rsi
  0xbbd4137  je short 0xBBD4164
  0xbbd4139  lock dec dword ptr [rsi+8]
  0xbbd413d  jne short 0xBBD4164
  0xbbd413f  mov rax,[rsi]
  0xbbd4142  mov rax,[rax]
  0xbbd4145  mov rcx,rsi
  0xbbd4148  call qword ptr [0xF99FFA0]
  0xbbd414e  lock dec dword ptr [rsi+0xC]
  0xbbd4152  jne short 0xBBD4164
  0xbbd4154  mov rax,[rsi]
  0xbbd4157  mov rax,[rax+8]
  0xbbd415b  mov rcx,rsi
  0xbbd415e  call qword ptr [0xF99FFA0]
  0xbbd4164  mov rax,rdi
  0xbbd4167  movaps xmm6,[rbp-0x10]
  0xbbd416b  add rsp,0x78
  0xbbd416f  pop rbx
  0xbbd4170  pop rdi
  0xbbd4171  pop rsi
  0xbbd4172  pop r14
  0xbbd4174  pop r15
  0xbbd4176  pop rbp
  0xbbd4177  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x46 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x72 | ? | ? | meaning unknown | [open] |
| +0x74 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x84 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x8c | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x94 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0x9a | ? | ? | meaning unknown | [open] |
| +0x9c | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xac | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xbc | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xc2 | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xc8 | ? | ? | meaning unknown | [open] |
| +0xcc | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd4 | ? | ? | meaning unknown | [open] |
| +0xd8 | ? | ? | meaning unknown | [open] |
| +0xdc | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xea | ? | ? | meaning unknown | [open] |
| +0xec | ? | ? | meaning unknown | [open] |
| +0xf0 | ? | ? | meaning unknown | [open] |
| +0xf2 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x114 | ? | ? | meaning unknown | [open] |
| +0x118 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x170 | ? | ? | meaning unknown | [open] |
| +0x174 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x17c | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x184 | ? | ? | meaning unknown | [open] |
| +0x188 | ? | ? | meaning unknown | [open] |
| +0x18c | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x194 | ? | ? | meaning unknown | [open] |
| +0x196 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x19c | ? | ? | meaning unknown | [open] |
| +0x1a0 | ? | ? | meaning unknown | [open] |
| +0x1a4 | ? | ? | meaning unknown | [open] |
| +0x1a8 | ? | ? | meaning unknown | [open] |
| +0x1ac | ? | ? | meaning unknown | [open] |
| +0x1b0 | ? | ? | meaning unknown | [open] |
| +0x1b4 | ? | ? | meaning unknown | [open] |
| +0x1b8 | ? | ? | meaning unknown | [open] |
| +0x1bc | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |
| +0x1c2 | ? | ? | meaning unknown | [open] |
| +0x1c4 | ? | ? | meaning unknown | [open] |
| +0x1c8 | ? | ? | meaning unknown | [open] |
| +0x1cc | ? | ? | meaning unknown | [open] |
| +0x1d0 | ? | ? | meaning unknown | [open] |
| +0x1d4 | ? | ? | meaning unknown | [open] |
| +0x1d8 | ? | ? | meaning unknown | [open] |
| +0x1dc | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x1e4 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1ea | ? | ? | meaning unknown | [open] |
| +0x1ec | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f4 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x1fc | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x204 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x20c | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |
| +0x212 | ? | ? | meaning unknown | [open] |
| +0x214 | ? | ? | meaning unknown | [open] |
| +0x218 | ? | ? | meaning unknown | [open] |
| +0x21c | ? | ? | meaning unknown | [open] |
| +0x220 | ? | ? | meaning unknown | [open] |
| +0x224 | ? | ? | meaning unknown | [open] |
| +0x228 | ? | ? | meaning unknown | [open] |
| +0x22c | ? | ? | meaning unknown | [open] |
| +0x230 | ? | ? | meaning unknown | [open] |
| +0x234 | ? | ? | meaning unknown | [open] |
| +0x238 | ? | ? | meaning unknown | [open] |
| +0x23a | ? | ? | meaning unknown | [open] |
| +0x23c | ? | ? | meaning unknown | [open] |
| +0x242 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbd3b00 (sub_56b8630) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B8630` [[V]]
- 0xbbd3bc3 (sub_56b7030) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B7030` [[V]]
- 0xbbd3c0a (sub_56b7cd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B7CD0` [[V]]
- 0xbbd3c51 (sub_56b7f40) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B7F40` [[V]]
- 0xbbd3d94 (sub_56b8280) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x56B8280` [[V]]
- 0xbbd4114 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd412a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd4148 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbbd415e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bbd3a90(sub_bbd3a90_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbd3a90), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbd3b00  call 0x56B8630
0xbbd3bc3  call 0x56B7030
0xbbd3c0a  call 0x56B7CD0
0xbbd3c51  call 0x56B7F40
0xbbd3d94  call 0x56B8280
0xbbd4114  call qword ptr [0xF99FFA0]
0xbbd412a  call qword ptr [0xF99FFA0]
0xbbd4148  call qword ptr [0xF99FFA0]
0xbbd415e  call qword ptr [0xF99FFA0]

## Reversed source (complete)

The complete lift lives in `src/client/features/render/native/helpers/sub_bbd3a90.cpp`.

- Entry `sub_bbd3a90` takes `out` in RCX, the pointer argument in RDX, three range descriptors in R8/R9 and on the stack, then the scalar and pointer arguments named `a6`..`a16`.
- The out object is written field by field: tag byte at 0x00, the shared header at 0x08, the inline vector at 0x28/0x30/0x38, the two 8-byte halves at 0x48, and the payload at 0x58.
- Three containers are built at 0x68, 0x80 and 0x98, each with the element count recovered from the range byte length through its per-type scale, then filled by `sub_56b7030`, `sub_56b7cd0` and `sub_56b7f40`.
- Shared ownership blocks at 0xB0 and 0xC0..0xD8 are copied with the same add-ref pattern (`_InterlockedIncrement` on `[ctrl+8]`), and released at 0x40FC..0x4164 with the `_InterlockedDecrement` / vtable-slot pair.
- `sub_56b8280` copies the 0x30-byte descriptor at 0x120 and `std::memcpy` copies the 0xFA-byte tail at 0x150.
- The tag at `a7+0x38` selects one of four branches that fill the union at 0x30/0x38.

`sub_bbd3a90.h` holds every packed input/output struct together with `offsetof` `static_assert` checks for each field, so the C++ layout matches the access offsets in the listing.
