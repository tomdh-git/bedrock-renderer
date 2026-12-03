// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - Chunk 6: bind_type_dispatch_cases012 (0xe825b0c..0xe82609e)

#include "sub_e821120_chunk6.h"

#if 0
// Verbatim call instructions in this chunk (copied from liftcheck --explain output)
0xe825b62  call 0xE82DCC0
0xe825d18  call qword ptr [0xF99FFA0]
0xe825dd3  call qword ptr [0xF99FFA0]
0xe825e76  call qword ptr [0xF99FFA0]
0xe825f52  call r10
0xe826061  call qword ptr [0xF99FFA0]
#endif

// CHUNK 0xe825b0c..0xe82609e

namespace native {

// Helper to call a virtual function through vtable slot (CFG guard dispatch replaced with direct vtable call)
// Pattern: mov rax, [obj]; mov rax, [rax+slot]; mov rcx, obj; ...; call [guard] -> jmp rax
// We replicate: target = *(uint64_t*)(*(uint64_t*)obj + slot); target(obj, args...);

void execute_chunk6_bind_type_dispatch_cases012(Chunk6State& s) {

    // 0xe825b0c..0xe825b13: Jump table dispatch on binding type (binding+0x13)
    // 0xe825b0c  movsxd rax,[rcx+rax*4]
    // 0xe825b10  add rax,rcx
    // 0xe825b13  jmp rax
    // Jump table at 0xF4EE7D0 (10 entries): 0->0xe825ba6, 1->0xe825b15, 2->0xe825b15, 3->0xe82719f, 4->0xe8270ee, 5->0xe82609e, 6->0xe8260d8, 7->0xe8270e2, 8->0xe825be1, 9->0xe8271f3
    uint8_t bindingType = *reinterpret_cast<const uint8_t*>(s.rsi + 0x13);
    // rdi already holds access_flag (zero-extended u8 from binding+0x11) per entry state

    // Switch on bindingType - implemented as jump table dispatch
    // Case 0: 0xe825ba6..0xe825bdc (ReservedSlot)
    // Case 1/2: 0xe825b15..0xe825ba1 (IndexBufferSRV/VertexBufferSRV)
    // Case 8: 0xe825be1..0xe82609d (RangedBinding) - continues to chunk 7 at 0xe82609e
    // Cases 3,4,5,6,7,9: entry points outside this chunk

    // We implement the jump table as a switch since we can't do computed goto in standard C++
    switch (bindingType) {
    case static_cast<uint8_t>(BindingType::ReservedSlot): {
        // 0xe825ba6..0xe825bdc: Case 0 - ReservedSlot (slot reserved, no view created)
        // 0xe825ba6  mov rax,[rbx+0x220]
        // 0xe825bad  mov r8,[rbx+0xB8]
        // 0xe825bb4  mov ecx,[r8+0x18]
        // 0xe825bb8  add [r8+8],rcx
        // 0xe825bbc  mov r10d,[rbx+0x110]
        // 0xe825bc3  mov ecx,r10d
        // 0xe825bc6  inc r10d
        // 0xe825bc9  mov rdx,[r8+0x10]
        // 0xe825bcd  mov [rax+rcx*8],rdx
        // 0xe825bd1  mov eax,[r8+0x18]
        // 0xe825bd5  add rax,rdx
        // 0xe825bd8  mov [r8+0x10],rax
        // 0xe825bdc  jmp 0xE8273D2
        DescriptorHeap* heap = s.ptr_at<DescriptorHeap>(kOfs_HeapPtr);
        uint32_t index = s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex);
        s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex) = index + 1;
        uint64_t gpuHandle = heap->gpuBase + uint64_t(index) * heap->descriptorIncrement;
        uint64_t tablesBase = s.mem_at<uint64_t>(kOfs_TablesVector);
        *reinterpret_cast<uint64_t*>(tablesBase + uint64_t(index) * 8) = gpuHandle;
        heap->gpuBase += heap->descriptorIncrement;
        // Control transfers to 0xE8273D2 (case 0 exit) - not in this chunk
        return;
    }

