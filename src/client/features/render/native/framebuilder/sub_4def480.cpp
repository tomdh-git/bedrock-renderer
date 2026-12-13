// LIFT 0x4def480 size 0x714 1.26.62.01 insertMeshFallback
#include "sub_4def480.h"
#pragma intrinsic(__readgsqword)

#if 0
0x4def4c0  call 0x4DEF080
0x4def4eb  call 0x4DE7670
0x4def656  call qword ptr [0xF99FFA0]
0x4def671  call qword ptr [0xF99FFA0]
0x4def73e  call 0x4E00C00
0x4def787  call 0x4E00C00
0x4def877  call 0x668B850
0x4def8da  call 0x39A7D40
0x4def90c  call qword ptr [0xF99FFA0]
0x4def931  call 0x77A2500
0x4def950  call 0x4E00D40
0x4def977  call qword ptr [0xF99FFA0]
0x4def98d  call qword ptr [0xF99FFA0]
0x4def9d7  call qword ptr [0xF99FFA0]
0x4def9ed  call qword ptr [0xF99FFA0]
0x4defa0a  call 0x4E00D40
0x4defa57  call qword ptr [0xF99FFA0]
0x4defa6d  call qword ptr [0xF99FFA0]
0x4defa9e  call 0x4E01C30
0x4defaf9  call 0x78ED0
0x4defaff  call 0x1166E0
0x4defb0c  call 0xE938CB0
0x4defb71  call 0x2FE330
0x4defb7e  call 0xE935740
0x4defb8a  call 0xE938D70
#endif

namespace native {

void insertMeshFallback(const void* mesh, void* ctx, const void* material, const void* args,
                        uintptr_t arg5, uintptr_t arg6, const void* variantSource,
                        uintptr_t arg8, const void* params) {
    // =====================================================================
    // All local variables declared at function start (C2362 prevention)
    // =====================================================================
    
    // Register-backed locals (mirroring x64 ABI register allocation at entry)
    const void* rdi = mesh;
    void* rbx = ctx;
    const void* r14 = material;
    
    // Frame buffer to model [rbp+X] accesses (rbp = frame + 0x80, matches sub rsp,0x438; lea rbp,[rsp+0x80])
    alignas(16) uint8_t frame[0x500];
    uint8_t* rbp = frame + 0x80;
    
    // Stack slots used by the function (initialized as the assembly does)
    *reinterpret_cast<const void**>(rbp + 0x430) = variantSource; // 7th arg -> r8
    *reinterpret_cast<const void**>(rbp + 0x440) = params;  // 9th arg -> r15
    *reinterpret_cast<const void**>(rbp + 0x388) = args;    // r12 (arg4) saved
    *reinterpret_cast<uint64_t*>(rbp + 0x398) = 0xFFFFFFFFFFFFFFFE;
    
    // Locals for texture binding resolution loop
    uint64_t numTextures = 0;
    uint64_t numBindings = 0;
    uint64_t remaining = 0;
    const uint8_t* rsi = nullptr;
    
    // Locals for builder and related
    void* builder = nullptr;
    const void* r12 = args;
    const void* r15 = params;
    
    // Locals for camera/posRecord
    const uint8_t* posRecord = nullptr;
    CameraRingLayout* cameraRing = nullptr;
    uint64_t size = 0, mask = 0, head = 0, altOff = 0;
    void* ringData = nullptr;
    uint64_t index = 0;
    
    // Locals for param variant
    int typeIndex = 0;
    uint8_t* pv = nullptr;
    uint8_t pvByte = 0;
    int pvByteInc = 0;
    void* payload = nullptr;
    ParamVariantLayout* paramsObj = nullptr;
    
    // Locals for texture ref cleanup
    void* controlBlock = nullptr;
    void* cbResource = nullptr;
    void* vfptr = nullptr;
    void* raxValue = nullptr;
    void* rdxValue = nullptr;
    void* resolvedResource = nullptr;
    void* resourceCandidate = nullptr;
    void (*destroyFn)(void*) = nullptr;
    void (*deleteFn)(void*) = nullptr;
    long strong = 0, weak = 0;
    
    // Locals for builder insert
    void* profileCtx = nullptr;
    unsigned char prepareResult = 0;
    void* r8_ptr = nullptr;
    void* rdx_ptr = nullptr;
    void* rcx_ptr = nullptr;
    void* rdi_ptr = nullptr;
    void* r9 = nullptr;
    
    // Locals for error cleanup
    uint64_t argsNumBindings = 0;
    const uint8_t* rdi_cleanup = nullptr;
    int8_t type = 0;
    int typeInc = 0;
    const void* matPtr = nullptr;
    
    // Locals for profile error path
    uint32_t* profileCounter = nullptr;
    const char* errorStr = nullptr;
    void* logCtx = nullptr;
    void* stackArgs[2] = {nullptr, nullptr};
    
    // =====================================================================
    // Function body - instruction-for-instruction translation
    // =====================================================================
    
    // 0x4def480..0x4def4c0: Prologue (stack frame setup)
    //   push rbp/r15/r14/r13/r12/rsi/rdi/rbx
    //   sub rsp, 0x438
    //   lea rbp, [rsp+0x80]
    //   movaps [rbp+0x3A0], xmm6
    //   mov qword [rbp+0x398], 0xFFFFFFFFFFFFFFFE
    //   mov r12, r9; mov r14, r8; mov rbx, rdx; mov rdi, rcx
    //   mov r15, [rbp+0x440]  (9th argument)
    // Frame already set up above
    
    // 0x4def4c0..0x4def4c7: Check mesh validity
    // 0x4def4c0  call 0x4DEF080
    // 0x4def4c5  test al,al
    // 0x4def4c7  je 0x4DEFA75
    if (!sub_4def080(mesh)) {
        goto loc_4defa75;
    }

    // 0x4def4cd..0x4def4de: Check material
    // 0x4def4cd  mov rax,[r14]
    // 0x4def4d0  test rax,rax
    // 0x4def4d3  je 0x4DEFA75
    // 0x4def4d9  cmp qword ptr [rax+0x40],0
    // 0x4def4de  je 0x4DEFA75
    matPtr = *reinterpret_cast<const void* const*>(r14);
    if (!matPtr) {
        goto loc_4defa75;
    }
    if (*reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(matPtr) + 0x40) == 0) {
        goto loc_4defa75;
    }

