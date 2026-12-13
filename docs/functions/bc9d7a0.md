# bc9d7a0 — VV frame-graph builder

## Signature and argument map

Microsoft x64 ABI: RCX=arg1 (this/ctx), RDX=arg2, R8=arg3. Prologue pushes rbp/r15/r14/r13/r12/rsi/rdi/rbx (8 regs, 64 bytes) then `sub rsp, rax` where rax=0x12A8. Stack frame total ~0x1300 bytes including spill area and locals.

`// 0xbc9d7a0..0xbc9d7b1`
```cpp
void sub_bc9d7a0(void* arg1, void* arg2, void* arg3) {
    // entry: RCX=arg1, RDX=arg2, R8=arg3
```

`// 0xbc9d7b1..0xbc9d7c1`
```cpp
    // mov rax, 0x12A8 ; call 0xE9E7970 ; sub rsp, rax ; lea rbp, [rsp+0x80]
    void* r13 = arg3;   // 0xbc9d7c1..0xbc9d7c4 r13 = r8
    void* r15 = arg1;   // 0xbc9d7c4..0xbc9d7c7 r15 = rcx
    // rbp+0x1190 = arg2  (stored to stack)
```

`// 0xbc9d7c7..0xbc9d80e`
```cpp
    // spill xmm13..xmm6 and sentinel to stack image
```

`// 0xbc9d81b..0xbc9d8af`
```cpp
    // 23 global-guard checks: each reads a data global (e.g. 0x12AE1F60, 0x12AE1F98, 0x12AE1FD0, 0x12AE2008, 0x12AE2040),
    // compares against a TLS slot value from gs:[0x58] table, jumps past guard if in range
```

`// 0xbc9d8af..0xbc9d900`
```cpp
    // additional guard checks continue
```

`// 0xbc9d900..0xbc9da00`
```cpp
    // first switch dispatch setup
```

`// 0xbc9da00..0xbc9db00`
```cpp
    // BilateralGrid/LocalExposure node build begins
```

`// 0xbc9db00..0xbc9dc00`
```cpp
    // grid allocation path
```

`// 0xbc9dc00..0xbc9dd00`
```cpp
    // shared_ptr acquire
```

`// 0xbc9dd00..0xbc9de00`
```cpp
    // ClearBilateralGrid node construction
```

`// 0xbc9de00..0xbc9de49`
```cpp
    // first alloc 0xC0
```

`// 0xbc9de49`
```cpp
    // call 0x567C8B0   // ResourceCache::get twin (sync loader), lifted
```

`// 0xbc9de49..0xbc9debf`
```cpp
    // node linking
```

`// 0xbc9debf`
```cpp
    // call 0x567C8B0   // ResourceCache::get twin (sync loader), lifted
```

`// 0xbc9debf..0xbc9dfd5`
```cpp
    // vector growth / refcount
```

`// 0xbc9dfd5`
```cpp
    // call 0xBC09250   // lifted
```

`// 0xbc9dfd5..0xbc9e0ce`
```cpp
    // cleanup partial
```

`// 0xbc9e0ce`
```cpp
    // call 0x9D6D0   // boundary (STL realloc)
```

`// 0xbc9e0ce..0xbc9e0ec`
```cpp
    // call 0xBC431B0   // lifted
```

`// 0xbc9e0ec..0xbc9e107`
```cpp
    // call 0x56BD700   // lifted
```

`// 0xbc9e107..0xbc9e11a`
```cpp
    // chunk c00 epilogue / transition to c01
```

`// 0xbc9e11a..0xbc9f890`
```cpp
    // chunk c01 continuation: many calls including indirect calls through [0xF99FFA0] (sub_eea6040, indirect call guard,
    // the real target is the pointer in RAX at that instruction), calls to lifted 0x130EE0, 0x567C8B0, 0x568AD40,
    // 0x56939C0, 0x5693A80, 0x56BA620, 0x56BD700, 0xBC09250, 0xBC431B0, 0xBCA8190, 0xE86B370, 0xEEC6DE0,
    // 0xEEC6EC0, 0xE935700 and boundary functions 0x76A8A0, 0x9D6D0, 0x9BC830
```

`// 0xbc9f890..0xbca1080`
```cpp
    // chunk c02: memset loop, frame graph context init, 3 pass adds, string handling (SSO), refcount management,
    // vendor thunk allocations (0x20, 0x138, 0xC8 bytes), vector growth, parameter block setup, 4 calls to 0x5679DB0,
    // final param block, call to 0xBC9C990, cleanup
```

