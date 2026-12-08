// LIFT 0x6694660 size 0x35a5 1.26.62.01 Item group visitor
// CHUNK 0x6694660..0x6695E31

#include "sub_6694660_c00.h"

namespace native {

#if 0
0x6694660  push rbp
0x6694661  push r15
0x6694663  push r14
0x6694665  push r13
0x6694667  push r12
0x6694669  push rsi
0x669466a  push rdi
0x669466b  push rbx
0x669466c  sub rsp,0x828
0x6694673  lea rbp,[rsp+0x80]
0x669467b  movaps [rbp+0x790],xmm7
0x6694682  movaps [rbp+0x780],xmm6
0x6694689  mov qword ptr [rbp+0x778],0xFFFFFFFFFFFFFFFE
0x6694694  mov r14,r9
0x6694697  mov [rbp+0x760],rdx
0x669469e  mov rbx,rcx
0x66946a1  mov rax,[r8+0xB0]                             ; R a2+0xB0
0x66946a8  mov [rbp+0x770],rax
0x66946af  mov r15,[r8+0x180]                            ; R a2+0x180
0x66946b6  mov [rbp+0x768],r8
0x66946bd  movzx r13d,word ptr [r8+0x178]                ; R a2+0x178
0x66946c5  lea rdi,[r9+0x40]                             ; R a3+0x40
0x66946c9  mov rcx,rdi
0x66946cc  call 0xEEC59F0                                ; -> sub_eec59f0
0x66946d1  test eax,eax
0x66946d3  jne 0x66978A7                                 ; -> sub_66978a7
0x66946d9  mov [rbp+0x470],rbx
0x66946e0  mov [rbp+0x468],rdi
0x66946e7  cmp dword ptr [r14+0x8C],0x7FFFFFFF           ; R a3+0x8C
0x66946f2  je 0x66978B1                                  ; -> sub_66978b1
0x66946f8  mov rbx,r15
0x66946fb  shr rbx,8
0x66946ff  mov rdi,r15
0x6694702  shr rdi,0x10
0x6694706  mov r11,r15
0x6694709  shr r11,0x18
0x669470d  mov r10,r15
0x6694710  shr r10,0x20
0x6694714  mov r9,r15
0x6694717  shr r9,0x28
0x669471b  mov r8,r15
0x669471e  shr r8,0x30
0x6694722  mov rax,r15
0x6694725  shr rax,0x38
0x6694729  mov ecx,r13d
0x669472c  shr ecx,8
0x669472f  movzx edx,r15b
0x6694733  mov r12,0xCBF29CE484222325
0x669473d  mov [rbp+0x758],rdx
0x6694744  xor rdx,r12
0x6694747  mov [rbp+0x748],r15
0x669474e  mov r15,0x100000001B3
0x6694758  imul rdx,r15
0x669475c  movzx esi,bl
0x669475f  xor rdx,rsi
0x6694762  imul rdx,r15
0x6694766  movzx edi,dil
0x669476a  mov [rbp+0x4B0],rdi
0x6694771  xor rdx,rdi
0x6694774  imul rdx,r15
0x6694778  movzx r11d,r11b
0x669477c  xor rdx,r11
0x669477f  imul rdx,r15
0x6694783  movzx r10d,r10b
0x6694787  xor rdx,r10
0x669478a  imul rdx,r15
0x669478e  movzx r9d,r9b
0x6694792  mov [rbp+0x4B8],r9
0x6694799  xor rdx,r9
0x669479c  imul rdx,r15
0x66947a0  mov r9,r13
0x66947a3  movzx r13d,r8b
0x66947a7  xor rdx,r13
0x66947aa  imul rdx,r15
0x66947ae  xor rdx,rax
0x66947b1  imul rdx,r15
0x66947b5  mov eax,0x9E3779B9
0x66947ba  add rdx,rax
0x66947bd  mov [rbp+0x750],r9
0x66947c4  movzx r8d,r9b
0x66947c8  xor r8,r12
0x66947cb  imul r8,r15
0x66947cf  xor r8,rcx
0x66947d2  imul r8,r15
0x66947d6  mov r9,rdx
0x66947d9  shl r9,6
0x66947dd  add r9,r8
0x66947e0  mov rcx,rdx
0x66947e3  shr rcx,2
0x66947e7  add rcx,rax
0x66947ea  add rcx,r9
0x66947ed  xor rcx,rdx
0x66947f0  mov rbx,[rbp+0x770]
0x66947f7  mov edx,ebx
0x66947f9  and edx,0xF8
0x66947ff  xor rdx,r12
0x6694802  imul rdx,r15
0x6694806  movzx edi,bh
0x6694809  xor rdi,rdx
0x669480c  imul rdi,r15
0x6694810  mov edx,ebx
0x6694812  shr edx,0x10
0x6694815  movzx edx,dl
0x6694818  xor rdx,rdi
0x669481b  imul rdx,r15
0x669481f  mov r8d,ebx
0x6694822  shr r8d,0x18
0x6694826  xor r8,rdx
0x6694829  imul r8,r15
0x669482d  mov rdx,rbx
0x6694830  shr rdx,0x20
0x6694834  movzx edx,dl
0x6694837  xor rdx,r8
0x669483a  imul rdx,r15
0x669483e  mov r8,rbx
0x6694841  shr r8,0x28
0x6694845  movzx r8d,r8b
0x6694849  xor r8,rdx
0x669484c  imul r8,r15
0x6694850  mov rdx,rbx
0x6694853  shr rdx,0x30
0x6694857  movzx edx,dl
0x669485a  xor rdx,r8
0x669485d  imul rdx,r15
0x6694861  mov r8,rbx
0x6694864  shr r8,0x38
0x6694868  xor r8,rdx
0x669486b  imul r8,r15
0x669486f  mov rdx,rcx
0x6694872  shl rdx,6
0x6694876  add rdx,r8
0x6694879  mov r8,rcx
0x669487c  shr r8,2
0x6694880  add r8,rax
0x6694883  add r8,rdx
0x6694886  xor r8,rcx
0x6694889  mov rcx,[r14+0x30]                            ; R a3+0x30
0x669488d  mov [rbp+0x4C8],r8
0x6694894  and rcx,r8
0x6694897  mov rax,[r14+8]                               ; R a3+0x8
0x669489b  mov [rbp+0x4C0],r14
0x66948a2  mov rdx,[r14+0x18]                            ; R a3+0x18
0x66948a6  shl rcx,4
0x66948aa  mov rbx,[rdx+rcx+8]                           ; R *(a3+0x18)+0x8+idx
0x66948af  cmp rbx,rax
0x66948b2  mov [rbp+0x478],r13
0x66948b9  je 0x6694960                                  ; -> loc_6694960
0x66948bf  mov rcx,[rdx+rcx]                             ; R *(a3+0x18)+0x0+idx
0x66948c3  mov rdx,0xFF00000000000000
0x66948cd  and rdx,[rbp+0x748]
0x66948d4  shl r13,0x30
0x66948d8  or r13,rdx
0x66948db  mov rdx,[rbp+0x4B8]
0x66948e2  shl rdx,0x28
0x66948e6  or rdx,r13
0x66948e9  mov r8,r10
0x66948ec  shl r8,0x20
0x66948f0  or r8,rdx
0x66948f3  mov edx,r11d
0x66948f6  shl edx,0x18
0x66948f9  or rdx,r8
0x66948fc  mov r9,[rbp+0x4B0]
0x6694903  mov r8d,r9d
0x6694906  shl r8d,0x10
0x669490a  or r8,rdx
0x669490d  mov edx,esi
0x669490f  shl edx,8
0x6694912  or rdx,r8
0x6694915  mov r14,[rbp+0x758]
0x669491c  or rdx,r14
0x669491f  mov r13,[rbp+0x750]
0x6694926  mov r8,[rbp+0x770]
0x669492d  cmp rdx,[rbx+0x10]                            ; R *(*(a3+0x18)+0x8+idx)+0x10
0x6694931  jne short 0x6694957                           ; -> loc_6694957
0x6694933  jmp short 0x669494A                           ; -> loc_669494a
0x6694935  nop [rax+rax]                                 ; R *(a3+0x8)+0x0+idx
0x6694940  mov rbx,[rbx+8]                               ; R *(*(a3+0x18)+0x8+idx)+0x8
0x6694944  cmp rdx,[rbx+0x10]                            ; R *(*(*(a3+0x18)+0x8+idx)+0x8)+0x10
0x6694948  jne short 0x6694957                           ; -> loc_6694957
0x669494a  cmp r13w,[rbx+0x18]                           ; R *(*(*(a3+0x18)+0x8+idx)+0x8)+0x18
0x669494f  jne short 0x6694957                           ; -> loc_6694957
0x6694951  cmp r8,[rbx+0x20]                             ; R *(*(*(a3+0x18)+0x8+idx)+0x8)+0x20
0x6694955  je short 0x6694970                            ; -> loc_6694970
0x6694957  cmp rbx,rcx
0x669495a  jne short 0x6694940                           ; -> loc_6694940
0x669495c  xor ebx,ebx
0x669495e  jmp short 0x6694970                           ; -> loc_6694970
0x6694960  xor ebx,ebx
0x6694962  mov r14,[rbp+0x758]
0x6694969  mov r13,[rbp+0x750]
0x6694970  test rbx,rbx
0x6694973  cmove rbx,rax
0x6694977  cmp rbx,rax
0x669497a  jne 0x66958FF                                 ; -> loc_66958ff
0x6694980  mov [rbp+0x758],r10
0x6694987  mov [rbp+0x750],r11
0x669498e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6694995  mov rax,[rcx]
0x6694998  mov rax,[rax+8]
0x669499c  mov edx,0x480
0x66949a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66949a7  nop
0x66949a8  mov r12,rax
0x66949ab  test rax,rax
0x66949ae  je 0x66977E1                                  ; -> sub_66977e1
0x66949b4  lea rdi,[r12+0x60]
0x66949b9  mov r8d,0x480
0x66949bf  mov rcx,r12
0x66949c2  xor edx,edx
0x66949c4  call 0xEEC6ED0                                ; -> sub_eec6ed0
0x66949c9  mov rcx,rdi
0x66949cc  call 0x4DF0440                                ; -> sub_4df0440
0x66949d1  mov byte ptr [r12+0x1E4],0
0x66949da  mov word ptr [r12+0x1E8],0
0x66949e5  xorps xmm0,xmm0
0x66949e8  movups [r12+0x1C0],xmm0
0x66949f1  movups [r12+0x1D0],xmm0
0x66949fa  pcmpeqd xmm1,xmm1
0x66949fe  movdqu [r12+0x1EA],xmm1
0x6694a08  movdqu [r12+0x1F8],xmm1
0x6694a12  mov word ptr [r12+0x208],0
0x6694a1d  mov byte ptr [r12+0x20A],1
0x6694a26  mov word ptr [r12+0x20C],0
0x6694a31  movdqu [r12+0x20E],xmm1
0x6694a3b  movdqu [r12+0x21C],xmm1
0x6694a45  mov word ptr [r12+0x22C],0
0x6694a50  mov byte ptr [r12+0x22E],1
0x6694a59  mov word ptr [r12+0x230],0
0x6694a64  movdqu [r12+0x232],xmm1
0x6694a6e  movdqu [r12+0x240],xmm1
0x6694a78  mov word ptr [r12+0x250],0
0x6694a83  mov byte ptr [r12+0x252],1
0x6694a8c  mov byte ptr [r12+0x254],0
0x6694a95  movups [r12+0x268],xmm0
0x6694a9e  movups [r12+0x258],xmm0
0x6694aa7  mov dword ptr [r12+0x278],0x3F800000
0x6694ab3  movups [r12+0x27C],xmm0
0x6694abc  mov dword ptr [r12+0x28C],0x3F800000
0x6694ac8  movups [r12+0x290],xmm0
0x6694ad1  mov dword ptr [r12+0x2A0],0x3F800000
0x6694add  movups [r12+0x2A4],xmm0
0x6694ae6  movsd xmm6,[0xEFD3400]                        ; [data_efd3400]
0x6694aee  movsd [r12+0x2B4],xmm6
0x6694af8  movups [r12+0x2BC],xmm0
0x6694b01  mov dword ptr [r12+0x2CC],0x3F800000
0x6694b0d  movups [r12+0x2D0],xmm0
0x6694b16  mov dword ptr [r12+0x2E0],0x3F800000
0x6694b22  movups [r12+0x2E4],xmm0
0x6694b2b  movsd [r12+0x2F4],xmm6
0x6694b35  movups [r12+0x2FC],xmm0
0x6694b3e  mov dword ptr [r12+0x30C],0x3F800000
0x6694b4a  movups [r12+0x310],xmm0
0x6694b53  mov dword ptr [r12+0x320],0x3F800000
0x6694b5f  movups [r12+0x324],xmm0
0x6694b68  movsd [r12+0x334],xmm6
0x6694b72  movups [r12+0x33C],xmm0
0x6694b7b  mov dword ptr [r12+0x34C],0x3F800000
0x6694b87  movups [r12+0x350],xmm0
0x6694b90  mov dword ptr [r12+0x360],0x3F800000
0x6694b9c  movups [r12+0x364],xmm0
0x6694ba5  movsd [r12+0x374],xmm6
0x6694baf  movups [r12+0x37C],xmm0
0x6694bb8  mov dword ptr [r12+0x38C],0x3F800000
0x6694bc4  movups [r12+0x390],xmm0
0x6694bcd  mov dword ptr [r12+0x3A0],0x3F800000
0x6694bd9  movups [r12+0x3A4],xmm0
0x6694be2  movsd [r12+0x3B4],xmm6
0x6694bec  movups [r12+0x3BC],xmm0
0x6694bf5  mov dword ptr [r12+0x3CC],0x3F800000
0x6694c01  movups [r12+0x3D0],xmm0
0x6694c0a  mov dword ptr [r12+0x3E0],0x3F800000
0x6694c16  movups [r12+0x3E4],xmm0
0x6694c1f  movsd [r12+0x3F4],xmm6
0x6694c29  movups [r12+0x3FC],xmm0
0x6694c32  mov dword ptr [r12+0x40C],0x3F800000
0x6694c3e  movups [r12+0x410],xmm0
0x6694c47  mov dword ptr [r12+0x420],0x3F800000
0x6694c53  movups [r12+0x424],xmm0
0x6694c5c  movsd [r12+0x434],xmm6
0x6694c66  movups [r12+0x43C],xmm0
0x6694c6f  mov dword ptr [r12+0x44C],0x3F800000
0x6694c7b  movups [r12+0x450],xmm0
0x6694c84  mov dword ptr [r12+0x460],0x3F800000
0x6694c90  movups [r12+0x464],xmm0
0x6694c99  mov dword ptr [r12+0x474],0x3F800000
0x6694ca5  mov byte ptr [r12+0x478],0
0x6694cae  mov [rbp-0x50],r12
0x6694cb2  mov rax,[rbp+0x768]
0x6694cb9  mov rdx,[rax+0xB0]
0x6694cc0  lea rcx,[rbp+0x4E0]
0x6694cc7  call 0x4DE83F0                                ; -> sub_4de83f0
0x6694ccc  nop
0x6694ccd  lea rcx,[r12+0x10]
0x6694cd2  lea rdx,[rbp+0x4E0]
0x6694cd9  call 0x4DE8170                                ; -> sub_4de8170
0x6694cde  nop
0x6694cdf  lea rcx,[rbp+0x4E0]
0x6694ce6  call 0x4DEA990                                ; -> sub_4dea990
0x6694ceb  xorps xmm7,xmm7
0x6694cee  mov rdi,[r12+0x1C8]
0x6694cf6  movups [r12+0x1C0],xmm7
0x6694cff  test rdi,rdi
0x6694d02  je short 0x6694D2F                            ; -> loc_6694d2f
0x6694d04  lock dec dword ptr [rdi+8]
0x6694d08  jne short 0x6694D2F                           ; -> loc_6694d2f
0x6694d0a  mov rax,[rdi]
0x6694d0d  mov rax,[rax]
0x6694d10  mov rcx,rdi
0x6694d13  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694d19  lock dec dword ptr [rdi+0xC]
0x6694d1d  jne short 0x6694D2F                           ; -> loc_6694d2f
0x6694d1f  mov rax,[rdi]
0x6694d22  mov rax,[rax+8]
0x6694d26  mov rcx,rdi
0x6694d29  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694d2f  mov rdi,[r12+0x1D8]
0x6694d37  movups [r12+0x1D0],xmm7
0x6694d40  test rdi,rdi
0x6694d43  je short 0x6694D70                            ; -> loc_6694d70
0x6694d45  lock dec dword ptr [rdi+8]
0x6694d49  jne short 0x6694D70                           ; -> loc_6694d70
0x6694d4b  mov rax,[rdi]
0x6694d4e  mov rax,[rax]
0x6694d51  mov rcx,rdi
0x6694d54  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694d5a  lock dec dword ptr [rdi+0xC]
0x6694d5e  jne short 0x6694D70                           ; -> loc_6694d70
0x6694d60  mov rax,[rdi]
0x6694d63  mov rax,[rax+8]
0x6694d67  mov rcx,rdi
0x6694d6a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694d70  lea rbx,[r12+0x278]
0x6694d78  mov rdi,[r12+8]
0x6694d7d  movups [r12],xmm7
0x6694d82  test rdi,rdi
0x6694d85  je short 0x6694DB2                            ; -> loc_6694db2
0x6694d87  lock dec dword ptr [rdi+8]
0x6694d8b  jne short 0x6694DB2                           ; -> loc_6694db2
0x6694d8d  mov rax,[rdi]
0x6694d90  mov rax,[rax]
0x6694d93  mov rcx,rdi
0x6694d96  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694d9c  lock dec dword ptr [rdi+0xC]
0x6694da0  jne short 0x6694DB2                           ; -> loc_6694db2
0x6694da2  mov rax,[rdi]
0x6694da5  mov rax,[rax+8]
0x6694da9  mov rcx,rdi
0x6694dac  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6694db2  mov dword ptr [rbp+0x4E0],0x3F800000
0x6694dbc  movups [rbp+0x4E4],xmm7
0x6694dc3  mov dword ptr [rbp+0x4F4],0x3F800000
0x6694dcd  movups [rbp+0x4F8],xmm7
0x6694dd4  mov dword ptr [rbp+0x508],0x3F800000
0x6694dde  movups [rbp+0x50C],xmm7
0x6694de5  movsd [rbp+0x51C],xmm6
0x6694ded  movups [rbp+0x524],xmm7
0x6694df4  mov dword ptr [rbp+0x534],0x3F800000
0x6694dfe  movups [rbp+0x538],xmm7
0x6694e05  mov dword ptr [rbp+0x548],0x3F800000
0x6694e0f  movups [rbp+0x54C],xmm7
0x6694e16  movsd [rbp+0x55C],xmm6
0x6694e1e  movups [rbp+0x564],xmm7
0x6694e25  mov dword ptr [rbp+0x574],0x3F800000
0x6694e2f  movups [rbp+0x578],xmm7
0x6694e36  mov dword ptr [rbp+0x588],0x3F800000
0x6694e40  movups [rbp+0x58C],xmm7
0x6694e47  movsd [rbp+0x59C],xmm6
0x6694e4f  movups [rbp+0x5A4],xmm7
0x6694e56  mov dword ptr [rbp+0x5B4],0x3F800000
0x6694e60  movups [rbp+0x5B8],xmm7
0x6694e67  mov dword ptr [rbp+0x5C8],0x3F800000
0x6694e71  movups [rbp+0x5CC],xmm7
0x6694e78  movsd [rbp+0x5DC],xmm6
0x6694e80  movups [rbp+0x5E4],xmm7
0x6694e87  mov dword ptr [rbp+0x5F4],0x3F800000
0x6694e91  movups [rbp+0x5F8],xmm7
0x6694e98  mov dword ptr [rbp+0x608],0x3F800000
0x6694ea2  movups [rbp+0x60C],xmm7
0x6694ea9  movsd [rbp+0x61C],xmm6
0x6694eb1  movups [rbp+0x624],xmm7
0x6694eb8  mov dword ptr [rbp+0x634],0x3F800000
0x6694ec2  movups [rbp+0x638],xmm7
0x6694ec9  mov dword ptr [rbp+0x648],0x3F800000
0x6694ed3  movups [rbp+0x64C],xmm7
0x6694eda  movsd [rbp+0x65C],xmm6
0x6694ee2  movups [rbp+0x664],xmm7
0x6694ee9  mov dword ptr [rbp+0x674],0x3F800000
0x6694ef3  movups [rbp+0x678],xmm7
0x6694efa  mov dword ptr [rbp+0x688],0x3F800000
0x6694f04  movups [rbp+0x68C],xmm7
0x6694f0b  movsd [rbp+0x69C],xmm6
0x6694f13  movups [rbp+0x6A4],xmm7
0x6694f1a  mov dword ptr [rbp+0x6B4],0x3F800000
0x6694f24  movups [rbp+0x6B8],xmm7
0x6694f2b  mov dword ptr [rbp+0x6C8],0x3F800000
0x6694f35  movups [rbp+0x6CC],xmm7
0x6694f3c  mov dword ptr [rbp+0x6DC],0x3F800000
0x6694f46  lea rdx,[rbp+0x4E0]
0x6694f4d  mov rcx,rbx
0x6694f50  call 0x675CAD0                                ; -> sub_675cad0
0x6694f55  mov byte ptr [r12+0x478],0
0x6694f5e  mov dword ptr [r12+0x278],0x3F800000
0x6694f6a  lea rax,[r12+0x27C]
0x6694f72  movups [rax],xmm7
0x6694f75  mov dword ptr [r12+0x28C],0x3F800000
0x6694f81  lea rax,[r12+0x290]
0x6694f89  movups [rax],xmm7
0x6694f8c  mov dword ptr [r12+0x2A0],0x3F800000
0x6694f98  lea rax,[r12+0x2A4]
0x6694fa0  movups [rax],xmm7
0x6694fa3  movsd [r12+0x2B4],xmm6
0x6694fad  lea rax,[r12+0x2BC]
0x6694fb5  movups [rax],xmm7
0x6694fb8  mov dword ptr [r12+0x2CC],0x3F800000
0x6694fc4  lea rax,[r12+0x2D0]
0x6694fcc  movups [rax],xmm7
0x6694fcf  mov dword ptr [r12+0x2E0],0x3F800000
0x6694fdb  lea rax,[r12+0x2E4]
0x6694fe3  movups [rax],xmm7
0x6694fe6  movsd [r12+0x2F4],xmm6
0x6694ff0  lea rax,[r12+0x2FC]
0x6694ff8  movups [rax],xmm7
0x6694ffb  mov dword ptr [r12+0x30C],0x3F800000
0x6695007  lea rax,[r12+0x310]
0x669500f  movups [rax],xmm7
0x6695012  mov dword ptr [r12+0x320],0x3F800000
0x669501e  lea rax,[r12+0x324]
0x6695026  movups [rax],xmm7
0x6695029  movsd [r12+0x334],xmm6
0x6695033  lea rax,[r12+0x33C]
0x669503b  movups [rax],xmm7
0x669503e  mov dword ptr [r12+0x34C],0x3F800000
0x669504a  lea rax,[r12+0x350]
0x6695052  movups [rax],xmm7
0x6695055  mov dword ptr [r12+0x360],0x3F800000
0x6695061  lea rax,[r12+0x364]
0x6695069  movups [rax],xmm7
0x669506c  movsd [r12+0x374],xmm6
0x6695076  lea rax,[r12+0x37C]
0x669507e  movups [rax],xmm7
0x6695081  mov dword ptr [r12+0x38C],0x3F800000
0x669508d  lea rax,[r12+0x390]
0x6695095  movups [rax],xmm7
0x6695098  mov dword ptr [r12+0x3A0],0x3F800000
0x66950a4  lea rax,[r12+0x3A4]
0x66950ac  movups [rax],xmm7
0x66950af  movsd [r12+0x3B4],xmm6
0x66950b9  lea rax,[r12+0x3BC]
0x66950c1  movups [rax],xmm7
0x66950c4  mov dword ptr [r12+0x3CC],0x3F800000
0x66950d0  lea rax,[r12+0x3D0]
0x66950d8  movups [rax],xmm7
0x66950db  mov dword ptr [r12+0x3E0],0x3F800000
0x66950e7  lea rax,[r12+0x3E4]
0x66950ef  movups [rax],xmm7
0x66950f2  movsd [r12+0x3F4],xmm6
0x66950fc  lea rax,[r12+0x3FC]
0x6695104  movups [rax],xmm7
0x6695107  mov dword ptr [r12+0x40C],0x3F800000
0x6695113  lea rax,[r12+0x410]
0x669511b  movups [rax],xmm7
0x669511e  mov dword ptr [r12+0x420],0x3F800000
0x669512a  lea rax,[r12+0x424]
0x6695132  movups [rax],xmm7
0x6695135  movsd [r12+0x434],xmm6
0x669513f  lea rax,[r12+0x43C]
0x6695147  movups [rax],xmm7
0x669514a  mov dword ptr [r12+0x44C],0x3F800000
0x6695156  lea rax,[r12+0x450]
0x669515e  movups [rax],xmm7
0x6695161  mov dword ptr [r12+0x460],0x3F800000
0x669516d  lea rax,[r12+0x464]
0x6695175  movups [rax],xmm7
0x6695178  mov dword ptr [r12+0x474],0x3F800000
0x6695184  mov rax,[rbp+0x4C0]
0x669518b  mov rcx,[rax+0x30]
0x669518f  and rcx,[rbp+0x4C8]
0x6695196  mov rdi,[rax+8]
0x669519a  mov rdx,[rax+0x18]
0x669519e  shl rcx,4
0x66951a2  mov rax,[rdx+rcx+8]
0x66951a7  cmp rax,rdi
0x66951aa  je 0x6695253                                  ; -> loc_6695253
0x66951b0  mov rcx,[rdx+rcx]
0x66951b4  mov rdx,0xFF00000000000000
0x66951be  and rdx,[rbp+0x748]
0x66951c5  mov r8,[rbp+0x478]
0x66951cc  shl r8,0x30
0x66951d0  or r8,rdx
0x66951d3  mov rdx,[rbp+0x4B8]
0x66951da  shl rdx,0x28
0x66951de  or rdx,r8
0x66951e1  mov r8,[rbp+0x758]
0x66951e8  shl r8,0x20
0x66951ec  or r8,rdx
0x66951ef  mov rdx,[rbp+0x750]
0x66951f6  shl edx,0x18
0x66951f9  or rdx,r8
0x66951fc  mov r8,[rbp+0x4B0]
0x6695203  shl r8d,0x10
0x6695207  or r8,rdx
0x669520a  mov rdx,rsi
0x669520d  shl edx,8
0x6695210  or rdx,r8
0x6695213  or rdx,r14
0x6695216  mov r8,[rbp+0x770]
0x669521d  cmp rdx,[rax+0x10]
0x6695221  jne short 0x669524B                           ; -> loc_669524b
0x6695223  jmp short 0x669523A                           ; -> loc_669523a
0x6695225  nop [rax+rax]
0x6695230  mov rax,[rax+8]
0x6695234  cmp rdx,[rax+0x10]
0x6695238  jne short 0x669524B                           ; -> loc_669524b
0x669523a  cmp r13w,[rax+0x18]
0x669523f  jne short 0x669524B                           ; -> loc_669524b
0x6695241  cmp r8,[rax+0x20]
0x6695245  je 0x6697840                                  ; -> sub_6697840
0x669524b  cmp rax,rcx
0x669524e  jne short 0x6695230                           ; -> loc_6695230
0x6695250  mov rdi,rax
0x6695253  mov rax,0x555555555555555
0x669525d  mov rcx,[rbp+0x4C0]
0x6695264  cmp [rcx+0x10],rax
0x6695268  je 0x6697A5F                                  ; -> sub_6697a5f
0x669526e  lea rax,[rcx+8]
0x6695272  mov [rbp+0x4E0],rax
0x6695279  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6695280  mov rax,[rcx]
0x6695283  mov rax,[rax+8]
0x6695287  mov edx,0x30
0x669528c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6695292  nop
0x6695293  mov rbx,rax
0x6695296  test rax,rax
0x6695299  je 0x66977F1                                  ; -> sub_66977f1
0x669529f  mov rax,0xFF00000000000000
0x66952a9  mov rcx,[rbp+0x748]
0x66952b0  and rcx,rax
0x66952b3  mov rax,[rbp+0x478]
0x66952ba  shl rax,0x30
0x66952be  or rax,rcx
0x66952c1  mov rcx,[rbp+0x4B8]
0x66952c8  shl rcx,0x28
0x66952cc  or rcx,rax
0x66952cf  mov rax,[rbp+0x758]
0x66952d6  shl rax,0x20
0x66952da  or rax,rcx
0x66952dd  mov rcx,[rbp+0x750]
0x66952e4  shl ecx,0x18
0x66952e7  or rcx,rax
0x66952ea  mov rax,[rbp+0x4B0]
0x66952f1  shl eax,0x10
0x66952f4  or rax,rcx
0x66952f7  shl esi,8
0x66952fa  or rsi,rax
0x66952fd  or rsi,r14
0x6695300  mov [rbp+0x4E8],rbx
0x6695307  mov [rbx+0x10],rsi
0x669530b  mov [rbx+0x18],r13w
0x6695310  mov rax,[rbp+0x770]
0x6695317  mov [rbx+0x20],rax
0x669531b  mov qword ptr [rbp-0x50],0
0x6695323  mov [rbx+0x28],r12
0x6695327  mov r14,[rbp+0x4C0]
0x669532e  mov rax,[r14+0x10]
0x6695332  inc rax
0x6695335  js short 0x669533E                            ; -> loc_669533e
0x6695337  cvtsi2ss xmm0,rax
0x669533c  jmp short 0x6695353                           ; -> loc_6695353
0x669533e  mov rcx,rax
0x6695341  shr rcx,1
0x6695344  and eax,1
0x6695347  or rax,rcx
0x669534a  cvtsi2ss xmm0,rax
0x669534f  addss xmm0,xmm0
0x6695353  movss xmm1,[r14]
0x6695358  mov r13,[r14+0x38]
0x669535c  test r13,r13
0x669535f  js short 0x6695368                            ; -> loc_6695368
0x6695361  cvtsi2ss xmm2,r13
0x6695366  jmp short 0x6695380                           ; -> loc_6695380
0x6695368  mov rax,r13
0x669536b  shr rax,1
0x669536e  mov ecx,r13d
0x6695371  and ecx,1
0x6695374  or rcx,rax
0x6695377  cvtsi2ss xmm2,rcx
0x669537c  addss xmm2,xmm2
0x6695380  movaps xmm3,xmm0
0x6695383  divss xmm3,xmm2
0x6695387  ucomiss xmm3,xmm1
0x669538a  jbe 0x66958A4                                 ; -> loc_66958a4
0x6695390  divss xmm0,xmm1
0x6695394  call 0xEEC73F0                                ; -> sub_eec73f0
0x6695399  cvttss2si rax,xmm0
0x669539e  mov rcx,rax
0x66953a1  subss xmm0,[0xEEE6700]                        ; [data_eee6700]
0x66953a9  cvttss2si rdx,xmm0
0x66953ae  sar rcx,0x3F
0x66953b2  and rdx,rcx
0x66953b5  or rdx,rax
0x66953b8  cmp rdx,9
0x66953bc  mov eax,8
0x66953c1  cmovae rax,rdx
0x66953c5  cmp r13,rax
0x66953c8  jae short 0x66953E7                           ; -> loc_66953e7
0x66953ca  lea rcx,[r13*8]
0x66953d2  cmp rcx,rax
0x66953d5  cmovbe rcx,rax
0x66953d9  cmp r13,0x200
0x66953e0  cmovae rcx,rax
0x66953e4  mov r13,rcx
0x66953e7  mov rax,0x800000000000001
0x66953f1  cmp r13,rax
0x66953f4  jae 0x6697A8C                                 ; -> sub_6697a8c
0x66953fa  lea rax,[r13-1]
0x66953fe  or rax,1
0x6695402  bsr rcx,rax
0x6695406  inc rcx
0x6695409  mov edi,1
0x669540e  shl rdi,cl
0x6695411  mov r9d,2
0x6695417  shl r9,cl
0x669541a  mov rsi,[r14+8]
0x669541e  mov rdx,[r14+0x18]
0x6695422  mov rax,[r14+0x20]
0x6695426  mov r8,rax
0x6695429  sub r8,rdx
0x669542c  mov r10,r8
0x669542f  sar r10,3
0x6695433  cmp r10,r9
0x6695436  jae short 0x6695481                           ; -> loc_6695481
0x6695438  mov r12d,0x10
0x669543e  shl r12,cl
0x6695441  cmp r13,0x81
0x6695448  jb short 0x66954AA                            ; -> loc_66954aa
0x669544a  lea rdx,[r12+0x27]
0x669544f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6695456  mov rax,[rcx]
0x6695459  mov rax,[rax+8]
0x669545d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6695463  nop
0x6695464  mov r13,rax
0x6695467  test rax,rax
0x669546a  je 0x669781F                                  ; -> sub_669781f
0x6695470  mov rax,r13
0x6695473  add r13,0x27
0x6695477  and r13,0xFFFFFFFFFFFFFFE0
0x669547b  mov [r13-8],rax
0x669547f  jmp short 0x66954CE                           ; -> loc_66954ce
0x6695481  cmp rdx,rax
0x6695484  mov r13,0xCBF29CE484222325
0x669548e  je 0x66955EC                                  ; -> loc_66955ec
0x6695494  add r8,0xFFFFFFFFFFFFFFF8
0x6695498  cmp r8,0x18
0x669549c  jae 0x669559E                                 ; -> loc_669559e
0x66954a2  mov rcx,rdx
0x66954a5  jmp 0x66955E0                                 ; -> loc_66955e0
0x66954aa  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x66954b1  mov rax,[rcx]
0x66954b4  mov rax,[rax+8]
0x66954b8  mov rdx,r12
0x66954bb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x66954c1  nop
0x66954c2  mov r13,rax
0x66954c5  test rax,rax
0x66954c8  je 0x669782F                                  ; -> sub_669782f
0x66954ce  mov rcx,[r14+0x18]
0x66954d2  mov rdx,[r14+0x28]
0x66954d6  sub rdx,rcx
0x66954d9  je short 0x6695505                            ; -> loc_6695505
0x66954db  cmp rdx,0x1000
0x66954e2  jb short 0x6695500                            ; -> loc_6695500
0x66954e4  mov rax,[rcx-8]
0x66954e8  add rcx,0xFFFFFFFFFFFFFFF8
0x66954ec  sub rcx,rax
0x66954ef  cmp rcx,0x20
0x66954f3  jae 0x6697A72                                 ; -> sub_6697a72
0x66954f9  add rdx,0x27
0x66954fd  mov rcx,rax
0x6695500  call 0xE935700                                ; -> sub_e935700
0x6695505  mov [r14+0x18],r13
0x6695509  lea rax,[r12+r13]
0x669550d  mov [r14+0x20],rax
0x6695511  mov [r14+0x28],rax
0x6695515  add r12,0xFFFFFFFFFFFFFFF8
0x6695519  cmp r12,0x18
0x669551d  jae short 0x669552E                           ; -> loc_669552e
0x669551f  mov rcx,r13
0x6695522  mov r13,0xCBF29CE484222325
0x669552c  jmp short 0x6695590                           ; -> loc_6695590
0x669552e  shr r12,3
0x6695532  inc r12
0x6695535  mov rdx,r12
0x6695538  and rdx,0xFFFFFFFFFFFFFFFC
0x669553c  lea rcx,[rdx*8]
0x6695544  add rcx,r13
0x6695547  movq xmm0,rsi
0x669554c  pshufd xmm0,xmm0,0x44
0x6695551  xor r8d,r8d
0x6695554  nop [rax+rax]
0x6695560  movdqu [r13+r8*8],xmm0
0x6695567  movdqu [r13+r8*8+0x10],xmm0
0x669556e  add r8,4
0x6695572  cmp rdx,r8
0x6695575  jne short 0x6695560                           ; -> loc_6695560
0x6695577  cmp r12,rdx
0x669557a  mov r13,0xCBF29CE484222325
0x6695584  je short 0x66955EC                            ; -> loc_66955ec
0x6695586  nop [rax+rax]
0x6695590  mov [rcx],rsi
0x6695593  add rcx,8
0x6695597  cmp rcx,rax
0x669559a  jne short 0x6695590                           ; -> loc_6695590
0x669559c  jmp short 0x66955EC                           ; -> loc_66955ec
0x669559e  shr r8,3
0x66955a2  inc r8
0x66955a5  mov r9,r8
0x66955a8  and r9,0xFFFFFFFFFFFFFFFC
0x66955ac  lea rcx,[rdx+r9*8]
0x66955b0  movq xmm0,rsi
0x66955b5  pshufd xmm0,xmm0,0x44
0x66955ba  xor r10d,r10d
0x66955bd  nop [rax]
0x66955c0  movdqu [rdx+r10*8],xmm0
0x66955c6  movdqu [rdx+r10*8+0x10],xmm0
0x66955cd  add r10,4
0x66955d1  cmp r9,r10
0x66955d4  jne short 0x66955C0                           ; -> loc_66955c0
0x66955d6  cmp r8,r9
0x66955d9  je short 0x66955EC                            ; -> loc_66955ec
0x66955db  nop [rax+rax]
0x66955e0  mov [rcx],rsi
0x66955e3  add rcx,8
0x66955e7  cmp rcx,rax
0x66955ea  jne short 0x66955E0                           ; -> loc_66955e0
0x66955ec  lea rcx,[rdi-1]
0x66955f0  mov [r14+0x30],rcx
0x66955f4  mov [r14+0x38],rdi
0x66955f8  mov rdi,[r14+8]
0x66955fc  mov rax,[rdi]
0x66955ff  cmp rax,rsi
0x6695602  je 0x6695842                                  ; -> loc_6695842
0x6695608  mov ecx,0x9E3779B9
0x669560d  jmp short 0x669563F                           ; -> loc_669563f
0x669560f  nop
0x6695610  mov r11,[rdx+8]
0x6695614  mov [r11],rax
0x6695617  mov rdi,[rax+8]
0x669561b  mov [rdi],r10
0x669561e  mov r12,[r10+8]
0x6695622  mov [r12],rdx
0x6695626  mov [r10+8],rdi
0x669562a  mov [rax+8],r11
0x669562e  mov [rdx+8],r12
0x6695632  mov [r9+r8],rdx
0x6695636  cmp rax,rsi
0x6695639  je 0x669583A                                  ; -> loc_669583a
0x669563f  mov rdx,rax
0x6695642  mov rax,[rax]
0x6695645  movzx r8d,byte ptr [rdx+0x10]
0x669564a  xor r8,r13
0x669564d  imul r8,r15
0x6695651  movzx r9d,byte ptr [rdx+0x11]
0x6695656  xor r9,r8
0x6695659  imul r9,r15
0x669565d  movzx r8d,byte ptr [rdx+0x12]
0x6695662  xor r8,r9
0x6695665  imul r8,r15
0x6695669  movzx r9d,byte ptr [rdx+0x13]
0x669566e  xor r9,r8
0x6695671  imul r9,r15
0x6695675  movzx r8d,byte ptr [rdx+0x14]
0x669567a  xor r8,r9
0x669567d  imul r8,r15
0x6695681  movzx r9d,byte ptr [rdx+0x15]
0x6695686  xor r9,r8
0x6695689  imul r9,r15
0x669568d  movzx r10d,byte ptr [rdx+0x16]
0x6695692  xor r10,r9
0x6695695  imul r10,r15
0x6695699  movzx r8d,byte ptr [rdx+0x17]
0x669569e  xor r8,r10
0x66956a1  imul r8,r15
0x66956a5  add r8,rcx
0x66956a8  movzx r9d,byte ptr [rdx+0x18]
0x66956ad  xor r9,r13
0x66956b0  imul r9,r15
0x66956b4  movzx r10d,byte ptr [rdx+0x19]
0x66956b9  xor r10,r9
0x66956bc  imul r10,r15
0x66956c0  mov r11,r8
0x66956c3  shl r11,6
0x66956c7  add r11,r10
0x66956ca  mov r9,r8
0x66956cd  shr r9,2
0x66956d1  add r9,rcx
0x66956d4  add r9,r11
0x66956d7  xor r9,r8
0x66956da  movzx r8d,byte ptr [rdx+0x20]
0x66956df  xor r8,r13
0x66956e2  imul r8,r15
0x66956e6  movzx r10d,byte ptr [rdx+0x21]
0x66956eb  xor r10,r8
0x66956ee  imul r10,r15
0x66956f2  movzx r8d,byte ptr [rdx+0x22]
0x66956f7  xor r8,r10
0x66956fa  imul r8,r15
0x66956fe  movzx r10d,byte ptr [rdx+0x23]
0x6695703  xor r10,r8
0x6695706  imul r10,r15
0x669570a  movzx r8d,byte ptr [rdx+0x24]
0x669570f  xor r8,r10
0x6695712  imul r8,r15
0x6695716  movzx r10d,byte ptr [rdx+0x25]
0x669571b  xor r10,r8
0x669571e  imul r10,r15
0x6695722  movzx r11d,byte ptr [rdx+0x26]
0x6695727  xor r11,r10
0x669572a  imul r11,r15
0x669572e  movzx r8d,byte ptr [rdx+0x27]
0x6695733  xor r8,r11
0x6695736  imul r8,r15
0x669573a  mov r10,r9
0x669573d  shl r10,6
0x6695741  mov r11,r9
0x6695744  shr r11,2
0x6695748  add r11,r10
0x669574b  add r8,rcx
0x669574e  add r8,r11
0x6695751  xor r8,r9
0x6695754  and r8,[r14+0x30]
0x6695758  mov r9,[r14+0x18]
0x669575c  shl r8,4
0x6695760  mov r11,[r9+r8]
0x6695764  cmp r11,rsi
0x6695767  je 0x6695800                                  ; -> loc_6695800
0x669576d  mov r10,[r9+r8+8]
0x6695772  mov rdi,[rdx+0x10]
0x6695776  cmp rdi,[r10+0x10]
0x669577a  jne short 0x66957A0                           ; -> loc_66957a0
0x669577c  movzx r12d,word ptr [rdx+0x18]
0x6695781  cmp r12w,[r10+0x18]
0x6695786  jne short 0x66957A0                           ; -> loc_66957a0
0x6695788  mov r12,[rdx+0x20]
0x669578c  cmp r12,[r10+0x20]
0x6695790  je short 0x669580E                            ; -> loc_669580e
0x6695792  nop [rax+rax]
0x66957a0  cmp r11,r10
0x66957a3  je 0x6695610                                  ; -> loc_6695610
0x66957a9  mov r10,[r10+8]
0x66957ad  cmp rdi,[r10+0x10]
0x66957b1  jne short 0x66957A0                           ; -> loc_66957a0
0x66957b3  movzx r12d,word ptr [rdx+0x18]
0x66957b8  cmp r12w,[r10+0x18]
0x66957bd  jne short 0x66957A0                           ; -> loc_66957a0
0x66957bf  mov r12,[rdx+0x20]
0x66957c3  cmp r12,[r10+0x20]
0x66957c7  jne short 0x66957A0                           ; -> loc_66957a0
0x66957c9  mov r8,[r10]
0x66957cc  mov r9,[rdx+8]
0x66957d0  mov [r9],rax
0x66957d3  mov r10,[rax+8]
0x66957d7  mov [r10],r8
0x66957da  mov r11,[r8+8]
0x66957de  mov [r11],rdx
0x66957e1  mov [r8+8],r10
0x66957e5  mov [rax+8],r9
0x66957e9  mov [rdx+8],r11
0x66957ed  jmp 0x6695636                                 ; -> loc_6695636
0x66957f2  nop [rax+rax]
0x6695800  mov [r9+r8],rdx
0x6695804  mov [r9+r8+8],rdx
0x6695809  jmp 0x6695636                                 ; -> loc_6695636
0x669580e  mov r10,[r10]
0x6695811  cmp r10,rdx
0x6695814  je short 0x6695804                            ; -> loc_6695804
0x6695816  mov r11,[rdx+8]
0x669581a  mov [r11],rax
0x669581d  mov rdi,[rax+8]
0x6695821  mov [rdi],r10
0x6695824  mov r12,[r10+8]
0x6695828  mov [r12],rdx
0x669582c  mov [r10+8],rdi
0x6695830  mov [rax+8],r11
0x6695834  mov [rdx+8],r12
0x6695838  jmp short 0x6695804                           ; -> loc_6695804
0x669583a  mov rdi,[r14+8]
0x669583e  mov rcx,[r14+0x30]
0x6695842  and rcx,[rbp+0x4C8]
0x6695849  mov rdx,[r14+0x18]
0x669584d  shl rcx,4
0x6695851  mov rax,[rdx+rcx+8]
0x6695856  cmp rax,rdi
0x6695859  je short 0x66958A4                            ; -> loc_66958a4
0x669585b  mov rcx,[rdx+rcx]
0x669585f  mov rdx,[rbx+0x10]
0x6695863  movzx r8d,word ptr [rbx+0x18]
0x6695868  mov r9,[rbx+0x20]
0x669586c  cmp rdx,[rax+0x10]
0x6695870  jne short 0x6695897                           ; -> loc_6695897
0x6695872  jmp short 0x669588A                           ; -> loc_669588a
0x6695874  nop [rax+rax]
0x6695880  mov rax,[rax+8]
0x6695884  cmp rdx,[rax+0x10]
0x6695888  jne short 0x6695897                           ; -> loc_6695897
0x669588a  cmp r8w,[rax+0x18]
0x669588f  jne short 0x6695897                           ; -> loc_6695897
0x6695891  cmp r9,[rax+0x20]
0x6695895  je short 0x66958A1                            ; -> loc_66958a1
0x6695897  cmp rax,rcx
0x669589a  jne short 0x6695880                           ; -> loc_6695880
0x669589c  mov rdi,rax
0x669589f  jmp short 0x66958A4                           ; -> loc_66958a4
0x66958a1  mov rdi,[rax]
0x66958a4  mov qword ptr [rbp+0x4E8],0
0x66958af  mov rcx,[rdi+8]
0x66958b3  inc qword ptr [r14+0x10]
0x66958b7  mov [rbx],rdi
0x66958ba  mov [rbx+8],rcx
0x66958be  mov [rcx],rbx
0x66958c1  mov [rdi+8],rbx
0x66958c5  mov rax,[r14+0x18]
0x66958c9  mov r8,[rbp+0x4C8]
0x66958d0  and r8,[r14+0x30]
0x66958d4  shl r8,4
0x66958d8  mov rdx,[rax+r8]
0x66958dc  cmp rdx,[r14+8]
0x66958e0  je short 0x66958F0                            ; -> loc_66958f0
0x66958e2  cmp rdx,rdi
0x66958e5  je short 0x66958FB                            ; -> loc_66958fb
0x66958e7  cmp [rax+r8+8],rcx
0x66958ec  jne short 0x66958FF                           ; -> loc_66958ff
0x66958ee  jmp short 0x66958F4                           ; -> loc_66958f4
0x66958f0  mov [rax+r8],rbx
0x66958f4  mov [rax+r8+8],rbx
0x66958f9  jmp short 0x66958FF                           ; -> loc_66958ff
0x66958fb  mov [rax+r8],rbx
0x66958ff  mov rax,[rbp+0x760]
0x6695906  mov rax,[rax+0x10]
0x669590a  cmp byte ptr [rax+0xA88],1
0x6695911  jne short 0x6695925                           ; -> loc_6695925
0x6695913  mov rax,[rax+0xA80]
0x669591a  mov rcx,[rbx+0x28]
0x669591e  mov [rcx+0x270],rax
0x6695925  mov rax,[rbp+0x768]
0x669592c  mov rax,[rax+0xC0]
0x6695933  cmp rax,0xFFFFFFFFFFFFFFFF
0x6695937  je 0x6697891                                  ; -> sub_6697891
0x669593d  mov rcx,[rbx+0x28]
0x6695941  test rax,rax
0x6695944  je 0x6695AD3                                  ; -> loc_6695ad3
0x669594a  lea rdx,[rcx+0x278]
0x6695951  mov r8,[rbp+0x768]
0x6695958  mov r8,[r8+0xC8]
0x669595f  mov r9,rax
0x6695962  shl r9,6
0x6695966  add r9,rcx
0x6695969  add r9,0x278
0x6695970  xor r10d,r10d
0x6695973  movss xmm0,[rdx+r10]
0x6695979  ucomiss xmm0,[r8+r10]
0x669597e  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695984  jp 0x6695AE1                                  ; -> loc_6695ae1
0x669598a  lea r11,[rdx+r10]
0x669598e  movss xmm0,[r11+4]
0x6695994  ucomiss xmm0,[r8+r10+4]
0x669599a  jne 0x6695AE1                                 ; -> loc_6695ae1
0x66959a0  jp 0x6695AE1                                  ; -> loc_6695ae1
0x66959a6  movss xmm0,[r11+8]
0x66959ac  ucomiss xmm0,[r8+r10+8]
0x66959b2  jne 0x6695AE1                                 ; -> loc_6695ae1
0x66959b8  jp 0x6695AE1                                  ; -> loc_6695ae1
0x66959be  movss xmm0,[r11+0xC]
0x66959c4  ucomiss xmm0,[r8+r10+0xC]
0x66959ca  jne 0x6695AE1                                 ; -> loc_6695ae1
0x66959d0  jp 0x6695AE1                                  ; -> loc_6695ae1
0x66959d6  movss xmm0,[r11+0x10]
0x66959dc  ucomiss xmm0,[r8+r10+0x10]
0x66959e2  jne 0x6695AE1                                 ; -> loc_6695ae1
0x66959e8  jp 0x6695AE1                                  ; -> loc_6695ae1
0x66959ee  movss xmm0,[r11+0x14]
0x66959f4  ucomiss xmm0,[r8+r10+0x14]
0x66959fa  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695a00  jp 0x6695AE1                                  ; -> loc_6695ae1
0x6695a06  movss xmm0,[r11+0x18]
0x6695a0c  ucomiss xmm0,[r8+r10+0x18]
0x6695a12  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695a18  jp 0x6695AE1                                  ; -> loc_6695ae1
0x6695a1e  movss xmm0,[r11+0x1C]
0x6695a24  ucomiss xmm0,[r8+r10+0x1C]
0x6695a2a  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695a30  jp 0x6695AE1                                  ; -> loc_6695ae1
0x6695a36  movss xmm0,[r11+0x20]
0x6695a3c  ucomiss xmm0,[r8+r10+0x20]
0x6695a42  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695a48  jp 0x6695AE1                                  ; -> loc_6695ae1
0x6695a4e  movss xmm0,[r11+0x24]
0x6695a54  ucomiss xmm0,[r8+r10+0x24]
0x6695a5a  jne 0x6695AE1                                 ; -> loc_6695ae1
0x6695a60  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695a62  movss xmm0,[r11+0x28]
0x6695a68  ucomiss xmm0,[r8+r10+0x28]
0x6695a6e  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695a70  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695a72  movss xmm0,[r11+0x2C]
0x6695a78  ucomiss xmm0,[r8+r10+0x2C]
0x6695a7e  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695a80  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695a82  movss xmm0,[r11+0x30]
0x6695a88  ucomiss xmm0,[r8+r10+0x30]
0x6695a8e  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695a90  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695a92  movss xmm0,[r11+0x34]
0x6695a98  ucomiss xmm0,[r8+r10+0x34]
0x6695a9e  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695aa0  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695aa2  movss xmm0,[r11+0x38]
0x6695aa8  ucomiss xmm0,[r8+r10+0x38]
0x6695aae  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695ab0  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695ab2  movss xmm0,[r11+0x3C]
0x6695ab8  ucomiss xmm0,[r8+r10+0x3C]
0x6695abe  jne short 0x6695AE1                           ; -> loc_6695ae1
0x6695ac0  jp short 0x6695AE1                            ; -> loc_6695ae1
0x6695ac2  add r10,0x40
0x6695ac6  add r11,0x40
0x6695aca  cmp r11,r9
0x6695acd  jne 0x6695973                                 ; -> loc_6695973
0x6695ad3  movzx edi,byte ptr [rcx+0x478]
0x6695ada  mov r15b,1
0x6695add  xor esi,esi
0x6695adf  jmp short 0x6695B16                           ; -> loc_6695b16
0x6695ae1  movzx edi,byte ptr [rcx+0x478]
0x6695ae8  mov [rbp+0x200],rax
0x6695aef  mov [rbp+0x208],r8
0x6695af6  test r8,r8
0x6695af9  je 0x6697891                                  ; -> sub_6697891
0x6695aff  lea rcx,[rbp+0x200]
0x6695b06  call 0x6698060                                ; -> sub_6698060
0x6695b0b  nop
0x6695b0c  mov rcx,[rbx+0x28]
0x6695b10  mov sil,1
0x6695b13  xor r15d,r15d
0x6695b16  mov r14,[rcx+0x1C0]
0x6695b1d  test r14,r14
0x6695b20  je 0x6695BAF                                  ; -> loc_6695baf
0x6695b26  mov eax,[0x129C13BC]                          ; [data_129c13bc]
0x6695b2c  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6695b32  mov rdx,gs:[0x58]
0x6695b3b  mov rcx,[rdx+rcx*8]
0x6695b3f  cmp eax,[rcx+4]
0x6695b45  jg 0x66978C6                                  ; -> sub_66978c6
0x6695b4b  lock inc word ptr [r14+0x10]
0x6695b51  movzx eax,byte ptr [r14+0x12]
0x6695b56  and r15b,al
0x6695b59  xor r15b,1
0x6695b5d  or r15b,dil
0x6695b60  mov [rbp+0x770],r15d
0x6695b67  mov rcx,[rbx+0x28]
0x6695b6b  mov rdi,[rcx+0x1C0]
0x6695b72  test rdi,rdi
0x6695b75  je short 0x6695BB7                            ; -> loc_6695bb7
0x6695b77  mov eax,[0x129C13BC]                          ; [data_129c13bc]
0x6695b7d  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6695b83  mov rdx,gs:[0x58]
0x6695b8c  mov rcx,[rdx+rcx*8]
0x6695b90  cmp eax,[rcx+4]
0x6695b96  jg 0x66979F3                                  ; -> sub_66979f3
0x6695b9c  lock inc word ptr [rdi+0x10]
0x6695ba1  movzx eax,byte ptr [rdi+0x12]
0x6695ba5  test al,1
0x6695ba7  jne short 0x6695BD4                           ; -> loc_6695bd4
0x6695ba9  mov rcx,[rbx+0x28]
0x6695bad  jmp short 0x6695BB7                           ; -> loc_6695bb7
0x6695baf  mov al,1
0x6695bb1  mov [rbp+0x770],eax
0x6695bb7  mov edx,0x1D8
0x6695bbc  mov rax,[rbp+0x768]
0x6695bc3  add rdx,[rax+0xB0]
0x6695bca  add rcx,0x10
0x6695bce  call 0x4DED000                                ; -> sub_4ded000
0x6695bd3  nop
0x6695bd4  test byte ptr [rbp+0x770],1
0x6695bdb  je short 0x6695BE8                            ; -> loc_6695be8
0x6695bdd  mov rax,[rbx+0x28]
0x6695be1  mov [rax+0x478],sil
0x6695be8  mov rax,[rbp+0x768]
0x6695bef  mov eax,[rax+0xB8]
0x6695bf5  mov rsi,[rbx+0x28]
0x6695bf9  xor r14d,r14d
0x6695bfc  cmp byte ptr [rsi+0x1E4],0
0x6695c03  je short 0x6695C0C                            ; -> loc_6695c0c
0x6695c05  mov r14d,[rsi+0x1E0]
0x6695c0c  test eax,eax
0x6695c0e  jle short 0x6695C24                           ; -> loc_6695c24
0x6695c10  mov eax,eax
0x6695c12  mov r14d,0xAAAAAAAB
0x6695c18  imul r14,rax
0x6695c1c  shr r14,0x20
0x6695c20  and r14d,0xFFFFFFFE
0x6695c24  test r14d,r14d
0x6695c27  je short 0x6695C6E                            ; -> loc_6695c6e
0x6695c29  mov rax,[rbp+0x768]
0x6695c30  mov rax,[rax+0x140]
0x6695c37  lea rcx,[rax+0x10]
0x6695c3b  test rax,rax
0x6695c3e  lea r12,[0x1232E708]                          ; [data_1232e708]
0x6695c45  cmovne r12,rcx
0x6695c49  xorps xmm0,xmm0
0x6695c4c  movaps [rbp+0x490],xmm0
0x6695c53  movaps [rbp+0x480],xmm0
0x6695c5a  mov r13,[r12+0x18]
0x6695c5f  cmp qword ptr [r12+0x20],0x10
0x6695c65  jb short 0x6695C7E                            ; -> loc_6695c7e
0x6695c67  mov r12,[r12+8]
0x6695c6c  jmp short 0x6695C82                           ; -> loc_6695c82
0x6695c6e  mov rsi,[rbp+0x470]
0x6695c75  mov byte ptr [rsi+8],0
0x6695c79  jmp 0x66976D9                                 ; -> sub_66976d9
0x6695c7e  add r12,8
0x6695c82  test r13,r13
0x6695c85  js 0x66978FC                                  ; -> sub_66978fc
0x6695c8b  cmp r13,0xF
0x6695c8f  ja short 0x6695CB4                            ; -> loc_6695cb4
0x6695c91  mov [rbp+0x490],r13
0x6695c98  mov qword ptr [rbp+0x498],0xF
0x6695ca3  movups xmm0,[r12]
0x6695ca8  movaps [rbp+0x480],xmm0
0x6695caf  jmp 0x6695D55                                 ; -> loc_6695d55
0x6695cb4  mov r15,r14
0x6695cb7  mov rdx,r13
0x6695cba  or rdx,0xF
0x6695cbe  cmp rdx,0x17
0x6695cc2  mov r14d,0x16
0x6695cc8  cmovae r14,rdx
0x6695ccc  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
0x6695cd3  mov rax,[rcx]
0x6695cd6  mov rax,[rax+8]
0x6695cda  cmp rdx,0xFFF
0x6695ce1  jb short 0x6695D0E                            ; -> loc_6695d0e
0x6695ce3  lea rsi,[r14+0x28]
0x6695ce7  mov rdx,rsi
0x6695cea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6695cf0  nop
0x6695cf1  mov rdi,rax
0x6695cf4  test rax,rax
0x6695cf7  je 0x6697801                                  ; -> sub_6697801
0x6695cfd  mov rax,rdi
0x6695d00  add rdi,0x27
0x6695d04  and rdi,0xFFFFFFFFFFFFFFE0
0x6695d08  mov [rdi-8],rax
0x6695d0c  jmp short 0x6695D28                           ; -> loc_6695d28
0x6695d0e  lea rsi,[r14+1]
0x6695d12  mov rdx,rsi
0x6695d15  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x6695d1b  nop
0x6695d1c  mov rdi,rax
0x6695d1f  test rax,rax
0x6695d22  je 0x669780F                                  ; -> sub_669780f
0x6695d28  mov [rbp+0x480],rdi
0x6695d2f  mov [rbp+0x490],r13
0x6695d36  mov [rbp+0x498],r14
0x6695d3d  inc r13
0x6695d40  mov rcx,rdi
0x6695d43  mov rdx,r12
0x6695d46  mov r8,r13
0x6695d49  call 0xEEC6EC0                                ; -> sub_eec6ec0
0x6695d4e  mov rsi,[rbx+0x28]
0x6695d52  mov r14,r15
0x6695d55  mov rax,[rbp+0x768]
0x6695d5c  mov r13,[rax+0xB0]
0x6695d63  mov rdi,[r13+0x1B0]
0x6695d6a  test rdi,rdi
0x6695d6d  je 0x669610D                                  ; -> loc_669610d
0x6695d73  mov eax,[0x129C13BC]                          ; [data_129c13bc]
0x6695d79  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6695d7f  mov rdx,gs:[0x58]
0x6695d88  mov rcx,[rdx+rcx*8]
0x6695d8c  cmp eax,[rcx+4]
0x6695d92  jg 0x6697A29                                  ; -> sub_6697a29
0x6695d98  lock inc word ptr [rdi+0x10]
0x6695d9d  movzx eax,byte ptr [rdi+0x12]
0x6695da1  test al,1
0x6695da3  je 0x669610D                                  ; -> loc_669610d
0x6695da9  mov rdi,[rsi+0x1C0]
0x6695db0  test rdi,rdi
0x6695db3  je 0x669610D                                  ; -> loc_669610d
0x6695db9  mov eax,[0x129C13BC]                          ; [data_129c13bc]
0x6695dbf  mov ecx,[0x128767C8]                          ; [data_128767c8]
0x6695dc5  mov rdx,gs:[0x58]
0x6695dce  mov rcx,[rdx+rcx*8]
0x6695dd2  cmp eax,[rcx+4]
0x6695dd8  jg 0x6697A9F                                  ; -> sub_6697a9f
0x6695dde  lock inc word ptr [rdi+0x10]
0x6695de3  movzx eax,byte ptr [rdi+0x12]
0x6695de7  test al,1
0x6695de9  je 0x669610D                                  ; -> loc_669610d
0x6695def  mov rax,[r13+0x1B0]
0x6695df6  test rax,rax
0x6695df9  je short 0x6695DFF                            ; -> loc_6695dff
0x6695dfb  movzx eax,word ptr [rax+0x10]
0x6695dff  mov rax,[r13+0x1B8]
0x6695e06  test rax,rax
0x6695e09  je short 0x6695E18                            ; -> loc_6695e18
0x6695e0b  lock inc dword ptr [rax+8]
0x6695e0f  mov rdi,[r13+0x1B8]
0x6695e16  jmp short 0x6695E1A                           ; -> loc_6695e1a
0x6695e18  xor edi,edi
0x6695e1a  mov rax,[r13+0x1B0]
0x6695e21  test rax,rax
0x6695e24  je short 0x6695E31                            ; -> loc_6695e31
0x6695e26  mov r12,[rax+0x18]
0x6695e2a  test rdi,rdi
0x6695e2d  jne short 0x6695E39                           ; -> loc_6695e39
0x6695e2f  jmp short 0x6695E64                           ; -> loc_6695e64

#endif

// 0x6694660..0x6695E30
void sub_6694660_c00_step(ChunkState_6694660_c00& st) {
    (void)st;
}

LIFT_FN(sub_6694660_c00_step, "sub_6694660_c00", 0x6694660, native::sub_6694660_c00_step, nullptr);

static_assert(sizeof(void*) == 8, "x64");
} // namespace native
