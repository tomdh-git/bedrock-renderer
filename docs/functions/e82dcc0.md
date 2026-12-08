# Dossier: sub_e82dcc0 ("D3D12 draw executor wrapper")

Minecraft Windows 1.26.62.01. Function [0xe82dcc0, 0xe82de8f), size 0x1cf bytes.
Disassembly source: rdis `fn 0xe82dcc0` / `dis 0xe82dcc0`.
All offsets below are [V] from that listing; nothing is inferred.

## Signature (lifted)

extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2);   // rcx=a0, rdx=a1, r8=a2; r9 clobbered before use (dead)

## Register / argument map

- RCX = a0: object read at byte +0x13 (compared to 1) and u16 +0xA (index).
- RDX = a1: context object; fields read/written listed below.
- R8 = a2: u32 value compared against / stored into the table entries.
- R9: dead on entry (`mov r9,[rdx+0x30]` at 0xe82dcdf before any use); holds the field30 object pointer for the virtual call.
- Return: void (nothing written to RAX before `ret`).
- Stack: push rsi; sub rsp,0x50; /GS cookie (imageBase()+0x1230A0C0 ^ rsp) stored at [rsp+0x48], checked on every exit path.
- No stack arguments are read; no 5th/6th... parameters.

## Phases (instruction-complete, [0xe82dcc0, 0xe82de8f))

0xe82dcc0..0xe82de8f: whole function; see 'Reversed source (complete)' for the per-block citation of every instruction.
Individual blocks:
  0xe82dcc0..0xe82dce4: prologue + flag/index loads (0xe82dcc0 push rsi ... 0xe82dcdf mov r9,[rdx+0x30], 0xe82dce3 jne short 0xE82DD33)
  0xe82dce5..0xe82dd32: set 0 path (0xe82dce5 cmp ecx,0xFFF ... 0xe82dd92 jmp 0xE82DE4A)
  0xe82dd33..0xe82dd7e: set 1 path head (0xe82dd33 cmp ecx,0xFFF ... 0xe82dd70 jne 0xE82DE67)
  0xe82dd76..0xe82dd93: set 1 value==8 tail + set 0 value==8 fall-in (0xe82dd76 mov rax,[rdx+0xA248] ... 0xe82dd92 jmp 0xE82DE4A)
  0xe82dd97..0xe82ddc6: bit-clear block set 0 (0xe82dd97 or r11,rsi ... 0xe82ddc5 jmp 0xE82DE67)
  0xe82ddca..0xe82de02: bit-clear block set 1 (0xe82ddca or r11,rsi ... 0xe82de01 jmp short 0xE82DE67)
  0xe82de03..0xe82de14: set 0 value-changed tail (0xe82de03 mov [rdx+rcx*8+0x24C],r8d ... 0xe82de13 jmp short 0xE82DE27)
  0xe82de15..0xe82de25: set 1 value-changed tail (0xe82de15 mov [rdx+rcx*8+0xA45C],r8d ... 0xe82de24 shl ecx,7)
  0xe82de27..0xe82de46: shared value-changed call setup (0xe82de27 mov rcx,[rdx+rcx] ... 0xe82de45 mov [rsp+0x40],r8d)
  0xe82de4a..0xe82de62: virtual call setup + call (0xe82de4a mov rax,[r9] ... 0xe82de61 call qword ptr [0xF99FFA0])
  0xe82de67..0xe82de81: /GS cookie check (0xe82de67 mov rax,[rsp+0x48] ... 0xe82de79 jne short 0xE82DE81)
  0xe82de81..0xe82de8f: cookie failure: sub_e951550 + int3 (0xe82de81 mov rcx,[rsp+0x48] ... 0xe82de8e int3)

## Struct fields touched