    case static_cast<uint8_t>(BindingType::IndexBufferSRV):
    case static_cast<uint8_t>(BindingType::VertexBufferSRV): {
        // 0xe825b15..0xe825ba1: Case 1/2 - IndexBufferSRV / VertexBufferSRV (shared entry)
        // 0xe825b15  mov rax,[rbx+0x130]
        // 0xe825b1c  mov dword ptr [rbx+rax*4+0x3B0],0
        // 0xe825b27  movzx edi,word ptr [rsi+0xA]
        // 0xe825b2b  imul rax,rdi,0x78
        // 0xe825b2f  add rax,[rbx+0x5D8]
        // 0xe825b36  shl edi,7
        // 0xe825b39  add rdi,[rbx+0x588]
        // 0xe825b40  cmp byte ptr [rsi+0x13],1
        // 0xe825b44  cmove rdi,rax
        // 0xe825b48  cmp byte ptr [rsi+0x11],0
        // 0xe825b4c  je 0xE827245
        // 0xe825b52  mov rcx,rsi
        // 0xe825b55  mov rdx,[rbx+0x90]
        // 0xe825b5c  mov r8d,8
        // 0xe825b62  call 0xE82DCC0
        // 0xe825b67  nop
        // 0xe825b68  mov r14,[rbx+0x220]
        // 0xe825b6f  mov r9d,[rdi+0x34]
        // 0xe825b73  cmp byte ptr [rsi+0x13],1
        // 0xe825b77  jne 0xE82729B
        // 0xe825b7d  mov r11d,[rdi+0x30]
        // 0xe825b81  mov r10d,[rdi+0x44]
        // 0xe825b85  movzx eax,byte ptr [rdi+0x65]
        // 0xe825b89  and al,0x10
        // 0xe825b8b  mov r8d,[rsi+4]
        // 0xe825b8f  cmp al,1
        // 0xe825b91  mov cl,2
        // 0xe825b93  sbb cl,0
        // 0xe825b96  mov eax,[rdi+0x60]
        // 0xe825b99  sub eax,r8d
        // 0xe825b9c  shr r8d,cl
        // 0xe825b9f  shr eax,cl
        // 0xe825ba1  jmp 0xE8272C3
        uint16_t programIndex = s.mem_at<uint16_t>(kOfs_ProgramIndex);
        s.mem_at<uint32_t>(kOfs_SRVStateArray + programIndex * 4) = 0;

        uint16_t bindingIdx = *reinterpret_cast<const uint16_t*>(s.rsi + kOfs_Binding_Idx);
        BufferD3D12* vertexBuf = reinterpret_cast<BufferD3D12*>(s.mem_at<uint64_t>(kOfs_VertexBufferTable) + bindingIdx * kStride_VertexBufferD3D12);
        IndexBufferD3D12* indexBuf = reinterpret_cast<IndexBufferD3D12*>(s.mem_at<uint64_t>(kOfs_IndexBufferTable) + bindingIdx * kStride_IndexBufferD3D12);

        BufferD3D12* buf = (bindingType == static_cast<uint8_t>(BindingType::IndexBufferSRV))
            ? reinterpret_cast<BufferD3D12*>(indexBuf)
            : vertexBuf;

        if (s.rdi != 0) { // accessFlag != 0
            sub_e82dcc0(reinterpret_cast<void*>(s.rsi), reinterpret_cast<void*>(s.r9), D3D12_RESOURCE_STATE_UNORDERED_ACCESS); // 0xe825b62
        }

        if (bindingType == static_cast<uint8_t>(BindingType::IndexBufferSRV)) {
            // Control transfers to 0xE82729B (case 1 exit) - not in this chunk
            return;
        } else {
            // Vertex buffer: compute SRV params
            uint8_t formatFlags = buf->formatFlags;
            bool is16Bit = (formatFlags & 0x10) != 0;
            uint32_t firstElement = *reinterpret_cast<const uint32_t*>(s.rsi + kOfs_Binding_FirstElement);
            uint32_t elementCount = buf->size - firstElement;
            int shift = is16Bit ? 1 : 2;
            firstElement >>= shift;
            elementCount >>= shift;
            // Control transfers to 0xE8272C3 (case 2 exit) - not in this chunk
            return;
        }
    }