    // 0x4def4e4..0x4def4fb: Get builder
    // 0x4def4e4  mov [rbp+0x388],r12
    // 0x4def4eb  call 0x4DE7670
    // 0x4def4f0  nop
    // 0x4def4f1  test rax,rax
    // 0x4def4f4  mov r12,[rbp+0x388]
    // 0x4def4fb  je 0x4DEFA75
    builder = sub_4de7670();
    if (!builder) {
        goto loc_4defa75;
    }
    *reinterpret_cast<void**>(rbp + 0x348) = builder;

    // 0x4def501..0x4def53d: Setup texture binding resolution loop
    // 0x4def501  mov [rbp+0x348],rax
    // 0x4def508  mov qword ptr [rbp+0x298],0
    // 0x4def513  mov rax,[r12+0x140]
    // 0x4def51b  test rax,rax
    // 0x4def51e  je 0x4DEF67C
    // 0x4def524  shl rax,3
    // 0x4def528  lea r12,[rax+rax*4]       ; r12 = numBindings * 0x28
    // 0x4def52c  lea r13,[0xF215870]       ; jump table base
    // 0x4def533  xorps xmm6,xmm6
    // 0x4def536  mov rsi,[rbp+0x388]       ; rsi = args (bindings base)
    // 0x4def53d  jmp short 0x4DEF581
    *reinterpret_cast<uint64_t*>(rbp + 0x298) = 0;
    numBindings = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(r12) + 0x140);
    if (numBindings == 0) {
        goto loc_4def67c;
    }
    remaining = numBindings * 0x28;
    rsi = static_cast<const uint8_t*>(r12);
    goto loc_4def581;

loc_4def581:  // 0x4def581..0x4def59b: Switch on binding type (jump table)
    // 0x4def581  movzx eax,byte ptr [rsi+0x20]
    // 0x4def585  cmp rax,3
    // 0x4def589  ja 0x4DEFAFF
    // 0x4def58f  movsxd rax,[r13+rax*4]
    // 0x4def594  add rax,r13
    // 0x4def597  jmp rax
    {
        type = rsi[0x20];
        if (type > 3) {
            goto loc_4defaff;
        }
        // Jump table at 0xF215870 (entries for type 0,1,2,3)
        // case 0 -> 0x4def599, case 1 -> 0x4def5a0, case 2/3 -> 0x4def5d0
        switch (type) {
            case 0: goto loc_4def599;
            case 1: goto loc_4def5a0;
            case 2: goto loc_4def5d0;
            case 3: goto loc_4def5d0;
        }
    }

loc_4def599:  // 0x4def599: case 0 - null binding
    // 0x4def599  xor eax,eax
    // 0x4def59b  jmp short 0x4DEF543
    raxValue = nullptr;
    controlBlock = nullptr;
    goto loc_4def543;

loc_4def5a0:  // 0x4def5a0..0x4def5b6: case 1 - direct resource
    // 0x4def5a0  mov rax,[rsi]
    // 0x4def5a3  test rax,rax
    // 0x4def5a6  je short 0x4DEF5AC
    // 0x4def5a8  movzx eax,word ptr [rax+0x10]
    // 0x4def5ac  mov rcx,[rsi+8]
    // 0x4def5b0  mov rax,rsi
    // 0x4def5b3  test rcx,rcx
    // 0x4def5b6  je short 0x4DEF540
    {
        resourceCandidate = *reinterpret_cast<void* const*>(rsi);
        if (resourceCandidate) {
            (void)*reinterpret_cast<volatile const uint16_t*>(
                static_cast<const uint8_t*>(resourceCandidate) + 0x10);
        }
        raxValue = const_cast<uint8_t*>(rsi);
        rdxValue = const_cast<uint8_t*>(rsi + 8);
        controlBlock = *reinterpret_cast<void* const*>(rdxValue);
        if (!controlBlock) {
            goto loc_4def540;
        }
        goto loc_4def5fe;
    }

loc_4def5ac:  // 0x4def5ac: case 1 resource==0 path
    // 0x4def5ac  mov rcx,[rsi+8]
    // 0x4def5b0  mov rax,rsi
    // 0x4def5b3  test rcx,rcx
    // 0x4def5b6  je short 0x4DEF540
    {
        raxValue = const_cast<uint8_t*>(rsi);
        rdxValue = const_cast<uint8_t*>(rsi + 8);
        controlBlock = *reinterpret_cast<void* const*>(rdxValue);
        if (!controlBlock) {
            goto loc_4def540;
        }
        goto loc_4def5fe;
    }

loc_4def5d0:  // 0x4def5d0..0x4def5f4: case 2/3 - resource with optional default
    // 0x4def5d0  mov rax,[rsi]
    // 0x4def5d3  test rax,rax
    // 0x4def5d6  lea rcx,[0x129C1210]      ; default resource
    // 0x4def5dd  cmove rax,rcx
    // 0x4def5e1  mov rcx,[rax]
    // 0x4def5e4  test rcx,rcx
    // 0x4def5e7  je short 0x4DEF5ED
    // 0x4def5e9  movzx ecx,word ptr [rcx+0x10]
    // 0x4def5ed  mov rcx,[rax+8]
    // 0x4def5f1  test rcx,rcx
    // 0x4def5f4  je 0x4DEF540
    {
        resourceCandidate = *reinterpret_cast<void* const*>(rsi);
        if (!resourceCandidate) {
            resourceCandidate = reinterpret_cast<void*>(native::imageBase() + 0x129C1210);
        }
        vfptr = *reinterpret_cast<void* const*>(resourceCandidate);
        if (vfptr) {
            (void)*reinterpret_cast<volatile const uint16_t*>(
                static_cast<const uint8_t*>(vfptr) + 0x10);
        }
        raxValue = resourceCandidate;
        rdxValue = static_cast<uint8_t*>(resourceCandidate) + 8;
        controlBlock = *reinterpret_cast<void* const*>(rdxValue);
        if (!controlBlock) {
            goto loc_4def540;
        }
        goto loc_4def5fe;
    }

loc_4def5ed:  // 0x4def5ed: case 2/3 vfptr==0 path
    // 0x4def5ed  mov rcx,[rax+8]
    // 0x4def5f1  test rcx,rcx
    // 0x4def5f4  je 0x4DEF540
    {
        rdxValue = static_cast<uint8_t*>(resourceCandidate) + 8;
        controlBlock = *reinterpret_cast<void* const*>(rdxValue);
        if (!controlBlock) {
            goto loc_4def540;
        }
        goto loc_4def5fe;
    }

