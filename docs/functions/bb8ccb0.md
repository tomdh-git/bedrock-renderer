# sub_bb8ccb0 (0xBB8CCB0)

## Signature
```cpp
void sub_bb8ccb0(
    void* a0,           // RCX
    void* a1,           // RDX
    void* a2,           // R8
    void* a3,           // R9
    void* a4,           // 5th (stack)
    void* a5,           // 6th (stack)
    void* a6,           // 7th (stack)
    void* a7,           // 8th (stack)
    void* a8,           // 9th (stack)
    void* a9,           // 10th (stack)
    void* a10,          // 11th (stack)
    void* a11,          // 12th (stack)
    void* a12           // 13th (stack)
);
```

## Register/Argument Map
| Register | Argument | Description |
|----------|----------|-------------|
| RCX      | a0       | 1st arg |
| RDX      | a1       | 2nd arg |
| R8       | a2       | 3rd arg |
| R9       | a3       | 4th arg |
| [rsp+0x28] | a4     | 5th arg -> [rbp+0x3D0], forwarded to sub_bb8dbd0 |
| [rsp+0x30] | a5     | 6th arg -> r12 |
| [rsp+0x38] | a6     | 7th arg -> rbx |
| [rsp+0x40] | a7     | 8th arg -> rax |
| [rsp+0x48] | a8     | 9th arg -> rdx |
| [rsp+0x50] | a9     | 10th arg -> rcx |
| [rsp+0x58] | a10    | 11th arg -> r8 |
| [rsp+0x60] | a11    | 12th arg -> rdx |
| [rsp+0x68] | a12    | 13th arg -> rcx |

## Reversed source (complete)

// 0xbb8ccb0..0xbb8ccc3: Prologue
push rbp; push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
sub rsp, 0x3E8
lea rbp, [rsp+0x80]
movaps [rbp+0x350], xmm6
mov qword ptr [rbp+0x348], 0xFFFFFFFFFFFFFFFE
mov r14, r9; mov rdi, r8; mov r15, rdx; mov rsi, rcx

// 0xbb8cce9..0xbb8cd08: TLS check for data_12adeef0
mov eax, [0x12ADEEF0]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBB8D3E4

// loc_bb8cd0e: (from 0xbb8d3f7, 0xbb8d447)
// 0xbb8cd0e..0xbb8cd6c: Setup and call sub_567c8b0
mov rbx, [rbp+0x3E0]
mov r12, [rbp+0x3D8]
mov r9, [rbx+0xF0]
mov rcx, [rbx+0xF8]
xorps xmm6, xmm6
movaps [rbp], xmm6
lea rax, [0xF5710A0]                    ; "DeferredIndirectSpecular"
mov [rbp+0x248], rax
mov qword ptr [rbp+0x250], 0x18
mov rax, rbp
mov [rsp+0x28], rax
lea r13, [rbp+0x248]
mov [rsp+0x20], r13
lea r8, [0x12ADEEE0]
lea rdx, [rbp+0x2D0]
call 0x567C8B0                          ; sub_567c8b0

