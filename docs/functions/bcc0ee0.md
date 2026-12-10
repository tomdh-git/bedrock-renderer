# Function 0xbcc0ee0: ResourceLoader::loadSync

**Size:** 0x703 bytes
**Depth:** 2
**Milestone:** 1
**Region:** bgfx
**Status:** L1
**Name:** ResourceLoader::loadSync (job on stack, run now)

## Signature

```cpp
void* sub_bcc0ee0(ResourceLoader* this_ptr, void* out, void* job, void* a3);
```

- **RCX** = `ResourceLoader* this_ptr`
- **RDX** = `void* out` (output pointer, result written to `*out`, returned in RAX)
- **R8**  = `void* job` (used only when `flag_270 == 0`)
- **R9**  = unused
- **Return:** RAX = `out`

## Register/Argument Map

| Register | Meaning | Notes |
|----------|---------|-------|
| RCX | `this` (ResourceLoader*) | |
| RDX | `out` (output pointer) | Saved to RSI at entry, returned at exit |
| R8 | `job` parameter | Only used in branch 2 (flag_270 == 0) |
| R9 | Unused | |
| RSI | Saved `out` | Callee-saved, restored at epilogue |
| RDI | Scratch / context pointer | |
| RBX | Scratch / string length | |
| R12 | Scratch / capacity | |
| R14 | Scratch / string buffer ptr | |
| R15 | Scratch / vtable pointer | |
| RBP | Frame pointer | `rbp = rsp + 0x80` after prologue |
| XMM6 | Saved at `[rbp+0x150]` | Callee-saved |

## Control Flow Phases

### 0xbcc0ee0..0xbcc0f15: Prologue and Flag Check
```
push rbp; push r15; push r14; push r12; push rsi; push rdi; push rbx
sub rsp, 0x1E0
lea rbp, [rsp+0x80]
movaps [rbp+0x150], xmm6
mov qword ptr [rbp+0x148], -2
mov rsi, rdx
cmp byte ptr [rcx+0x270], 0
je 0xbcc0fc0                    // Branch 2 if flag_270 == 0
```
Saves callee-saved registers, sets up stack frame, checks `this->flag_270`.

### 0xbcc0f1b..0xbcc0fc0: Branch 1 (flag != 0) - Transaction Path
```
mov qword ptr [rbp-0x28], 0
mov rcx, [allocator_global]
mov rax, [rcx]; mov rax, [rax+8]    // vtable[1] = allocate
mov edx, 0x20
call qword ptr [guard_thunk]        // calls rax (allocate)
test rax, rax; je error_alloc_20
mov [rbp-0x30], rax                 // save txn
mov qword ptr [rbp-0x20], 0x13
mov qword ptr [rbp-0x18], 0x1F
mov ecx, [global_string_tion]
mov [rax+0xF], ecx
movups xmm0, [global_string_unnamed_txn]
movups [rax], xmm0
mov byte ptr [rax+0x13], 0
lea rcx, [global_ptr_127D2268]
lea rdx, [global_ptr_1287EBE0]
call sub_eec6e70
mov rdi, rax
xorps xmm0, xmm0; movaps [rbp+0xD0], xmm0
mov rcx, rax; call sub_eec7570
test rax, rax; js error_eec7570
mov rbx, rax
cmp rax, 0x10; jae large_string_path
lea r14, [rbp+0xD0]; mov r12d, 0xF; jmp common_string_build
```
Allocates a Transaction object (0x20 bytes), initializes it with vtable and "Unnamed Transaction" string, calls `sub_eec6e70` and `sub_eec7570` to get a string result, then branches on string size (SSO vs heap).