loc_4def540:  // 0x4def540: mov rax,[rax]
    // 0x4def540  mov rax,[rax]
    // Fall through to loc_4def543
    raxValue = *reinterpret_cast<void* const*>(raxValue);
    goto loc_4def543;

loc_4def543:  // 0x4def543..0x4def56c: Common store {resource, controlBlock} path
    // 0x4def543  mov rdx,[rbp+0x298]
    // 0x4def54a  shl rdx,4
    // 0x4def54e  lea rcx,[rdx+rbp]
    // 0x4def552  add rcx,0x218
    // 0x4def559  movups [rbp+rdx+0x218],xmm6
    // 0x4def561  mov [rcx],rax
    // 0x4def564  mov qword ptr [rcx+8],0
    // 0x4def56c  inc qword ptr [rbp+0x298]
    {
        TextureRefLayout* entry = reinterpret_cast<TextureRefLayout*>(rbp + 0x218 + numTextures * 16);
        entry->resource = raxValue;
        entry->controlBlock = nullptr;
        ++numTextures;
        goto loc_4def573;
    }

loc_4def5fe:  // 0x4def5fe..0x4def677: resolve_common - process controlBlock with refcounting
    // 0x4def5fe  lock inc dword ptr [rcx+8]
    // 0x4def602  mov r15,[rdx]
    // 0x4def605  mov rax,[rax]
    // 0x4def608  mov rdx,[rbp+0x298]
    // 0x4def60f  shl rdx,4
    // 0x4def613  lea rcx,[rdx+rbp]
    // 0x4def617  add rcx,0x218
    // 0x4def61e  movups [rbp+rdx+0x218],xmm6
    // 0x4def626  test r15,r15
    // 0x4def629  je 0x4DEF561
    // 0x4def62f  lock inc dword ptr [r15+8]
    // 0x4def634  mov [rcx],rax
    // 0x4def637  mov [rcx+8],r15
    // 0x4def63b  inc qword ptr [rbp+0x298]
    // 0x4def642  lock dec dword ptr [r15+8]
    // 0x4def647  jne 0x4DEF573
    // 0x4def64d  mov rax,[r15]
    // 0x4def650  mov rax,[rax]
    // 0x4def653  mov rcx,r15
    // 0x4def656  call qword ptr [0xF99FFA0]
    // 0x4def65c  lock dec dword ptr [r15+0xC]
    // 0x4def661  jne 0x4DEF573
    // 0x4def667  mov rax,[r15]
    // 0x4def66a  mov rax,[rax+8]
    // 0x4def66e  mov rcx,r15
    // 0x4def671  call qword ptr [0xF99FFA0]
    // 0x4def677  jmp 0x4DEF573
    {
        // lock inc [controlBlock+8] (strong ref)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(controlBlock) + 8));
        
        cbResource = *reinterpret_cast<void* const*>(rdxValue);  // r15 = [rdx]
        resolvedResource = *reinterpret_cast<void* const*>(raxValue); // rax = [rax]
        
        TextureRefLayout* entry = reinterpret_cast<TextureRefLayout*>(rbp + 0x218 + numTextures * 16);
        
        if (!cbResource) {
            // 0x4def629 je 0x4DEF561
            entry->resource = resolvedResource;
            entry->controlBlock = nullptr;
            ++numTextures;
            goto loc_4def573;
        }
        
        // lock inc [cbResource+8] (strong ref)
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(cbResource) + 8));
        
        entry->resource = resolvedResource;
        entry->controlBlock = cbResource;
        ++numTextures;
        
        // lock dec [cbResource+8]; if !=0 continue loop
        strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(cbResource) + 8));
        if (strong != 0) {
            goto loc_4def573;
        }
        
        // lock dec [cbResource+8] reached 0: destroy cbResource
        vfptr = *reinterpret_cast<void* const*>(cbResource);
        destroyFn = *reinterpret_cast<void (**)(void*)>(vfptr);  // vfptr[0]
        destroyFn(cbResource);  // 0x4def656 call qword ptr [0xF99FFA0]
        
        // lock dec [cbResource+0xC] (weak ref); if !=0 continue
        weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(cbResource) + 0xC));
        if (weak != 0) {
            goto loc_4def573;
        }
        
        // weak ref reached 0: delete cbResource
        vfptr = *reinterpret_cast<void* const*>(cbResource);
        deleteFn = *reinterpret_cast<void (**)(void*)>(static_cast<uint8_t*>(vfptr) + 8);  // vfptr[1]
        deleteFn(cbResource);  // 0x4def671 call qword ptr [0xF99FFA0]
        
        goto loc_4def573;
    }

loc_4def561:  // 0x4def561..0x4def56c: Store {resource, controlBlock} and continue
    // 0x4def561  mov [rcx],rax
    // 0x4def564  mov qword ptr [rcx+8],0
    // 0x4def56c  inc qword ptr [rbp+0x298]
    // Fall through to loc_4def573
    // Note: this is reached from 0x4def629 when cbResource==0

loc_4def573:  // 0x4def573..0x4def57b: Loop advance
    // 0x4def573  add rsi,0x28
    // 0x4def577  add r12,0xFFFFFFFFFFFFFFD8   ; remaining -= 0x28
    // 0x4def57b  je 0x4DEF67C
    rsi += 0x28;
    remaining -= 0x28;
    if (remaining == 0) {
        goto loc_4def67c;
    }
    goto loc_4def581;