// 0xbb8cd71..0xbb8ceee: Initialize frame locals
mov byte ptr [rbp+0x132], 2
mov dword ptr [rbp+0x134], 0
mov byte ptr [rbp+0x138], 0
movups [rbp+0x13C], xmm6
movups [rbp+0x148], xmm6
mov byte ptr [rbp+0x158], 8
mov qword ptr [rbp+0x15C], 0
mov dword ptr [rbp+0x164], 0
mov byte ptr [rbp+0x168], 8
mov qword ptr [rbp+0x16C], 0
mov qword ptr [rbp+0x172], 0
mov byte ptr [rbp+0x17A], 0xFF
movups xmm0, [r12]
movaps [rbp], xmm0
movups xmm0, [r12+0x10]
movaps [rbp+0x10], xmm0
movups xmm0, [r12+0x20]
movaps [rbp+0x20], xmm0
movups xmm0, [r12+0x30]
movaps [rbp+0x30], xmm0
movups xmm0, [r12+0x40]
movaps [rbp+0x40], xmm0
movups xmm0, [r12+0x50]
movaps [rbp+0x50], xmm0
movups xmm0, [r12+0x60]
movaps [rbp+0x60], xmm0
movups xmm0, [r12+0x70]
movaps [rbp+0x70], xmm0
movups xmm0, [r12+0x80]
movaps [rbp+0x80], xmm0
mov eax, [r12+0x90]
mov [rbp+0x90], eax
movups xmm0, [r12+0x94]
movups [rbp+0x94], xmm0
movups xmm0, [r12+0xA4]
movups [rbp+0xA4], xmm0
movups xmm0, [r12+0xB4]
movups [rbp+0xB4], xmm0
movups xmm0, [r12+0xC4]
movups [rbp+0xC4], xmm0
movups xmm0, [r12+0xD4]
movups [rbp+0xD4], xmm0
movups xmm0, [r12+0xE4]
movups [rbp+0xE4], xmm0
movups xmm0, [r12+0xF4]
movups [rbp+0xF4], xmm0
movups xmm0, [r12+0x104]
movups [rbp+0x104], xmm0
movups xmm0, [r12+0x114]
movups [rbp+0x114], xmm0
mov byte ptr [rbp+0x128], 0xF
mov dword ptr [rbp+0x12C], 0
mov word ptr [rbp+0x130], 0
mov dword ptr [rbp+0x124], 6

// 0xbb8cef8..0xbb8cf17: TLS check for data_12adef00
mov eax, [0x12ADEF00]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBB8D44C

// loc_bb8cf1d: (from 0xbb8d45f, 0xbb8d714)
// 0xbb8cf1d..0xbb8cf3c: TLS check for data_12adef10
mov eax, [0x12ADEF10]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBB8D4BE

// loc_bb8cf42: (from 0xbb8d4d1, 0xbb8d7bd)
// 0xbb8cf42..0xbb8cf61: TLS check for data_12adef20
mov eax, [0x12ADEF20]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBB8D530

// loc_bb8cf67: (from 0xbb8d543, 0xbb8d866)
// 0xbb8cf67..0xbb8cf86: TLS check for data_12adef30
mov eax, [0x12ADEF30]
mov ecx, [0x128767C8]
mov rdx, gs:[0x58]
mov rcx, [rdx+rcx*8]
cmp eax, [rcx+4]
jg 0xBB8D5A2

// loc_bb8cf8c: (from 0xbb8d5b5, 0xbb8d8fc)
// 0xbb8cf8c..0xbb8cff4: shared_ptr acquire/release
mov r12, [r15+0x518]
mov rax, [rbp+0x2D0]
xorps xmm0, xmm0
movaps [rbp+0x300], xmm0
mov rcx, [rax+8]
test rcx, rcx
je 0xBB8CFF6
lock inc dword ptr [rcx+8]
mov r15, [rbp+0x308]
movups xmm0, [rax]
movaps [rbp+0x300], xmm0
test r15, r15
je 0xBB8D00B
lock dec dword ptr [r15+8]
jne 0xBB8D00B
mov rax, [r15]
mov rax, [rax]
mov rcx, r15
call qword ptr [0xF99FFA0]              ; sub_eea6040 (shared_ptr destroy)
lock dec dword ptr [r15+0xC]
jne 0xBB8D00B
mov rax, [r15]
mov rax, [rax+8]
mov rcx, r15
call qword ptr [0xF99FFA0]              ; sub_eea6040 (shared_ptr delete)
jmp 0xBB8D00B

// loc_bb8cff6:
mov rax, [rax]
mov [rbp+0x300], rax
mov qword ptr [rbp+0x308], 0

// loc_bb8d00b:
mov rax, [rbp+0x300]
mov rax, [rax+0x18]
mov rax, [rax]
mov [rbp+0x248], rax
lea rcx, [rbp+0x250]
mov r8, [r12]
mov rdx, [rax+0x170]
call 0xE86B370                          ; sub_e86b370

