# sub_bc5daf0

## Reversed source (complete)

```cpp
// 0xbc5daf0..0xbc5dc10
void sub_bc5daf0(
    Bc5daf0Container* a1,   // rcx  container: hdr08@+0x08, begin20@+0x20, end28@+0x28
    Bc5daf0Arg1* a2,        // rdx  +0x00 ptr
    Bc5daf0Arg3* a3,        // r8   +0x00 f00 (-> f18 at +0x18), +0x08 refObj (strong@+8)
    Bc5daf0Arg4* a4,        // r9   +0x00 f00, +0x08 f08
    std::uint8_t a5,        // stack [rsp+0x28]
    std::uint8_t a6         // stack [rsp+0x30]
) {
    // 0xbc5daf0..0xbc5db27: prologue, save regs, sub_bc5dc40(a1, a2, a6)   // 0xbc5db23  call 0xBC5DC40
    sub_bc5dc40(a1, a2, static_cast<std::uint32_t>(a6));

    // 0xbc5db28..0xbc5db37: f18 = (a3->f00 != 0) ? a3->f00->f18 : 0
    //   0xbc5db28  mov rax,[rsi]        ; R a3+0x0
    //   0xbc5db2b  test rax,rax
    //   0xbc5db2e  je short 0xBC5DB36
    //   0xbc5db30  mov rax,[rax+0x18]   ; R a3->f00+0x18
    //   0xbc5db34  jmp short 0xBC5DB38
    void* f18;
    if (a3->f00 != nullptr) {
        f18 = *reinterpret_cast<void**>(reinterpret_cast<char*>(a3->f00) + 0x18);
    } else {
        f18 = nullptr;
    }

    // 0xbc5db38..0xbc5db76: build the 0x48-byte stack element at [rbp-0x50]
    //   0xbc5db38  mov rcx,[rdi+8]                 ; hdr = [a1+0x08]  (loaded pointer)
    //   0xbc5db3c  mov rdx,[r15]                   ; elem+0x00 = a2->ptr
    //   0xbc5db3f  mov [rbp-0x50],rdx
    //   0xbc5db43  mov byte ptr [rbp-0x48],0       ; elem+0x08 = 0
    //   0xbc5db47  mov rdx,[r14]                   ; elem+0x18 = a4->f00
    //   0xbc5db4a  mov [rbp-0x38],rdx
    //   0xbc5db4e  mov edx,[r14+8]                 ; elem+0x20 = a4->f08
    //   0xbc5db52  mov [rbp-0x30],edx
    //   0xbc5db55  movzx edx,r12b                  ; a5
    //   0xbc5db59  movzx r8d,bl                    ; a6
    //   0xbc5db5d  mov [rbp-0x40],rax              ; elem+0x10 = f18
    //   0xbc5db61  mov [rbp-0x2C],edx              ; elem+0x24 = a5
    //   0xbc5db64  mov [rbp-0x28],r8d              ; elem+0x28 = a6
    //   0xbc5db68  mov byte ptr [rbp-0x20],3       ; elem+0x30 = 3
    //   0xbc5db6c  mov qword ptr [rbp-0x18],0      ; elem+0x38 = 0
    //   0xbc5db74  mov [rbp-0x10],bl               ; elem+0x40 = a6
    Bc5daf0ArrayHdr* hdr = reinterpret_cast<Bc5daf0ArrayHdr*>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(a1) + 0x08));  // 0xbc5db38  mov rcx,[rdi+8]
    Bc5daf0Elem48 elem = {};
    elem.ptr = a2->ptr;                    // +0x00 [a2->ptr]
    elem.flag08 = 0;                       // +0x08 = 0
    elem.f10 = f18;                        // +0x10 f18
    elem.f18 = a4->f00;                    // +0x18 [a4->f00]
    elem.f20 = a4->f08;                    // +0x20 [a4->f08]
    elem.f24 = a5;                         // +0x24 a5
    elem.f28 = a6;                         // +0x28 a6
    elem.state = 3;                        // +0x30 = 3
    elem.data38 = 0;                       // +0x38 = 0
    elem.flag40 = a6;                      // +0x40 a6

    // 0xbc5db77..0xbc5dbb3: if (hdr->begin == hdr->end) goto loc_bc5dbb5;
    // else copy elem+0x00..0x2F to hdr->begin (3 movups), restate state/data38/flag40,
    // hdr->begin += 0x48, goto loc_bc5dbbf
    //   0xbc5db77  mov rdx,[rcx+0x10]   ; begin = hdr->begin
    //   0xbc5db7b  cmp rdx,[rcx+0x18]   ; cmp begin, hdr->end
    //   0xbc5db7f  je short 0xBC5DBB5
    //   0xbc5db81  lea rax,[rbp-0x40]
    //   0xbc5db85  movups xmm0,[rbp-0x50]     ; copy elem+0x00..0x0F
    //   0xbc5db89  movups [rdx],xmm0
    //   0xbc5db8c  movups xmm0,[rax]
    //   0xbc5db8f  movups xmm1,[rax+0x10]
    //   0xbc5db93  movups [rdx+0x10],xmm0    ; copy elem+0x10..0x1F
    //   0xbc5db97  movups [rdx+0x20],xmm1    ; copy elem+0x20..0x2F
    //   0xbc5db9b  mov byte ptr [rdx+0x30],3   ; state = 3
    //   0xbc5db9f  mov r8,[rax+0x28]      ; r8 = data38 = 0
    //   0xbc5dba3  mov [rdx+0x38],r8      ; data38 = 0
    //   0xbc5dba7  movzx eax,byte ptr [rax+0x30]  ; al = flag40 = a6
    //   0xbc5dbab  mov [rdx+0x40],al      ; flag40 = a6
    //   0xbc5dbae  add qword ptr [rcx+0x10],0x48 ; hdr->begin += 0x48 (advance write cursor, NOT end)
    //   0xbc5dbb3  jmp short 0xBC5DBBF
    Bc5daf0Elem48* begin = hdr->begin;
    Bc5daf0Elem48* end = hdr->end;
    if (begin == end) goto loc_bc5dbb5;
    std::memcpy(begin, &elem, 0x30);          // 0xbc5db85..0xbc5db97  copy elem+0x00..0x2F (3 movups)
    begin->state = 3;                         // 0xbc5db9b  state = 3
    begin->data38 = 0;                        // 0xbc5dba3  data38 = 0
    begin->flag40 = a6;                       // 0xbc5dbab  flag40 = a6
    hdr->begin = reinterpret_cast<Bc5daf0Elem48*>(
        reinterpret_cast<char*>(begin) + 0x48);  // 0xbc5dbae  add qword ptr [rcx+0x10],0x48 (hdr->begin += 0x48)
    goto loc_bc5dbbf;

loc_bc5dbb5:
    // 0xbc5dbb5..0xbc5dbbf: array full -> sub_567bce0(hdr, begin, &elem)  // 0xbc5dbb9  call 0x567BCE0
    //   0xbc5dbb5  lea r8,[rbp-0x50]   ; r8 = &stackElem (src)
    //   0xbc5dbb9  call 0x567BCE0      ; rcx=hdr=[a1+0x08], rdx=begin, r8=&stackElem
    //   0xbc5dbbe  nop
    sub_567bce0(
        reinterpret_cast<helpers::sub_567bce0_vector*>(hdr),
        reinterpret_cast<helpers::sub_567bce0_element*>(begin),
        reinterpret_cast<helpers::sub_567bce0_element*>(&elem));
    goto loc_bc5dbbf;

loc_bc5dbbf:
    // 0xbc5dbbf..0xbc5dbef: if (begin20 == end28) goto loc_bc5dbf1;
    // else zero 16B, inc strong ref, copy a3 into begin20, begin20 += 0x10, goto exit
    //   0xbc5dbbf  mov rdx,[rdi+0x20]   ; begin20 = a1+0x20
    //   0xbc5dbc3  cmp rdx,[rdi+0x28]   ; cmp begin20, end28
    //   0xbc5dbc7  je short 0xBC5DBF1
    //   0xbc5dbc9  xorps xmm0,xmm0
    //   0xbc5dbcc  movups [rdx],xmm0    ; zero begin20 (f00=f08=0)
    //   0xbc5dbcf  mov rax,[rsi+8]      ; rax = a3->refObj
    //   0xbc5dbd3  test rax,rax
    //   0xbc5dbd6  je short 0xBC5DBDC
    //   0xbc5dbd8  lock inc dword ptr [rax+8]  ; a3->refObj->strong++
    //   0xbc5dbdc  mov rax,[rsi]        ; rax = a3->f00
    //   0xbc5dbdf  mov [rdx],rax        ; begin20->f00 = a3->f00
    //   0xbc5dbe2  mov rax,[rsi+8]      ; rax = a3->refObj
    //   0xbc5dbe6  mov [rdx+8],rax      ; begin20->f08 = a3->refObj
    //   0xbc5dbea  add qword ptr [rdi+0x20],0x10 ; begin20 += 0x10 (advance write cursor, NOT end28)
    //   0xbc5dbef  jmp short 0xBC5DC01
    Bc5daf0Elem16* begin20 = a1->begin20;
    Bc5daf0Elem16* end28 = a1->end28;
    if (begin20 == end28) goto loc_bc5dbf1;
    begin20->f00 = nullptr;
    begin20->f08 = nullptr;
    if (a3->refObj != nullptr) {
        auto& rc = *reinterpret_cast<std::atomic<std::uint32_t>*>(
            reinterpret_cast<std::uint8_t*>(a3->refObj) + 8);
        rc.fetch_add(1u, std::memory_order_seq_cst);   // 0xbc5dbd8  lock inc dword ptr [rax+8]
    }
    begin20->f00 = a3->f00;                  // 0xbc5dbdf  mov [rdx],rax
    begin20->f08 = a3->refObj;               // 0xbc5dbe6  mov [rdx+8],rax
    a1->begin20 = reinterpret_cast<Bc5daf0Elem16*>(
        reinterpret_cast<char*>(begin20) + 0x10);  // 0xbc5dbea  add qword ptr [rdi+0x20],0x10 (begin20 += 0x10)
    goto exit;

loc_bc5dbf1:
    // 0xbc5dbf1..0xbc5dc0f: begin20 full -> sub_bc5e400(a1+0x18, begin20, a3); epilogue
    //   0xbc5dbf1  add rdi,0x18
    //   0xbc5dbf5  mov rcx,rdi              ; self = a1+0x18
    //   0xbc5dbf8  mov r8,rsi               ; element = a3
    //   0xbc5dbfb  call 0xBC5E400           ; sub_bc5e400(self, position=begin20, element=a3)
    //   0xbc5dc00  nop
    //   0xbc5dc01  add rsp,0x70
    //   0xbc5dc05..0xbc5dc0c  pop rbx,rdi,rsi,r12,r14,r15,rbp
    //   0xbc5dc0e  ret
    sub_bc5e400(
        reinterpret_cast<Bc5e400Array*>(reinterpret_cast<char*>(a1) + 0x18),
        reinterpret_cast<Bc5e400Elem*>(begin20),
        reinterpret_cast<const Bc5e400Elem*>(a3));
    // return value ignored (original: nop, then epilogue)

exit:
    // 0xbc5dc01..0xbc5dc0f: epilogue, restore regs, ret
    return;
}
```