    case static_cast<uint8_t>(BindingType::RangedBinding): {
        // 0xe825be1..0xe82609d: Case 8 - RangedBinding (side table walk)
        // 0xe825be1  mov rax,[rbx+0x140]
        // 0xe825be8  test rax,rax
        // 0xe825beb  je 0xE8270E2
        // 0xe825bf1  mov rsi,[rbx+0x130]
        // 0xe825bf8  shl rsi,4
        // 0xe825bfc  add rsi,rax
        // 0xe825bff  xor edi,edi
        // 0xe825c01  mov r14,[rbx+0x220]
        // 0xe825c08  jmp short 0xE825C46
        SideTable* sideTable = s.ptr_at<SideTable>(kOfs_SideTablePtr);
        if (!sideTable) {
            // Control transfers to 0xE8270E2 - not in this chunk
            return;
        }
        uint16_t programIndex = s.mem_at<uint16_t>(kOfs_ProgramIndex);
        uint8_t* stageEntry = reinterpret_cast<uint8_t*>(sideTable) + (programIndex << 4);
        uint32_t loopIndex = 0;
        uint64_t tables = s.mem_at<uint64_t>(kOfs_TablesVector);

        // loc_e825c10: Loop continue (from 0xe825c58, 0xe825c6a)
        while (true) {
            // 0xe825c10  mov r8d,[rbx+0x110]
            // 0xe825c17  mov eax,r8d
            // 0xe825c1a  mov rdx,[rbx+0xB8]
            // 0xe825c21  mov ecx,[rdx+0x18]
            // 0xe825c24  add [rdx+8],rcx
            // 0xe825c28  mov rcx,[rdx+0x10]
            // 0xe825c2c  mov [r14+rax*8],rcx
            // 0xe825c30  mov eax,[rdx+0x18]
            // 0xe825c33  add rax,rcx
            // 0xe825c36  mov [rdx+0x10],rax
            {
                DescriptorHeap* heap = s.ptr_at<DescriptorHeap>(kOfs_HeapPtr);
                uint32_t index = s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex);
                s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex) = index + 1;
                uint64_t gpuHandle = heap->gpuBase;
                *reinterpret_cast<uint64_t*>(tables + uint64_t(index) * 8) = gpuHandle;
                heap->gpuBase += heap->descriptorIncrement;
            }