`// 0xbca1080..0xbca2785`
```cpp
    // chunk c03: cleanup phase - string frees (small/large with MSVC large-block free pattern), refcount releases,
    // grid dimension computation, 4 search loops calling 0x5679DB0, math function 0xEEC70E0, calls to 0x5698290 (2x),
    // large param block, refcount handling, call to 0xE86B370, 4 more 0x5679DB0 calls, allocator thunk (0x20 bytes),
    // init object, calls to 0x6760450, 0x56B8630, jump table at 0xF44B6D0, call to 0xBC039A0, more cleanup,
    // vector push_back, 5 calls to 0x5693A80, string copy, refcount handling, call to 0xBC04BB0, 0x76A8A0,
    // massive param block for 0xBC054A0, allocator thunk (0x3B8 bytes), call to 0xBC04620, vector push_back logic,
    // 5 more 0x5693A80 calls, string frees, call to 0xBC03CD0, final grid cleanup, call to 0x56C9740
```

`// 0xbca2785..0xbca3f7b`
```cpp
    // chunk c04: hash table initialization for 14 slots (0x12AE2070..0x12AE2158), each with MurmurHash2A computation,
    // calls to boundary functions 0xE938CB0, 0x79580, 0x73150, 0xE938D70, plus calls to lifted 0x5668AC0, 0x566D690,
    // 0xBCA7C80, 0xEEC6D80, 0x75740, 0xE935740, final hash store to 0x12AE22A0, epilogue jumps
```

`// 0xbca3f77..0xbca3f7b`
```cpp
    // epilogue: add rsp, 0x12A8 ; pop rbx, rdi, rsi, r12, r13, r14, r15, rbp ; ret
}
```

## Struct fields touched

- State_bc9d7a0: rax (0x0, R/W), rcx (0x8, R/W), rdx (0x10, R/W), r8 (0x18, R/W), r9 (0x20, R/W), r10 (0x28, R/W), r11 (0x30, R/W), rbx (0x38, R/W), rsi (0x40, R/W), rdi (0x48, R/W), r12 (0x50, R/W), r13 (0x58, R/W), r14 (0x60, R/W), r15 (0x68, R/W), rbp (0x70, R/W), stack[0x1800] (0x78, R/W)
- data global 0x12AE1F60 (R), 0x12AE1F98 (R), 0x12AE1FD0 (R), 0x12AE2008 (R), 0x12AE2040 (R) — global-guard checks
- data global 0x12AE2070..0x12AE2158 (R/W) — hash table slots
- data global 0x12AE22A0 (W) — final hash store

## Callees

Lifted set (call through native symbol): 0x130EE0, 0x5668AC0, 0x566D690, 0x5679DB0, 0x567C8B0, 0x568AD40, 0x568C420, 0x56939C0, 0x5693A80, 0x5698290, 0x56B8630, 0x56BA620, 0x56BD700, 0x56C9740, 0x6760450, 0xBC039A0, 0xBC03CD0, 0xBC04620, 0xBC04BB0, 0xBC054A0, 0xBC09250, 0xBC431B0, 0xBC9C990, 0xBCA7C80, 0xBCA8190, 0xBCA92F0, 0xBCAA640, 0xE86B370

Boundary (call through native::boundary wrapper): 0x73150, 0x75720, 0x75740, 0x78ED0, 0x79580, 0x9D6D0, 0x2679A0, 0x76A8A0, 0x76AD00, 0x9BC830, 0xE935740, 0xE938CB0, 0xE938D70, 0xE9E7970

Indirect call guard (call qword ptr [0xF99FFA0] = sub_eea6040): the real target is the pointer in RAX at each call instruction; call that pointer with the same arguments (rcx, rdx, r8, r9, stack args).

## Reversed source (complete)

The complete lifted source is in `src/client/features/render/native/bgfx/sub_bc9d7a0.cpp` with header `src/client/features/render/native/bgfx/sub_bc9d7a0.h`. Every instruction in `0xbc9d7a0..0xbca3f7b` is covered by cited ranges in the source file. All 55 call instructions are quoted verbatim in an `#if 0 ... #endif` block in the .cpp.

## Ownership / threading

No cross-thread effects documented; function builds a VV frame graph and populates hash table slots. V2 footprint differential verification applies.