loc_4def67c:  // 0x4def67c..0x4def6fc: Camera record extraction
    // 0x4def67c  mov rax,[rbx+8]              ; rax = ctx->cameraRing
    // 0x4def680  mov byte ptr [rax+0x78],1    ; cameraRing->flag78 = 1
    // 0x4def684  mov rcx,[rax+0x60]           ; rcx = size
    // 0x4def688  mov rdx,[rax+0x58]           ; rdx = mask
    // 0x4def68c  add rcx,rdx                  ; size + mask
    // 0x4def68f  dec rcx                      ; size + mask - 1
    // 0x4def692  mov rdx,[rax+0x48]           ; rdx = ringData
    // 0x4def696  mov rax,[rax+0x50]           ; rax = head
    // 0x4def69a  dec rax                      ; head - 1
    // 0x4def69d  and rax,rcx                  ; (head - 1) & mask
    // 0x4def6a0  mov rax,[rdx+rax*8]          ; cameraRecord = ringData[index]
    // 0x4def6a4  movups xmm0,[rax]
    // 0x4def6a7  movaps [rbp+0x1D0],xmm0      ; save cameraRecord (64 bytes)
    // 0x4def6ae  movups xmm0,[rax+0x10]
    // 0x4def6b2  movaps [rbp+0x1E0],xmm0
    // 0x4def6b9  movups xmm0,[rax+0x20]
    // 0x4def6bd  movaps [rbp+0x1F0],xmm0
    // 0x4def6c4  movups xmm0,[rax+0x30]
    // 0x4def6c8  movaps [rbp+0x200],xmm0
    // 0x4def6cf  mov rax,[rbx+8]              ; cameraRing again
    // 0x4def6d3  cmp byte ptr [rax+0x70],1    ; useAlt?
    // 0x4def6d7  jne short 0x4DEF6F5
    // 0x4def6d9  mov rcx,[rax+0x58]
    // 0x4def6dd  add rcx,[rax+0x68]
    // 0x4def6e1  mov rdx,[rax+0x48]
    // 0x4def6e5  mov rax,[rax+0x50]
    // 0x4def6e9  dec rax
    // 0x4def6ec  and rax,rcx
    // 0x4def6ef  mov rsi,[rdx+rax*8]          ; posRecord = ringData[(head + altOff) & mask]
    // 0x4def6f3  jmp short 0x4DEF6FC
    // 0x4def6f5  lea rsi,[rbp+0x1D0]          ; posRecord = cameraRecord
    // 0x4def6fc  ...
    {
        cameraRing = *reinterpret_cast<CameraRingLayout**>(static_cast<uint8_t*>(rbx) + 8);
        cameraRing->flag78 = 1;
        
        size = cameraRing->size;
        mask = cameraRing->mask;
        ringData = cameraRing->ringData;
        head = cameraRing->head;
        
        index = (head - 1) & (size + mask - 1);
        void* cameraRecord = *reinterpret_cast<void**>(static_cast<uint8_t*>(ringData) + index * 8);
        
        // 0x4def6a4..0x4def6c8: four unaligned 16-byte reads and aligned stores.
        for (size_t block = 0; block != 4; ++block) {
            __m128i value = _mm_loadu_si128(reinterpret_cast<const __m128i*>(
                static_cast<const uint8_t*>(cameraRecord) + block * 0x10));
            _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x1D0 + block * 0x10), value);
        }
        
        if (cameraRing->useAlt == 1) {
            altOff = cameraRing->altOff;
            uint64_t altIndex = (head - 1) & (mask + altOff);
            posRecord = static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(ringData) + altIndex * 8));
        } else {
            posRecord = static_cast<uint8_t*>(rbp + 0x1D0);
        }
        
        // rsi = posRecord (kept for later use)
        rsi = posRecord;
    }

    // 0x4def6fc..0x4def78d: ParamVariant setup and sub_4e00c00 calls
    // 0x4def6fc  mov rcx,[rbp+0x440]          ; rcx = params
    // 0x4def703  cmp byte ptr [rcx+0x38],1    ; params->hasValue?
    // 0x4def707  jne short 0x4DEF746
    {
        paramsObj = *reinterpret_cast<ParamVariantLayout**>(rbp + 0x440);
        
        // 0x4def709  movzx eax,byte ptr [rcx+0x10]
        // 0x4def70d  mov [rbp+0x360],al
        // 0x4def713  movups xmm0,[rcx]
        // 0x4def716  movaps [rbp+0x350],xmm0
        // 0x4def71d  lea rax,[rbp+0x368]
        // 0x4def724  lea r8,[rcx+0x18]
        // 0x4def728  mov byte ptr [rbp+0x380],0xFF
        // 0x4def72f  mov [rbp],rax
        // 0x4def733  movsx rcx,byte ptr [rcx+0x30]
        // 0x4def738  inc rcx
        // 0x4def73b  mov rdx,rbp
        // 0x4def73e  call 0x4E00C00
        pv = reinterpret_cast<uint8_t*>(rbp + 0x368);
        *reinterpret_cast<uint8_t*>(rbp + 0x360) = paramsObj->index;
        _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x350),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(paramsObj->value)));
        rbp[0x380] = 0xFF;
        *reinterpret_cast<void**>(rbp + 0x00) = pv;  // [rbp] = &pv
        typeIndex = paramsObj->typeIndex + 1;
        sub_4e00c00(typeIndex, rbp, reinterpret_cast<uint8_t*>(const_cast<void*>(params)) + 0x18);
        
        // 0x4def743  nop
        // 0x4def744  jmp short 0x4DEF78D
        goto loc_4def78d;
    }

loc_4def746:  // 0x4def746..0x4def78c: else branch - params has no value
    // 0x4def746  mov r8,[rbp+0x430]
    // 0x4def74d  mov qword ptr [rbp+0x350],0xFFFFFFFFFFFFFFFF
    // 0x4def758  mov qword ptr [rbp+0x358],0
    // 0x4def763  mov byte ptr [rbp+0x360],0
    // 0x4def76a  lea rax,[rbp+0x368]
    // 0x4def771  mov byte ptr [rbp+0x380],0xFF
    // 0x4def778  mov [rbp],rax
    // 0x4def77c  movsx rcx,byte ptr [r8+0x18]
    // 0x4def781  inc rcx
    // 0x4def784  mov rdx,rbp
    // 0x4def787  call 0x4E00C00
    {
        pv = reinterpret_cast<uint8_t*>(rbp + 0x368);
        *reinterpret_cast<uint64_t*>(rbp + 0x350) = 0xFFFFFFFFFFFFFFFF;
        *reinterpret_cast<uint64_t*>(rbp + 0x358) = 0;
        rbp[0x360] = 0;
        rbp[0x380] = 0xFF;
        *reinterpret_cast<void**>(rbp + 0x00) = pv;  // [rbp] = &pv
        
        void* r8_ptr_local = *reinterpret_cast<void**>(rbp + 0x430);
        int typeIndexLocal = *reinterpret_cast<const int8_t*>(static_cast<const uint8_t*>(r8_ptr_local) + 0x18) + 1;
        sub_4e00c00(typeIndexLocal, rbp, r8_ptr_local);
    }

