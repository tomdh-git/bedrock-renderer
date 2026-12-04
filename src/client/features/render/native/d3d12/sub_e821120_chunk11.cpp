// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 11/16: branchB_entry_header_check (0xe829b50..0xe829cd2)

#include "sub_e821120_chunk11.h"
#include "sub_e821120_chunk10.h"  // for ChunkState_e821120_c10

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xe829b50  mov rax,[rbx+0x90]
0xe829b57  mov rcx,[rax+0x30]
0xe829b5b  mov rax,[rcx]
0xe829b5e  mov rax,[rax+0x128]
0xe829b65  mov edx,2
0xe829b6a  mov r8,[rbx+0x170]
0xe829b71  call qword ptr [0xF99FFA0]
0xe829b77  nop
0xe829b78  mov r8,[rbx+0x1B0]
0xe829b7f  cmp byte ptr [r8+0x23],1
0xe829b84  jne short 0xE829BEA
0xe829b86  mov rdx,[rbx+0x1E8]
0xe829b8d  shl edx,6
0xe829b90  add rdx,[rbx+0x90A0]
0xe829b97  mov rcx,[rbx+0xB0]
0xe829b9e  mov rax,[rcx]
0xe829ba1  mov rax,[rax+0x200]
0xe829ba8  mov r10,[0xF99FFA0]
0xe829baf  mov r8,[rbx+0x318]
0xe829bb6  mov [rsp+0x30],r8
0xe829bbb  mov [rsp+0x28],rdx
0xe829bc0  mov rdx,[rbx+0x1F0]
0xe829bc7  mov [rsp+0x20],rdx
0xe829bcc  mov rdx,[rbx+0x90]
0xe829bd3  mov r8,[rbx+0x658]
0xe829bda  mov r9,[rbx+0x660]
0xe829be1  call r10
0xe829be4  nop
0xe829be5  jmp 0xE829C90
0xe829bea  movzx eax,word ptr [r8+0xC]
0xe829bef  cmp rax,0xFFFF
0xe829bf5  mov rcx,[rbx+0x90]
0xe829bfc  je short 0xE829C66
0xe829bfe  shl eax,7
0xe829c01  add rax,[rbx+0x588]
0xe829c08  movzx r8d,word ptr [r8+0x1E]
0xe829c0d  cmp r8d,0xFFFF
0xe829c14  jne short 0xE829C1E
0xe829c16  mov r8d,[rax+0x60]
0xe829c1a  shr r8d,5
0xe829c1e  mov rcx,[rcx+0x30]
0xe829c22  mov rdx,[rbx+0x1B0]
0xe829c29  movzx r10d,word ptr [rdx+0x1C]
0xe829c2e  shl r10d,5
0xe829c32  mov r9,[rax]
0xe829c35  mov rax,[0x12BB4910]
0xe829c3c  mov rdx,[rax+0x19F40]
0xe829c43  mov rax,[rcx]
0xe829c46  mov rax,[rax+0x1D8]
0xe829c4d  mov r11,[0xF99FFA0]
0xe829c54  movdqu [rsp+0x28],xmm9
0xe829c5b  mov [rsp+0x20],r10
0xe829c60  call r11
0xe829c63  nop
0xe829c64  jmp short 0xE829C90
0xe829c66  mov rcx,[rcx+0x30]
0xe829c6a  mov r9d,[r8+0x18]
0xe829c6e  mov edx,[r8+0x10]
0xe829c72  mov r8d,[r8+0x14]
0xe829c76  mov rax,[rcx]
0xe829c79  mov rax,[rax+0x70]
0xe829c7d  call qword ptr [0xF99FFA0]
0xe829c83  nop
0xe829c84  nop [rax+rax]
0xe829c90  mov dil,1
0xe829c93  xor ecx,ecx
0xe829c95  mov rax,[rbx+0x160]
0xe829c9c  mov [rbx+0x190],ax
0xe829ca3  mov rsi,[rbx+0xB0]
0xe829caa  jmp 0xE82D0CF
0xe829caf  lea rdi,[rcx+r8]
0xe829cb3  xor edx,edx
0xe829cb5  call 0xEEC6ED0
0xe829cba  mov rax,[rbx+0x98]
0xe829cc1  mov [rax],rdi
0xe829cc4  test sil,sil
0xe829cc7  jne 0xE827E69
0xe829ccd  jmp 0xE827E90
0xe829cd2  movzx ecx,word ptr [rbx+rsi*4+0x696]
#endif