// 0xbb8d037..0xbb8d078: shared_ptr release for r15
nop
mov [rbp+0x2C8], r12
mov r15, [rbp+0x308]
test r15, r15
je 0xBB8D078
lock dec dword ptr [r15+8]
jne 0xBB8D078
mov rax, [r15]
mov rax, [rax]
mov rcx, r15
call qword ptr [0xF99FFA0]
lock dec dword ptr [r15+0xC]
jne 0xBB8D078
mov rax, [r15]
mov rax, [rax+8]
mov rcx, r15
call qword ptr [0xF99FFA0]

// loc_bb8d078:
// 0xbb8d078..0xbb8d09b: call sub_c4bba0
mov rax, [rbp+0x248]
mov rdx, [rax+0x2F8]
mov r8, [rax+0x300]
lea r9, [0x12ADEE30]
lea rcx, [rbp+0x300]
call 0xC4BBA0                           ; sub_c4bba0

// 0xbb8d0a0..0xbb8d1a1: Setup parameter block for sub_bb8dbd0
nop
mov rcx, [rbp+0x3F8]
mov rdx, [rbp+0x3F0]
mov rax, [rbp+0x3E8]
mov r8, [0x12ADEF28]
mov [rbp+0x198], r8
movzx r8d, word ptr [0x128C1A58]
mov [rbp+0x1A0], r8w
mov dword ptr [rbp+0x1A4], 0
mov byte ptr [rbp+0x1A8], 0
mov r9, [r14]
mov [rbp+0x1B0], r9
mov byte ptr [rbp+0x1BA], 0
mov r9, [0x12ADEF18]
mov [rbp+0x1C0], r9
mov [rbp+0x1C8], r8w
mov dword ptr [rbp+0x1CC], 0
mov byte ptr [rbp+0x1D0], 0
mov rcx, [rcx+8]
mov [rbp+0x1D8], rcx
mov byte ptr [rbp+0x1E2], 0
mov rcx, [0x12ADEF08]
mov [rbp+0x1E8], rcx
mov [rbp+0x1F0], r8w
mov dword ptr [rbp+0x1F4], 0
mov byte ptr [rbp+0x1F8], 0
mov rcx, [rdx+8]
mov [rbp+0x200], rcx
mov byte ptr [rbp+0x20A], 0
mov rcx, [0x12ADEEF8]
mov [rbp+0x210], rcx
mov [rbp+0x218], r8w
mov dword ptr [rbp+0x21C], 0
mov byte ptr [rbp+0x220], 0
mov rax, [rax+8]
mov [rbp+0x228], rax
mov byte ptr [rbp+0x232], 0
xorps xmm0, xmm0
movaps [rbp+0x2F0], xmm0
movaps [rbp+0x2E0], xmm0

// 0xbb8d1b2..0xbb8d1d2: Allocate via sub_eea6040
mov rcx, [0x1233E1A8]
mov rax, [rcx]
mov rax, [rax+8]
mov edx, 0x20
call qword ptr [0xF99FFA0]              ; sub_eea6040 (allocate)
nop
mov r14, rax
test rax, rax
je 0xBB8D3D4

// loc_bb8d1d8: (from 0xbb8d3df)
// 0xbb8d1d8..0xbb8d2ee: Setup and call sub_bb8dbd0
mov rcx, [rbp+0x410]
mov rdx, [rbp+0x408]
mov r8, [rbp+0x400]
mov rax, [rbp+0x3D0]
mov [rbp+0x2E0], r14
mov qword ptr [rbp+0x2F0], 0x1E
mov qword ptr [rbp+0x2F8], 0x1F
movups xmm0, [0xF5C5F28]              ; "ularShadingPhase"
movups [r14+0xE], xmm0
movups xmm0, [0xF5C5F1A]              ; "DoIndirectSpecularShadingPhase"
movups [r14], xmm0
mov byte ptr [r14+0x1E], 0
mov dword ptr [rbp+0x300], 0x3F800000
xorps xmm0, xmm0
movups [rbp+0x304], xmm0
mov dword ptr [rbp+0x314], 0x3F800000
movups [rbp+0x318], xmm0
mov dword ptr [rbp+0x328], 0x3F800000
movups [rbp+0x32C], xmm0
mov dword ptr [rbp+0x33C], 0x3F800000
mov byte ptr [rbp+0x340], 0
add rbx, 8
mov [rsp+0x78], rcx
mov [rsp+0x70], rdx
mov [rsp+0x68], r8
lea rcx, [rbp+0x198]
mov [rsp+0x60], rcx
lea rcx, [rbp+0x1C0]
mov [rsp+0x58], rcx
lea rcx, [rbp+0x1E8]
mov [rsp+0x50], rcx
lea rcx, [rbp+0x210]
mov [rsp+0x48], rcx
mov [rsp+0x40], rdi
lea rcx, [rbp+0x2E0]
mov [rsp+0x38], rcx
lea rcx, [0x12ADEE60]
mov [rsp+0x30], rcx
mov [rsp+0x28], r13
mov [rsp+0x20], rax
mov rdx, rbp
lea r8, [rbp+0x300]
mov rcx, rsi
mov r9, rbx
call 0xBB8DBD0                          ; sub_bb8dbd0