## Signature

x64 Microsoft ABI: rcx=a1(container), rdx=a2, r8=a3, r9=a4,
stack [rsp+0x28]=a5(byte), stack [rsp+0x30]=a6(byte). Returns void.

## Layout assertions

All struct offsets used by the function are asserted in
`src/client/features/render/native/bgfx/sub_bc5daf0.h`:
- Bc5daf0Elem16: f00 +0x00, f08 +0x08, sizeof 0x10
- Bc5daf0Elem48: ptr +0x00, flag08 +0x08, f10 +0x10, f18 +0x18, f20 +0x20, f24 +0x24, f28 +0x28, state +0x30, data38 +0x38, flag40 +0x40, sizeof 0x48
- Bc5daf0ArrayHdr: begin +0x10, end +0x18, sizeof 0x20
- Bc5daf0Container: hdr08 +0x08, begin20 +0x20, end28 +0x28, sizeof 0x30
- Bc5daf0Arg1: ptr +0x00
- Bc5daf0Arg3: f00 +0x00, refObj +0x08
- Bc5daf0Arg4: f00 +0x00, f08 +0x08

## CALLEES

```
0xbc5db23  call 0xBC5DC40                                ; -> sub_bc5dc40
0xbc5dbb9  call 0x567BCE0                                ; -> sub_567bce0
0xbc5dbfb  call 0xBC5E400                                ; -> sub_bc5e400
```