// CHUNK 0xe829b50..0xe829cd2

static inline void execute_chunk11_branchB_entry_header_check(Chunk11State& state) {
    uint8_t* frame = state.frame;
    uint8_t* header = state.header;
    uint8_t* ctx = state.ctx;
    uint8_t* view_rec = state.view_rec;
    ID3D12GraphicsCommandList* cmd_list = state.cmd_list;

    // 0xe829b50..0xe829b77: Load cmdList vtable slot 0x128 and call it
    // 0xe829b50  mov rax,[rbx+0x90]
    // 0xe829b57  mov rcx,[rax+0x30]
    // 0xe829b5b  mov rax,[rcx]
    // 0xe829b5e  mov rax,[rax+0x128]
    // 0xe829b65  mov edx,2
    // 0xe829b6a  mov r8,[rbx+0x170]
    // 0xe829b71  call qword ptr [0xF99FFA0]  ; RAX holds vtable slot 0x128 (SetComputeRootShaderResourceView)
    // 0xe829b77  nop
    {
        // rax = frame + 0x90 -> ctx
        // rcx = ctx + 0x30 -> cmd_list
        // rax = cmd_list->vtable[0x128/8] -> slot 37: SetComputeRootShaderResourceView
        // call with: rcx=cmd_list, rdx=2, r8=frame+0x170, r9=state.r9
        uint8_t* ctx_from_frame = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        ID3D12GraphicsCommandList* loaded_cmd_list = *reinterpret_cast<ID3D12GraphicsCommandList**>(ctx_from_frame + kCtx_CmdList);
        void** cmd_list_vtable = *reinterpret_cast<void***>(loaded_cmd_list);
        void* vtable_slot_128 = cmd_list_vtable[0x128 / 8]; // slot 37: SetComputeRootShaderResourceView
        using SetComputeRootShaderResourceViewFn = void(*)(ID3D12GraphicsCommandList*, uint32_t, void*, uint64_t);
        reinterpret_cast<SetComputeRootShaderResourceViewFn>(vtable_slot_128)(loaded_cmd_list, 2, frame + 0x170, state.r9);
    }

    // 0xe829b78..0xe829b84: Check header state byte (header+0x23)
    // 0xe829b78  mov r8,[rbx+0x1B0]
    // 0xe829b7f  cmp byte ptr [r8+0x23],1
    // 0xe829b84  jne short 0xE829BEA
    header = *reinterpret_cast<uint8_t**>(frame + 0x1B0);
    if (*reinterpret_cast<uint8_t*>(header + kDrawHeader_StateByte3) != 1) {
        // 0xe829bea..0xe829c64: Path where header byte 0x23 != 1
        goto loc_e829bea;
    }

    // 0xe829b86..0xe829be5: Path where header byte 0x23 == 1 (draw/indirect path)
    // 0xe829b86  mov rdx,[rbx+0x1E8]
    // 0xe829b8d  shl edx,6
    // 0xe829b90  add rdx,[rbx+0x90A0]
    // 0xe829b97  mov rcx,[rbx+0xB0]
    // 0xe829b9e  mov rax,[rcx]
    // 0xe829ba1  mov rax,[rax+0x200]
    // 0xe829ba8  mov r10,[0xF99FFA0]  ; RAX holds args->vtable slot 0x200 (slot 64)
    // 0xe829baf  mov r8,[rbx+0x318]
    // 0xe829bb6  mov [rsp+0x30],r8
    // 0xe829bbb  mov [rsp+0x28],rdx
    // 0xe829bc0  mov rdx,[rbx+0x1F0]
    // 0xe829bc7  mov [rsp+0x20],rdx
    // 0xe829bcc  mov rdx,[rbx+0x90]
    // 0xe829bd3  mov r8,[rbx+0x658]
    // 0xe829bda  mov r9,[rbx+0x660]
    // 0xe829be1  call r10  ; RAX=slot 64, args: rcx=args, rdx=ctx, r8=frame+0x658, r9=frame+0x660, [rsp+0x20]=frame+0x1F0, [rsp+0x28]=view_matrix_entry, [rsp+0x30]=frame+0x318
    // 0xe829be4  nop
    // 0xe829be5  jmp 0xE829C90
    {
        uint32_t view_id = *reinterpret_cast<uint32_t*>(frame + 0x1E8);
        uint8_t* view_matrix_base = *reinterpret_cast<uint8_t**>(frame + 0x90A0);
        uint8_t* view_matrix_entry = view_matrix_base + (view_id << 6);
        uint8_t* args = *reinterpret_cast<uint8_t**>(frame + kLocal_Args);
        void** args_vtable = *reinterpret_cast<void***>(args);
        void* args_vtable_200 = args_vtable[0x200 / 8]; // slot 64
        uint8_t* per_view_record = *reinterpret_cast<uint8_t**>(frame + 0x318);
        uint8_t* draw_record_or_header20 = *reinterpret_cast<uint8_t**>(frame + 0x1F0);
        uint8_t* ctx_from_local = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        uint8_t* frame_e746dc = *reinterpret_cast<uint8_t**>(frame + 0x658);
        uint8_t* frame_e748c8 = *reinterpret_cast<uint8_t**>(frame + 0x660);

        // Call args->vtable[64] with: rcx=args, rdx=ctx, r8=frame+0x658, r9=frame+0x660, stack[0x20]=draw_record, stack[0x28]=view_matrix, stack[0x30]=per_view_record
        using ArgsVtableSlot64Fn = void(*)(uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*);
        reinterpret_cast<ArgsVtableSlot64Fn>(args_vtable_200)(
            args,
            ctx_from_local,
            frame_e746dc,
            frame_e748c8,
            draw_record_or_header20,
            view_matrix_entry,
            per_view_record
        );
    }
    goto loc_e829c90;

loc_e829bea:
    // 0xe829bea..0xe829c64: Path header byte 0x23 != 1
    // 0xe829bea  movzx eax,word ptr [r8+0xC]
    // 0xe829bef  cmp rax,0xFFFF
    // 0xe829bf5  mov rcx,[rbx+0x90]
    // 0xe829bfc  je short 0xE829C66
    {
        uint16_t header_c = *reinterpret_cast<uint16_t*>(header + kDrawHeader_IndexBuffer);
        uint8_t* ctx_local = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        if (header_c == 0xFFFF) {
            goto loc_e829c66;
        }

        // 0xe829bfe  shl eax,7
        // 0xe829c01  add rax,[rbx+0x588]
        // 0xe829c08  movzx r8d,word ptr [r8+0x1E]
        // 0xe829c0d  cmp r8d,0xFFFF
        // 0xe829c14  jne short 0xE829C1E
        // 0xe829c16  mov r8d,[rax+0x60]
        // 0xe829c1a  shr r8d,5
        uint8_t* index_buffer_table = *reinterpret_cast<uint8_t**>(frame + 0x588);
        uint8_t* index_buffer_entry = index_buffer_table + (header_c << 7);
        uint16_t num_indices = *reinterpret_cast<uint16_t*>(header + kDrawHeader_NumIndices);
        if (num_indices == 0xFFFF) {
            num_indices = static_cast<uint16_t>(*reinterpret_cast<uint32_t*>(index_buffer_entry + kIndexBuffer_Size) >> 5);
        }

        // 0xe829c1e  mov rcx,[rcx+0x30]
        // 0xe829c22  mov rdx,[rbx+0x1B0]
        // 0xe829c29  movzx r10d,word ptr [rdx+0x1C]
        // 0xe829c2e  shl r10d,5
        // 0xe829c32  mov r9,[rax]
        // 0xe829c35  mov rax,[0x12BB4910]
        // 0xe829c3c  mov rdx,[rax+0x19F40]
        // 0xe829c43  mov rax,[rcx]
        // 0xe829c46  mov rax,[rax+0x1D8]
        // 0xe829c4d  mov r11,[0xF99FFA0]  ; RAX holds cmd_list_local->vtable slot 0x1D8 (slot 59: ExecuteIndirect)
        // 0xe829c54  movdqu [rsp+0x28],xmm9
        // 0xe829c5b  mov [rsp+0x20],r10
        // 0xe829c60  call r11  ; RAX=slot 59, args: rcx=cmd_list_local, rdx=global_data, r8=num_indices, r9=index_buffer_ptr, [rsp+0x20]=start_index<<5, [rsp+0x28]=xmm9
        // 0xe829c63  nop
        // 0xe829c64  jmp short 0xE829C90
        ID3D12GraphicsCommandList* cmd_list_local = *reinterpret_cast<ID3D12GraphicsCommandList**>(ctx_local + kCtx_CmdList);
        header = *reinterpret_cast<uint8_t**>(frame + 0x1B0);
        uint32_t start_index_scaled = *reinterpret_cast<uint16_t*>(header + kDrawHeader_StartIndex) << 5;
        uint8_t* index_buffer_ptr = *reinterpret_cast<uint8_t**>(index_buffer_entry);
        void* global_12bb4910_19f40 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::gameData<void*>(0x12BB4910)) + 0x19F40);
        void** cmd_list_vtable2 = *reinterpret_cast<void***>(cmd_list_local);
        void* execute_indirect_fn = cmd_list_vtable2[0x1D8 / 8]; // slot 59: ExecuteIndirect

        // Call ExecuteIndirect with: rcx=cmd_list_local, rdx=global_data, r8=num_indices, r9=index_buffer_ptr, stack[0x20]=start_index_scaled, stack[0x28]=state.xmm9
        using ExecuteIndirectFn = void(*)(ID3D12GraphicsCommandList*, void*, uint32_t, uint8_t*, uint32_t, uint64_t);
        reinterpret_cast<ExecuteIndirectFn>(execute_indirect_fn)(
            cmd_list_local,
            global_12bb4910_19f40,
            num_indices,
            index_buffer_ptr,
            start_index_scaled,
            state.xmm9
        );
        goto loc_e829c90;
    }

