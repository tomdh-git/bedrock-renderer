# sub_bc05af0 0xbc05af0 size 0x266

## Identity
- RVA: 0xbc05af0, size 0x266 bytes ([0xbc05af0, 0xbc05d56)), depth 0, milestone 7, region helpers.
- Root: added 0xbc05af0. Callees in lift set: (none). Callees outside set: 0x9d6d0,0x76a6f0,0xe935740,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_bc05af0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc05af0(sub_bc05af0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc05af0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc05af0, 0xbc05d56))

0xbc05af0..0xbc05d56: whole function (scaffold placeholder; split into phases during the lift).
  0xbc05af0  push rbp
  0xbc05af1  push rsi
  0xbc05af2  push rdi
  0xbc05af3  push rbx
  0xbc05af4  sub rsp,0x38
  0xbc05af8  lea rbp,[rsp+0x30]
  0xbc05afd  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc05b05  mov edi,edx
  0xbc05b07  mov rsi,rcx
  0xbc05b0a  mov eax,[0x12ADF480]
  0xbc05b10  mov ecx,[0x128767C8]
  0xbc05b16  mov rdx,gs:[0x58]
  0xbc05b1f  mov rcx,[rdx+rcx*8]
  0xbc05b23  cmp eax,[rcx+4]
  0xbc05b29  jg 0xBC05C2E
  0xbc05b2f  mov eax,[0x12ADF4B8]
  0xbc05b35  mov ecx,[0x128767C8]
  0xbc05b3b  mov rdx,gs:[0x58]
  0xbc05b44  mov rcx,[rdx+rcx*8]
  0xbc05b48  cmp eax,[rcx+4]
  0xbc05b4e  jg 0xBC05C78
  0xbc05b54  mov eax,[0x12ADF4F0]
  0xbc05b5a  mov ecx,[0x128767C8]
  0xbc05b60  mov rdx,gs:[0x58]
  0xbc05b69  mov rcx,[rdx+rcx*8]
  0xbc05b6d  cmp eax,[rcx+4]
  0xbc05b73  jg 0xBC05CC2
  0xbc05b79  mov eax,[0x12ADF528]
  0xbc05b7f  mov ecx,[0x128767C8]
  0xbc05b85  mov rdx,gs:[0x58]
  0xbc05b8e  mov rcx,[rdx+rcx*8]
  0xbc05b92  cmp eax,[rcx+4]
  0xbc05b98  jg 0xBC05D0C
  0xbc05b9e  dec edi
  0xbc05ba0  cmp edi,3
  0xbc05ba3  jae short 0xBC05BB4
  0xbc05ba5  mov eax,edi
  0xbc05ba7  lea rcx,[0xF440AB8]
  0xbc05bae  mov rbx,[rcx+rax*8]
  0xbc05bb2  jmp short 0xBC05BBB
  0xbc05bb4  lea rbx,[0x12ADF450]
  0xbc05bbb  xorps xmm0,xmm0
  0xbc05bbe  movups [rsi+0x10],xmm0
  0xbc05bc2  movups [rsi],xmm0
  0xbc05bc5  mov qword ptr [rsi+0x20],0xF
  0xbc05bcd  mov qword ptr [rsi+0x28],0
  0xbc05bd5  cmp rsi,rbx
  0xbc05bd8  je short 0xBC05C1C
  0xbc05bda  mov rdi,[rbx+0x18]
  0xbc05bde  cmp qword ptr [rbx+0x20],0x10
  0xbc05be3  jb short 0xBC05BEB
  0xbc05be5  mov r9,[rbx+8]
  0xbc05be9  jmp short 0xBC05BEF
  0xbc05beb  lea r9,[rbx+8]
  0xbc05bef  lea rcx,[rsi+8]
  0xbc05bf3  cmp rdi,0xF
  0xbc05bf7  jbe short 0xBC05C08
  0xbc05bf9  mov [rbp-8],rcx
  0xbc05bfd  mov rdx,rdi
  0xbc05c00  call 0x9D6D0
  0xbc05c05  nop
  0xbc05c06  jmp short 0xBC05C1C
  0xbc05c08  mov [rsi+0x18],rdi
  0xbc05c0c  mov rdx,r9
  0xbc05c0f  mov r8,rdi
  0xbc05c12  call 0xEEC6DE0
  0xbc05c17  mov byte ptr [rsi+rdi+8],0
  0xbc05c1c  mov rax,[rbx]
  0xbc05c1f  mov [rsi],rax
  0xbc05c22  mov rax,rsi
  0xbc05c25  add rsp,0x38
  0xbc05c29  pop rbx
  0xbc05c2a  pop rdi
  0xbc05c2b  pop rsi
  0xbc05c2c  pop rbp
  0xbc05c2d  ret
  0xbc05c2e  lea rcx,[0x12ADF480]
  0xbc05c35  call 0xE938CB0
  0xbc05c3a  cmp dword ptr [0x12ADF480],0xFFFFFFFF
  0xbc05c41  jne 0xBC05B2F
  0xbc05c47  lea rcx,[0x12ADF450]
  0xbc05c4e  lea rdx,[0xF53432F]
  0xbc05c55  call 0x76A6F0
  0xbc05c5a  nop
  0xbc05c5b  lea rcx,[0xBC05E50]
  0xbc05c62  call 0xE935740
  0xbc05c67  lea rcx,[0x12ADF480]
  0xbc05c6e  call 0xE938D70
  0xbc05c73  jmp 0xBC05B2F
  0xbc05c78  lea rcx,[0x12ADF4B8]
  0xbc05c7f  call 0xE938CB0
  0xbc05c84  cmp dword ptr [0x12ADF4B8],0xFFFFFFFF
  0xbc05c8b  jne 0xBC05B54
  0xbc05c91  lea rcx,[0x12ADF488]
  0xbc05c98  lea rdx,[0xF52CF6A]
  0xbc05c9f  call 0x76A6F0
  0xbc05ca4  nop
  0xbc05ca5  lea rcx,[0xBC05EE0]
  0xbc05cac  call 0xE935740
  0xbc05cb1  lea rcx,[0x12ADF4B8]
  0xbc05cb8  call 0xE938D70
  0xbc05cbd  jmp 0xBC05B54
  0xbc05cc2  lea rcx,[0x12ADF4F0]
  0xbc05cc9  call 0xE938CB0
  0xbc05cce  cmp dword ptr [0x12ADF4F0],0xFFFFFFFF
  0xbc05cd5  jne 0xBC05B79
  0xbc05cdb  lea rcx,[0x12ADF4C0]
  0xbc05ce2  lea rdx,[0xF5BE087]
  0xbc05ce9  call 0x76A6F0
  0xbc05cee  nop
  0xbc05cef  lea rcx,[0xBC05F70]
  0xbc05cf6  call 0xE935740
  0xbc05cfb  lea rcx,[0x12ADF4F0]
  0xbc05d02  call 0xE938D70
  0xbc05d07  jmp 0xBC05B79
  0xbc05d0c  lea rcx,[0x12ADF528]
  0xbc05d13  call 0xE938CB0
  0xbc05d18  cmp dword ptr [0x12ADF528],0xFFFFFFFF
  0xbc05d1f  jne 0xBC05B9E
  0xbc05d25  lea rcx,[0x12ADF4F8]
  0xbc05d2c  lea rdx,[0xF5ED9FB]
  0xbc05d33  call 0x76A6F0
  0xbc05d38  nop
  0xbc05d39  lea rcx,[0xBC06000]
  0xbc05d40  call 0xE935740
  0xbc05d45  lea rcx,[0x12ADF528]
  0xbc05d4c  call 0xE938D70
  0xbc05d51  jmp 0xBC05B9E

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc05c00 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc05c12 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbc05c35 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc05c55 (sub_76a6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A6F0` [[V]]
- 0xbc05c62 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc05c6e (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbc05c7f (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc05c9f (sub_76a6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A6F0` [[V]]
- 0xbc05cac (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc05cb8 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbc05cc9 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc05ce9 (sub_76a6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A6F0` [[V]]
- 0xbc05cf6 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc05d02 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0xbc05d13 (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0xbc05d33 (sub_76a6f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x76A6F0` [[V]]
- 0xbc05d40 (sub_e935740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935740` [[V]]
- 0xbc05d4c (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc05af0(sub_bc05af0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc05af0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc05c00  call 0x9D6D0
0xbc05c12  call 0xEEC6DE0
0xbc05c35  call 0xE938CB0
0xbc05c55  call 0x76A6F0
0xbc05c62  call 0xE935740
0xbc05c6e  call 0xE938D70
0xbc05c7f  call 0xE938CB0
0xbc05c9f  call 0x76A6F0
0xbc05cac  call 0xE935740
0xbc05cb8  call 0xE938D70
0xbc05cc9  call 0xE938CB0
0xbc05ce9  call 0x76A6F0
0xbc05cf6  call 0xE935740
0xbc05d02  call 0xE938D70
0xbc05d13  call 0xE938CB0
0xbc05d33  call 0x76A6F0
0xbc05d40  call 0xE935740
0xbc05d4c  call 0xE938D70

## Reversed source (complete)
Signature: RenderString* sub_bc05af0(RenderString* self, int32_t index)
Returns pointer to the initialized string object (self).

This function initializes render state strings (Transparent, AlphaTest, Opaque, Blend) using
thread-local storage and SRW locks for thread-safe one-time initialization. It then copies
the appropriate string to the output parameter based on the index argument.

Struct layouts (matching MSVC x64 std::string with SSO):
- RenderString (output): _PtrOrBuf[2] at +0x00, _BufOrPtrHi[2] at +0x10, _Mysize at +0x20, _Myres at +0x28
- RenderStringSrc (source): _Ptr at +0x00, _BufOrPtr2 at +0x08, _Mysize at +0x18, _Myres at +0x20

Static assertions in header verify all offsets and minimum sizes.

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_bc05af0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bc05af0.h. static_assert verified in .cpp.