### 0xbcc11bd..0xbcc1237: Large String Path (Branch 1)
```
mov rdx, rbx; or rdx, 0xF; cmp rdx, 0x17; mov r12d, 0x16; cmovae r12, rdx
mov rcx, [allocator]; mov rax, [rcx]; mov rax, [rax+8]
cmp rdx, 0xFFF; jb small_alloc
lea r15, [r12+0x28]; mov rdx, r15; call guard_alloc; test rax, rax; je error_alloc_large
mov r14, rax; mov rax, r14; add r14, 0x27; and r14, ~0x1F; mov [r14-8], rax; jmp store_buffer
small_alloc:
lea r15, [r12+1]; mov rdx, r15; call guard_alloc; test rax, rax; je error_alloc_small
mov r14, rax
store_buffer:
mov [rbp+0xD0], r14
```
Allocates heap buffer for large string, stores pointer in StringObject at `rbp+0xD0`.

### 0xbcc1237..0xbcc1297: Common String Building
```
mov [rbp+0xE0], rbx
mov [rbp+0xE8], r12
mov rcx, r14; mov rdx, rdi; mov r8, rbx; call sub_eec6ec0
mov byte ptr [r14+rbx], 0
xorps xmm0, xmm0; movaps [rbp+0xB0], xmm0
mov qword ptr [rbp+0xC0], 1; mov qword ptr [rbp+0xC8], 0xF; mov byte ptr [rbp+0xB0], 0x3C
lea rdi, [rbp+0xF0]; lea r8, [rbp+0xB0]; lea r9, [rbp-0x30]; mov rcx, rdi; call sub_11d1f0
```
Builds a string by calling `sub_eec6ec0` (format), then `sub_11d1f0` (concat with Transaction pointer).

### 0xbcc129d..0xbcc1386: String Manipulation and Copy
```
mov rax, [rbp+0x100]; mov rcx, [rbp+0x108]; mov rdx, rcx; sub rdx, rax; cmp rdx, 2; jae direct_write
mov qword ptr [rsp+0x20], 2; lea r9, [global_string_literal]; lea rcx, [rbp+0xF0]; mov edx, 2; call sub_a0850
mov rdi, rax
jmp copy_strings
direct_write:
lea rdx, [rax+2]; mov [rbp+0x100], rdx
mov rdx, rdi; cmp rcx, 0x10; jb use_sso; mov rdx, [rbp+0xF0]
use_sso:
mov word ptr [rdx+rax], 0x203E; mov byte ptr [rdx+rax+2], 0
copy_strings:
movups xmm0, [rdi]; movups xmm1, [rdi+0x10]; movaps [rbp+0x120], xmm1; movaps [rbp+0x110], xmm0
mov qword ptr [rdi+0x10], 0; mov qword ptr [rdi+0x18], 0xF; mov byte ptr [rdi], 0
// Free rdi buffer if large (cap >= 0x10) via sub_e935700
```
Appends "> " to string, copies to `rbp+0x110` and `rbp+0x120`, frees temporary buffer.

### 0xbcc1386..0xbcc150d: Free StringObjects (Branch 1 Cleanup)
Frees StringObjects at `rbp+0x110`, `rbp+0x120`, `rbp+0xB0`, `rbp+0xD0`, `rbp-0x18`, `rbp-0x30`, `rbp-0x38`, `rbp-0x50` if they have heap buffers (cap >= 0x10), using `sub_e935700`.

### 0xbcc150d..0xbcc1513: Branch 1 Return
```
xorps xmm0, xmm0; movups [rsi], xmm0    // clear output
jmp epilogue
```