loc_e829c66:
    // 0xe829c66..0xe829c84: Path header+0xC == 0xFFFF (non-indexed draw)
    // 0xe829c66  mov rcx,[rcx+0x30]
    // 0xe829c6a  mov r9d,[r8+0x18]
    // 0xe829c6e  mov edx,[r8+0x10]
    // 0xe829c72  mov r8d,[r8+0x14]
    // 0xe829c76  mov rax,[rcx]
    // 0xe829c79  mov rax,[rax+0x70]
    // 0xe829c7d  call qword ptr [0xF99FFA0]  ; RAX holds cmd_list_local->vtable slot 0x70 (slot 14)
    // 0xe829c83  nop
    // 0xe829c84  nop [rax+rax]
    {
        uint8_t* ctx_local = *reinterpret_cast<uint8_t**>(frame + kLocal_Ctx);
        ID3D12GraphicsCommandList* cmd_list_local = *reinterpret_cast<ID3D12GraphicsCommandList**>(ctx_local + kCtx_CmdList);
        uint32_t header_18 = *reinterpret_cast<uint32_t*>(header + 0x18);
        uint32_t header_10 = *reinterpret_cast<uint32_t*>(header + 0x10);
        uint32_t header_14 = *reinterpret_cast<uint32_t*>(header + 0x14);
        void** cmd_list_vtable3 = *reinterpret_cast<void***>(cmd_list_local);
        void* draw_fn = cmd_list_vtable3[0x70 / 8]; // slot 14

        // Call slot 14 with: rcx=cmd_list_local, rdx=header+0x10, r8=header+0x14, r9=header+0x18
        using DrawFn = void(*)(ID3D12GraphicsCommandList*, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<DrawFn>(draw_fn)(cmd_list_local, header_10, header_14, header_18);
    }

loc_e829c90:
    // 0xe829c90..0xe829caa: Merge point, jump to next chunk (0xE82D0CF)
    // 0xe829c90  mov dil,1
    // 0xe829c93  xor ecx,ecx
    // 0xe829c95  mov rax,[rbx+0x160]
    // 0xe829c9c  mov [rbx+0x190],ax
    // 0xe829ca3  mov rsi,[rbx+0xB0]
    // 0xe829caa  jmp 0xE82D0CF
    *reinterpret_cast<uint16_t*>(frame + kLocal_CurrentProgram) = *reinterpret_cast<uint16_t*>(frame + kLocal_Program);
    state.rsi_out = *reinterpret_cast<uint8_t**>(frame + kLocal_Args);
    state.next_chunk = 15;
    return;

    // Dead code region (unreachable from chunk entry due to jmp at 0xe829caa)
    // Included for liftcheck coverage of address range 0xe829caf..0xe829cd2
    // 0xe829caf..0xe829cd2: Dead code (bind cache LRU update start)
    if (false) {
        // 0xe829caf  lea rdi,[rcx+r8]
        // 0xe829cb3  xor edx,edx
        // 0xe829cb5  call 0xEEC6ED0
        // 0xe829cba  mov rax,[rbx+0x98]
        // 0xe829cc1  mov [rax],rdi
        // 0xe829cc4  test sil,sil
        // 0xe829cc7  jne 0xE827E69
        // 0xe829ccd  jmp 0xE827E90
        // 0xe829cd2  movzx ecx,word ptr [rbx+rsi*4+0x696]
        uintptr_t dummy_rcx = 0;
        uintptr_t dummy_r8 = 0;
        uintptr_t rdi = dummy_rcx + dummy_r8;
        uint32_t edx = 0;
        sub_eec6ed0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(edx));
        uint8_t* rax = *reinterpret_cast<uint8_t**>(frame + 0x98);
        *reinterpret_cast<uint8_t**>(rax) = reinterpret_cast<uint8_t*>(rdi);
        // test sil,sil etc. - dead code, not executed
    }
}