- 0xbc5dc40: sub_bc5dc40 (lift set, native::bgfx) - call 0xBC5DC40
- 0x567bce0: sub_567bce0 (lift set, native::helpers) - call 0x567BCE0
- 0xbc5e400: sub_bc5e400 (lift set, native) - call 0xBC5E400

## Struct fields touched

| Offset | Size | Direction | Meaning | Tag |
|--------|------|-----------|---------|-----|
| a1+0x08 | 8 | R | hdr08 (pointer to Bc5daf0ArrayHdr) | [V] |
| hdr+0x10 | 8 | R/W | begin (Bc5daf0Elem48*) | [V] |
| hdr+0x18 | 8 | R/W | end (Bc5daf0Elem48*) | [V] |
| elem+0x00 | 8 | W | ptr = a2->ptr | [V] |
| elem+0x08 | 1 | W | flag08 = 0 | [V] |
| elem+0x10 | 8 | W | f10 = f18 | [V] |
| elem+0x18 | 8 | W | f18 = a4->f00 | [V] |
| elem+0x20 | 4 | W | f20 = a4->f08 | [V] |
| elem+0x24 | 1 | W | f24 = a5 | [V] |
| elem+0x28 | 1 | W | f28 = a6 | [V] |
| elem+0x30 | 1 | W | state = 3 | [V] |
| elem+0x38 | 8 | W | data38 = 0 | [V] |
| elem+0x40 | 1 | W | flag40 = a6 | [V] |
| a2+0x00 | 8 | R | ptr | [V] |
| a3+0x00 | 8 | R | f00 | [V] |
| a3->f00+0x18 | 8 | R | f18 | [V] |
| a3+0x08 | 8 | R | refObj | [V] |
| refObj+0x08 | 4 | R/W | strong refcount (lock inc) | [V] |
| a4+0x00 | 8 | R | f00 | [V] |
| a4+0x08 | 4 | R | f08 | [V] |
| a1+0x20 | 8 | R/W | begin20 (Bc5daf0Elem16*) | [V] |
| a1+0x28 | 8 | R/W | end28 (Bc5daf0Elem16*) | [V] |

## UNRESOLVED CALL

none
