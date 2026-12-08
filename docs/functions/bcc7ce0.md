# Dossier: sub_bcc7ce0 (0xbcc7ce0), 1.26.62.01 [V disassembly]

Runtime (pass, flags) -> program handle selection; called by submitGeometry's tail 0xbcc3b90 and 16 other pass bodies. This is the runtime (pass, flags) -> program selection.

Signature: std::uintptr_t sub_bcc7ce0(MaterialPass* pass /*rcx*/, OptionalVariant* out /*rdx*/, const DefineMap* defines /*r8*/); returns out. out = {u32 +0 = variant dword {u16 program, bit16 valid}, u64 +8 = pointer to variant data (node+0x20), u8 +0x10 engaged}.

Register map at entry: rcx = pass (kept in rdi), rdx = out (kept in rsi), r8 = defines. Stack locals: [rsp+0x20] = variant count (u64), [rsp+0x28] = variant data pointer.

## Reversed source (complete)

// 0xbcc7ce0..0xbcc7cf2: prologue and dispatch on defines->size (+0x10)
push rsi; push rdi; push rbx; sub rsp,0x30
rsi = out; rdi = pass
cmp qword ptr [r8+0x10], 0
je 0xBCC7D50

// 0xbcc7cf4..0xbcc7d38: defines present - build the stack candidate array {count, data}
mov r9, r8
mov rcx, [rdi+0x40]
mov rdx, [rdi+0x48]
mov rax, [rdi+0x50]
mov r8, rax
sub r8, rdx
mov r10, r8
sar r10, 3
mov [rsp+0x20], r10
cmp r8, 0xFFFFFFFFFFFFFFF8
je 0xBCC7E55
mov [rsp+0x28], rdx
test rdx, rdx
setne dl
test rax, rax
sete al
or al, dl
je 0xBCC7E55
lea r8, [rdi+0x60]
lea rdx, [rsp+0x20]
0xbcc7d41  call 0xE879EB0
test rax, rax
jne short 0xBCC7D60
jmp 0xBCC7E45

// 0xbcc7d50..0xbcc7d5a: default mask path (defines->size == 0)
mov rax, [rdi+0xA0]
test rax, rax
je 0xBCC7E45

// 0xbcc7d60..0xbcc7de3: FNV-1a 64 over id, little-endian byte by byte
movzx ecx, al
mov rdx, 0xCBF29CE484222325
xor rdx, rcx
mov rcx, 0x100000001B3
imul rdx, rcx
movzx ebx, ah
xor rbx, rdx
imul rbx, rcx
mov edx, eax
shr edx, 0x10
movzx edx, dl
xor rdx, rbx
imul rdx, rcx
mov r8d, eax
shr r8d, 0x18
xor r8, rdx
imul r8, rcx
mov rdx, rax
shr rdx, 0x20
movzx edx, dl
xor rdx, r8
imul rdx, rcx
mov r8, rax
shr r8, 0x28
movzx r8d, r8b
xor r8, rdx
imul r8, rcx
mov rdx, rax
shr rdx, 0x30
movzx edx, dl
xor rdx, r8
imul rdx, rcx
mov r8, rax
shr r8, 0x38
xor r8, rdx
imul r8, rcx

// 0xbcc7de7..0xbcc7e08: bucket head lookup
and r8, [rdi+0x130]
mov rdx, [rdi+0x108]
mov r9, [rdi+0x118]
shl r8, 4
mov rcx, [r9+r8+8]
cmp rcx, rdx
je 0xBCC7E45

// 0xbcc7e0a..0xbcc7e2d: walk the bucket chain
cmp rax, [rcx+0x10]
je 0xBCC7E2F
mov r8, [r9+r8]
nop [rax+rax]
cmp rcx, r8
je 0xBCC7E45
mov rcx, [rcx+8]
cmp rax, [rcx+0x10]
jne 0xBCC7E20

// 0xbcc7e2f..0xbcc7e43: found - fill out
cmp rcx, rdx
je 0xBCC7E45
mov eax, [rcx+0x1C]
add rcx, 0x20
mov [rsi], eax
mov [rsi+8], rcx
mov al, 1
jmp 0xBCC7E47

// 0xbcc7e45: not found
xor eax, eax

// 0xbcc7e47..0xbcc7e54: epilogue
mov [rsi+0x10], al
mov rax, rsi
add rsp, 0x30
pop rbx
pop rdi
pop rsi
ret

// 0xbcc7e55..0xbcc7e5b: error path (noreturn, then int3 padding)
0xbcc7e55  call 0x78ED0
0xbcc7e5a  int3

Struct fields touched (offset, size, direction, meaning, tag):
- DefineMap+0x10 (8, R, size, [V])
- MaterialPass+0x40 (8, R, flagTable, [V])
- MaterialPass+0x48 (8, R, variants data base, [V])
- MaterialPass+0x50 (8, R, variants data end, [V])
- MaterialPass+0x60 (8, R, passFlags (its address is passed), [V])
- MaterialPass+0xA0 (8, R, default mask, [V])
- MaterialPass+0x108 (8, R, variants sentinel, [V])
- MaterialPass+0x118 (8, R, variants buckets, [V])
- MaterialPass+0x130 (8, R, bucket mask, [V])
- OptionalVariant+0x00 (4, W, variant dword, [V])
- OptionalVariant+0x08 (8, W, data pointer, [V])
- OptionalVariant+0x10 (1, W, engaged, [V])
- VariantNode+0x08 (8, R, next pointer, [V])
- VariantNode+0x10 (8, R, key, [V])
- VariantNode+0x1C (4, R, program dword, [V])

Callees:
- 0xe879eb0 (native::helpers::sub_e879eb0, lifted [V]): (flagTable, candidate array, pass + 0x60, defines) -> variant id or 0
- 0x78ed0 (native::Boundary, crt, noreturn [V]): invalid parameter handler, never returns

Notes:
- The r8 argument of sub_e879eb0 is pass + 0x60 (the address of the passFlags field), not the dereferenced value (lea r8,[rdi+0x60]).
- Consumer 0xbcc3b90 reads out->engaged from byte at out+2 (bit 16 of the dword) and out->dword as u16 program id; when valid and program != 0xFFFF it increments the matrix counter and calls Encoder::submit(program, ...).
- Variant node +0x1C = the {u16 handle, valid bit 16} stored by initFromMaterial (bcc7f20).