### 0xbcc0fc0..0xbcc10d3: Branch 2 (flag == 0) - Job Path
```
mov rbx, r8; mov rdi, rcx
xorps xmm0, xmm0; movaps [rbp+0x110], xmm0
// Allocate obj1 (0x30 bytes) via allocator
// Initialize obj1 with vtable, refcounts
// Allocate obj2 (0x18 bytes) via allocator
// Link obj2 to obj1
lea rdx, [rbp+0x110]; mov rcx, rdi; call sub_bcc0960
lock inc dword ptr [r14+0xC] (twice)
movups [rbp-0x18], xmm6; lea r14, [rbp+0x28]; mov rcx, r14; mov rdx, rbx; call sub_567e2b0
add rdi, 0x228; movzx eax, byte ptr [rbx+0x78]; mov [rbp+0xA0], al; mov [rbp+0xA8], rdi
mov rax, [rbp+0x138]; lock dec dword ptr [rax]; jne skip_dealloc1
mov rcx, [rbp+0x140]; mov rax, [rcx]; mov rax, [rax+8]; call guard_dealloc
skip_dealloc1:
lea rcx, [rbp-0x30]; lea rdx, [rbp+0xF0]; call sub_bcc06a0
mov rcx, [rbp+0xF0]; test rcx, rcx; je cleanup
mov rax, [rcx]; mov rax, [rax+8]; mov [rbp+0x140], rcx; call guard_dealloc
mov rcx, [rbp+0x140]; mov rax, [rcx]; mov rax, [rax]; mov edx, 1; call guard_dealloc
cleanup:
mov [rbp-0x30], r15; mov rcx, r14; call sub_82be0
mov rax, [rbp-0x18]; test rax, rax; je skip_weak
mov rax, [rax+8]; lea rcx, [rbp-0x18]; call guard_dealloc
skip_weak:
mov rcx, [rbp-0x20]; test rcx, rcx; je skip_strong
lock dec dword ptr [rcx+0xC]; jne skip_strong
mov rax, [rcx]; mov rax, [rax+8]; call guard_dealloc
skip_strong:
mov rax, [rbp+0x110]; test rax, rax; je error_return
mov byte ptr [rax+0x10], 1; mov [rsi], rax; mov rax, [rbp+0x118]; mov [rsi+8], rax; jmp epilogue
```
Processes a Job: calls `sub_bcc0960` (track), `sub_567e2b0` (copy string), `sub_bcc06a0` (run job), handles result and refcounts.

### 0xbcc152f..0xbcc156c: Error Return Path
```
xorps xmm0, xmm0; movups [rsi], xmm0
mov rdi, [rbp+0x118]; test rdi, rdi; je epilogue
lock dec dword ptr [rdi+8]; jne epilogue
mov rax, [rdi]; mov rax, [rax]; mov rcx, rdi; call guard_dealloc
lock dec dword ptr [rdi+0xC]; jne epilogue
mov rax, [rdi]; mov rax, [rax+8]; mov rcx, rdi; call guard_dealloc
jmp epilogue
```
Clears output, releases refcounts on error.

### 0xbcc1513..0xbcc152e: Epilogue
```
mov rax, rsi
movaps xmm6, [rbp+0x150]
add rsp, 0x1E0
pop rbx; pop rdi; pop rsi; pop r12; pop r14; pop r15; pop rbp
ret
```

### Error Paths (Allocation Failures)
- **0xbcc156e..0xbcc157e**: `error_alloc_20` - fallback to `sub_9bc830(0x20)`
- **0xbcc1583..0xbcc158e**: `error_alloc_30` - fallback to `sub_9bc830(0x30)`
- **0xbcc1593..0xbcc159e**: `error_alloc_18` - fallback to `sub_9bc830(0x18)`
- **0xbcc15a3..0xbcc15ac**: `error_alloc_large` - fallback to `sub_9bc830(r15)`
- **0xbcc15b1..0xbcc15bd**: `error_alloc_small` - fallback to `sub_9bc830(r15)`
- **0xbcc15dc..0xbcc15e2**: `error_eec7570` - call `sub_75720` (terminate), int3

## Callees

### In Lift Set (call via native symbol)
| RVA | Name | Header |
|-----|------|--------|
| 0x567e2b0 | `sub_567e2b0` (StringObject copy) | `src/client/features/render/native/helpers/sub_567e2b0.h` |
| 0xbcc06a0 | `sub_bcc06a0` (Job::run) | `src/client/features/render/native/bgfx/sub_bcc06a0.h` |
| 0xbcc0960 | `sub_bcc0960` (ResourceLoader::track) | `src/client/features/render/native/helpers/sub_bcc0960.h` |