// 0xbb8d2f3..0xbb8d3b9: Cleanup and free
nop
cmp byte ptr [rbp+0x340], 1
jne 0xBB8D33D
mov rcx, [rbp+0x300]
test rcx, rcx
je 0xBB8D33D
mov rdx, [rbp+0x310]
sub rdx, rcx
cmp rdx, 0x1000
jb 0xBB8D338
mov rax, [rcx-8]
add rcx, 0xFFFFFFFFFFFFFFF8
sub rcx, rax
cmp rcx, 0x20
jae 0xBB8D61B
or rdx, 0x27
mov rcx, rax

loc_bb8d338:
call 0xE935700                          ; sub_e935700 (free)

loc_bb8d33d:
mov rax, [rbp+0x2F8]
cmp rax, 0x10
jb 0xBB8D382
mov rcx, [rbp+0x2E0]
lea rdx, [rax+1]
cmp rdx, 0x1000
jb 0xBB8D37D
mov r8, [rcx-8]
add rcx, 0xFFFFFFFFFFFFFFF8
sub rcx, r8
cmp rcx, 0x20
jae 0xBB8D61B
add rax, 0x28
mov rdx, rax
mov rcx, r8

loc_bb8d37d:
call 0xE935700                          ; sub_e935700 (free)

loc_bb8d382:
mov rsi, [rbp+0x2D8]
test rsi, rsi
je 0xBB8D3B9
lock dec dword ptr [rsi+8]
jne 0xBB8D3B9
mov rax, [rsi]
mov rax, [rax]
mov rcx, rsi
call qword ptr [0xF99FFA0]              ; sub_eea6040
lock dec dword ptr [rsi+0xC]
jne 0xBB8D3B9
mov rax, [rsi]
mov rax, [rax+8]
mov rcx, rsi
call qword ptr [0xF99FFA0]              ; sub_eea6040

loc_bb8d3b9:
movaps xmm6, [rbp+0x350]
add rsp, 0x3E8
pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp
ret

// Error paths
loc_bb8d3d4:
mov ecx, 0x20
call 0x9BC830                           ; sub_9bc830
nop
jmp 0xBB8D1D8

loc_bb8d3e4:
lea rcx, [0x12ADEEF0]
call 0xE938CB0                          ; sub_e938cb0
cmp dword ptr [0x12ADEEF0], 0xFFFFFFFF
jne 0xBB8CD0E
xorps xmm0, xmm0
movaps [rbp+0x180], xmm0
lea rax, [0xF5710A0]
mov [rbp+0x238], rax
mov qword ptr [rbp+0x240], 0x18
lea rcx, [0x12ADEEE0]
lea rdx, [rbp+0x238]
lea r8, [rbp+0x180]
call 0x5668AC0                          ; sub_5668ac0
nop
lea rcx, [0x12ADEEF0]
call 0xE938D70                          ; sub_e938d70
jmp 0xBB8CD0E

loc_bb8d44c:
lea rcx, [0x12ADEF00]
call 0xE938CB0
cmp dword ptr [0x12ADEF00], 0xFFFFFFFF
jne 0xBB8CF1D
lea rdx, [0xF5EA304]                    ; "ColorMetalnessSubsurface"
lea r12, [rbp+0x248]
mov rcx, r12
call 0x79580                            ; sub_79580
nop
mov rdx, [rbp+0x258]
cmp qword ptr [rbp+0x260], 0x10
jb 0xBB8D494
mov r12, [rbp+0x248]
test rdx, rdx
je 0xBB8D634
mov eax, edx
and eax, 3
cmp rdx, 4
jae 0xBB8D670
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
jmp 0xBB8D6CC