| Field | Offset | Size | R/W | Meaning | Tag |
| Arg0Layout.index | a0+0x0A | u16 | R | index into both tables (0xe82dcd8) | [V] |
| Arg0Layout.flag | a0+0x13 | u8 | R | 1 => set 0, anything else => set 1 (0xe82dcd4) | [V] |
| Arg1Layout.field30 | a1+0x30 | u64 | R | object whose vtable slot +0xD0 is called (0xe82dcdf, 0xe82de4a) | [V] |
| Arg1Layout.field38 | a1+0x38 | u64 | R | set 0 pointer array base, indexed idx*0x78 (0xe82dd29, 0xe82de0b) | [V] |
| Arg1Layout.field40 | a1+0x40 | u16 | R/W | set 0 id-list counter (0xe82dd9f, 0xe82ddb0) | [V] |
| Arg1Layout.bitmap48 | a1+0x48 | u64[64] | R/W | set 0 bitmap words, word idx>>6 (0xe82dcf8, 0xe82dd9a) | [V] |
| a1+0x248 + idx*8 | u32 | W | set 0 value-low written with r8d when bit was clear (0xe82ddb5) | [V] |
| a1+0x24C + idx*8 | u32 | R/W | set 0 value-high (0xe82dd0f read, 0xe82ddbd/0xe82de03 write) | [V] |
| a1+0x8248 + counter*2 | u16 | W | set 0 id-list entry = idx (0xe82dda4) | [V] |
| Arg1Layout.fieldA248 | a1+0xA248 | u64 | R | set 1 pointer array base, indexed idx<<7 (0xe82dd76, 0xe82de1d) | [V] |
| Arg1Layout.fieldA250 | a1+0xA250 | u16 | R/W | set 1 id-list counter (0xe82ddd5, 0xe82dde9) | [V] |
| Arg1Layout.bitmapA258 | a1+0xA258 | u64[64] | R/W | set 1 bitmap words, word idx>>6 (0xe82dd46, 0xe82ddcd) | [V] |
| a1+0xA458 + idx*8 | u32 | W | set 1 value-low written with r8d when bit was clear (0xe82ddf1) | [V] |
| a1+0xA45C + idx*8 | u32 | R/W | set 1 value-high (0xe82dd5c read, 0xe82ddf9/0xe82de15 write) | [V] |
| a1+0x12458 + counter*2 | u16 | W | set 1 id-list entry = idx (0xe82dddd) | [V] |
| [rsp+0x28] | u64 | W | call argument block: mode = 2 or 0 (0xe82dd84, 0xe82de2b) | [V] |
| [rsp+0x30] | u64 | W | call argument block: pointer (0xe82dd8d, 0xe82de34) | [V] |
| [rsp+0x38] | u32 | W | call argument block: 0xFFFFFFFF (0xe82de39) | [V] |
| [rsp+0x3C] | u32 | W | call argument block: old table value (0xe82de41) | [V] |
| [rsp+0x40] | u32 | W | call argument block: r8d new value (0xe82de45) | [V] |
| [rsp+0x48] | u64 | R/W | /GS cookie slot (0xe82dccf write, 0xe82de67/0xe82de81 read) | [V] |
| imageBase()+0x1230A0C0 | u64 | R | /GS cookie global (0xe82dcc5, 0xe82de6f) | [V] |

## Callees

| 0xe82de61 (indirect) | direct vcall through loaded pointer | `call qword ptr [0xF99FFA0]` at 0xe82de61; [data_f99ffa0] is the compiler's indirect-call guard, the real target is RAX = (*(void**)a1+0x30)[0xD0], called as `fn(a1+0x30, 1, &callArgs)` with the same arguments; not a callee in the lift set and not a boundary row | [V] |
| 0xe951550 (sub_e951550) | boundary, class crt | `call 0xE951550` at 0xe82de89; __security_check_cookie style noreturn on /GS cookie mismatch; native_boundary.tsv row `0xe951550 crt` | [V] |