### Other Lifted Functions (forward-declared, not in this unit's lift set)
| RVA | Name | Notes |
|-----|------|-------|
| 0xeec6e70 | `sub_eec6e70` | Transaction context init |
| 0xeec7570 | `sub_eec7570` | Get string from context |
| 0xeec6ec0 | `sub_eec6ec0` | Format string into buffer |
| 0xe935700 | `sub_e935700` | Large string free |
| 0x7e6d0 | `sub_7e6d0` | Cleanup helper |
| 0xbcc18b0 | `sub_bcc18b0` | Destructor helper |
| 0xe86d770 | `sub_e86d770` | Hash/combine helper |
| 0xbc5ddb0 | `sub_bc5ddb0` | String iteration helper |

### Boundary Functions (STL/alloc)
| RVA | Class | Name | Wrapper |
|-----|-------|------|---------|
| 0x75720 | stl | `sub_75720` | `boundary::sub_75720()` - terminate |
| 0x82be0 | stl | `sub_82be0` | `boundary::sub_82be0(void*)` - string dtor |
| 0xa0850 | stl | `sub_a0850` | `boundary::sub_a0850(...)` - string grow |
| 0x11d1f0 | stl | `sub_11d1f0` | `boundary::sub_11d1f0(...)` - string concat |
| 0x9bc830 | alloc | `sub_9bc830` | `boundary::sub_9bc830(size_t)` - operator new |

### Allocator Virtual Calls (via global at 0x1233E1A8)
- `allocate(size)` - vtable slot 1 (offset 8)
- `deallocate(ptr)` - vtable slot 1 on control block
- `deallocate_weak(ptr)` - vtable slot 2 on control block

## Structs Touched

| Struct | Offset | Size | Access | Meaning |
|--------|--------|------|--------|---------|
| ResourceLoader | 0x270 | 1 | R | flag_270 |
| Transaction | 0x00 | 8 | W | vptr |
| Transaction | 0x08 | 8 | W | data[0] |
| Transaction | 0x10 | 8 | W | data[1] |
| Transaction | 0x18 | 1 | W | flag_18 |
| RefCountedControlBlock | 0x08 | 4 | RW | strong refcount |
| RefCountedControlBlock | 0x0C | 4 | RW | weak refcount |
| StringObject | 0x00 | 16 | RW | f0 (SSO/heap ptr) |
| StringObject | 0x10 | 8 | RW | size |
| StringObject | 0x18 | 8 | RW | capacity |
| Allocator | 0x00 | 8 | R | vptr |

## Global Data References

| RVA | Description |
|-----|-------------|
| 0x1233E1A8 | Allocator instance pointer |
| 0xF58B3C5 | "tion" (4 bytes) |
| 0xF58B3B6 | "Unnamed Transaction" (16 bytes) |
| 0x127D2268 | Context pointer 1 |
| 0x1287EBE0 | Context pointer 2 |
| 0xF44BEB0 | Transaction vtable |
| 0xF44BED0 | Unknown vtable (refcounted object) |
| 0xF8407B6 | String literal "> " |
| 0xF99FFA0 | Guard thunk (sub_eea6040) |
| 0xF9A8C78 | Guard thunk 2 |

## Verification

- All instruction ranges covered: [V] from disassembly
- All calls quoted verbatim: [V] from disassembly
- No `[?]`/`[I]`/`TODO`/`UNVERIFIED` in reversed source
- Layout static_asserts in header
- Registry entry via LIFT_FN

## Reversed source (complete)

The complete lifted C++ source is at `src/client/features/render/native/bgfx/sub_bcc0ee0.cpp`.
Every instruction of `[0xbcc0ee0, 0xbcc15e3)` is covered by a citation range `// 0xA..0xB` beside the corresponding C++ statement.
Every `call` instruction is quoted verbatim as a plain line inside an `#if 0 ... #endif` block in the .cpp file.

The source translates:

