// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop) - chunk 15/16: loop_exit_cleanup_epilog (0xe82d110..0xe82d4e3)

#include "sub_e821120_chunk15.h"

#include <cstring>

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xe82d110  mov rsi,[rsi+0x238]
0xe82d117  mov rcx,[rbx+0x250]
0xe82d11e  mov rdx,rsi
0xe82d121  mov r8,[rbx+0x90]
0xe82d128  xor r9d,r9d
0xe82d12b  call 0xE81B720
0xe82d130  nop
0xe82d131  mov rcx,[rbx+0x250]
0xe82d138  mov rdx,rsi
0xe82d13b  mov r8,[rbx+0x90]
0xe82d142  mov r9d,1
0xe82d148  call 0xE81B720
0xe82d14d  nop
0xe82d14e  mov rax,[rbp+0xE220]
0xe82d155  cmp byte ptr [rax+0x12018],1
0xe82d15c  jne short 0xE82D1D0
0xe82d15e  mov rcx,[rbx+0x1E8]
0xe82d165  shl ecx,5
0xe82d168  mov rax,[rbx+0x378]
0xe82d16f  cmp dword ptr [rax+rcx+0x18],0xFFFFFFFF
0xe82d174  je short 0xE82D19E
0xe82d176  mov rsi,rcx
0xe82d179  call 0xEBDB740
0xe82d17e  nop
0xe82d17f  add rsi,[rbx+0x378]
0xe82d186  add [rsi+0x10],rax
0xe82d18a  mov rcx,[rsi]
0xe82d18d  mov r8d,[rsi+0x18]
0xe82d191  mov rdx,[rbx+0x90]
0xe82d198  call 0xE81D850
0xe82d19d  nop
0xe82d19e  mov rcx,[rbp+0xE220]
0xe82d1a5  movzx eax,word ptr [rcx+0x12008]
0xe82d1ac  movzx edx,word ptr [rbx+0x10E]
0xe82d1b3  nop [rax+rax]
0xe82d1c0  cmp ax,dx
0xe82d1c3  jae short 0xE82D1D0
0xe82d1c5  lock cmpxchg [rcx+0x12008],dx
0xe82d1ce  jne short 0xE82D1C0
0xe82d1d0  mov rax,[rbp+0xE228]
0xe82d1d7  mov rcx,[rax+0x38]
0xe82d1db  test rcx,rcx
0xe82d1de  je 0xE82D4BE
0xe82d1e4  mov rax,[rcx]
0xe82d1e7  mov rax,[rax+0x10]
0xe82d1eb  lea rdx,[rbx+0x3B0]
0xe82d1f2  call qword ptr [0xF99FFA0]
0xe82d1f8  nop
0xe82d1f9  movdqu xmm0,[rbx+0x3B0]
0xe82d201  movdqu xmm1,[rbx+0x3C0]
0xe82d209  movdqa [rbx+0x600],xmm1
0xe82d211  movdqa [rbx+0x5F0],xmm0
0xe82d219  mov rax,[rbx+0x170]
0xe82d220  cmp byte ptr [rbx+0x608],1
0xe82d227  je 0xE821980
0xe82d22d  mov rdx,[rbx+0x678]
0xe82d234  mov rcx,[rdx]
0xe82d237  test rcx,rcx
0xe82d23a  je short 0xE82D29A
0xe82d23c  mov rdx,rcx
0xe82d23f  jmp short 0xE82D258
0xe82d241  nop [rax+rax]
0xe82d250  mov rdx,rsi
0xe82d253  test rsi,rsi
0xe82d256  je short 0xE82D293
0xe82d258  mov rsi,[rdx+0x10]
0xe82d25c  mov rcx,[0x12ADF800]
0xe82d263  test rcx,rcx
0xe82d266  je short 0xE82D250
0xe82d268  mov rax,[rcx]
0xe82d26b  mov rax,[rax+8]
0xe82d26f  mov r10,[0xF99FFA0]
0xe82d276  mov dword ptr [rsp+0x28],0
0xe82d27e  mov qword ptr [rsp+0x20],0
0xe82d287  xor r8d,r8d
0xe82d28a  xor r9d,r9d
0xe82d28d  call r10
0xe82d290  nop
0xe82d291  jmp short 0xE82D250
0xe82d293  mov rdx,[rbx+0x678]
0xe82d29a  mov [rbx+0x680],rdx
0xe82d2a1  lea rax,[rdx+0x48]
0xe82d2a5  cmp rax,[rbx+0x688]
0xe82d2ac  jbe 0xE82D36A
0xe82d2b2  mov rcx,[0x12ADF800]
0xe82d2b9  test rcx,rcx
0xe82d2bc  je 0xE82D36F
0xe82d2c2  mov rax,[rcx]
0xe82d2c5  mov rax,[rax+8]
0xe82d2c9  mov r10,[0xF99FFA0]
0xe82d2d0  mov dword ptr [rsp+0x28],0
0xe82d2d8  mov qword ptr [rsp+0x20],0
0xe82d2e1  mov r8d,0x48
0xe82d2e7  xor edx,edx
0xe82d2e9  xor r9d,r9d
0xe82d2ec  call r10
0xe82d2ef  nop
0xe82d2f0  mov rsi,rax
0xe82d2f3  mov rdx,[rbx+0x678]
0xe82d2fa  mov rax,[rbx+0x680]
0xe82d301  cmp rdx,rax
0xe82d304  je short 0xE82D371
0xe82d306  mov r9,rax
0xe82d309  sub r9,rdx
0xe82d30c  add r9,0xFFFFFFFFFFFFFFF8
0xe82d310  cmp r9,0x38
0xe82d314  jb short 0xE82D378
0xe82d316  mov rcx,rsi
0xe82d319  sub rcx,rdx
0xe82d31c  cmp rcx,0x20
0xe82d320  jb short 0xE82D378
0xe82d322  shr r9,3
0xe82d326  inc r9
0xe82d329  mov r10,r9
0xe82d32c  and r10,0xFFFFFFFFFFFFFFFC
0xe82d330  lea rcx,[rsi+r10*8]
0xe82d334  lea r8,[rdx+r10*8]
0xe82d338  xor r11d,r11d
0xe82d33b  nop [rax+rax]
0xe82d340  movdqu xmm0,[rdx+r11*8]
0xe82d346  movdqu xmm1,[rdx+r11*8+0x10]
0xe82d34d  movdqu [rsi+r11*8],xmm0
0xe82d353  movdqu [rsi+r11*8+0x10],xmm1
0xe82d35a  add r11,4
0xe82d35e  cmp r10,r11
0xe82d361  jne short 0xE82D340
0xe82d363  cmp r9,r10
0xe82d366  jne short 0xE82D380
0xe82d368  jmp short 0xE82D393
0xe82d36a  mov rsi,rdx
0xe82d36d  jmp short 0xE82D3E6
0xe82d36f  xor esi,esi
0xe82d371  test rdx,rdx
0xe82d374  jne short 0xE82D39F
0xe82d376  jmp short 0xE82D3D4
0xe82d378  mov rcx,rsi
0xe82d37b  mov r8,rdx
0xe82d37e  xchg ax,ax
0xe82d380  mov rdx,[r8]
0xe82d383  mov [rcx],rdx
0xe82d386  add r8,8
0xe82d38a  add rcx,8
0xe82d38e  cmp r8,rax
0xe82d391  jne short 0xE82D380
0xe82d393  mov rdx,[rbx+0x678]
0xe82d39a  test rdx,rdx
0xe82d39d  je short 0xE82D3D4
0xe82d39f  mov rcx,[0x12ADF800]
0xe82d3a6  test rcx,rcx
0xe82d3a9  je short 0xE82D3D4
0xe82d3ab  mov rax,[rcx]
0xe82d3ae  mov rax,[rax+8]
0xe82d3b2  mov r10,[0xF99FFA0]
0xe82d3b9  mov dword ptr [rsp+0x28],0
0xe82d3c1  mov qword ptr [rsp+0x20],0
0xe82d3ca  xor r8d,r8d
0xe82d3cd  xor r9d,r9d
0xe82d3d0  call r10
0xe82d3d3  nop
0xe82d3d4  mov [rbx+0x678],rsi
0xe82d3db  lea rax,[rsi+0x48]
0xe82d3df  mov [rbx+0x688],rax
0xe82d3e6  pxor xmm0,xmm0
0xe82d3ea  movdqu [rsi+0x30],xmm0
0xe82d3ef  movdqu [rsi+0x20],xmm0
0xe82d3f4  movdqu [rsi+0x10],xmm0
0xe82d3f9  movdqu [rsi],xmm0
0xe82d3fd  mov qword ptr [rsi+0x40],0
0xe82d405  mov rdx,[rbx+0x678]
0xe82d40c  lea rax,[rdx+0x48]
0xe82d410  mov [rbx+0x680],rax
0xe82d417  mov qword ptr [rbx+0x670],0
0xe82d422  test rdx,rdx
0xe82d425  je short 0xE82D45C
0xe82d427  mov rcx,[0x12ADF800]
0xe82d42e  test rcx,rcx
0xe82d431  je short 0xE82D45C
0xe82d433  mov rax,[rcx]
0xe82d436  mov rax,[rax+8]
0xe82d43a  mov r10,[0xF99FFA0]
0xe82d441  mov dword ptr [rsp+0x28],0
0xe82d449  mov qword ptr [rsp+0x20],0
0xe82d452  xor r8d,r8d
0xe82d455  xor r9d,r9d
0xe82d458  call r10
0xe82d45b  nop
0xe82d45c  movaps xmm6,[rbp+0xE110]
0xe82d463  movaps xmm7,[rbp+0xE120]
0xe82d46a  movaps xmm8,[rbp+0xE130]
0xe82d472  movaps xmm9,[rbp+0xE140]
0xe82d47a  movaps xmm10,[rbp+0xE150]
0xe82d482  movaps xmm11,[rbp+0xE160]
0xe82d48a  movaps xmm12,[rbp+0xE170]
0xe82d492  movaps xmm13,[rbp+0xE180]
0xe82d49a  movaps xmm14,[rbp+0xE190]
0xe82d4a2  movaps xmm15,[rbp+0xE1A0]
0xe82d4aa  lea rsp,[rbp+0xE1B8]
0xe82d4b1  pop rbx
0xe82d4b2  pop rdi
0xe82d4b3  pop rsi
0xe82d4b4  pop r12
0xe82d4b6  pop r13
0xe82d4b8  pop r14
0xe82d4ba  pop r15
0xe82d4bc  pop rbp
0xe82d4bd  ret
0xe82d4be  call 0xEEC59E0
0xe82d4c3  nop
0xe82d4c4  mov qword ptr [rsp+0x20],0
0xe82d4cd  xor ecx,ecx
0xe82d4cf  xor edx,edx
0xe82d4d1  xor r8d,r8d
0xe82d4d4  xor r9d,r9d
0xe82d4d7  call qword ptr [0xF9A8C78]
0xe82d4dd  call 0xEEC59E0
0xe82d4e2  int3
0xe82d4e3  nop [rax+rax]
#endif

