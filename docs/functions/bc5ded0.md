# Function dossier: sub_bc5ded0 (0xbc5ded0)

## Signature
std::uint64_t sub_bc5ded0(void* a0, void* a1, SubBc5dc40Element* a2);
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2. No stack argument is read (no [rsp+X]/[rbp+X]
// at entry rsp+0x28 or higher), so there are exactly 3 parameters.
// sub_bc5dc40 is invoked with third argument 0 (r8 zeroed before the call), not a2;
// a2 is kept in rbx and used locally.
// Returns std::uint64_t: not-full path returns 0; full path returns state (always 6).

## Range
[0xbc5ded0, 0xbc5dfa4) size 0xd4

## Callees (lift set)
- sub_bc5dc40 (0xbc5dc40) - native::bgfx::sub_bc5dc40(void*, void*, std::uint32_t) [V]
- sub_567bce0 (0x567bce0) - native::helpers::sub_567bce0(sub_567bce0_vector*, sub_567bce0_element*, sub_567bce0_element*) [V]

## Reversed source (complete)
// 0xbc5ded0..0xbc5def6
// prologue: push rbp,r14,rsi,rdi,rbx; sub rsp,0x70; rbp=rsp+0x70; [rbp-8]=cookie; rbx=a2, rsi=a1, rdi=a0; r14=0; r8=0; call sub_bc5dc40(a0,a1,0) [V]
sub_bc5dc40(a0, a1, 0u);   // 0xbc5def6  call 0xBC5DC40
// 0xbc5defb..0xbc5df03
a2ptr = a2->ptr;                    // 0xbc5defb  mov rax,[rbx]
if (a2ptr != nullptr) {             // 0xbc5defe  test rax,rax ; 0xbc5df01  je short 0xBC5DF07
    r14 = a2ptr->data18;            // 0xbc5df03  mov r14,[rax+0x18]
}
// 0xbc5df07..0xbc5df26
header = *(sub_567bce0_vector**)(a0 + 0x8);   // 0xbc5df07  mov rcx,[rdi+8]
a1ptr = *(void**)a1;                           // 0xbc5df0b  mov rax,[rsi]
source.f0[0] = a1ptr;             // 0xbc5df0e  mov [rbp-0x50],rax
source.f0[1] byte0 = 0;           // 0xbc5df12  mov byte [rbp-0x48],0  (bytes +0x09..+0x0F left as stack garbage)
source.f10 = r14;                 // 0xbc5df16  mov [rbp-0x40],r14
source.f30 = 6;                   // 0xbc5df1a  mov byte [rbp-0x20],6   (== state, unconditional)
source.f38 = 0;                   // 0xbc5df1e  mov qword [rbp-0x18],0
source.f40 = 0;                   // 0xbc5df26  mov byte [rbp-0x10],0
// NOTE: source.f18 (+0x18), f20 (+0x20), f28 (+0x28) are NOT written by this function.
// 0xbc5df2a..0xbc5df32
end = header->f10;          // 0xbc5df2a  mov rdx,[rcx+0x10]
cap = header->f18;          // 0xbc5df2e  cmp rdx,[rcx+0x18]
if (end == cap) goto full;  // 0xbc5df32  je short 0xBC5DF5C
// 0xbc5df34..0xbc5df5a (not-full path)
elem = end;
std::memcpy(&elem->f0, &source.f0, 16);   // 0xbc5df38  movups xmm0,[rbp-0x50] ; 0xbc5df3c  movups [rdx],xmm0
elem->f10 = r14;                  // 0xbc5df3f  mov [rdx+0x10],r14
elem->f30 = 6;                    // 0xbc5df43  mov byte [rdx+0x30],6
elem->f38 = source.f38;           // 0xbc5df47  mov r8,[rax] ; 0xbc5df4a  mov [rdx+0x38],r8
elem->f40 = source.f40;           // 0xbc5df4e  movzx eax,byte [rax+8] ; 0xbc5df52  mov [rdx+0x40],al
header->f10 += 0x48;              // 0xbc5df55  add qword [rcx+0x10],0x48
ret = 0;
goto epilogue;
// 0xbc5df5c..0xbc5df6e (full path)
full:
native::helpers::sub_567bce0(header, end, &source);   // 0xbc5df60  call 0x567BCE0
state = source.f30;                             // 0xbc5df66  movzx eax,byte [rbp-0x20]
ret = state;                                    // eax preserved on every full-path exit -> returns 6
if (state > 6u) goto epilogue;                  // 0xbc5df6a  cmp rax,6 ; 0xbc5df6e  ja 0xBC5DF99
// 0xbc5df70..0xbc5df7e (jump table at imageBase()+0xF441338; state==6 -> jt[6] -> epilogue, eax==6 preserved)
switch (state) {
case 0: case 1: case 2:                       // 0xbc5df80..0xbc5df91 zeroing block (unreachable: state==6)
    if (source.f18 == 0) goto epilogue;              // 0xbc5df80  cmp [rbp-0x38],0 ; 0xbc5df85  je 0xBC5DF99
    { std::uint64_t* rax = &source.f18;              // 0xbc5df87  lea rax,[rbp-0x38]
      std::memset(rax, 0, 16); rax[2] = 0; }         // 0xbc5df8b xorps ; 0xbc5df8e movups [rax] ; 0xbc5df91 mov [rax+0x10],0
    goto epilogue;
case 3: case 4: case 5: case 6:
    break;   // fall to epilogue; ret = state (eax==6)
}
// 0xbc5df99..0xbc5dfa4
epilogue:
return ret;                                     // 0xbc5df99..0xbc5dfa3 epilogue + ret

## Struct fields touched
- sub_567bce0_element: f0[0] +0x00 [W], f0[1].byte0 +0x08 [W] (bytes +0x09..+0x0F untouched stack), f10 +0x10 [W], f30 +0x30 [W], f38 +0x38 [W], f40 +0x40 [W]; f18 +0x18, f20 +0x20, f28 +0x28 read only in unreachable zeroing block [R], never written here
- sub_567bce0_vector: f10/end +0x10 [R/W], f18/cap +0x18 [R]
- SubBc5dc40Element (a2): ptr +0x00 [R], data18 +0x18 [R]

## Calls
- 0xbc5def6  call 0xBC5DC40   -> sub_bc5dc40 (lift set)
- 0xbc5df60  call 0x567BCE0   -> native::helpers::sub_567bce0 (lift set)

## UNRESOLVED CALL
none