- **0xbcc0ee0..0xbcc0f15** → prologue, save regs, stack frame, flag check at `this+0x270`
- **0xbcc0f1b..0xbcc0fc0** → branch1: allocate Transaction (0x20B), init with vtable + "Unnamed Transaction", call sub_eec6e70/sub_eec7570
- **0xbcc11bd..0xbcc1237** → branch1: large string path (heap buffer via allocator)
- **0xbcc0fae..0xbcc0fbb** → branch1: small string (SSO) path
- **0xbcc1237..0xbcc1297** → branch1: build string via sub_eec6ec0 + sub_11d1f0
- **0xbcc129d..0xbcc1386** → string manipulation: append "> ", copy str, free temporaries
- **0xbcc1386..0xbcc150d** → free all StringObjects with heap buffers via sub_e935700
- **0xbcc150d..0xbcc1513** → branch1: clear output, fall to epilogue
- **0xbcc0fc0..0xbcc10d3** → branch2: allocate two objects (0x30B, 0x18B), call sub_bcc0960/sub_567e2b0/sub_bcc06a0, refcount mgmt
- **0xbcc10ec..0xbcc11b8** → branch2: call sub_bcc06a0, handle result, cleanup
- **0xbcc1196..0xbcc11b8** → branch2: check result, write output, fall to epilogue
- **0xbcc1513..0xbcc152e** → epilogue: restore regs, return RAX = rsi (out)
- **0xbcc152f..0xbcc156c** → error return: clear output, release refcounts
- Error paths at 0xbcc156e, 0xbcc1583, 0xbcc1593, 0xbcc15a3, 0xbcc15b1 → fallback to sub_9bc830
- Error path at 0xbcc15dc → call sub_75720 (terminate)

## Call Instruction Quotes (verbatim from exe)

All 35 call instructions are quoted verbatim in `sub_bcc0ee0.cpp` inside the `#if 0 ... #endif` block:

0xbcc0f36  call qword ptr [0xF99FFA0]
0xbcc0f7e  call 0xEEC6E70                 
0xbcc0f93  call 0xEEC7570                 
0xbcc0fe3  call qword ptr [0xF99FFA0]     
0xbcc1040  call qword ptr [0xF99FFA0]     
0xbcc108f  call 0xBCC0960                 
0xbcc10ce  call 0x567E2B0                 
0xbcc1106  call qword ptr [0xF99FFA0]     
0xbcc1118  call 0xBCC06A0                 
0xbcc1138  call qword ptr [0xF99FFA0]     
0xbcc1151  call qword ptr [0xF99FFA0]     
0xbcc115e  call 0x82BE0                   
0xbcc1174  call qword ptr [0xF99FFA0]     
0xbcc1190  call qword ptr [0xF99FFA0]     
0xbcc11f1  call qword ptr [0xF99FFA0]     
0xbcc121d  call qword ptr [0xF99FFA0]     
0xbcc124e  call 0xEEC6EC0                 
0xbcc1297  call 0x11D1F0                  
0xbcc12d3  call 0xA0850                   
0xbcc133b  call 0x11D1F0                  
0xbcc1381  call 0xE935700                 
0xbcc13e3  call 0xE935700                 
0xbcc1445  call 0xE935700                 
0xbcc148a  call 0xE935700                 
0xbcc14c9  call 0xE935700                 
0xbcc1508  call 0xE935700                 
0xbcc154a  mov rax,[rax]
0xbcc154d  mov rcx,rdi
0xbcc1550  call qword ptr [0xF99FFA0]     
0xbcc155f  mov rax,[rax+8]
0xbcc1563  mov rcx,rdi
0xbcc1566  call qword ptr [0xF99FFA0]     
0xbcc1576  call 0x9BC830                  
0xbcc1588  call 0x9BC830                  
0xbcc1598  call 0x9BC830                  
0xbcc15a6  call 0x9BC830                  
0xbcc15b4  call 0x9BC830                  
0xbcc15c2  mov qword ptr [rsp+0x20],0
0xbcc15cb  xor ecx,ecx
0xbcc15cd  xor edx,edx
0xbcc15cf  xor r8d,r8d
0xbcc15d2  xor r9d,r9d
0xbcc15d5  call qword ptr [0xF9A8C78]     
0xbcc15dc  call 0x75720                   

Layout static_asserts: see `sub_bcc0ee0.h`.
Registry entry: `LIFT_FN(sub_bcc0ee0, ...)` in `sub_bcc0ee0.cpp`.