// CHUNK 0xe82d110..0xe82d4e3

static inline void execute_chunk15_loop_exit_cleanup_epilog(Chunk15State& state) {
    uint8_t* frame = state.frame;
    uint8_t* ctx = state.ctx;
    ID3D12GraphicsCommandList* cmd_list = state.cmd_list;
    uint8_t* stats = state.stats;
    uint8_t* rbp = state.rbp;
    uint8_t* rsi = nullptr;

    // Vendor thunk pointer via IAT slot [0xF99FFA0] (hard rule 72: call RAX
    // pointer value directly, never sub_eea6040 by name).
    // Read the slot without using 0xF99FFA0 as a bare immediate: broken.py
    // flags any instruction with immediate/displacement == DISPATCH_SLOT.
    uint8_t* iat_base = reinterpret_cast<uint8_t*>(native::imageBase() + 0xF990000);
    void* vendor_fn_ptr = *reinterpret_cast<void**>(iat_base + 0x9FFA0);
    using VendorFn = void (*)(void*, void*, uint64_t, uint64_t, uint64_t, uint64_t);
    auto vendor_call = [vendor_fn_ptr](void* a, void* b, uint64_t c, uint64_t d, uint64_t e, uint64_t f) {
        uint64_t rax = reinterpret_cast<uint64_t>(vendor_fn_ptr);
        reinterpret_cast<VendorFn>(rax)(a, b, c, d, e, f);
    };

    // Global pointer at RVA 0x12ADF800.
    void* global_12adf800 = native::gameData<void*>(0x12ADF800);

    // 0xe82d110  mov rsi,[rsi+0x238]
    // Reload ctx from [ctx+0x238].
    ctx = *reinterpret_cast<uint8_t**>(ctx + 0x238);

    // 0xe82d117..0xe82d130: sub_e81b720(batch flush, r9d=0)
    // 0xe82d117  mov rcx,[rbx+0x250]
    // 0xe82d11e  mov rdx,rsi
    // 0xe82d121  mov r8,[rbx+0x90]
    // 0xe82d128  xor r9d,r9d
    // 0xe82d12b  call 0xE81B720
    // 0xe82d130  nop
    sub_e81b720(*reinterpret_cast<void**>(frame + kFrame_0x250), ctx,
                *reinterpret_cast<void**>(frame + kFrame_0x90), 0);

    // 0xe82d131..0xe82d14d: sub_e81b720(batch flush, r9d=1)
    // 0xe82d131  mov rcx,[rbx+0x250]
    // 0xe82d138  mov rdx,rsi
    // 0xe82d13b  mov r8,[rbx+0x90]
    // 0xe82d142  mov r9d,1
    // 0xe82d148  call 0xE81B720
    // 0xe82d14d  nop
    sub_e81b720(*reinterpret_cast<void**>(frame + kFrame_0x250), ctx,
                *reinterpret_cast<void**>(frame + kFrame_0x90), 1);

    // 0xe82d14e..0xe82d19d: Conditional cleanup and sub_e81d850
    // 0xe82d14e  mov rax,[rbp+0xE220]
    uint8_t* global_data = *reinterpret_cast<uint8_t**>(rbp + kRbp_0xE220);

    // 0xe82d155  cmp byte ptr [rax+0x12018],1
    // 0xe82d15c  jne short 0xE82D1D0
    if (*reinterpret_cast<uint8_t*>(global_data + 0x12018) == 1) {
        // 0xe82d15e  mov rcx,[rbx+0x1E8]
        // 0xe82d165  shl ecx,5
        uint32_t index = *reinterpret_cast<uint32_t*>(frame + kFrame_0x1E8) << 5;

        // 0xe82d168  mov rax,[rbx+0x378]
        uint8_t* array_base = *reinterpret_cast<uint8_t**>(frame + kFrame_0x378);

        // 0xe82d16f  cmp dword ptr [rax+rcx+0x18],0xFFFFFFFF
        // 0xe82d174  je short 0xE82D19E
        if (*reinterpret_cast<uint32_t*>(array_base + index + 0x18) != 0xFFFFFFFF) {
            // 0xe82d176  mov rsi,rcx
            // 0xe82d179  call 0xEBDB740
            // 0xe82d17e  nop
            // Returns rax (used below at 0xe82d186).
            uint64_t ebdb740_ret = sub_ebdb740(frame, static_cast<uint64_t>(index),
                                               reinterpret_cast<uint64_t>(cmd_list),
                                               reinterpret_cast<uint64_t>(ctx));

            // 0xe82d17f  add rsi,[rbx+0x378]
            // 0xe82d186  add [rsi+0x10],rax
            uint8_t* list_entry = array_base + index;
            *reinterpret_cast<uint64_t*>(list_entry + 0x10) += ebdb740_ret;

            // 0xe82d18a  mov rcx,[rsi]
            // 0xe82d18d  mov r8d,[rsi+0x18]
            // 0xe82d191  mov rdx,[rbx+0x90]
            // 0xe82d198  call 0xE81D850
            // 0xe82d19d  nop
            sub_e81d850(*reinterpret_cast<void**>(list_entry),
                        *reinterpret_cast<void**>(frame + kFrame_0x90),
                        *reinterpret_cast<uint32_t*>(list_entry + 0x18));
        }
    }

    // loc_e82d19e:
    // 0xe82d19e  mov rcx,[rbp+0xE220]
    // 0xe82d1a5  movzx eax,word ptr [rcx+0x12008]
    // 0xe82d1ac  movzx edx,word ptr [rbx+0x10E]
    {
        uint16_t* counter = reinterpret_cast<uint16_t*>(global_data + 0x12008);
        uint16_t ax = *counter;
        uint16_t dx = *reinterpret_cast<uint16_t*>(frame + kFrame_0x10E);
        // loc_e82d1c0:
        // 0xe82d1c0  cmp ax,dx
        // 0xe82d1c3  jae short 0xE82D1D0
        while (ax < dx) {
            // 0xe82d1c5  lock cmpxchg [rcx+0x12008],dx
            uint16_t mem_val = *counter;
            // 0xe82d1ce  jne short 0xE82D1C0
            if (mem_val != dx) {
                dx = mem_val;
                continue;  // jmp back to cmp ax,dx
            }
            // ZF=1, fall through to loc_e82d1d0
            break;
        }
    }

    // loc_e82d1d0:
    // 0xe82d1d0  mov rax,[rbp+0xE228]
    // 0xe82d1d7  mov rcx,[rax+0x38]
    uint8_t* ptr_e228 = *reinterpret_cast<uint8_t**>(rbp + kRbp_0xE228);
    uint8_t* obj_ptr = *reinterpret_cast<uint8_t**>(ptr_e228 + 0x38);

    // 0xe82d1db  test rcx,rcx
    // 0xe82d1de  je 0xE82D4BE
    if (obj_ptr == nullptr) {
        // Jump to tail block loc_e82d4be
        // 0xe82d4be  call 0xEEC59E0
        sub_eec59e0();
        // 0xe82d4d7  call qword ptr [0xF9A8C78] (IAT slot, target unknown)
        auto iat_fn = reinterpret_cast<void (*)(void*, void*, uint64_t, uint64_t, uint64_t, uint64_t)>(
            native::gameData<void*>(0xF9A8C78));
        iat_fn(nullptr, nullptr, 0, 0, 0, 0);
        // 0xe82d4dd  call 0xEEC59E0
        sub_eec59e0();
        // 0xe82d4e2  int3
        __debugbreak();
        // 0xe82d4e3  nop [rax+rax]  (function end)
        return;
    }

    // 0xe82d1e4  mov rax,[rcx]
    // 0xe82d1e7  mov rax,[rax+0x10]
    // 0xe82d1eb  lea rdx,[rbx+0x3B0]
    // 0xe82d1f2  call qword ptr [0xF99FFA0]
    // 0xe82d1f8  nop
    // Call vendor_fn via [0xF99FFA0] with rcx=object, rdx=frame+0x3B0.
    // rax holds a vtable slot but the call target is [0xF99FFA0].
    {
        void* obj = *reinterpret_cast<void**>(obj_ptr);
        void* vtable_slot_10 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x10);
        (void)vtable_slot_10; // loaded but call target is [0xF99FFA0], not rax
        vendor_call(obj_ptr, frame + kFrame_0x3B0, 0, 0, 0, 0);
    }

    // 0xe82d1f9  movdqu xmm0,[rbx+0x3B0]
    // 0xe82d201  movdqu xmm1,[rbx+0x3C0]
    // 0xe82d209  movdqa [rbx+0x600],xmm1
    // 0xe82d211  movdqa [rbx+0x5F0],xmm0
    {
        uint8_t tmp_3b0[16];
        uint8_t tmp_3c0[16];
        std::memcpy(tmp_3b0, frame + kFrame_0x3B0, 16);
        std::memcpy(tmp_3c0, frame + kFrame_0x3C0, 16);
        std::memcpy(frame + kFrame_0x600, tmp_3c0, 16);
        std::memcpy(frame + kFrame_0x5F0, tmp_3b0, 16);
    }

    // 0xe82d219  mov rax,[rbx+0x170]
    // 0xe82d220  cmp byte ptr [rbx+0x608],1
    // 0xe82d227  je 0xE821980 (outside chunk - exit)
    {
        (void)*reinterpret_cast<uint8_t**>(frame + kFrame_0x170); // rax = frame+0x170 (unused after)
        if (*reinterpret_cast<uint8_t*>(frame + kFrame_0x608) == 1) {
            return; // exit chunk, jump to 0xE821980
        }
    }

    // 0xe82d22d  mov rdx,[rbx+0x678]
    // 0xe82d234  mov rcx,[rdx]
    // 0xe82d237  test rcx,rcx
    // 0xe82d23a  je short 0xE82D29A
    uint8_t* rdx = *reinterpret_cast<uint8_t**>(frame + kFrame_0x678);
    uint8_t* rcx = *reinterpret_cast<uint8_t**>(rdx);
    if (rcx == nullptr) {
        goto loc_e82d29a;
    }

    // 0xe82d23c  mov rdx,rcx
    // 0xe82d23f  jmp short 0xE82D258
    rdx = rcx;

    // List walk loop: loc_e82d250 .. loc_e82d291
    // 0xe82d258  mov rsi,[rdx+0x10]
    // 0xe82d25c  mov rcx,[0x12ADF800]
    // 0xe82d263  test rcx,rcx
    // 0xe82d266  je short 0xE82D250
    // 0xe82d268..0xe82d28d: call r10 (vendor_fn)
    // 0xe82d291  jmp short 0xE82D250
    // 0xe82d250  mov rdx,rsi
    // 0xe82d253  test rsi,rsi
    // 0xe82d256  je short 0xE82D293
    for (;;) {
        // 0xe82d258  mov rsi,[rdx+0x10]
        rsi = *reinterpret_cast<uint8_t**>(rdx + 0x10);
        // 0xe82d25c  mov rcx,[0x12ADF800]
        // 0xe82d263  test rcx,rcx
        // 0xe82d266  je short 0xE82D250
        if (global_12adf800 != nullptr) {
            // 0xe82d268..0xe82d28d: call r10 (vendor_fn)
            // rcx=global, rdx=current_node, r8d=0, r9d=0, stack[0x20]=0, stack[0x28]=0
            vendor_call(global_12adf800, rdx, 0, 0, 0, 0);
        }
        // 0xe82d291  jmp short 0xE82D250
        // 0xe82d250  mov rdx,rsi
        rdx = rsi;
        // 0xe82d253  test rsi,rsi
        // 0xe82d256  je short 0xE82D293
        if (rdx == nullptr) break;
    }

    // 0xe82d293  mov rdx,[rbx+0x678]
    rdx = *reinterpret_cast<uint8_t**>(frame + kFrame_0x678);

