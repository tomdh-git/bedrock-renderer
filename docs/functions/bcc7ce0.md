# Dossier: MaterialPass::findVariant (0xbcc7ce0), 1.26.62.01 [V disassembly, roles I]

Called by submitGeometry's tail 0xbcc3b90 (then Encoder::submit 0xbc60740 with the found program) and 16 other pass bodies (0x56d3170, 0x56d5ed0, 0xbc0b240, 0xbc5bad0, 0xbc96950, 0xbc973e0, 0xbc97bc0, 0xbca85e0, 0xbca9770, 0xbcaaac0, 0xbcb7590, 0xbcc39b0 ...). This is the runtime (pass, flags) -> program selection.

Signature: `Optional<Variant>* findVariant(Optional<Variant>* out /*rdx*/ , MaterialPass* pass /*rcx, kept in rdi*/, const DefineMap* defines /*r8*/)`; returns out. out = {u32 +0 = variant dword {u16 program, bit16 valid}, u64 +8 = pointer to variant data (node+0x20), u8 +0x10 engaged}.
```
u64 mask;
if (defines->size /*+0x10*/ != 0) {
    mask = flagMask(pass->flagTable /*[pass+0x40]*/, span{count=(pass+0x50-pass+0x48)/8, data=pass+0x48}, &pass->flagDefs /*pass+0x60*/, defines);   // 0xe879eb0, may return 0 -> not found
    if (!mask) { out->engaged = 0; return out; }
} else {
    mask = pass->defaultMask /*+0xA0*/;  if (!mask) { out->engaged = 0; return out; }
}
u64 h = fnv1a_64(8 bytes of mask, little-endian, byte by byte);          // offset 0xcbf29ce484222325, prime 0x100000001b3
node = pass->variants /*unordered_map<u64 mask, Node>: sentinel +0x108, buckets +0x118, bucket mask +0x130*/.find(h & mask130, key == mask);   // key at node+0x10
if (!node) out->engaged = 0; else { out->dword = node->+0x1C; out->ptr = node + 0x20; out->engaged = 1; }
```
Consumer (0xbcc3b90) [V]: `valid = byte at out+2` (bit 16 of the dword), `program = u16 out+0`; if valid and program != 0xFFFF it increments the matrix counter and calls Encoder::submit(program, ...). Variant node +0x1C = the {u16 handle, valid bit 16} stored by initFromMaterial (bcc7f20.md), so the lookup returns the bgfx program created at material load.
Open [?]: 0xe879eb0 (0x568 bytes) turns the define map into the u64 flag mask (per-flag FNV-1 64 name lookup in the pass flag table via 0xe87b920); its body is read only to the point of the name hashing. The static key passed by submitGeometry (rip+0x6e1ec5a) is presumably an empty define map (default mask path) [?].