loc_4def78d:  // 0x4def78d..0x4def7a3: Binding count check
    // 0x4def78d  mov r12,[rbp+0x388]
    // 0x4def794  mov rax,[r12+0x140]
    // 0x4def79c  cmp rax,[rbp+0x298]
    // 0x4def7a3  jne 0x4DEF9F5
    {
        const void* argsPtr = *reinterpret_cast<const void* const*>(rbp + 0x388);
        argsNumBindings = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(argsPtr) + 0x140);
        if (argsNumBindings != numTextures) {
            goto loc_4def9f5;
        }
    }

    // 0x4def7a9..0x4def877: Build description + call sub_668b850
    // 0x4def7a9  mov [rbp+0x308],rax
    // 0x4def7b0  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0x4def7b4  je 0x4DEFAF9
    // 0x4def7ba  lea rax,[rbp+0x218]
    // 0x4def7c1  mov [rbp+0x310],rax
    // 0x4def7c8  movss xmm0,[rsi+0x38]
    // 0x4def7cd  movsd xmm1,[rsi+0x30]
    // 0x4def7d2  movsd [rbp+0x338],xmm1
    // 0x4def7da  movss [rbp+0x340],xmm0
    // 0x4def7e2  movzx eax,byte ptr [rbx+0x65]
    // 0x4def7e6  movzx ecx,byte ptr [rbx+0x66]
    // 0x4def7ea  movzx edx,byte ptr [rbx+0x6B]
    // 0x4def7ee  movzx r8d,byte ptr [rbx+0x6C]
    // 0x4def7f3  mov r9,[rbx+0x10]
    // 0x4def7f7  movzx r10d,byte ptr [rbx+0x64]
    // 0x4def7fc  mov [rbp+0x396],r10w
    // 0x4def804  lea r10,[rbx+0x50]
    // 0x4def808  lea r11,[rdi+0x178]
    // 0x4def80f  mov [rsp+0x78],r11
    // 0x4def814  lea r11,[rbp+0x350]
    // 0x4def81b  mov [rsp+0x70],r11
    // 0x4def820  mov [rsp+0x68],r10
    // 0x4def825  lea r10,[rbp+0x396]
    // 0x4def82c  mov [rsp+0x60],r10
    // 0x4def831  mov [rsp+0x58],r9
    // 0x4def836  mov [rsp+0x50],r8b
    // 0x4def83b  mov [rsp+0x48],dl
    // 0x4def83f  mov [rsp+0x40],cl
    // 0x4def843  mov [rsp+0x38],al
    // 0x4def847  lea rax,[rbp+0x338]
    // 0x4def84e  mov [rsp+0x30],rax
    // 0x4def853  lea rax,[rbp+0x308]
    // 0x4def85a  mov [rsp+0x28],rax
    // 0x4def85f  mov [rsp+0x20],r14
    // 0x4def864  mov r14,rbp
    // 0x4def867  lea r9,[rbp+0x1D0]
    // 0x4def86e  mov rcx,r14
    // 0x4def871  mov rdx,rbx
    // 0x4def874  mov r8,rdi
    // 0x4def877  call 0x668B850
    {
        *reinterpret_cast<uint64_t*>(rbp + 0x308) = argsNumBindings;
        if (argsNumBindings == UINT64_MAX) {
            goto loc_4defaf9;
        }

        // Build translation from posRecord (rsi)
        float x = *reinterpret_cast<const float*>(rsi + 0x38);
        double y = *reinterpret_cast<const double*>(rsi + 0x30);
        *reinterpret_cast<double*>(rbp + 0x338) = y;
        *reinterpret_cast<float*>(rbp + 0x340) = x;
        
        uint8_t b65 = *reinterpret_cast<const uint8_t*>(static_cast<const uint8_t*>(rbx) + 0x65);
        uint8_t b66 = *reinterpret_cast<const uint8_t*>(static_cast<const uint8_t*>(rbx) + 0x66);
        uint8_t b6B = *reinterpret_cast<const uint8_t*>(static_cast<const uint8_t*>(rbx) + 0x6B);
        uint8_t b6C = *reinterpret_cast<const uint8_t*>(static_cast<const uint8_t*>(rbx) + 0x6C);
        uint64_t field10 = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(rbx) + 0x10);
        uint8_t b64 = *reinterpret_cast<const uint8_t*>(static_cast<const uint8_t*>(rbx) + 0x64);
        *reinterpret_cast<uint16_t*>(rbp + 0x396) = b64;
        
        void* field50Address = static_cast<uint8_t*>(rbx) + 0x50;
        void* meshPlus178 = const_cast<uint8_t*>(static_cast<const uint8_t*>(rdi)) + 0x178;
        
        // Stack arguments for sub_668b850 (16 args)
        void* stackArgs_local[12];
        stackArgs_local[0] = const_cast<void*>(material);     // [rsp+0x20]
        stackArgs_local[1] = rbp + 0x308;                      // [rsp+0x28]
        stackArgs_local[2] = rbp + 0x338;                      // [rsp+0x30]
        stackArgs_local[3] = reinterpret_cast<void*>(static_cast<uintptr_t>(b65)); // [rsp+0x38]
        stackArgs_local[4] = reinterpret_cast<void*>(static_cast<uintptr_t>(b66)); // [rsp+0x40]
        stackArgs_local[5] = reinterpret_cast<void*>(static_cast<uintptr_t>(b6B)); // [rsp+0x48]
        stackArgs_local[6] = reinterpret_cast<void*>(static_cast<uintptr_t>(b6C)); // [rsp+0x50]
        stackArgs_local[7] = reinterpret_cast<void*>(field10); // [rsp+0x58]
        stackArgs_local[8] = rbp + 0x396;                      // [rsp+0x60]
        stackArgs_local[9] = field50Address;                   // [rsp+0x68]
        stackArgs_local[10] = rbp + 0x350;                     // [rsp+0x70]
        stackArgs_local[11] = meshPlus178;                     // [rsp+0x78]
        
        // Call sub_668b850 with 16 arguments
        sub_668b850(
            rbp,                           // rcx
            rbx,                           // rdx
            const_cast<void*>(rdi),         // r8
            rbp + 0x1D0,                   // r9 (cameraRecord)
            stackArgs_local[0], stackArgs_local[1], stackArgs_local[2], stackArgs_local[3],
            stackArgs_local[4], stackArgs_local[5], stackArgs_local[6], stackArgs_local[7],
            stackArgs_local[8], stackArgs_local[9], stackArgs_local[10], stackArgs_local[11]
        );
    }

    // 0x4def87d..0x4def89c: Profile counter check
    // 0x4def87d  mov eax,[0x129C13B8]
    // 0x4def883  mov ecx,[0x128767C8]
    // 0x4def889  mov rdx,gs:[0x58]
    // 0x4def892  mov rcx,[rdx+rcx*8]
    // 0x4def896  cmp eax,[rcx+4]
    // 0x4def89c  jg 0x4DEFB05
    {
        int32_t profileCounter_val = *reinterpret_cast<int32_t*>(native::imageBase() + 0x129C13B8);
        uint32_t tlsIndex = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
        uintptr_t* tlsVector = reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
        uint8_t* tlsEntry = reinterpret_cast<uint8_t*>(tlsVector[tlsIndex]);
        int32_t tlsCounter = *reinterpret_cast<int32_t*>(tlsEntry + 4);
        if (profileCounter_val > tlsCounter) {
            goto loc_4defb05;
        }
    }