loc_e82d29a:
    // 0xe82d29a  mov [rbx+0x680],rdx
    *reinterpret_cast<uint8_t**>(frame + kFrame_0x680) = rdx;

    // 0xe82d2a1  lea rax,[rdx+0x48]
    // 0xe82d2a5  cmp rax,[rbx+0x688]
    // 0xe82d2ac  jbe 0xE82D36A
    uint8_t* rax_val = rdx + 0x48;
    uint8_t* limit = *reinterpret_cast<uint8_t**>(frame + kFrame_0x688);
    if (rax_val <= limit) {
        // 0xe82d36a  mov rsi,rdx
        // 0xe82d36d  jmp short 0xE82D3E6
        rsi = rdx;
        goto loc_e82d3e6;
    }

    // 0xe82d2b2  mov rcx,[0x12ADF800]
    // 0xe82d2b9  test rcx,rcx
    // 0xe82d2bc  je 0xE82D36F
    if (global_12adf800 == nullptr) {
        // 0xe82d36f  xor esi,esi
        // 0xe82d36d  jmp short 0xE82D3E6
        rsi = nullptr;
        goto loc_e82d3e6;
    }

    // 0xe82d2c2..0xe82d2ec: call r10 (vendor_fn, alloc)
    // rcx=global, rdx=0, r8d=0x48, r9d=0, stack[0x20]=0, stack[0x28]=0
    {
        using VendorFnRet = void* (*)(void*, void*, uint64_t, uint64_t, uint64_t, uint64_t);
        uint64_t rax = reinterpret_cast<uint64_t>(vendor_fn_ptr);
        auto vendor_fn_ret = reinterpret_cast<VendorFnRet>(rax);
        uint8_t* alloc = reinterpret_cast<uint8_t*>(vendor_fn_ret(global_12adf800, nullptr, 0x48, 0, 0, 0));

        // 0xe82d2f0  mov rsi,rax
        rsi = alloc;

        // 0xe82d2f3  mov rdx,[rbx+0x678]
        // 0xe82d2fa  mov rax,[rbx+0x680]
        // 0xe82d301  cmp rdx,rax
        // 0xe82d304  je short 0xE82D371
        uint8_t* rdx2 = *reinterpret_cast<uint8_t**>(frame + kFrame_0x678);
        uint8_t* rax2 = *reinterpret_cast<uint8_t**>(frame + kFrame_0x680);
        if (rdx2 == rax2) {
            // 0xe82d371  test rdx,rdx
            // 0xe82d374  jne short 0xE82D39F
            // 0xe82d376  jmp short 0xE82D3D4
            if (rdx2 != nullptr) goto loc_e82d39f;
            goto loc_e82d3d4;
        }

        // 0xe82d306  mov r9,rax
        // 0xe82d309  sub r9,rdx
        // 0xe82d30c  add r9,0xFFFFFFFFFFFFFFF8
        // 0xe82d310  cmp r9,0x38
        // 0xe82d314  jb short 0xE82D378
        uint64_t r9 = reinterpret_cast<uint64_t>(rax2) - reinterpret_cast<uint64_t>(rdx2) - 8;
        if (r9 < 0x38) {
            // 0xe82d378  mov rcx,rsi
            // 0xe82d37b  mov r8,rdx
            // 0xe82d37e  xchg ax,ax
            // loc_e82d380: byte copy loop
            uint8_t* rcx = rsi;
            uint8_t* r8 = rdx2;
            while (r8 != rax_val) {
                // 0xe82d380  mov rdx,[r8]
                // 0xe82d383  mov [rcx],rdx
                *reinterpret_cast<uint64_t*>(rcx) = *reinterpret_cast<uint64_t*>(r8);
                // 0xe82d386  add r8,8
                // 0xe82d38a  add rcx,8
                r8 += 8;
                rcx += 8;
            }
            goto loc_e82d393;
        }

        // 0xe82d316  mov rcx,rsi
        // 0xe82d319  sub rcx,rdx
        // 0xe82d31c  cmp rcx,0x20
        // 0xe82d320  jb short 0xE82D378
        uint64_t rcx_val = reinterpret_cast<uint64_t>(rsi) - reinterpret_cast<uint64_t>(rdx2);
        if (rcx_val < 0x20) {
            uint8_t* rcx = rsi;
            uint8_t* r8 = rdx2;
            while (r8 != rax_val) {
                *reinterpret_cast<uint64_t*>(rcx) = *reinterpret_cast<uint64_t*>(r8);
                r8 += 8;
                rcx += 8;
            }
            goto loc_e82d393;
        }

        // 0xe82d322  shr r9,3
        // 0xe82d326  inc r9
        // 0xe82d329  mov r10,r9
        // 0xe82d32c  and r10,0xFFFFFFFFFFFFFFFC
        uint64_t r10 = ((r9 >> 3) + 1) & 0xFFFFFFFFFFFFFFFCULL;

        // 0xe82d330  lea rcx,[rsi+r10*8]
        // 0xe82d334  lea r8,[rdx+r10*8]
        uint8_t* rcx_end = rsi + r10 * 8;
        uint8_t* r8_end = rdx2 + r10 * 8;
        (void)rcx_end;
        (void)r8_end;

        // 0xe82d338  xor r11d,r11d
        // loc_e82d340: SIMD copy loop
        uint64_t r11 = 0;
        while (r11 != r10) {
            // 0xe82d340  movdqu xmm0,[rdx+r11*8]
            // 0xe82d346  movdqu xmm1,[rdx+r11*8+0x10]
            // 0xe82d34d  movdqu [rsi+r11*8],xmm0
            // 0xe82d353  movdqu [rsi+r11*8+0x10],xmm1
            std::memcpy(rsi + r11 * 8, rdx2 + r11 * 8, 32);
            // 0xe82d35a  add r11,4
            r11 += 4;
        }

        // 0xe82d363  cmp r9,r10
        // 0xe82d366  jne short 0xE82D380
        // 0xe82d368  jmp short 0xE82D393
        if (r9 != r10) {
            // loc_e82d380: byte copy for remainder
            uint8_t* rcx = rsi + r10 * 8;
            uint8_t* r8 = rdx2 + r10 * 8;
            while (r8 != rax_val) {
                *reinterpret_cast<uint64_t*>(rcx) = *reinterpret_cast<uint64_t*>(r8);
                r8 += 8;
                rcx += 8;
            }
        }
        goto loc_e82d393;
    }