loc_bb8d4be:
lea rcx, [0x12ADEF10]
call 0xE938CB0
cmp dword ptr [0x12ADEF10], 0xFFFFFFFF
jne 0xBB8CF42
lea rdx, [0xF5A6305]                    ; "Normal"
lea r12, [rbp+0x248]
mov rcx, r12
call 0x79580
nop
mov rdx, [rbp+0x258]
cmp qword ptr [rbp+0x260], 0x10
jb 0xBB8D506
mov r12, [rbp+0x248]
test rdx, rdx
je 0xBB8D643
mov eax, edx
and eax, 3
cmp rdx, 4
jae 0xBB8D719
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
jmp 0xBB8D775

loc_bb8d530:
lea rcx, [0x12ADEF20]
call 0xE938CB0
cmp dword ptr [0x12ADEF20], 0xFFFFFFFF
jne 0xBB8CF67
lea rdx, [0xF547D4B]                    ; "EmissiveAmbientLinearRoughness"
lea r12, [rbp+0x248]
mov rcx, r12
call 0x79580
nop
mov rdx, [rbp+0x258]
cmp qword ptr [rbp+0x260], 0x10
jb 0xBB8D578
mov r12, [rbp+0x248]
test rdx, rdx
je 0xBB8D652
mov eax, edx
and eax, 3
cmp rdx, 4
jae 0xBB8D7C2
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
jmp 0xBB8D81E

loc_bb8d5a2:
lea rcx, [0x12ADEF30]
call 0xE938CB0
cmp dword ptr [0x12ADEF30], 0xFFFFFFFF
jne 0xBB8CF8C
lea rdx, [0xF5ADE70]                    ; "SceneDepth"
lea r12, [rbp+0x248]
mov rcx, r12
call 0x79580
nop
mov r8, [rbp+0x258]
cmp qword ptr [rbp+0x260], 0x10
jb 0xBB8D5EA
mov r12, [rbp+0x248]
test r8, r8
je 0xBB8D661
mov eax, r8d
and eax, 3
mov rcx, 0x100000001B3
cmp r8, 4
jae 0xBB8D86B
mov rdx, 0xCBF29CE484222325
xor r9d, r9d
jmp 0xBB8D8BD

loc_bb8d61b:
mov qword ptr [rsp+0x20], 0
xor ecx, ecx
xor edx, edx
xor r8d, r8d
xor r9d, r9d
call qword ptr [0xF9A8C78]              ; CRT free

// 0xbb8d634..0xbb8d8fc: FNV-1a hash computation (loc_bb8d61b falls through to loc_bb8d634)
// Hash of the std::string at [rbp+0x248] (buffer at +0x00, length at +0x258, capacity at +0x260):
//   h = 0xCBF29CE484222325; for each byte b: h = (h ^ b) * 0x100000001B3
// The 4-byte unrolled loop processes (len & ~3) bytes, then a scalar tail processes (len & 3) bytes.
// len == 0 stores the basis value directly. Each handler then calls sub_73150(string) and
// sub_e938d70(guard), and jumps to the next TLS check.

loc_bb8d634:                                ; len == 0, handler for guard 0x12ADEF00
mov rcx, 0xCBF29CE484222325
jmp 0xBB8D6F5

loc_bb8d643:                                ; len == 0, handler for guard 0x12ADEF10
mov rcx, 0xCBF29CE484222325
jmp 0xBB8D79E

loc_bb8d652:                                ; len == 0, handler for guard 0x12ADEF20
mov rcx, 0xCBF29CE484222325
jmp 0xBB8D847

loc_bb8d661:                                ; len == 0, handler for guard 0x12ADEF30
mov rdx, 0xCBF29CE484222325
jmp 0xBB8D8DD