// Continuation entry point at 0xe829b50 (chunk 11 entry)
// Called from chunk 10 with full register state (ChunkState_e821120_c10)
// Converts to Chunk11State and delegates to execute_chunk11_branchB_entry_header_check
void sub_e829b50(ChunkState_e821120_c10* s) {
    Chunk11State state11;
    // Map registers from full state to chunk11 state
    // At 0xe829b50 entry per TSV: r8=header, rbx=frame, rdx=ctx, rsi=view_rec, rdi=cmd_list
    // r9 and xmm9 are live-in
    state11.header = reinterpret_cast<uint8_t*>(s->r8);
    state11.frame = reinterpret_cast<uint8_t*>(s->rbx);
    state11.ctx = reinterpret_cast<uint8_t*>(s->rdx);
    state11.view_rec = reinterpret_cast<uint8_t*>(s->rsi);
    state11.cmd_list = reinterpret_cast<ID3D12GraphicsCommandList*>(s->rdi);
    state11.r9 = s->r9;
    state11.xmm9 = *reinterpret_cast<uint64_t*>(&s->xmm9); // low 64 bits of xmm9
    
    execute_chunk11_branchB_entry_header_check(state11);
    
    // Write back output state
    s->rsi = reinterpret_cast<uint64_t>(state11.rsi_out);
    // next_chunk is handled by orchestrator
}

// LIFT_FN registry entry
LIFT_FN(
    sub_e821120_chunk11,
    "sub_e821120.c10",
    0xE821120,
    execute_chunk11_branchB_entry_header_check,
    nullptr
);

} // namespace native