loc_4def8a2:  // 0x4def8a2..0x4def912: Insert into builder
    // 0x4def8a2  lea rcx,[0x129C1280]
    // 0x4def8a9  mov [rbp+0x318],rcx
    // 0x4def8b0  mov byte ptr [rbp+0x320],0
    // 0x4def8b7  lea rdi,[rbp+0x328]
    // 0x4def8be  mov qword ptr [rbp+0x330],0
    // 0x4def8c9  mov byte ptr [rbp+0x2D8],0
    // 0x4def8d0  lea r8,[rbp+0x2A0]
    // 0x4def8d7  mov rdx,rdi
    // 0x4def8da  call 0x39A7D40
    // 0x4def8df  nop
    // 0x4def8e0  mov [rbp+0x320],al
    // 0x4def8e6  mov [rbp+0x2A0],r14
    // 0x4def8ed  mov byte ptr [rbp+0x2A8],2
    // 0x4def8f4  mov rcx,[rbp+0x348]
    // 0x4def8fb  mov rax,[rcx]
    // 0x4def8fe  mov rax,[rax+0x378]
    // 0x4def905  lea rdx,[rbp+0x2A0]
    // 0x4def90c  call qword ptr [0xF99FFA0]
    // 0x4def912  nop
    {
        profileCtx = reinterpret_cast<void*>(native::imageBase() + 0x129C1280);
        *reinterpret_cast<void**>(rbp + 0x318) = profileCtx;
        rbp[0x320] = 0;
        rdi_ptr = rbp + 0x328;
        *reinterpret_cast<uint64_t*>(rbp + 0x330) = 0;
        rbp[0x2D8] = 0;
        
        r8_ptr = rbp + 0x2A0;
        rdx_ptr = rdi_ptr;
        prepareResult = sub_39a7d40(profileCtx, rdx_ptr, r8_ptr);
        rbp[0x320] = prepareResult;
        
        *reinterpret_cast<void**>(rbp + 0x2A0) = rbp;
        rbp[0x2A8] = 2;
        
        void* builderPtr = *reinterpret_cast<void**>(rbp + 0x348);
        vfptr = *reinterpret_cast<void* const*>(builderPtr);
        void (*insertFn)(void*, void*) = *reinterpret_cast<void (**)(void*, void*)>(static_cast<uint8_t*>(vfptr) + 0x378);
        insertFn(builderPtr, rbp + 0x2A0);  // 0x4def90c call qword ptr [0xF99FFA0]
    }

    // 0x4def913..0x4def936: If prepareResult == 1, call sub_77a2500
    // 0x4def913  cmp byte ptr [rbp+0x320],1
    // 0x4def91a  jne short 0x4DEF937
    // 0x4def91c  mov r8,[rbp+0x318]
    // 0x4def923  add r8,0x60
    // 0x4def927  lea rcx,[0x1244FD00]
    // 0x4def92e  mov rdx,rdi
    // 0x4def931  call 0x77A2500
    // 0x4def936  nop
    if (rbp[0x320] == 1) {
        r8_ptr = *reinterpret_cast<void**>(rbp + 0x318);
        r8_ptr = static_cast<uint8_t*>(r8_ptr) + 0x60;
        rcx_ptr = reinterpret_cast<void*>(native::imageBase() + 0x1244FD00);
        rdx_ptr = rbp + 0x328;
        sub_77a2500(rcx_ptr, rdx_ptr, r8_ptr);
    }

loc_4def937:  // 0x4def937..0x4def993: Cleanup description + texture refs (first loop)
    // 0x4def937  lea r8,[rbp+0x188]
    // 0x4def93e  movsx rcx,byte ptr [rbp+0x1A0]
    // 0x4def946  inc rcx
    // 0x4def949  lea rdx,[rbp+0x2A0]
    // 0x4def950  call 0x4E00D40
    // 0x4def955  mov rsi,[rbp+0x110]
    // 0x4def95c  test rsi,rsi
    // 0x4def95f  mov r12,[rbp+0x388]
    // 0x4def966  je short 0x4DEF993
    // 0x4def968  lock dec dword ptr [rsi+8]
    // 0x4def96c  jne short 0x4DEF993
    // 0x4def96e  mov rax,[rsi]
    // 0x4def971  mov rax,[rax]
    // 0x4def974  mov rcx,rsi
    // 0x4def977  call qword ptr [0xF99FFA0]
    // 0x4def97d  lock dec dword ptr [rsi+0xC]
    // 0x4def981  jne short 0x4DEF993
    // 0x4def983  mov rax,[rsi]
    // 0x4def986  mov rax,[rax+8]
    // 0x4def98a  mov rcx,rsi
    // 0x4def98d  call qword ptr [0xF99FFA0]
    {
        r8_ptr = rbp + 0x188;
        int8_t rcx_val = *reinterpret_cast<int8_t*>(rbp + 0x1A0);
        int rcx_inc = rcx_val + 1;
        rdx_ptr = rbp + 0x2A0;
        sub_4e00d40(rcx_inc, rdx_ptr, r8_ptr);
        
        void* rsi_val = *reinterpret_cast<void**>(rbp + 0x110);
        if (rsi_val) {
            strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 8));
            if (strong == 0) {
                vfptr = *reinterpret_cast<void* const*>(rsi_val);
                void (*destroy)(void*) = *reinterpret_cast<void (**)(void*)>(vfptr);
                destroy(rsi_val);  // 0x4def977 call qword ptr [0xF99FFA0]
                
                weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 0xC));
                if (weak == 0) {
                    vfptr = *reinterpret_cast<void* const*>(rsi_val);
                    void (*deleter)(void*) = *reinterpret_cast<void (**)(void*)>(static_cast<uint8_t*>(vfptr) + 8);
                    deleter(rsi_val);  // 0x4def98d call qword ptr [0xF99FFA0]
                }
            }
        }
    }