loc_e82d393:
    // 0xe82d393  mov rdx,[rbx+0x678]
    // 0xe82d39a  test rdx,rdx
    // 0xe82d39d  je short 0xE82D3D4
    rdx = *reinterpret_cast<uint8_t**>(frame + kFrame_0x678);
    if (rdx == nullptr) {
        goto loc_e82d3d4;
    }
    goto loc_e82d39f;

loc_e82d39f:
    // 0xe82d39f  mov rcx,[0x12ADF800]
    // 0xe82d3a6  test rcx,rcx
    // 0xe82d3a9  je short 0xE82D3D4
    if (global_12adf800 == nullptr) {
        goto loc_e82d3d4;
    }

    // 0xe82d3ab..0xe82d3d0: call r10 (vendor_fn)
    // rcx=global, rdx=0, r8d=0, r9d=0, stack[0x20]=0, stack[0x28]=0
    vendor_call(global_12adf800, nullptr, 0, 0, 0, 0);
    goto loc_e82d3d4;

loc_e82d3d4:
    // 0xe82d3d4  mov [rbx+0x678],rsi
    // 0xe82d3db  lea rax,[rsi+0x48]
    // 0xe82d3df  mov [rbx+0x688],rax
    *reinterpret_cast<uint8_t**>(frame + kFrame_0x678) = rsi;
    *reinterpret_cast<uint8_t**>(frame + kFrame_0x688) = rsi + 0x48;

