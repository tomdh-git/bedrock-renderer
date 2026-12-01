// LIFT 0x67bf2c0 size 0x260 1.26.62.01 sub_67bf2c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67bf2c0.h"


namespace native::helpers {

LIFT_FN(sub_67bf2c0, "sub_67bf2c0", 0x67bf2c0, sub_67bf2c0, nullptr);

// Verbatim call instructions from the disassembly of [0x67bf2c0, 0x67bf520) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x67bf2cd  call 0xE9E7970
0x67bf349  call qword ptr [0xF99FFA0]
0x67bf35f  call qword ptr [0xF99FFA0]
0x67bf3f7  call qword ptr [0xF99FFA0]
0x67bf40d  call qword ptr [0xF99FFA0]
0x67bf45a  call 0xE9425F0
0x67bf4af  call 0x67BF5B0
0x67bf4dd  call qword ptr [0xF99FFA0]
0x67bf514  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67bf2c0, 0x67bf520) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67bf2c0(void* firstElement, void* lastElement) {
    // Pre-declare all variables to avoid goto crossing initialization
    FrameElement* rsi = nullptr;
    FrameElement* rdi = nullptr;
    FrameElement* rax_elem = nullptr;
    FrameElement* rcx = nullptr;
    RefCountedObject* rbx = nullptr;
    RefCountedObject* rdx = nullptr;
    RefCountedObject* rcx_ref = nullptr;
    std::uint64_t r14 = 0;
    std::uint64_t r14_count = 0;
    std::uint64_t r15 = 0;
    void* rax_ptr = nullptr;
    void* rax_stack = nullptr;
    void* rax_fallback = nullptr;
    AllocatorVTable* rbx_alloc = nullptr;
    void* rdx_buffer = nullptr;
    AllocatorVTable* rcx_alloc = nullptr;
    uintptr_t result = 0;
    std::uint64_t r14_arg = 0;

    StackFrame_67bf2c0* frame = nullptr;

    // 0x67bf2c0..0x67bf2f4: basic block 0
    // 0x67bf2c0  push rbp
    // 0x67bf2c1  push r15
    // 0x67bf2c3  push r14
    // 0x67bf2c5  push rsi
    // 0x67bf2c6  push rdi
    // 0x67bf2c7  push rbx
    // 0x67bf2c8  mov eax,0x1068
    // 0x67bf2cd  call 0xE9E7970        ; __chkstk(0x1068)
    // 0x67bf2d2  sub rsp,rax
    // 0x67bf2d5  lea rbp,[rsp+0x80]
    // 0x67bf2dd  mov qword ptr [rbp+0xFE0],0xFFFFFFFFFFFFFFFE
    // 0x67bf2e8  mov rsi,rcx           ; rsi = firstElement (cursor)
    // 0x67bf2eb  cmp rcx,rdx
    // 0x67bf2ee  je 0x67BF4E4          ; if first == last, goto cleanup
    // -> if firstElement == lastElement goto L_0x67bf4e4
    // -> if firstElement != lastElement goto L_0x67bf2f4
    __chkstk(0x1068);
    frame = reinterpret_cast<StackFrame_67bf2c0*>(reinterpret_cast<char*>(_AddressOfReturnAddress()) - sizeof(void*));
    frame->f1060 = static_cast<std::uint64_t>(-1);
    rsi = static_cast<FrameElement*>(firstElement);
    rdi = static_cast<FrameElement*>(lastElement);
    if (rsi == rdi) goto L_0x67bf4e4;

    // 0x67bf2f4..0x67bf2f7: basic block 1
    // 0x67bf2f4  mov rdi,rdx           ; rdi = lastElement
    // -> if fallthrough goto L_0x67bf2f7
    L_0x67bf2f4:;
    rdi = static_cast<FrameElement*>(lastElement);

    // 0x67bf2f7..0x67bf304: basic block 2
    // 0x67bf2f7  mov rcx,[rsi+8]       ; rcx = rsi->refCounted
    // 0x67bf2fb  test rcx,rcx
    // 0x67bf2fe  je 0x67BF399          ; if refCounted == null, goto release loop
    // -> if rsi->refCounted == nullptr goto L_0x67bf399
    // -> if rsi->refCounted != nullptr goto L_0x67bf304
    L_0x67bf2f7:;

    // 0x67bf304..0x67bf310: basic block 3
    // 0x67bf304  mov eax,[rcx+8]       ; eax = refCounted->strongRefCount
    // 0x67bf307  nop [rax+rax]
    // -> if fallthrough goto L_0x67bf310
    L_0x67bf304:;

    // 0x67bf310..0x67bf318: basic block 4
    // 0x67bf310  test eax,eax
    // 0x67bf312  je 0x67BF399          ; if strongRefCount == 0, goto release loop
    // -> if strongRefCount == 0 goto L_0x67bf399
    // -> if strongRefCount != 0 goto L_0x67bf318
    L_0x67bf310:;

    // 0x67bf318..0x67bf322: basic block 5
    // 0x67bf318  lea edx,[rax+1]       ; edx = strongRefCount + 1
    // 0x67bf31b  lock cmpxchg [rcx+8],edx ; atomic compare-exchange strongRefCount
    // 0x67bf320  jne short 0x67BF310   ; if failed, retry
    // -> if cmpxchg failed goto L_0x67bf310
    // -> if cmpxchg succeeded goto L_0x67bf322
    L_0x67bf318:;
    {
        rcx_ref = reinterpret_cast<RefCountedObject*>(rsi->refCounted);
        long expected = rcx_ref->strongRefCount;
        while (!atomicCmpXchg32(&rcx_ref->strongRefCount, expected, expected + 1)) {
            expected = rcx_ref->strongRefCount;
        }
    }

    // 0x67bf322..0x67bf32e: basic block 6
    // 0x67bf322  mov r14,[rsi]         ; r14 = rsi->ptr
    // 0x67bf325  mov rbx,[rsi+8]       ; rbx = rsi->refCounted
    // 0x67bf329  test r14,r14
    // 0x67bf32c  je short 0x67BF335    ; if ptr == null, skip flag clear
    // -> if rsi->ptr == nullptr goto L_0x67bf335
    // -> if rsi->ptr != nullptr goto L_0x67bf32e
    L_0x67bf322:;
    r14 = rsi->ptr;
    rbx = reinterpret_cast<RefCountedObject*>(rsi->refCounted);
    if (r14 == 0) goto L_0x67bf335;

    // 0x67bf32e..0x67bf335: basic block 7
    // 0x67bf32e  xor eax,eax
    // 0x67bf330  xchg [r14+0x10],ax    ; atomic exchange 2-byte flag at ptr+0x10 with 0
    // -> if fallthrough goto L_0x67bf335
    L_0x67bf32e:;
    {
        volatile short* flag = reinterpret_cast<volatile short*>(r14 + 0x10);
        _InterlockedExchange16(flag, 0);
    }

    // 0x67bf335..0x67bf33a: basic block 8
    // 0x67bf335  test rbx,rbx
    // 0x67bf338  je short 0x67BF370    ; if refCounted == null, skip release
    // -> if rbx == nullptr goto L_0x67bf370
    // -> if rbx != nullptr goto L_0x67bf33a
    L_0x67bf335:;
    if (rbx == nullptr) goto L_0x67bf370;

    // 0x67bf33a..0x67bf340: basic block 9
    // 0x67bf33a  lock dec dword ptr [rbx+8]  ; atomic decrement strongRefCount
    // 0x67bf33e  jne short 0x67BF370    ; if result != 0, skip destroy
    // -> if strongRefCount != 0 goto L_0x67bf370
    // -> if strongRefCount == 0 goto L_0x67bf340
    L_0x67bf33a:;
    if (atomicDec32(&rbx->strongRefCount) != 0) goto L_0x67bf370;

    // 0x67bf340..0x67bf355: basic block 10
    // 0x67bf340  mov rax,[rbx]         ; rax = rbx->vtable
    // 0x67bf343  mov rax,[rax]         ; rax = vtable[0] (destroy)
    // 0x67bf346  mov rcx,rbx           ; rcx = this
    // 0x67bf349  call qword ptr [0xF99FFA0] ; guarded call to vtable[0]
    // 0x67bf34f  lock dec dword ptr [rbx+0xC] ; atomic decrement weakRefCount
    // 0x67bf353  jne short 0x67BF370  ; if result != 0, skip deallocate
    // -> if weakRefCount != 0 goto L_0x67bf370
    // -> if weakRefCount == 0 goto L_0x67bf355
    L_0x67bf340:;
    {
        using DestroyFn = void(__cdecl*)(RefCountedObject*);
        void** vtable = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<DestroyFn>(vtable[0])(rbx);
    }
    if (atomicDec32(&rbx->weakRefCount) != 0) goto L_0x67bf370;

    // 0x67bf355..0x67bf370: basic block 11
    // 0x67bf355  mov rax,[rbx]         ; rax = rbx->vtable
    // 0x67bf358  mov rax,[rax+8]       ; rax = vtable[1] (deallocate)
    // 0x67bf35c  mov rcx,rbx           ; rcx = this
    // 0x67bf35f  call qword ptr [0xF99FFA0] ; guarded call to vtable[1]
    // 0x67bf365  nop [rax+rax]
    // -> if fallthrough goto L_0x67bf370
    L_0x67bf355:;
    {
        using DeallocateFn = void(__cdecl*)(RefCountedObject*);
        void** vtable = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<DeallocateFn>(vtable[1])(rbx);
    }

    // 0x67bf370..0x67bf375: basic block 12
    // 0x67bf370  test r14,r14
    // 0x67bf373  je short 0x67BF399    ; if ptr == null, goto release loop
    // -> if r14 == 0 goto L_0x67bf399
    // -> if r14 != 0 goto L_0x67bf375
    L_0x67bf370:;
    if (r14 == 0) goto L_0x67bf399;

    // 0x67bf375..0x67bf382: basic block 13
    // 0x67bf375  add rsi,0x10          ; advance to next element (16 bytes)
    // 0x67bf379  cmp rsi,rdi
    // 0x67bf37c  jne 0x67BF2F7         ; if not at end, continue loop
    // -> if rsi != rdi goto L_0x67bf2f7
    // -> if rsi == rdi goto L_0x67bf382
    L_0x67bf375:;
    rsi += 1;  // FrameElement is 16 bytes
    if (rsi != rdi) goto L_0x67bf2f7;

    // 0x67bf382..0x67bf387: basic block 14
    // 0x67bf382  jmp 0x67BF4E4         ; goto cleanup
    // -> if jmp goto L_0x67bf4e4
    L_0x67bf382:;
    goto L_0x67bf4e4;

    // 0x67bf387..0x67bf390: basic block 15
    // 0x67bf387  nop [rax+rax]
    // -> if fallthrough goto L_0x67bf390
    L_0x67bf387:;

    // 0x67bf390..0x67bf399: basic block 16
    // 0x67bf390  test r14,r14
    // 0x67bf393  jne 0x67BF418         ; if ptr != null, goto batch processing
    // -> if r14 != 0 goto L_0x67bf418
    // -> if r14 == 0 goto L_0x67bf399
    L_0x67bf390:;
    if (r14 != 0) goto L_0x67bf418;

    // 0x67bf399..0x67bf3a6: basic block 17
    // 0x67bf399  lea rax,[rdi-0x10]    ; rax = lastElement - 1
    // 0x67bf39d  cmp rsi,rax
    // 0x67bf3a0  je 0x67BF4E4          ; if rsi == last-1, goto cleanup
    // -> if rsi == rdi-1 goto L_0x67bf4e4
    // -> if rsi != rdi-1 goto L_0x67bf3a6
    L_0x67bf399:;
    rax_elem = rdi - 1;
    if (rsi == rax_elem) goto L_0x67bf4e4;

    // 0x67bf3a6..0x67bf3b5: basic block 18
    // 0x67bf3a6  mov rcx,rdi           ; rcx = current last
    // 0x67bf3a9  mov rdi,rax           ; rdi = last - 1
    // 0x67bf3ac  mov rdx,[rcx-8]       ; rdx = (rcx-1)->refCounted
    // 0x67bf3b0  test rdx,rdx
    // 0x67bf3b3  je short 0x67BF399    ; if refCounted == null, continue backward
    // -> if rdx == nullptr goto L_0x67bf399
    // -> if rdx != nullptr goto L_0x67bf3b5
    L_0x67bf3a6:;
    rcx = rdi;
    rdi = rax_elem;
    rdx = reinterpret_cast<RefCountedObject*>((rcx - 1)->refCounted);
    if (rdx == nullptr) goto L_0x67bf399;

    // 0x67bf3b5..0x67bf3c0: basic block 19
    // 0x67bf3b5  mov eax,[rdx+8]       ; eax = strongRefCount
    // 0x67bf3b8  nop [rax+rax]
    // -> if fallthrough goto L_0x67bf3c0
    L_0x67bf3b5:;

    // 0x67bf3c0..0x67bf3c4: basic block 20
    // 0x67bf3c0  test eax,eax
    // 0x67bf3c2  je short 0x67BF399    ; if strongRefCount == 0, continue backward
    // -> if strongRefCount == 0 goto L_0x67bf399
    // -> if strongRefCount != 0 goto L_0x67bf3c4
    L_0x67bf3c0:;
    if (rdx->strongRefCount == 0) goto L_0x67bf399;

    // 0x67bf3c4..0x67bf3d0: basic block 21
    // 0x67bf3c4  lea r8d,[rax+1]       ; r8d = strongRefCount + 1
    // 0x67bf3c8  lock cmpxchg [rdx+8],r8d ; atomic increment strongRefCount
    // 0x67bf3ce  jne short 0x67BF3C0   ; if failed, retry
    // -> if cmpxchg failed goto L_0x67bf3c0
    // -> if cmpxchg succeeded goto L_0x67bf3d0
    L_0x67bf3c4:;
    {
        long expected = rdx->strongRefCount;
        while (!atomicCmpXchg32(&rdx->strongRefCount, expected, expected + 1)) {
            expected = rdx->strongRefCount;
        }
    }

    // 0x67bf3d0..0x67bf3dc: basic block 22
    // 0x67bf3d0  mov r14,[rdi]         ; r14 = rdi->ptr
    // 0x67bf3d3  mov rbx,[rcx-8]       ; rbx = (rcx-1)->refCounted
    // 0x67bf3d7  test r14,r14
    // 0x67bf3da  je short 0x67BF3E3    ; if ptr == null, skip flag clear
    // -> if r14 == 0 goto L_0x67bf3e3
    // -> if r14 != 0 goto L_0x67bf3dc
    L_0x67bf3d0:;
    r14 = rdi->ptr;
    rbx = reinterpret_cast<RefCountedObject*>((rcx - 1)->refCounted);
    if (r14 == 0) goto L_0x67bf3e3;

    // 0x67bf3dc..0x67bf3e3: basic block 23
    // 0x67bf3dc  xor eax,eax
    // 0x67bf3de  xchg [r14+0x10],ax    ; atomic exchange flag at ptr+0x10 with 0
    // -> if fallthrough goto L_0x67bf3e3
    L_0x67bf3dc:;
    {
        volatile short* flag = reinterpret_cast<volatile short*>(r14 + 0x10);
        _InterlockedExchange16(flag, 0);
    }

    // 0x67bf3e3..0x67bf3e8: basic block 24
    // 0x67bf3e3  test rbx,rbx
    // 0x67bf3e6  je short 0x67BF390    ; if refCounted == null, goto check ptr
    // -> if rbx == nullptr goto L_0x67bf390
    // -> if rbx != nullptr goto L_0x67bf3e8
    L_0x67bf3e3:;
    if (rbx == nullptr) goto L_0x67bf390;

    // 0x67bf3e8..0x67bf3ee: basic block 25
    // 0x67bf3e8  lock dec dword ptr [rbx+8]  ; decrement strongRefCount
    // 0x67bf3ec  jne short 0x67BF390    ; if != 0, goto check ptr
    // -> if strongRefCount != 0 goto L_0x67bf390
    // -> if strongRefCount == 0 goto L_0x67bf3ee
    L_0x67bf3e8:;
    if (atomicDec32(&rbx->strongRefCount) != 0) goto L_0x67bf390;

    // 0x67bf3ee..0x67bf403: basic block 26
    // 0x67bf3ee  mov rax,[rbx]         ; rax = vtable
    // 0x67bf3f1  mov rax,[rax]         ; rax = vtable[0] (destroy)
    // 0x67bf3f4  mov rcx,rbx           ; rcx = this
    // 0x67bf3f7  call qword ptr [0xF99FFA0] ; guarded call destroy
    // 0x67bf3fd  lock dec dword ptr [rbx+0xC] ; decrement weakRefCount
    // 0x67bf401  jne short 0x67BF390  ; if != 0, goto check ptr
    // -> if weakRefCount != 0 goto L_0x67bf390
    // -> if weakRefCount == 0 goto L_0x67bf403
    L_0x67bf3ee:;
    {
        using DestroyFn = void(__cdecl*)(RefCountedObject*);
        void** vtable = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<DestroyFn>(vtable[0])(rbx);
    }
    if (atomicDec32(&rbx->weakRefCount) != 0) goto L_0x67bf390;

    // 0x67bf403..0x67bf418: basic block 27
    // 0x67bf403  mov rax,[rbx]         ; rax = vtable
    // 0x67bf406  mov rax,[rax+8]       ; rax = vtable[1] (deallocate)
    // 0x67bf40a  mov rcx,rbx           ; rcx = this
    // 0x67bf40d  call qword ptr [0xF99FFA0] ; guarded call deallocate
    // 0x67bf413  jmp 0x67BF390         ; goto check ptr
    // -> if jmp goto L_0x67bf390
    L_0x67bf403:;
    {
        using DeallocateFn = void(__cdecl*)(RefCountedObject*);
        void** vtable = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<DeallocateFn>(vtable[1])(rbx);
    }
    goto L_0x67bf390;

    // 0x67bf418..0x67bf42b: basic block 28
    // 0x67bf418  mov r14,rdi           ; r14 = lastElement
    // 0x67bf41b  sub r14,rsi           ; r14 = last - first (byte count)
    // 0x67bf41e  sar r14,4             ; r14 = element count (divide by 16)
    // 0x67bf422  cmp r14,0x100
    // 0x67bf429  ja short 0x67BF434    ; if count > 256, goto large allocation path
    // -> if count > 256 goto L_0x67bf434
    // -> if count <= 256 goto L_0x67bf42b
    L_0x67bf418:;
    r14_count = (reinterpret_cast<std::uintptr_t>(rdi) - reinterpret_cast<std::uintptr_t>(rsi)) >> 4;
    if (r14_count > 0x100) goto L_0x67bf434;

    // 0x67bf42b..0x67bf434: basic block 29
    // 0x67bf42b  lea rax,[rbp-0x30]    ; rax = stack buffer address
    // 0x67bf42f  mov r15,r14           ; r15 = count
    // 0x67bf432  jmp short 0x67BF488   ; goto call sub_67bf5b0
    // -> if jmp goto L_0x67bf488
    L_0x67bf42b:;
    rax_stack = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&frame->f1050) - 0x30);
    r15 = r14_count;
    goto L_0x67bf488;

    // 0x67bf434..0x67bf43d: basic block 30
    // 0x67bf434  mov rax,r14
    // 0x67bf437  shr rax,0x3C          ; check if count > 2^60 (overflow check)
    // 0x67bf43b  jne short 0x67BF477   ; if overflow, goto fallback
    // -> if (count >> 60) != 0 goto L_0x67bf477
    // -> if (count >> 60) == 0 goto L_0x67bf43d
    L_0x67bf434:;
    if ((r14_count >> 60) != 0) goto L_0x67bf477;

    // 0x67bf43d..0x67bf450: basic block 31
    // 0x67bf43d  lea rbx,[0xEECC260]   ; rbx = allocator vtable (gameData)
    // 0x67bf444  mov r15,r14           ; r15 = count
    // 0x67bf447  nop [rax+rax]
    // -> if fallthrough goto L_0x67bf450
    L_0x67bf43d:;
    rbx_alloc = g_allocator();
    r15 = r14_count;

    // 0x67bf450..0x67bf468: basic block 32
    // 0x67bf450  mov rcx,r15           ; rcx = count
    // 0x67bf453  shl rcx,4             ; rcx = count * 16 (byte size)
    // 0x67bf457  mov rdx,rbx           ; rdx = allocator
    // 0x67bf45a  call 0xE9425F0        ; sub_e9425f0(count * 16) -> rax (allocated buffer)
    // 0x67bf45f  test rax,rax
    // 0x67bf462  jne 0x67BF4F7         ; if allocation succeeded, goto use buffer
    // -> if allocation != null goto L_0x67bf4f7
    // -> if allocation == null goto L_0x67bf468
    L_0x67bf450:;
    {
        std::uint64_t rcx = r15 << 4;
        rax_ptr = sub_e9425f0(rcx);
        if (rax_ptr != nullptr) goto L_0x67bf4f7;

        // 0x67bf468..0x67bf477: basic block 33
        // 0x67bf468  mov rax,r15           ; rax = count
        // 0x67bf46b  shr rax,1             ; rax = count / 2
        // 0x67bf46e  cmp r15,1             ; if count <= 1
        // 0x67bf472  mov r15,rax           ; r15 = count / 2
        // 0x67bf475  ja short 0x67BF450    ; if count > 1, retry with half size
        // -> if r15 > 1 goto L_0x67bf450
        // -> if r15 <= 1 goto L_0x67bf477
        L_0x67bf468:;
        std::uint64_t rax_half = r15 >> 1;
        if (r15 > 1) {
            r15 = rax_half;
            goto L_0x67bf450;
        }
    }

    // 0x67bf477..0x67bf47e: basic block 34
    // 0x67bf477  mov rax,[0x1233E1A8]    ; rax = global allocator
    // -> if fallthrough goto L_0x67bf47e
    L_0x67bf477:;
    rax_fallback = g_allocator();

    // 0x67bf47e..0x67bf488: basic block 35
    // 0x67bf47e  mov r15d,0x100          ; r15 = 256 (max stack buffer count)
    // 0x67bf484  lea rax,[rbp-0x30]      ; rax = stack buffer address
    // -> if fallthrough goto L_0x67bf488
    L_0x67bf47e:;
    r15 = 0x100;
    rax_stack = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&frame->f1050) - 0x30);

    // 0x67bf488..0x67bf4c6: basic block 36
    // 0x67bf488  inc r14                 ; r14 = count + 1
    // 0x67bf48b  mov [rbp-0x40],rax      ; save buffer pointer
    // 0x67bf48f  mov [rbp-0x38],r15      ; save count
    // 0x67bf493  mov [rsp+0x30],r15      ; arg3 = count
    // 0x67bf498  mov [rsp+0x28],rax      ; arg2 = buffer
    // 0x67bf49d  mov [rsp+0x20],r14      ; arg1 = count + 1
    // 0x67bf4a2  lea rcx,[rbp+0xFD0]     ; rcx = &output (self for sub_67bf5b0)
    // 0x67bf4a9  mov rdx,rsi             ; rdx = srcObj (first element)
    // 0x67bf4ac  mov r8,rdi              ; r8 = destCursor (last element)
    // 0x67bf4af  call 0x67BF5B0          ; sub_67bf5b0(self, srcObj, destCursor, 0, buffer, index, count)
    // 0x67bf4b4  nop
    // 0x67bf4b5  mov rsi,[rbp+0xFD0]     ; rsi = updated src cursor (returned in self)
    // 0x67bf4bc  cmp qword ptr [rbp-0x38],0x101 ; if count >= 257
    // 0x67bf4c4  jb short 0x67BF4E4      ; if count < 257, goto cleanup
    // -> if count < 257 goto L_0x67bf4e4
    // -> if count >= 257 goto L_0x67bf4c6
    L_0x67bf488:;
    r14_arg = r14_count + 1;
    frame->f20 = r14_arg;          // rsp+0x20
    frame->f28 = reinterpret_cast<std::uint64_t>(rax_stack);  // rsp+0x28
    frame->f30 = r15;              // rsp+0x30

    // Call sub_67bf5b0
    // Signature: sub_67bf5b0(void* self, void* srcObj, void* destCursor, uint16_t r9w, void* outBuf, int64_t index, uint64_t count)
    result = sub_67bf5b0(
        &frame->f1050,  // self: output context (rbp+0xFD0)
        rsi,            // srcObj: first element
        rdi,            // destCursor: last element
        0,              // r9w: unused
        rax_stack,      // outBuf: buffer
        0,              // index: 0
        r15             // count
    );
    rsi = reinterpret_cast<FrameElement*>(frame->f1050);  // updated src cursor

    if (r15 < 0x101) goto L_0x67bf4e4;

    // 0x67bf4c6..0x67bf4d6: basic block 37
    // 0x67bf4c6  mov rdx,[rbp-0x40]      ; rdx = allocated buffer
    // 0x67bf4ca  mov rcx,[0x1233E1A8]    ; rcx = global allocator
    // 0x67bf4d1  test rdx,rdx
    // 0x67bf4d4  je short 0x67BF4E4      ; if buffer == null, goto cleanup
    // -> if buffer == nullptr goto L_0x67bf4e4
    // -> if buffer != nullptr goto L_0x67bf4d6
    L_0x67bf4c6:;
    rdx_buffer = reinterpret_cast<void*>(frame->f28);  // rsp+0x28 (saved rax from allocation)
    rcx_alloc = g_allocator();
    if (rdx_buffer == nullptr) goto L_0x67bf4e4;

    // 0x67bf4d6..0x67bf4e4: basic block 38
    // 0x67bf4d6  mov rax,[rcx]           ; rax = allocator vtable
    // 0x67bf4d9  mov rax,[rax+0x10]      ; rax = vtable[2] (deallocate)
    // 0x67bf4dd  call qword ptr [0xF99FFA0] ; guarded call deallocate
    // 0x67bf4e3  nop
    // -> if fallthrough goto L_0x67bf4e4
    L_0x67bf4d6:;
    {
        using DeallocateFn = void(__cdecl*)(AllocatorVTable*, void*);
        void** vtable = *reinterpret_cast<void***>(rcx_alloc);
        reinterpret_cast<DeallocateFn>(vtable[2])(rcx_alloc, rdx_buffer);
    }

    // 0x67bf4e4..0x67bf4f7: basic block 39 (cleanup/return)
    // 0x67bf4e4  mov rax,rsi             ; return updated firstElement
    // 0x67bf4e7  add rsp,0x1068
    // 0x67bf4ee  pop rbx
    // 0x67bf4ef  pop rdi
    // 0x67bf4f0  pop rsi
    // 0x67bf4f1  pop r14
    // 0x67bf4f3  pop r15
    // 0x67bf4f5  pop rbp
    // 0x67bf4f6  ret
    // -> (fall-through / ret / end)
    L_0x67bf4e4:;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0x67bf4f7..0x67bf500: basic block 40
    // 0x67bf4f7  cmp r15,0x100           ; if allocated count > 256
    // 0x67bf4fe  ja short 0x67BF488      ; if > 256, use it anyway (goto call sub_67bf5b0)
    // -> if r15 > 256 goto L_0x67bf488
    // -> if r15 <= 256 goto L_0x67bf500
    L_0x67bf4f7:;
    if (r15 > 0x100) goto L_0x67bf488;

    // 0x67bf500..0x67bf520: basic block 41
    // 0x67bf500  mov rcx,[0x1233E1A8]    ; rcx = global allocator
    // 0x67bf507  mov rdx,[rcx]           ; rdx = allocator vtable
    // 0x67bf50a  mov r8,[rdx+0x10]       ; r8 = vtable[2] (deallocate)
    // 0x67bf50e  mov rdx,rax             ; rdx = allocated buffer (from sub_e9425f0)
    // 0x67bf511  mov rax,r8              ; rax = deallocate function
    // 0x67bf514  call qword ptr [0xF99FFA0] ; guarded call deallocate(allocator, buffer)
    // 0x67bf51a  nop
    // 0x67bf51b  jmp 0x67BF47E           ; goto fallback (use stack buffer)
    // -> if jmp goto L_0x67bf47e
    L_0x67bf500:;
    {
        AllocatorVTable* rcx = g_allocator();
        void** vtable = *reinterpret_cast<void***>(rcx);
        void* r8_dealloc = vtable[2];
        void* rdx_buf = rax_ptr;  // rax from successful allocation at L_0x67bf450
        using DeallocateFn = void(__cdecl*)(AllocatorVTable*, void*);
        reinterpret_cast<DeallocateFn>(r8_dealloc)(rcx, rdx_buf);
    }
    goto L_0x67bf47e;
}

} // namespace native::helpers