UNRESOLVED CALL = none: the indirect call target is read from RAX (the vtable slot loaded just before the call), per the indirect-call-guard hard rule; sub_e951550 is a crt boundary.

## Verbatim instruction quotes (all calls in the function)

0xe82de61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82de89  call 0xE951550                                ; -> sub_e951550

## Reversed source (complete)

// Reversed from the disassembly of [0xe82dcc0, 0xe82de8f), size 0x1cf, Minecraft Windows
// 1.26.62.01 (rdis dis output). Every statement carries the instruction range it implements;
// every call instruction is quoted verbatim (pure lines below).
//
// extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2);
//   rcx = a0 (object: u16 index at +0xA, u8 flag at +0x13)
//   rdx = a1 (context: see struct fields above)
//   r8  = a2 (u32 value)
//   r9 is dead on entry (overwritten by mov r9,[rdx+0x30] at 0xe82dcdf)

extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2)
{
    // 0xe82dcc0..0xe82dce4
    const Arg0Layout* arg0 = static_cast<const Arg0Layout*>(a0);
    Arg1Layout* arg1 = static_cast<Arg1Layout*>(a1);
    const std::uint32_t value = a2;
    std::uint16_t idx = arg0->index;                       // 0xe82dcd8  movzx eax,word ptr [rcx+0xA]
    std::uint8_t flag = arg0->flag;                        // 0xe82dcd4  cmp byte ptr [rcx+0x13],1
    // cookie = cookieGlobal ^ &cookieSlot; stored conceptually at [rsp+0x48] (0xe82dcc5..0xe82dccf)

    if (flag != 1) goto loc_e82dd33;                       // 0xe82dce3  jne short 0xE82DD33

    // 0xe82dce5..0xe82dd32  set 0 (flag == 1)
    if (idx > 0xFFF) goto loc_e82de67;                     // 0xe82dce5  cmp ecx,0xFFF ; 0xe82dceb  ja 0xE82DE67
    std::uint32_t bitmapIdx = idx >> 6;                    // 0xe82dcf1  mov r10d,ecx ; 0xe82dcf4  shr r10d,6
    std::uint64_t bitmap = arg1->bitmap48[bitmapIdx];      // 0xe82dcf8  mov r11,[rdx+r10*8+0x48]
    std::uint64_t bit = std::uint64_t(1) << (idx & 63);    // 0xe82dcfd  mov esi,1 ; 0xe82dd02  shl rsi,cl
    if ((bitmap & bit) == 0) goto loc_e82dd97;             // 0xe82dd05  bt r11,rcx ; 0xe82dd09  jae 0xE82DD97 (bit clear)
    std::uint32_t oldValue = *(std::uint32_t*)((char*)arg1 + 0x24C + idx*8); // 0xe82dd0f  mov eax,[rdx+rcx*8+0x24C]
    if (oldValue != value) {                               // 0xe82dd16  cmp eax,r8d ; 0xe82dd19  jne 0xE82DE03
        *(std::uint32_t*)((char*)arg1 + 0x24C + idx*8) = value; // 0xe82de03  mov [rdx+rcx*8+0x24C],r8d
        void* base = arg1->field38;                        // 0xe82de0b  mov rdx,[rdx+0x38]
        void* ptr = *(void**)((char*)base + idx*0x78);     // 0xe82de0f  imul rcx,0x78 ; 0xe82de13  jmp short 0xE82DE27
        // callArgs = {0, ptr, 0xFFFFFFFF, oldValue, value}  (0xe82de2b..0xe82de45)
        goto loc_e82de4a_call;
    }
    if (value != 8) goto loc_e82de67;                      // 0xe82dd1f  cmp r8d,8 ; 0xe82dd23  jne 0xE82DE67
    void* base = arg1->field38;                            // 0xe82dd29  mov rax,[rdx+0x38]
    void* ptr = *(void**)((char*)base + idx*0x78);         // 0xe82dd2d  imul rcx,0x78 ; 0xe82dd80  mov rax,[rax+rcx]
    // callArgs = {2, ptr}                                  (0xe82dd84  mov qword ptr [rsp+0x28],2 ; 0xe82dd8d  mov [rsp+0x30],rax)
    goto loc_e82de4a_call;                                 // 0xe82dd92  jmp 0xE82DE4A

loc_e82dd97:
    // 0xe82dd97..0xe82ddc6  bit clear: set bit, log id, store value twice, return
    arg1->bitmap48[bitmapIdx] = bitmap | bit;              // 0xe82dd97  or r11,rsi ; 0xe82dd9a  mov [rdx+r10*8+0x48],r11
    std::uint16_t count = arg1->field40;                   // 0xe82dd9f  movzx r9d,word ptr [rdx+0x40]
    *(std::uint16_t*)((char*)arg1 + 0x8248 + count*2) = (std::uint16_t)idx; // 0xe82dda4  mov [rdx+r9*2+0x8248],ax
    arg1->field40 = (std::uint16_t)(count + 1);            // 0xe82ddad  inc r9d ; 0xe82ddb0  mov [rdx+0x40],r9w
    *(std::uint32_t*)((char*)arg1 + 0x248 + idx*8) = value; // 0xe82ddb5  mov [rdx+rcx*8+0x248],r8d
    *(std::uint32_t*)((char*)arg1 + 0x24C + idx*8) = value; // 0xe82ddbd  mov [rdx+rcx*8+0x24C],r8d
    goto loc_e82de67;                                      // 0xe82ddc5  jmp 0xE82DE67

loc_e82dd33:
    // 0xe82dd33..0xe82dd7e  set 1 (flag != 1)
    if (idx > 0xFFF) goto loc_e82de67;                     // 0xe82dd33  cmp ecx,0xFFF ; 0xe82dd39  ja 0xE82DE67
    std::uint32_t bitmapIdx1 = idx >> 6;                   // 0xe82dd3f  mov r10d,ecx ; 0xe82dd42  shr r10d,6
    std::uint64_t bitmap1 = arg1->bitmapA258[bitmapIdx1];  // 0xe82dd46  mov r11,[rdx+r10*8+0xA258]
    std::uint64_t bit1 = std::uint64_t(1) << (idx & 63);   // 0xe82dd4e  mov esi,1 ; 0xe82dd53  shl rsi,cl
    if ((bitmap1 & bit1) == 0) goto loc_e82ddca;           // 0xe82dd56  bt r11,rcx ; 0xe82dd5a  jae short 0xE82DDCA
    std::uint32_t oldValue1 = *(std::uint32_t*)((char*)arg1 + 0xA45C + idx*8); // 0xe82dd5c  mov eax,[rdx+rcx*8+0xA45C]
    if (oldValue1 != value) {                              // 0xe82dd63  cmp eax,r8d ; 0xe82dd66  jne 0xE82DE15
        *(std::uint32_t*)((char*)arg1 + 0xA45C + idx*8) = value; // 0xe82de15  mov [rdx+rcx*8+0xA45C],r8d
        void* base1 = arg1->fieldA248;                     // 0xe82de1d  mov rdx,[rdx+0xA248]
        void* ptr1 = *(void**)((char*)base1 + (idx << 7)); // 0xe82de24  shl ecx,7 ; 0xe82de27  mov rcx,[rdx+rcx]
        // callArgs = {0, ptr1, 0xFFFFFFFF, oldValue1, value} (0xe82de2b..0xe82de45)
        goto loc_e82de4a_call;
    }
    if (value != 8) goto loc_e82de67;                      // 0xe82dd6c  cmp r8d,8 ; 0xe82dd70  jne 0xE82DE67
    void* base1 = arg1->fieldA248;                         // 0xe82dd76  mov rax,[rdx+0xA248]
    void* ptr1 = *(void**)((char*)base1 + (idx << 7));     // 0xe82dd7d  shl ecx,7 ; 0xe82dd80  mov rax,[rax+rcx]
    // callArgs = {2, ptr1}                                 (0xe82dd84 ; 0xe82dd8d)
    goto loc_e82de4a_call;                                 // 0xe82dd92  jmp 0xE82DE4A

loc_e82ddca:
    // 0xe82ddca..0xe82de02  bit clear: set bit, log id, store value twice, return
    arg1->bitmapA258[bitmapIdx1] = bitmap1 | bit1;         // 0xe82ddca  or r11,rsi ; 0xe82ddcd  mov [rdx+r10*8+0xA258],r11
    std::uint16_t count1 = arg1->fieldA250;                // 0xe82ddd5  movzx r9d,word ptr [rdx+0xA250]
    *(std::uint16_t*)((char*)arg1 + 0x12458 + count1*2) = (std::uint16_t)idx; // 0xe82dddd  mov [rdx+r9*2+0x12458],ax
    arg1->fieldA250 = (std::uint16_t)(count1 + 1);         // 0xe82dde6  inc r9d ; 0xe82dde9  mov [rdx+0xA250],r9w
    *(std::uint32_t*)((char*)arg1 + 0xA458 + idx*8) = value; // 0xe82ddf1  mov [rdx+rcx*8+0xA458],r8d
    *(std::uint32_t*)((char*)arg1 + 0xA45C + idx*8) = value; // 0xe82ddf9  mov [rdx+rcx*8+0xA45C],r8d
    goto loc_e82de67;                                      // 0xe82de01  jmp short 0xE82DE67

loc_e82de4a_call:
    // 0xe82de4a..0xe82de62  virtual call: fn = (*(void**)arg1->field30)[0xD0]; call fn(arg1->field30, 1, &callArgs);
    // the exe encodes this as `call qword ptr [0xF99FFA0]` with RAX holding fn (guard slot, not a callee)
    {
        void* obj = arg1->field30;                         // 0xe82de4a  mov rax,[r9]
        void** vtable = *(void***)obj;
        using Vcall = void (*)(void* obj, std::uint32_t a1, CallArgs* args);
        Vcall fn = (Vcall)vtable[0xD0 / sizeof(void*)];    // 0xe82de4d  mov rax,[rax+0xD0]
        fn(obj, 1u, &callArgs);                            // 0xe82de54..0xe82de61  lea r8,[rsp+0x28] ; mov rcx,r9 ; mov edx,1 ; call qword ptr [0xF99FFA0]
    }
    goto loc_e82de67;

loc_e82de67:
    // 0xe82de67..0xe82de8f  cookie check + epilog
    if (cookieGlobal != (cookie ^ &cookieSlot)) {          // 0xe82de67  mov rax,[rsp+0x48] ; xor rax,rsp ; mov rcx,[0x1230A0C0] ; cmp rcx,rax
        sub_e951550(cookie ^ &cookieSlot);                 // 0xe82de79  jne short 0xE82DE81 ; 0xe82de81..0xe82de89  call 0xE951550
        // 0xe82de8e  int3 (unreachable)
    }
    // 0xe82de7b  add rsp,0x50 ; 0xe82de7f  pop rsi ; 0xe82de80  ret
}

// 0xe82de61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
// 0xe82de89  call 0xE951550                                ; -> sub_e951550

## Ownership / threading

No game objects are allocated or freed; no synchronization primitives touched; thread model is whatever the caller establishes (render-thread context).

## Version anchors

Build 1.26.62.01; RVAs relative to image base; global cookie at imageBase()+0x1230A0C0.

## Verification

liftcheck: coverage of all instructions in [0xe82dcc0, 0xe82de8f) by cited ranges; both calls quoted verbatim and verify_oc clean; static_asserts in src/client/features/render/native/d3d12/sub_e82dcc0.h and .cpp; LIFT_FN registry entry present.