loc_4def993:  // 0x4def993..0x4def9f3: Cleanup texture refs (second loop)
    // 0x4def993  cmp qword ptr [rbp+0x88],0
    // 0x4def99b  je short 0x4DEF9F5
    // 0x4def99d  lea rdi,[rbp+0x10]
    // 0x4def9a1  xor ebx,ebx
    // 0x4def9a3  jmp short 0x4DEF9C0
    // 0x4def9b0  inc rbx
    // 0x4def9b3  add rdi,0x10
    // 0x4def9b7  cmp rbx,[rbp+0x88]
    // 0x4def9be  jae short 0x4DEF9F5
    // 0x4def9c0  mov rsi,[rdi]
    // 0x4def9c3  test rsi,rsi
    // 0x4def9c6  je short 0x4DEF9B0
    // 0x4def9c8  lock dec dword ptr [rsi+8]
    // 0x4def9cc  jne short 0x4DEF9B0
    // 0x4def9ce  mov rax,[rsi]
    // 0x4def9d1  mov rax,[rax]
    // 0x4def9d4  mov rcx,rsi
    // 0x4def9d7  call qword ptr [0xF99FFA0]
    // 0x4def9dd  lock dec dword ptr [rsi+0xC]
    // 0x4def9e1  jne short 0x4DEF9B0
    // 0x4def9e3  mov rax,[rsi]
    // 0x4def9e6  mov rax,[rax+8]
    // 0x4def9ea  mov rcx,rsi
    // 0x4def9ed  call qword ptr [0xF99FFA0]
    // 0x4def9f3  jmp short 0x4DEF9B0
    {
        uint64_t count = *reinterpret_cast<uint64_t*>(rbp + 0x88);
        if (count != 0) {
            void** rdi_val = reinterpret_cast<void**>(rbp + 0x10);
            for (uint64_t idx = 0; idx < count; ++idx) {
                void* rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + idx * 0x10);
                if (!rsi_val) continue;
                
                strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 8));
                if (strong == 0) {
                    vfptr = *reinterpret_cast<void* const*>(rsi_val);
                    void (*destroy)(void*) = *reinterpret_cast<void (**)(void*)>(vfptr);
                    destroy(rsi_val);  // 0x4def9d7 call qword ptr [0xF99FFA0]
                    
                    weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 0xC));
                    if (weak == 0) {
                        vfptr = *reinterpret_cast<void* const*>(rsi_val);
                        void (*deleter)(void*) = *reinterpret_cast<void (**)(void*)>(static_cast<uint8_t*>(vfptr) + 8);
                        deleter(rsi_val);  // 0x4def9ed call qword ptr [0xF99FFA0]
                    }
                }
            }
        }
    }

loc_4def9f5:  // 0x4def9f5..0x4defa75: Cleanup param variant + textureRefs (third loop)
    // 0x4def9f5  lea r8,[rbp+0x368]
    // 0x4def9fc  movsx rcx,byte ptr [rbp+0x380]
    // 0x4defa04  inc rcx
    // 0x4defa07  mov rdx,rbp
    // 0x4defa0a  call 0x4E00D40
    // 0x4defa0f  cmp qword ptr [rbp+0x298],0
    // 0x4defa17  mov r15,[rbp+0x440]
    // 0x4defa1e  je short 0x4DEFA75
    // 0x4defa20  lea rdi,[rbp+0x220]
    // 0x4defa27  xor ebx,ebx
    // 0x4defa29  jmp short 0x4DEFA40
    // 0x4defa30  inc rbx
    // 0x4defa33  add rdi,0x10
    // 0x4defa37  cmp rbx,[rbp+0x298]
    // 0x4defa3e  jae short 0x4DEFA75
    // 0x4defa40  mov rsi,[rdi]
    // 0x4defa43  test rsi,rsi
    // 0x4defa46  je short 0x4DEFA30
    // 0x4defa48  lock dec dword ptr [rsi+8]
    // 0x4defa4c  jne short 0x4DEFA30
    // 0x4defa4e  mov rax,[rsi]
    // 0x4defa51  mov rax,[rax]
    // 0x4defa54  mov rcx,rsi
    // 0x4defa57  call qword ptr [0xF99FFA0]
    // 0x4defa5d  lock dec dword ptr [rsi+0xC]
    // 0x4defa61  jne short 0x4DEFA30
    // 0x4defa63  mov rax,[rsi]
    // 0x4defa66  mov rax,[rax+8]
    // 0x4defa6a  mov rcx,rsi
    // 0x4defa6d  call qword ptr [0xF99FFA0]
    // 0x4defa73  jmp short 0x4DEFA30
    {
        pvByte = *reinterpret_cast<int8_t*>(rbp + 0x380);
        pvByteInc = pvByte + 1;
        sub_4e00d40(pvByteInc, rbp, rbp + 0x368);
        
        if (numTextures != 0) {
            void** rdi_val = reinterpret_cast<void**>(rbp + 0x220);
            for (uint64_t idx = 0; idx < numTextures; ++idx) {
                void* rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi_val) + idx * 0x10);
                if (!rsi_val) continue;
                
                strong = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 8));
                if (strong == 0) {
                    vfptr = *reinterpret_cast<void* const*>(rsi_val);
                    void (*destroy)(void*) = *reinterpret_cast<void (**)(void*)>(vfptr);
                    destroy(rsi_val);  // 0x4defa57 call qword ptr [0xF99FFA0]
                    
                    weak = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(rsi_val) + 0xC));
                    if (weak == 0) {
                        vfptr = *reinterpret_cast<void* const*>(rsi_val);
                        void (*deleter)(void*) = *reinterpret_cast<void (**)(void*)>(static_cast<uint8_t*>(vfptr) + 8);
                        deleter(rsi_val);  // 0x4defa6d call qword ptr [0xF99FFA0]
                    }
                }
            }
        }
    }