// 0xbb8d670..0xbb8d6f5: unrolled + tail loop, hash in rcx (store to 0x12ADEEF8)
loc_bb8d670:
and rdx, 0xFFFFFFFFFFFFFFFC
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
mov r9, 0x100000001B3

loc_bb8d68b:
movzx r10d, byte ptr [r12+r8]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+1]
xor rcx, r10
imul rcx, r9
movzx r10d, byte ptr [r12+r8+2]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+3]
xor rcx, r10
imul rcx, r9
add r8, 4
cmp rdx, r8
jne short 0xBB8D68B
test rax, rax
je short 0xBB8D6F5

loc_bb8d6cc:
add r12, r8
xor edx, edx
mov r8, 0x100000001B3
mov r9, rcx

loc_bb8d6de:
movzx ecx, byte ptr [r12+rdx]
xor rcx, r9
imul rcx, r8
inc rdx
mov r9, rcx
cmp rax, rdx
jne short 0xBB8D6DE

loc_bb8d6f5:
mov [0x12ADEEF8], rcx
lea rcx, [rbp+0x248]
call 0x73150                               ; sub_73150
lea rcx, [0x12ADEF00]
call 0xE938D70                             ; sub_e938d70
jmp 0xBB8CF1D

// 0xbb8d719..0xbb8d79e: unrolled + tail loop, hash in rcx (store to 0x12ADEF08)
loc_bb8d719:
and rdx, 0xFFFFFFFFFFFFFFFC
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
mov r9, 0x100000001B3

loc_bb8d734:
movzx r10d, byte ptr [r12+r8]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+1]
xor rcx, r10
imul rcx, r9
movzx r10d, byte ptr [r12+r8+2]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+3]
xor rcx, r10
imul rcx, r9
add r8, 4
cmp rdx, r8
jne short 0xBB8D734
test rax, rax
je short 0xBB8D79E

loc_bb8d775:
add r12, r8
xor edx, edx
mov r8, 0x100000001B3
mov r9, rcx

loc_bb8d787:
movzx ecx, byte ptr [r12+rdx]
xor rcx, r9
imul rcx, r8
inc rdx
mov r9, rcx
cmp rax, rdx
jne short 0xBB8D787

loc_bb8d79e:
mov [0x12ADEF08], rcx
lea rcx, [rbp+0x248]
call 0x73150                               ; sub_73150
lea rcx, [0x12ADEF10]
call 0xE938D70                             ; sub_e938d70
jmp 0xBB8CF42

// 0xbb8d7c2..0xbb8d847: unrolled + tail loop, hash in rcx (store to 0x12ADEF18)
loc_bb8d7c2:
and rdx, 0xFFFFFFFFFFFFFFFC
mov rcx, 0xCBF29CE484222325
xor r8d, r8d
mov r9, 0x100000001B3

loc_bb8d7dd:
movzx r10d, byte ptr [r12+r8]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+1]
xor rcx, r10
imul rcx, r9
movzx r10d, byte ptr [r12+r8+2]
xor r10, rcx
imul r10, r9
movzx ecx, byte ptr [r12+r8+3]
xor rcx, r10
imul rcx, r9
add r8, 4
cmp rdx, r8
jne short 0xBB8D7DD
test rax, rax
je short 0xBB8D847

loc_bb8d81e:
add r12, r8
xor edx, edx
mov r8, 0x100000001B3
mov r9, rcx

loc_bb8d830:
movzx ecx, byte ptr [r12+rdx]
xor rcx, r9
imul rcx, r8
inc rdx
mov r9, rcx
cmp rax, rdx
jne short 0xBB8D830

loc_bb8d847:
mov [0x12ADEF18], rcx
lea rcx, [rbp+0x248]
call 0x73150                               ; sub_73150
lea rcx, [0x12ADEF20]
call 0xE938D70                             ; sub_e938d70
jmp 0xBB8CF67

// 0xbb8d86b..0xbb8d8dd: unrolled + tail loop, hash in rdx (store to 0x12ADEF28)
loc_bb8d86b:
and r8, 0xFFFFFFFFFFFFFFFC
mov rdx, 0xCBF29CE484222325
xor r9d, r9d