## Addendum: the "mask" builder 0xe879eb0 and its helpers (read in full this pass) [V flow, I names]
Correction: the u64 keying the variant map is an opaque variant id (the pointer stored as element of the span at pass+0x48..+0x50), not a bit mask. FNV-1a over its 8 bytes is only the bucket hash.
`u64 selectVariantId(const FlagTable* table /*rcx: material default flag map: sentinel +8, nodes key +0x10 / value +0x30*/, Span<VariantRec*> variants /*rdx: {count, data}*/, const Map* passFlags /*r8 = pass+0x60*/, const Map* defines /*r9*/)`:
1. merged = copy of table's (name -> value) map (0x49b1a0 per node).
2. for each (k,v) of passFlags: if k is in merged, merged[k] = v (find 0x1336d0, assign 0x9d6d0).
3. for each (k,v) of defines: 0xe87b920(table, k, v) validates the pair (name present in the table, value among its allowed values; 0x1e0 bytes, hashed lookup + string compares 0xeec6eb0) - failure returns 0 (no variant); a valid pair is applied to merged only if k is not fixed by passFlags [I].
4. return the first variant record p in `variants` for which 0xe879c60(p, merged) is true (0x24b bytes: every (name,value) of merged that also exists in p's own flag map must be equal; absent names are ignored), else 0.
findVariant then looks the id up in pass+0x108 map (hash FNV-1a 64 of the 8 id bytes). Default (no defines): id = pass+0xA0.
Variant axes in the file format (6ap) = the flag name/allowed-value table; each material variant record = one flag assignment map; the pass owns the id -> {program} map. Header: MaterialPassLayout.h (mask wording there = variant id).

## Reversed source (complete)

Signature: `OptionalVariant* sub_bcc7ce0(OptionalVariant* out /*rdx*/, MaterialPass* pass /*rcx*/, const DefineMap* defines /*r8*/)`; returns out.

```
// 0xbcc7ce0..0xbcc7ce7: prologue
push rsi; push rdi; push rbx; sub rsp,0x30
mov rsi,rdx          // out
mov rdi,rcx          // pass

// 0xbcc7ced..0xbcc7cf2: check defines->size
cmp qword ptr [r8+0x10],0
je 0xBCC7D50         // -> default mask path

// 0xbcc7cf4..0xbcc7d46: defines present -> call sub_e879eb0
mov r9,r8            // defines
mov rcx,[rdi+0x40]   // flagTable
mov rdx,[rdi+0x48]   // variants_data
mov rax,[rdi+0x50]   // variants_end
mov r8,rax
sub r8,rdx           // r8 = end - data (byte count)
mov r10,r8
sar r10,3            // r10 = count (elements)
mov [rsp+0x20],r10
cmp r8,0xFFFFFFFFFFFFFFF8
je 0xBCC7E55         // -> error (count too large)
mov [rsp+0x28],rdx   // variants.data on stack
test rdx,rdx
setne dl
test rax,rax
sete al
or al,dl
je 0xBCC7E55         // -> error (null data with non-zero count)
lea r8,[rdi+0x60]    // passFlags
lea rdx,[rsp+0x20]   // &variants (CandidateArray on stack)
call 0xE879EB0       // sub_e879eb0(flagTable, &variants, passFlags, defines)
test rax,rax
jne 0xBCC7D60        // -> hash and lookup
jmp 0xBCC7E45        // -> not found (engaged=0)

// 0xbcc7d50..0xbcc7d5a: default mask path (defines->size == 0)
mov rax,[rdi+0xA0]   // defaultMask
test rax,rax
je 0xBCC7E45         // -> not found

// 0xbcc7d60..0xbcc7de3: FNV-1a 64-bit hash of 8-byte mask (rax preserved)
movzx ecx,al
mov rdx,0xCBF29CE484222325
xor rdx,rcx
mov rcx,0x100000001B3
imul rdx,rcx
movzx ebx,ah
xor rbx,rdx
imul rbx,rcx
mov edx,eax
shr edx,0x10
movzx edx,dl
xor rdx,rbx
imul rdx,rcx
mov r8d,eax
shr r8d,0x18
xor r8,rdx
imul r8,rcx
mov rdx,rax
shr rdx,0x20
movzx edx,dl
xor rdx,r8
imul rdx,rcx
mov r8,rax
shr r8,0x28
movzx r8d,r8b
xor r8,rdx
imul r8,rcx
mov rdx,rax
shr rdx,0x30
movzx edx,dl
xor rdx,r8
imul rdx,rcx
mov r8,rax
shr r8,0x38
xor r8,rdx
imul r8,rcx

// 0xbcc7de7..0xbcc7e08: bucket lookup
and r8,[rdi+0x130]   // r8 = hash & bucket_mask
mov rdx,[rdi+0x108]  // rdx = sentinel
mov r9,[rdi+0x118]   // r9 = buckets
shl r8,4             // r8 = bucket_index * 16
mov rcx,[r9+r8+8]    // rcx = buckets[bucket_index].first_node (bucket+8)
cmp rcx,rdx
je 0xBCC7E45         // empty bucket -> not found

// 0xbcc7e0a..0xbcc7e2d: traverse bucket chain (circular, head at bucket+0)
cmp rax,[rcx+0x10]   // cmp mask_key, node->key
je 0xBCC7E2F         // -> found
mov r8,[r9+r8]       // r8 = buckets[bucket_index].head (bucket+0)
nop [rax+rax]
cmp rcx,r8
je 0xBCC7E45         // looped back to head -> not found
mov rcx,[rcx+8]      // rcx = node->next (bucket_next at +0x08)
cmp rax,[rcx+0x10]   // cmp mask_key, node->key
jne 0xBCC7E20        // continue loop

// 0xbcc7e2f..0xbcc7e43: found
cmp rcx,rdx          // cmp node, sentinel (should not happen)
je 0xBCC7E45
mov eax,[rcx+0x1C]   // program_dword
add rcx,0x20         // rcx = node + 0x20 (data_ptr)
mov [rsi],eax        // out->dword = program_dword
mov [rsi+8],rcx      // out->ptr = data_ptr
mov al,1
jmp 0xBCC7E47

// 0xbcc7e45: not found
xor eax,eax

// 0xbcc7e47..0xbcc7e54: epilogue
mov [rsi+0x10],al    // out->engaged = 0 or 1
mov rax,rsi          // return out
add rsp,0x30
pop rbx
pop rdi
pop rsi
ret

// 0xbcc7e55..0xbcc7e5b: error path (count too large or null data)
call 0x78ED0         // sub_78ed0 (CRT boundary, [[noreturn]])
int3
int3
int3
int3
int3
int3
```

Struct fields touched (offset, size, direction, meaning, tag):
- DefineMap+0x10 (8, R, size, [V])
- MaterialPass+0x40 (8, R, flagTable, [V])
- MaterialPass+0x48 (8, R, variants_data, [V])
- MaterialPass+0x50 (8, R, variants_end, [V])
- MaterialPass+0x60 (8, R, passFlags, [V])
- MaterialPass+0xA0 (8, R, defaultMask, [V])
- MaterialPass+0x108 (8, R, variants_sentinel, [V])
- MaterialPass+0x118 (8, R, variants_buckets, [V])
- MaterialPass+0x130 (8, R, variants_mask, [V])
- OptionalVariant+0x00 (4, W, dword, [V])
- OptionalVariant+0x08 (8, W, ptr, [V])
- OptionalVariant+0x10 (1, W, engaged, [V])
- VariantNode+0x08 (8, R, next pointer, [V])
- VariantNode+0x10 (8, R, key, [V])
- VariantNode+0x1C (4, R, program_dword, [V])
- VariantNode+0x20 (8, R, data_ptr, [V])

Callees:
- 0xe879eb0 (sub_e879eb0, lifted, [V]) - selects variant id from defines
- 0x78ed0 (sub_78ed0, boundary/crt, [V]) - error handler, noreturn