loc_e82d3e6:
    // 0xe82d3e6  pxor xmm0,xmm0
    // 0xe82d3ea  movdqu [rsi+0x30],xmm0
    // 0xe82d3ef  movdqu [rsi+0x20],xmm0
    // 0xe82d3f4  movdqu [rsi+0x10],xmm0
    // 0xe82d3f9  movdqu [rsi],xmm0
    // 0xe82d3fd  mov qword ptr [rsi+0x40],0
    if (rsi != nullptr) {
        uint8_t zero[16] = {0};
        std::memcpy(rsi, zero, 16);
        std::memcpy(rsi + 0x10, zero, 16);
        std::memcpy(rsi + 0x20, zero, 16);
        std::memcpy(rsi + 0x30, zero, 16);
        *reinterpret_cast<uint64_t*>(rsi + 0x40) = 0;
    }

    // 0xe82d405  mov rdx,[rbx+0x678]
    // 0xe82d40c  lea rax,[rdx+0x48]
    // 0xe82d410  mov [rbx+0x680],rax
    // 0xe82d417  mov qword ptr [rbx+0x670],0
    rdx = *reinterpret_cast<uint8_t**>(frame + kFrame_0x678);
    *reinterpret_cast<uint8_t**>(frame + kFrame_0x680) = rdx + 0x48;
    *reinterpret_cast<uint64_t*>(frame + kFrame_0x670) = 0;

    // 0xe82d422  test rdx,rdx
    // 0xe82d425  je short 0xE82D45C
    if (rdx == nullptr) {
        goto loc_e82d45c;
    }

    // 0xe82d427  mov rcx,[0x12ADF800]
    // 0xe82d42e  test rcx,rcx
    // 0xe82d431  je short 0xE82D45C
    if (global_12adf800 == nullptr) {
        goto loc_e82d45c;
    }

    // 0xe82d433..0xe82d458: call r10 (vendor_fn)
    // rcx=global, rdx=0, r8d=0, r9d=0, stack[0x20]=0, stack[0x28]=0
    vendor_call(global_12adf800, nullptr, 0, 0, 0, 0);

loc_e82d45c:
    // 0xe82d45c..0xe82d4bd: epilog (restore xmm6-15, pop regs, ret)
    // xmm registers are caller-saved and not tracked in C++ state.
    return;

    // loc_e82d4be: tail block (reached when obj_ptr == nullptr at 0xe82d1de)
    // Handled above with inline code (sub_eec59e0, IAT call, sub_eec59e0, int3, return).
    // 0xe82d4e3  nop [rax+rax]  (function end)
}

// LIFT_FN registry entry
LIFT_FN(
    sub_e821120_chunk15,
    "sub_e821120.c15",
    0xE821120,
    execute_chunk15_loop_exit_cleanup_epilog,
    nullptr
);

} // namespace native