loc_4defa75:  // 0x4defa75..0x4defaf8: Error cleanup / early exit
    // 0x4defa75  cmp qword ptr [r12+0x140],0
    // 0x4defa7e  je short 0x4DEFAB4
    // 0x4defa80  xor ebx,ebx
    // 0x4defa82  mov rsi,rbp
    // 0x4defa85  mov rdi,r12
    // 0x4defa88  nop [rax+rax]
    // 0x4defa90  movsx rcx,byte ptr [rdi+0x20]
    // 0x4defa95  inc rcx
    // 0x4defa98  mov rdx,rsi
    // 0x4defa9b  mov r8,rdi
    // 0x4defa9e  call 0x4E01C30
    // 0x4defaa3  inc rbx
    // 0x4defaa6  add rdi,0x28
    // 0x4defaaa  cmp rbx,[r12+0x140]
    // 0x4defab2  jb short 0x4DEFA90
    // 0x4defab4  mov qword ptr [r12+0x140],0
    // 0x4defac0  cmp byte ptr [r15+0x38],1
    // 0x4defac5  jne short 0x4DEFADE
    // 0x4defac7  movsx rcx,byte ptr [r15+0x30]
    // 0x4defacc  add r15,0x18
    // 0x4defad0  inc rcx
    // 0x4defad3  mov rdx,rbp
    // 0x4defad6  mov r8,r15
    // 0x4defad9  call 0x4E00D40
    // 0x4defade  movaps xmm6,[rbp+0x3A0]
    // 0x4defae5  add rsp,0x438
    // 0x4defaec  pop rbx
    // 0x4defaed  pop rdi
    // 0x4defaee  pop rsi
    // 0x4defaef  pop r12
    // 0x4defaf1  pop r13
    // 0x4defaf3  pop r14
    // 0x4defaf5  pop r15
    // 0x4defaf7  pop rbp
    // 0x4defaf8  ret
    {
        r12 = *reinterpret_cast<const void* const*>(rbp + 0x388);
        argsNumBindings = *reinterpret_cast<const uint64_t*>(static_cast<const uint8_t*>(r12) + 0x140);
        if (argsNumBindings != 0) {
            rdi_cleanup = static_cast<const uint8_t*>(r12);
            for (uint64_t i = 0; i < argsNumBindings; ++i) {
                type = *reinterpret_cast<const int8_t*>(rdi_cleanup + 0x20);
                typeInc = type + 1;
                sub_4e01c30(typeInc, rbp, rdi_cleanup);
                rdi_cleanup += 0x28;
            }
        }
        *reinterpret_cast<uint64_t*>(const_cast<uint8_t*>(static_cast<const uint8_t*>(r12)) + 0x140) = 0;
        
        paramsObj = *reinterpret_cast<ParamVariantLayout**>(rbp + 0x440);
        if (paramsObj->hasValue == 1) {
            typeIndex = paramsObj->typeIndex;
            typeInc = typeIndex + 1;
            payload = reinterpret_cast<uint8_t*>(paramsObj) + 0x18;
            sub_4e00d40(typeInc, rbp, payload);
        }
        
        // Epilogue - restore xmm6 and return
        goto loc_4defade;
    }

loc_4defade:  // 0x4defade..0x4defaf8: Final epilogue
    // 0x4defade  movaps xmm6,[rbp+0x3A0]
    // 0x4defae5  add rsp,0x438
    // 0x4defaec  pop rbx
    // 0x4defaed  pop rdi
    // 0x4defaee  pop rsi
    // 0x4defaef  pop r12
    // 0x4defaf1  pop r13
    // 0x4defaf3  pop r14
    // 0x4defaf5  pop r15
    // 0x4defaf7  pop rbp
    // 0x4defaf8  ret
    return;

loc_4defaf9:  // 0x4defaf9..0x4defb04: sub_78ed0 path (numBindings == -1)
    // 0x4defaf9  call 0x78ED0
    // 0x4defafe  nop
    // Falls through to the invalid-type handler.
    boundary::sub_78ed0();
    goto loc_4defaff;

loc_4defaff:  // 0x4defaff..0x4defb04: sub_1166e0 path (invalid type > 3)
    // 0x4defaff  call 0x1166E0
    // 0x4defb04  nop
    // falls through to loc_4defb05
    boundary::sub_1166e0();
    goto loc_4defb05;

loc_4defb05:  // 0x4defb05..0x4defb8f: Profile error path
    // 0x4defb05  lea rcx,[0x129C13B8]
    // 0x4defb0c  call 0xE938CB0
    // 0x4defb11  cmp dword ptr [0x129C13B8],0xFFFFFFFF
    // 0x4defb18  jne 0x4DEF8A2
    // 0x4defb1e  lea rax,[0xF52E07A]
    // 0x4defb25  mov [rbp+0x2F8],rax
    // 0x4defb2c  mov qword ptr [rbp+0x300],0x15
    // 0x4defb37  movups xmm0,[0xF0BCBF8]
    // 0x4defb3e  movaps [rbp+0x2E0],xmm0
    // 0x4defb45  lea rax,[0xF215730]
    // 0x4defb4c  mov [rsp+0x28],rax
    // 0x4defb51  mov dword ptr [rsp+0x20],0
    // 0x4defb59  lea rcx,[0x129C1280]
    // 0x4defb60  lea rdx,[rbp+0x2E0]
    // 0x4defb67  lea r9,[rbp+0x2F8]
    // 0x4defb6e  mov r8b,1
    // 0x4defb71  call 0x2FE330
    // 0x4defb76  nop
    // 0x4defb77  lea rcx,[0x4E04820]
    // 0x4defb7e  call 0xE935740
    // 0x4defb83  lea rcx,[0x129C13B8]
    // 0x4defb8a  call 0xE938D70
    // 0x4defb8f  jmp 0x4DEF8A2
    {
        profileCounter = reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13B8);
        boundary::sub_e938cb0(profileCounter);
        if (*profileCounter != 0xFFFFFFFF) {
            goto loc_4def8a2;
        }
        
        errorStr = reinterpret_cast<const char*>(native::imageBase() + 0xF52E07A);  // "FrameBuilder - Insert"
        *reinterpret_cast<const char**>(rbp + 0x2F8) = errorStr;
        *reinterpret_cast<uint64_t*>(rbp + 0x300) = 0x15;
        
        _mm_store_si128(reinterpret_cast<__m128i*>(rbp + 0x2E0),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(native::imageBase() + 0xF0BCBF8)));
        
        stackArgs[0] = reinterpret_cast<void*>(native::imageBase() + 0xF215730);  // [rsp+0x28]
        stackArgs[1] = nullptr;  // [rsp+0x20] = 0
        
        logCtx = reinterpret_cast<void*>(native::imageBase() + 0x129C1280);
        rdx_ptr = rbp + 0x2E0;
        r9 = rbp + 0x2F8;
        uint8_t r8b = 1;
        sub_2fe330(logCtx, rdx_ptr, 1, r9, 0, stackArgs[0]);
        
        boundary::sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x4E04820));
        boundary::sub_e938d70(profileCounter);
        
        goto loc_4def8a2;
    }
}  // end of insertMeshFallback

} // namespace native

// Registry entry
LIFT_FN(insertMeshFallback, "insertMeshFallback", 0x4def480, native::insertMeshFallback, nullptr);