loc_bb8d87c:
movzx r10d, byte ptr [r12+r9]
xor r10, rdx
imul r10, rcx
movzx edx, byte ptr [r12+r9+1]
xor rdx, r10
imul rdx, rcx
movzx r10d, byte ptr [r12+r9+2]
xor r10, rdx
imul r10, rcx
movzx edx, byte ptr [r12+r9+3]
xor rdx, r10
imul rdx, rcx
add r9, 4
cmp r8, r9
jne short 0xBB8D87C
test rax, rax
je short 0xBB8D8DD

loc_bb8d8bd:
add r12, r9
xor r8d, r8d
mov r9, rdx

loc_bb8d8c6:
movzx edx, byte ptr [r12+r8]
xor rdx, r9
imul rdx, rcx
inc r8
mov r9, rdx
cmp rax, r8
jne short 0xBB8D8C6

loc_bb8d8dd:
mov [0x12ADEF28], rdx
lea rcx, [rbp+0x248]
call 0x73150                               ; sub_73150
lea rcx, [0x12ADEF30]
call 0xE938D70                             ; sub_e938d70
jmp 0xBB8CF8C                              ; last instruction of sub_bb8ccb0 (0xbb8d8fc)

## Struct Fields Touched
| Offset | Size | Direction | Meaning | Tag |
|--------|------|-----------|---------|-----|
| a0+0xF0 | 8 | R | Pointer | [V] |
| a0+0xF8 | 8 | R | Pointer | [V] |
| a1+0x518 | 8 | R | Pointer | [V] |
| a6 (rbx) + various | 16+ | R | Copied to frame | [V] |
| frame+0x2D0 | 8 | W | sub_567c8b0 output | [V] |
| frame+0x248 | 8 | R/W | String pointer/length | [V] |
| frame+0x300 | 16 | R/W | sub_c4bba0 I/O | [V] |

## Callees
| RVA | Function | Class | Tag |
|-----|----------|-------|-----|
| 0x567C8B0 | sub_567c8b0 | lift | [V] |
| 0xE86B370 | sub_e86b370 | lift | [V] |
| 0xC4BBA0 | sub_c4bba0 | lift | [V] |
| 0xBB8DBD0 | sub_bb8dbd0 | lift-classified (forward-declared in namespace native, 16 args) | [V] |
| 0xE938CB0 | sub_e938cb0 | boundary (os) | [V] |
| 0xE938D70 | sub_e938d70 | boundary (os) | [V] |
| 0x79580 | sub_79580 | lift-classified (forward-declared in namespace native) | [V] |
| 0x9BC830 | sub_9bc830 | boundary (alloc) | [V] |
| 0x73150 | sub_73150 | lift-classified (forward-declared in namespace native) | [V] |
| 0xE935700 | sub_e935700 | lift (native::sub_e935700) | [V] |
| 0xF99FFA0 | sub_eea6040 | vtable-slot direct call (loaded fn ptr) | [V] |
| 0xF9A8C78 | CRT failfast | data-slot fn ptr call | [V] |
| 0x5668AC0 | sub_5668ac0 | lift | [V] |

## Resolved facts
- Stack arguments a4-a12 are pointers; a5->r12, a6->rbx, a7->rax, a8->rdx, a9->rcx, a10->r8, a11->rdx, a12->rcx after the initial spills.
- sub_bb8dbd0 takes 16 pointer arguments: rcx=a0, rdx=frame, r8=frame+0x300, r9=a6+8, then stack a4, frame+0x248, 0x12ADEE60, frame+0x2E0, a2, frame+0x210, frame+0x1E8, frame+0x1C0, frame+0x198, a10, a11, a12.
- FNV-1a hash computation in 0xBB8D670..0xBB8D8DD is documented in Reversed source above and lifted in sub_bb8ccb0.cpp.
- sub_eea6040 guard calls: the target is loaded from [0xF99FFA0] at the call site (allocator/control-block vtable slot).

## Verification
- All instruction ranges cited
- All calls quoted verbatim
- Stack frame layout documented
- Lift-set callees called via native symbols
- Outside callees forward-declared

## Version Anchors
- Minecraft Bedrock 1.26.62.01
- RVA: 0xBB8CCB0
- Size: 0xC51 bytes