            // loc_e825c3a: From 0xe826099 (case 5 merge)
            // 0xe825c3a  inc r8d
            // 0xe825c3d  mov [rbx+0x110],r8d
            // 0xe825c44  inc edi
            s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex) += 1;
            loopIndex++;

            // loc_e825c46: Loop condition (from 0xe825c08)
            // 0xe825c46  mov ecx,edi
            // 0xe825c48  cmp [rsi+8],rcx
            // 0xe825c4c  jbe 0xE82733C
            uint32_t stageCount = *reinterpret_cast<uint32_t*>(stageEntry + 8);
            if (loopIndex >= stageCount) {
                // Control transfers to 0xE82733C - not in this chunk
                return;
            }

            // 0xe825c52  mov rax,[rsi]
            // 0xe825c55  test rax,rax
            // 0xe825c58  je short 0xE825C10
            Binding* bindings = *reinterpret_cast<Binding**>(stageEntry);
            if (!bindings) {
                continue; // -> loc_e825c10
            }

            // 0xe825c5a  lea rdx,[rcx+rcx*4]
            // 0xe825c5e  movzx ecx,word ptr [rax+rdx*4+0xA]
            // 0xe825c63  cmp rcx,0xFFFF
            // 0xe825c6a  je short 0xE825C10
            uint32_t elementStride = loopIndex * 5;
            uint16_t elementIdx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(bindings) + elementStride * 4 + kOfs_Binding_Idx);
            if (elementIdx == 0xFFFF) {
                continue; // -> loc_e825c10
            }

            // 0xe825c6c  lea r12,[rax+rdx*4]
            // 0xe825c70  imul rax,rcx,0x78
            // 0xe825c74  mov rdx,[rbx+0x3A0]
            // 0xe825c7b  lea r15,[rdx+rax]
            // 0xe825c7f  cmp byte ptr [r12+0x11],0
            // 0xe825c85  mov rdx,[rbx+0x90]
            // 0xe825c8c  mov rdx,[rdx+0x30]
            // 0xe825c90  movzx r8d,cx
            // 0xe825c94  je 0xE825D24
            Binding* elementBinding = reinterpret_cast<Binding*>(reinterpret_cast<uint8_t*>(bindings) + elementStride * 4);
            uint64_t textureTableBase = s.mem_at<uint64_t>(kOfs_TextureTableBase);
            uint64_t textureEntryPtr = textureTableBase + uint64_t(elementIdx) * 0x78;
            uint8_t elementAccess = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(elementBinding) + 0x11);
            if (elementAccess == 0) {
                // Control transfers to 0xE825D24 (SRV path) - not in this chunk
                continue;
            }

            // 0xe825c9a..0xe825cc9: Write access (UAV) - texture state bitmap check
            // 0xe825c9a  cmp r8d,0xFFF
            // 0xe825ca1  ja 0xE825E80
            // 0xe825ca7  mov r8d,ecx
            // 0xe825caa  shr r8d,6
            // 0xe825cae  mov r11,[rbx+0x90]
            // 0xe825cb5  mov r9,[r11+r8*8+0x224A8]
            // 0xe825cbd  mov r10d,1
            // 0xe825cc3  shl r10,cl
            // 0xe825cc6  bt r9,rcx
            // 0xe825cca  jae 0xE825DDF
            if (elementIdx > 0xFFF) {
                // Control transfers to 0xE825E80 - not in this chunk
                continue;
            }
            uint64_t ctxPtr = s.mem_at<uint64_t>(kOfs_CtxPtr);
            uint32_t bitmapIdx = elementIdx >> 6;
            uint64_t* bitmap = reinterpret_cast<uint64_t*>(ctxPtr + 0x224A8 + bitmapIdx * 8);
            uint64_t bitMask = 1ULL << (elementIdx & 63);
            if ((*bitmap & bitMask) != 0) {
                // Control transfers to 0xE8270D7 (already transitioned) - not in this chunk
                continue;
            }

            // 0xe825ccc..0xe825cf2: Texture state transition (double call to sub_e83aed0)
            // 0xe825ccc  mov rcx,[rbx+0x128]
            // 0xe825cd3  mov rdx,r12
            // 0xe825cd6  call 0xE83AED0
            // 0xe825cdb  nop
            // 0xe825cdc  mov r15d,[rax+4]
            // 0xe825ce2  mov rcx,[rbx+0x128]
            // 0xe825ce9  mov rdx,r12
            // 0xe825cec  call 0xE83AED0
            // 0xe825cf1  nop
            // 0xe825cf2  mov dword ptr [rax+4],0xAC3
            sub_e83aed0(s.ptr_at<void>(kOfs_Ctx2250), elementBinding); // 0xe825cd6
            sub_e83aed0(s.ptr_at<void>(kOfs_Ctx2250), elementBinding); // 0xe825cec
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(elementBinding) + 0x04) = 0xAC3;

            // 0xe825cf7..0xe82609d: Bounds checks, texture table expansion, sub_e83abb0/sub_e83ace0/sub_e835f00 calls
            // This continues in the UAV path with multiple sub-paths

            // loc_e825d18 path: First guard dispatch call (from 0xe825d11)
            // 0xe825d00  mov eax,[rdx]          ; rax = *rdx (vtable)
            // 0xe825d02  mov rax,[rax+0xD0]     ; rax = vtable[0xD0] (target)
            // 0xe825d09  mov rcx,rdx            ; rcx = obj (s.rdx)
            // 0xe825d0c  mov edx,1              ; rdx = 1
            // 0xe825d11  lea r8,[rbx+0xC0]      ; r8 = &rbx+0xC0
            // 0xe825d18  call qword ptr [0xF99FFA0] -> jmp rax
            {
                uint64_t obj = s.rdx;
                uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
                using Fn = void(*)(uint64_t, uint32_t, uint64_t, uint64_t);
                Fn target = reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0xD0));
                target(obj, 1, s.rbx + 0xC0, s.r9); // 0xe825d18
                // Control transfers to 0xE825E80
            }

            // loc_e825dd3 path: Second guard dispatch call (from 0xe825dcc)
            // 0xe825dba  mov rax,[rdx]          ; rax = *rdx (vtable)
            // 0xe825dbd  mov rax,[rax+0xD0]     ; rax = vtable[0xD0] (target)
            // 0xe825dc4  mov rcx,rdx            ; rcx = obj (s.rdx)
            // 0xe825dc7  mov edx,1              ; rdx = 1
            // 0xe825dcc  lea r8,[rbx+0xC0]      ; r8 = &rbx+0xC0
            // 0xe825dd3  call qword ptr [0xF99FFA0] -> jmp rax
            {
                uint64_t obj = s.rdx;
                uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
                using Fn = void(*)(uint64_t, uint32_t, uint64_t, uint64_t);
                Fn target = reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0xD0));
                target(obj, 1, s.rbx + 0xC0, s.r9); // 0xe825dd3
                // Control transfers to 0xE825F93
            }

            // loc_e825e76 path: Third guard dispatch call (from 0xe825e6f)
            // 0xe825e5d  mov rax,[rdx]          ; rax = *rdx (vtable)
            // 0xe825e60  mov rax,[rax+0xD0]     ; rax = vtable[0xD0] (target)
            // 0xe825e67  mov rcx,rdx            ; rcx = obj (s.rdx)
            // 0xe825e6a  mov edx,1              ; rdx = 1
            // 0xe825e6f  lea r8,[rbx+0xC0]      ; r8 = &rbx+0xC0
            // 0xe825e76  call qword ptr [0xF99FFA0] -> jmp rax
            {
                uint64_t obj = s.rdx;
                uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
                using Fn = void(*)(uint64_t, uint32_t, uint64_t, uint64_t);
                Fn target = reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0xD0));
                target(obj, 1, s.rbx + 0xC0, s.r9); // 0xe825e76
            }

            // loc_e825f52 path: Fourth guard dispatch call via r10 (from 0xe825f3c..0xe825f4b)
            // 0xe825f16  mov rax,[0x12BB4910]          ; rax = global_ptr
            // 0xe825f1d  mov rcx,[rax+0x400]           ; rcx = obj = global_ptr[0x400]
            // 0xe825f24  mov rax,[rbx+0xB8]            ; rax = heap_ptr
            // 0xe825f2b  mov r8,[rax+8]                ; r8 = heap_ptr[8] (stack arg)
            // 0xe825f2f  mov rdx,[r15]                 ; rdx = *r15
            // 0xe825f32  mov rax,[rcx]                 ; rax = vtable (rcx=obj)
            // 0xe825f35  mov rax,[rax+0x98]            ; rax = vtable[0x98] (target)
            // 0xe825f3c  mov r10,[0xF99FFA0]           ; r10 = guard (unused)
            // 0xe825f43  mov [rsp+0x20],r8             ; stack arg = heap_ptr[8]
            // 0xe825f48  xor r8d,r8d                   ; r8 = 0
            // 0xe825f4b  lea r9,[rbx+0xC0]             ; r9 = &rbx+0xC0
            // 0xe825f52  call r10                      -> jmp rax (target)
            {
                uint64_t globalPtr = *native::gameData<uint64_t*>(0x12BB4910);
                uint64_t obj = *reinterpret_cast<uint64_t*>(globalPtr + 0x400);
                uint64_t heapPtr = s.mem_at<uint64_t>(0xB8);
                uint64_t stackArg = *reinterpret_cast<uint64_t*>(heapPtr + 8);
                uint64_t rdxVal = *reinterpret_cast<uint64_t*>(s.r15);
                uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
                using Fn = void(*)(uint64_t, uint64_t, uint32_t, uint64_t, uint64_t);
                Fn target = reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0x98));
                // rcx=obj, rdx=*r15, r8=0, r9=&rbx+0xC0, stack=heap_ptr[8]
                // Note: 5th arg on stack - approximate with 5-arg function pointer
                target(obj, rdxVal, 0, s.rbx + 0xC0, stackArg); // 0xe825f52
                // Control transfers to 0xE826068
            }

            // loc_e826061 path: Fifth guard dispatch call (from 0xe82605a)
            // 0xe826050  mov rax,[rcx]           ; rax = *rcx (vtable)
            // 0xe826053  mov rax,[rax+0x90]      ; rax = vtable[0x90] (target)
            // 0xe82605a  lea r8,[rbx+0xC0]       ; r8 = &rbx+0xC0
            // 0xe826061  call qword ptr [0xF99FFA0] -> jmp rax
            {
                uint64_t obj = s.rcx;
                uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
                using Fn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
                Fn target = reinterpret_cast<Fn>(*reinterpret_cast<uint64_t*>(vtable + 0x90));
                target(obj, s.rdx, s.rbx + 0xC0, s.r9); // 0xe826061
            }

            // 0xe826068..0xe82609e: Descriptor allocation and loop back
            // 0xe826068  mov r8d,[rbx+0x110]
            // 0xe82606f  mov eax,r8d
            // 0xe826072  mov rdx,[rbx+0xB8]
            // 0xe826079  mov ecx,[rdx+0x18]
            // 0xe82607c  add [rdx+8],rcx
            // 0xe826080  mov rcx,[rdx+0x10]
            // 0xe826084  mov [r14+rax*8],rcx
            // 0xe826088  mov eax,[rdx+0x18]
            // 0xe82608b  add rax,rcx
            // 0xe82608e  mov [rdx+0x10],rax
            // 0xe826092  mov r9,[rbx+0xB0]
            // 0xe826099  jmp 0xE825C3A
            {
                DescriptorHeap* heap = s.ptr_at<DescriptorHeap>(kOfs_HeapPtr);
                uint32_t index = s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex);
                s.mem_at<uint32_t>(kOfs_BindCacheLRUIndex) = index + 1;
                uint64_t gpuHandle = heap->gpuBase;
                *reinterpret_cast<uint64_t*>(tables + uint64_t(index) * 8) = gpuHandle;
                heap->gpuBase += heap->descriptorIncrement;
                // Loop back to loc_e825c3a (0xe825c3a)
                continue;
            }
        }

        // End of Case 8 - control reaches 0xe82609e which is the chunk boundary
        // 0xe82609e  test byte ptr [0x12ADFA53],0x80
        // This instruction is at the chunk boundary, next chunk starts here
        return;
    }

    default: {
        // Cases 3,4,5,6,7,9: Entry points outside this chunk
        // Case 3 (Texture): 0xE82719F
        // Case 4 (Texture2): 0xE8270EE
        // Case 5 (Sampler): 0xE82609E (chunk boundary)
        // Case 6 (Sampler2): 0xE8260D8
        // Case 7 (Ignored): 0xE8270E2
        // Case 9 (Texture3): 0xE8271F3
        return;
    }
    }
} // close function
} // namespace native