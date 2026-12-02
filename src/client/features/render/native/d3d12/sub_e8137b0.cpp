// LIFT 0xe8137b0 size 0xa22 1.26.62.01 createShader (parse CSH/FSH/VSH binary, fill ShaderD3D12 record, MurmurHash2A)

#include "sub_e8137b0.h"
#include "client/features/render/native/Lift.h"
#include <cstring>

namespace native::d3d12 {

static_assert(sizeof(ShaderD3D12) == 0xB8, "ShaderD3D12 size must be 0xB8");

// 0xe8137b0..0xe8137d0
// Prologue: push r15-r12, rsi, rdi, rbp, rbx; sub rsp,0x1C8; save xmm6
// 0xe8137b0  push r15
// 0xe8137b2  push r14
// 0xe8137b4  push r13
// 0xe8137b6  push r12
// 0xe8137b8  push rsi
// 0xe8137b9  push rdi
// 0xe8137ba  push rbp
// 0xe8137bb  push rbx
// 0xe8137bc  sub rsp,0x1C8
// 0xe8137c3  movaps [rsp+0x1B0],xmm6

extern "C" void sub_e8137b0(void* this_ptr, uint16_t shaderType, const void* shaderSource, void* unused) {
    // Stack frame layout (relative to RSP after prologue):
    // [rsp+0x1B0] xmm6 save
    // [rsp+0x70]  this_ptr (RendererContextD3D12*)
    // [rsp+0x78]  kRendererInterfacePtr1Rva
    // [rsp+0x80]  kRendererInterfacePtr2Rva
    // [rsp+0x88]  src_ptr (shaderSource.ptr)
    // [rsp+0x90]  total_read (accumulated bytes read)
    // [rsp+0x98]  src_len (shaderSource.len)
    // [rsp+0xA4]  magic (uint32_t)
    // [rsp+0x4E]  numStages (uint16_t)
    // [rsp+0x3F]  temp_byte
    // [rsp+0x40]  stage_data1 (uint16_t)
    // [rsp+0x43]  stage_flags (uint8_t)
    // [rsp+0x44]  stage_data2 (uint16_t)
    // [rsp+0x47]  temp_byte2
    // [rsp+0x48]  hash_table_data (uint32_t)
    // [rsp+0x50]  murmur_state (HashMurmur2A, 16 bytes) / renderer call arg
    // [rsp+0x6C]  magic (duplicate)
    // [rsp+0x70]  shaderRecord (ShaderD3D12*) / loop vars
    // [rsp+0x80]  hash_table_base_ptr / rbx save
    // [rsp+0xA8]  shaderRecord_save
    // [rsp+0xB0]  str_desc.ptr (StrDesc*)
    // [rsp+0xB8]  str_desc.len (uint32_t)
    // [rsp+0xC0]  str_desc2.len (uint32_t)

    // Register mapping (persistent across blocks):
    // r12 = shaderRecord (ShaderD3D12*)
    // r13 = stageIndex (uint32_t)
    // r14 = seenUniforms bitmask (uint32_t) / loop var
    // r15 = shaderType (uint16_t, zero-extended)
    // rdi = current src_ptr
    // rsi = remaining bytes
    // rbx = hash table base / temp
    // rbp = logger global (kLoggerGlobalRva)

    // 0xe8137cb..0xe81382e
    // Save args, clamp first read to 4 bytes, call sub_ebce390
    // 0xe8137cb  mov [rsp+0x70],rcx
    // 0xe8137d0  movzx r15d,dx
    // 0xe8137d4  mov esi,[r8+8]
    // 0xe8137d8  mov rdi,[r8]
    // 0xe8137db  lea rax,[0xF449520]
    // 0xe8137e2  mov [rsp+0x78],rax
    // 0xe8137e7  lea rax,[0xF449530]
    // 0xe8137ee  mov [rsp+0x80],rax
    // 0xe8137f6  mov [rsp+0x88],rdi
    // 0xe8137fe  mov [rsp+0x98],rsi
    // 0xe813806  cmp rsi,0x7FFFFFFF
    // 0xe81380d  mov eax,0x7FFFFFFF
    // 0xe813812  cmovb rax,rsi
    // 0xe813816  cmp eax,4
    // 0xe813819  mov r14d,4
    // 0xe81381f  cmovb r14d,eax
    // 0xe813823  lea rcx,[rsp+0x6C]
    // 0xe813828  mov rdx,rdi
    // 0xe81382b  mov r8,r14
    // 0xe81382e  call 0xEBCE390
    const ShaderSource* src = static_cast<const ShaderSource*>(shaderSource);
    uint64_t src_len = src->len;
    const uint8_t* src_ptr = static_cast<const uint8_t*>(src->ptr);

    uint32_t magic = 0;
    uint32_t read_len = (src_len > 0x7FFFFFFF) ? 0x7FFFFFFF : static_cast<uint32_t>(src_len);
    if (read_len > 4) read_len = 4;

    // 0xe81382e  call 0xEBCE390
    native::sub_ebce390(&magic, const_cast<void*>(reinterpret_cast<const void*>(src_ptr)), read_len);

    // 0xe813833..0xe813861
    // Check truncated read, log via sub_ebce5e0 x2
    // 0xe813833  cmp rsi,3
    // 0xe813837  ja short 0xE813861
    // 0xe813839  lea rbx,[0xF80CD25]
    // 0xe813840  mov rcx,rbx
    // 0xe813843  mov edx,0x7FFFFFFF
    // 0xe813848  call 0xEBCE5E0
    // 0xe81384d  test eax,eax
    // 0xe81384f  lea rcx,[0xF847A07]
    // 0xe813856  cmovne rcx,rbx
    // 0xe81385a  mov edx,eax
    // 0xe81385c  call 0xEBCE5E0
    if (src_len < 4) {
        int32_t len1 = native::sub_ebce5e0(reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva), 0x7FFFFFFF);
        const char* msg = (len1 != 0) ? reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva) : reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva);
        native::sub_ebce5e0(msg, len1);
    }

    // 0xe813861..0xe813895
    // Validate magic (CSH/FSH/VSH), log unknown via sub_bc5f110
    // 0xe813861  mov ebp,[rsp+0x6C]
    // 0xe813865  cmp ebp,0x3485343
    // 0xe81386b  je short 0xE813895
    // 0xe81386d  cmp ebp,0x5485346
    // 0xe813873  je short 0xE813895
    // 0xe813875  cmp ebp,0x5485356
    // 0xe81387b  je short 0xE813895
    // 0xe81387d  lea rdx,[0xF7EB1DA]
    // 0xe813884  mov ecx,1
    // 0xe813889  mov r8d,ebp
    // 0xe81388c  call 0xBC5F110
    // 0xe813891  mov ebp,[rsp+0x6C]
    magic = *reinterpret_cast<uint32_t*>(&magic);
    if (magic != kShaderMagicCSH && magic != kShaderMagicFSH && magic != kShaderMagicVSH) {
        // 0xe81387d  lea rdx,[0xF7EB1DA]
        // 0xe813884  mov ecx,1
        // 0xe813889  mov r8d,ebp
        // 0xe81388c  call 0xBC5F110
        native::bgfx::sub_bc5f110(1, reinterpret_cast<const char*>(::native::imageBase() + kUnknownFormatMsgRva), magic, 0);
    }

    // 0xe813895..0xe813906
    // Compute shaderRecord ptr, read next chunk (sub_ebce390)
    // 0xe813895  imul rbx,r15,0xB8
    // 0xe81389c  mov r12,rsi
    // 0xe81389f  sub r12,r14
    // 0xe8138a2  cmp r12,0x7FFFFFFF
    // 0xe8138a9  mov r13d,0x7FFFFFFF
    // 0xe8138af  cmovge r12,r13
    // 0xe8138b3  cmp r12d,4
    // 0xe8138b7  mov r15d,4
    // 0xe8138bd  cmovb r15d,r12d
    // 0xe8138c1  lea rdx,[rdi+r14]
    // 0xe8138c5  lea rcx,[rsp+0xA4]
    // 0xe8138cd  mov r8,r15
    // 0xe8138d0  call 0xEBCE390
    // 0xe8138d5  add r15,r14
    // 0xe8138d8  cmp r12,3
    // 0xe8138dc  ja short 0xE813906
    // 0xe8138de  lea r14,[0xF80CD25]
    // 0xe8138e5  mov rcx,r14
    // 0xe8138e8  mov edx,0x7FFFFFFF
    // 0xe8138ed  call 0xEBCE5E0
    // 0xe8138f2  test eax,eax
    // 0xe8138f4  lea rcx,[0xF847A07]
    // 0xe8138fb  cmovne rcx,r14
    // 0xe8138ff  mov edx,eax
    // 0xe813901  call 0xEBCE5E0
    ShaderD3D12* shaderRecord = reinterpret_cast<ShaderD3D12*>(
        reinterpret_cast<uintptr_t>(this_ptr) + static_cast<uintptr_t>(shaderType) * 0xB8 + 0xAAA178
    );

    src_ptr += read_len;
    uint64_t remaining = src_len - read_len;

    read_len = (remaining > 0x7FFFFFFF) ? 0x7FFFFFFF : static_cast<uint32_t>(remaining);
    if (read_len > 4) read_len = 4;

    // 0xe8138d0  call 0xEBCE390
    native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&magic) + 0x38), const_cast<void*>(reinterpret_cast<const void*>(src_ptr)), read_len);

    src_ptr += read_len;
    remaining -= read_len;

    if (remaining < 4) {
        int32_t len1 = native::sub_ebce5e0(reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva), 0x7FFFFFFF);
        const char* msg = (len1 != 0) ? reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva) : reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva);
        native::sub_ebce5e0(msg, len1);
    }

    // 0xe813906..0xe813954
    // Read 2-byte stage count (sub_ebce390)
    // 0xe813906  mov rax,[rsp+0x70]
    // 0xe81390b  lea r12,[rax+rbx]
    // 0xe81390f  add r12,0xAAA178
    // 0xe813916  sub rsi,r15
    // 0xe813919  cmp rsi,0x7FFFFFFF
    // 0xe813920  cmovl r13,rsi
    // 0xe813924  cmp r13d,2
    // 0xe813928  mov r14d,2
    // 0xe81392e  cmovb r14d,r13d
    // 0xe813932  add rdi,r15
    // 0xe813935  lea rcx,[rsp+0x4E]
    // 0xe81393a  mov rdx,rdi
    // 0xe81393d  mov r8,r14
    // 0xe813940  call 0xEBCE390
    // 0xe813945  add r15,r14
    // 0xe813948  mov [rsp+0x90],r15
    // 0xe813950  cmp r13,1
    // 0xe813954  ja short 0xE81397E
    src_ptr += read_len;
    remaining -= read_len;

    read_len = (remaining > 0x7FFFFFFF) ? 0x7FFFFFFF : static_cast<uint32_t>(remaining);
    if (read_len > 2) read_len = 2;

    uint16_t numStages = 0;
    // 0xe813940  call 0xEBCE390
    native::sub_ebce390(&numStages, const_cast<void*>(reinterpret_cast<const void*>(src_ptr)), read_len);

    src_ptr += read_len;
    remaining -= read_len;
    uint64_t total_read = read_len;

    // 0xe813954..0xe81397e
    // Check truncated stage count, log via sub_ebce5e0 x2
    // 0xe813956  lea rsi,[0xF80CD25]
    // 0xe81395d  mov rcx,rsi
    // 0xe813960  mov edx,0x7FFFFFFF
    // 0xe813965  call 0xEBCE5E0
    // 0xe81396a  test eax,eax
    // 0xe81396c  lea rcx,[0xF847A07]
    // 0xe813973  cmovne rcx,rsi
    // 0xe813977  mov edx,eax
    // 0xe813979  call 0xEBCE5E0
    if (remaining < 2) {
        int32_t len1 = native::sub_ebce5e0(reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva), 0x7FFFFFFF);
        const char* msg = (len1 != 0) ? reinterpret_cast<const char*>(::native::imageBase() + kStrTruncatedMsgRva) : reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva);
        native::sub_ebce5e0(msg, len1);
    }

    // 0xe81397e..0xe8139e0
    // Init shaderRecord, check numStages, setup loop vars
    // 0xe81397e  cmp ebp,0x5485346
    // 0xe813984  sete cl
    // 0xe813987  mov byte ptr [r12+0xB0],0
    // 0xe813990  movzx eax,word ptr [rsp+0x4E]
    // 0xe813995  mov [r12+0xAC],ax
    // 0xe81399e  test ax,ax
    // 0xe8139a1  je 0xE813EC1
    // 0xe8139a7  shl cl,4
    // 0xe8139aa  mov [rsp+0x70],cl
    // 0xe8139ae  xor r13d,r13d
    // 0xe8139b1  lea rbp,[0xF847A07]
    // 0xe8139b8  lea rdi,[rsp+0x78]
    // 0xe8139bd  lea rsi,[rsp+0x3F]
    // 0xe8139c2  xorps xmm6,xmm6
    // 0xe8139c5  lea r15,[rsp+0x50]
    // 0xe8139ca  xor r10d,r10d
    // 0xe8139cd  mov [rsp+0xA8],r12
    // 0xe8139d5  jmp short 0xE8139F4
    shaderRecord->stageCount = 0;
    shaderRecord->numStages = numStages;

    // Variables that must be initialized before potential goto
    uint8_t shaderTypeFlag = 0;
    uint32_t stageIndex = 0;
    uint32_t hashTableData = 0;
    uint32_t seenUniforms = 0;
    HashMurmur2A murmur{};
    void* rendererInterface1 = nullptr;
    void* rendererInterface2 = nullptr;


    if (numStages == 0) {
        goto loc_e813ec1;
    }

    shaderTypeFlag = (magic == kShaderMagicFSH) ? kShaderTypeFlagFSH : 0;
    stageIndex = 0;
    seenUniforms = 0;
    std::memset(&murmur, 0, sizeof(murmur));

    // Get renderer interface function pointer (loaded before each call in original)
    rendererInterface1 = reinterpret_cast<void*>(::native::imageBase() + kRendererInterfacePtr1Rva);
    rendererInterface2 = reinterpret_cast<void*>(::native::imageBase() + kRendererInterfacePtr2Rva);

    // 0xe8139e0..0xe8139f4
    // Loop back-edge (from 0xe813c02)
    // 0xe8139e0  mov r10d,r14d
    // 0xe8139e3  inc r13d
    // 0xe8139e6  movzx eax,word ptr [rsp+0x4E]
    // 0xe8139eb  cmp r13d,eax
    // 0xe8139ee  jae 0xE813E80

    while (stageIndex < numStages) {
        // 0xe8139f4..0xe813b3a
        // Loop header: inc stageIndex, check bounds, clear temps
        // 0xe8139f4  mov r14d,r10d
        // 0xe8139f7  mov byte ptr [rsp+0x3F],0
        // 0xe8139fc  mov [rsp+0xB0],rbp
        // 0xe813a04  mov dword ptr [rsp+0xB8],0
        // 0xe813a0f  mov dword ptr [rsp+0xC0],0
        // 0xe813a1a  mov rax,[rsp+0x78]
        // 0xe813a1f  mov rax,[rax+8]
        // 0xe813a23  mov rcx,rdi
        // 0xe813a26  mov rdx,rsi
        // 0xe813a29  mov r8d,1
        // 0xe813a2f  lea rbx,[rsp+0xB0]
        // 0xe813a37  mov r9,rbx
        // 0xe813a3a  call qword ptr [0xF99FFA0]
        stageIndex++;
        if (stageIndex >= numStages) break;

        uint8_t temp_byte = 0;
        uint8_t stage_flags = 0;
        uint8_t stage_temp = 0;
        uint16_t stage_data1 = 0;
        uint16_t stage_data2 = 0;
        StrDesc strDesc{};
        strDesc.ptr = reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva);
        strDesc.len = 0;

        // 0xe813a3a  call qword ptr [0xF99FFA0] (via guard dispatch, rax=renderCall)
        // 0xe813a1a  mov rax,[rsp+0x78]
        // 0xe813a1f  mov rax,[rax+8]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &temp_byte, 1, &strDesc);

        // 0xe813a40..0xe813ac0 zeroing stack with xmm6 (omitted, murmur already zeroed)

        // 0xe813ac0  movzx r8d,byte ptr [rsp+0x3F]
        // 0xe813ac6  mov [rsp+0x50],rbp
        // 0xe813acb  mov dword ptr [rsp+0x58],0
        // 0xe813ad3  mov dword ptr [rsp+0x60],0
        // 0xe813adb  mov rax,[rsp+0x78]
        // 0xe813ae0  mov rax,[rax+8]
        // 0xe813ae4  mov rcx,rdi
        // 0xe813ae7  mov rdx,rbx
        // 0xe813aea  mov r9,r15
        // 0xe813aed  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &strDesc, temp_byte, &murmur);

        // 0xe813af3  movzx eax,byte ptr [rsp+0x3F]
        // 0xe813af8  mov byte ptr [rsp+rax+0xB0],0
        // 0xe813b00  mov byte ptr [rsp+0x43],0
        // 0xe813b05  mov [rsp+0x50],rbp
        // 0xe813b0a  mov dword ptr [rsp+0x58],0
        // 0xe813b12  mov dword ptr [rsp+0x60],0
        // 0xe813b1a  mov rax,[rsp+0x78]
        // 0xe813b1f  mov rax,[rax+8]
        // 0xe813b23  mov rcx,rdi
        // 0xe813b26  lea rdx,[rsp+0x43]
        // 0xe813b2b  mov r8d,1
        // 0xe813b31  mov r9,r15
        // 0xe813b34  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &stage_flags, 1, &murmur);

        // 0xe813b3a  mov byte ptr [rsp+0x47],0
        // 0xe813b3f  mov [rsp+0x50],rbp
        // 0xe813b44  mov dword ptr [rsp+0x58],0
        // 0xe813b4c  mov dword ptr [rsp+0x60],0
        // 0xe813b54  mov rax,[rsp+0x78]
        // 0xe813b59  mov rax,[rax+8]
        // 0xe813b5d  mov rcx,rdi
        // 0xe813b60  lea rdx,[rsp+0x47]
        // 0xe813b65  mov r8d,1
        // 0xe813b6b  mov r9,r15
        // 0xe813b6e  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &stage_temp, 1, &murmur);

        // 0xe813b74  mov word ptr [rsp+0x40],0
        // 0xe813b7b  mov [rsp+0x50],rbp
        // 0xe813b80  mov dword ptr [rsp+0x58],0
        // 0xe813b88  mov dword ptr [rsp+0x60],0
        // 0xe813b90  mov rax,[rsp+0x78]
        // 0xe813b95  mov rax,[rax+8]
        // 0xe813b99  mov rcx,rdi
        // 0xe813b9c  lea rdx,[rsp+0x40]
        // 0xe813ba1  mov r8d,2
        // 0xe813ba7  mov r9,r15
        // 0xe813baa  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &stage_data1, 2, &murmur);

        // 0xe813bb0  mov word ptr [rsp+0x44],0
        // 0xe813bb7  mov [rsp+0x50],rbp
        // 0xe813bbc  mov dword ptr [rsp+0x58],0
        // 0xe813bc4  mov dword ptr [rsp+0x60],0
        // 0xe813bcc  mov rax,[rsp+0x78]
        // 0xe813bd1  mov rax,[rax+8]
        // 0xe813bd5  mov rcx,rdi
        // 0xe813bd8  lea rdx,[rsp+0x44]
        // 0xe813bdd  mov r8d,2
        // 0xe813be3  mov r9,r15
        // 0xe813be6  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &stage_data2, 2, &murmur);

        // 0xe813bec  mov rcx,rbx
        // 0xe813bef  call 0xBC60100
        // 0xe813bf4  cmp eax,0xE
        // 0xe813bf7  jne 0xE813CF0
        // 0xe813bfd  test byte ptr [rsp+0x43],0x20
        // 0xe813c02  jne 0xE8139E0
        // 0xe813c08  mov rbx,[0x12BB4910]
        // 0xe813c0f  lea rsi,[rsp+0xB0]
        // 0xe813c17  mov rcx,rsi
        // 0xe813c1a  mov edx,0x7FFFFFFF
        // 0xe813c1f  call 0xEBCE5E0
        // 0xe813c24  test eax,eax
        // 0xe813c26  cmove rsi,rbp
        // 0xe813c2a  movaps [rsp+0x50],xmm6
        // 0xe813c2f  mov rcx,r15
        // 0xe813c32  mov rdx,rsi
        // 0xe813c35  mov r8d,eax
        // 0xe813c38  call 0xBC76610
        uint32_t uniformIndex = native::bgfx::sub_bc60100(reinterpret_cast<const char*>(&strDesc));

        if (uniformIndex == kUniformIndexNameHash) {
            // Special case: hash the uniform name
            // 0xe813bfd  test byte ptr [rsp+0x43],0x20
            // 0xe813c02  jne 0xE8139E0
            if (stage_flags & 0x20) {
                continue; // skip to next stage
            }

            // 0xe813c08  mov rbx,[0x12BB4910]
            uintptr_t hashTableBase = ::native::imageBase() + kHashTableBaseRva;

            // 0xe813c0f  lea rsi,[rsp+0xB0]
            // 0xe813c17  mov rcx,rsi
            // 0xe813c1a  mov edx,0x7FFFFFFF
            // 0xe813c1f  call 0xEBCE5E0
            int32_t nameLen = native::sub_ebce5e0(reinterpret_cast<const char*>(&strDesc), 0x7FFFFFFF);

            // 0xe813c24  test eax,eax
            // 0xe813c26  cmove rsi,rbp
            const char* namePtr = (nameLen == 0) ? reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva) : reinterpret_cast<const char*>(&strDesc);

            // 0xe813c2a  movaps [rsp+0x50],xmm6  (zero murmur)
            std::memset(&murmur, 0, sizeof(murmur));

            // 0xe813c2f  mov rcx,r15
            // 0xe813c32  mov rdx,rsi
            // 0xe813c35  mov r8d,eax
            // 0xe813c38  call 0xBC76610
            native::bgfx::HashMurmur2A_add(&murmur, namePtr, static_cast<uint32_t>(nameLen));

            // 0xe813c3d..0xe813c9c
            // Inline MurmurHash2A finalization
            // 0xe813c3d  imul eax,[rsp+0x54],0x5BD1E995
            // 0xe813c45  mov ecx,eax
            // 0xe813c47  shr ecx,0x18
            // 0xe813c4a  xor ecx,eax
            // 0xe813c4c  imul eax,ecx,0x5BD1E995
            // 0xe813c52  imul ecx,[rsp+0x50],0x5BD1E995
            // 0xe813c5a  xor ecx,eax
            // 0xe813c5c  imul eax,[rsp+0x5C],0x5BD1E995
            // 0xe813c64  mov edx,eax
            // 0xe813c66  shr edx,0x18
            // 0xe813c69  xor edx,eax
            // 0xe813c6b  imul eax,edx,0x5BD1E995
            // 0xe813c71  imul ecx,0x5BD1E995
            // 0xe813c77  xor ecx,eax
            // 0xe813c79  mov eax,ecx
            // 0xe813c7b  shr eax,0xD
            // 0xe813c7e  xor eax,ecx
            // 0xe813c80  imul ecx,eax,0x5BD1E995
            // 0xe813c86  mov eax,ecx
            // 0xe813c88  shr eax,0xF
            // 0xe813c8b  xor eax,ecx
            // 0xe813c8d  imul ecx,eax,0x5EBCA77
            // 0xe813c93  shr ecx,0x13
            // 0xe813c96  imul ecx,0x1B1
            // 0xe813c9c  and ecx,0x3FF
            uint32_t h = murmur.m_hash;
            uint32_t tail = murmur.m_tail;
            uint32_t nbytesInTail = murmur.m_nbytesInTail;
            uint32_t nbytes = murmur.m_nbytes;

            uint32_t k = tail * 0x5BD1E995;
            k ^= k >> 24;
            k *= 0x5BD1E995;
            h ^= k;
            h *= 0x5BD1E995;
            h ^= h >> 13;
            h *= 0x5BD1E995;
            h ^= h >> 15;
            h = h * 0x1B1;
            h &= 0x3FF;

            // 0xe813ca2  mov edx,ecx
            // 0xe813ca4  mov r10d,r14d
            // ... falls through to hash table probe at loc_e813cb0

            // Hash table probe loop (linear probe, 0x3FF mask)
            // 0xe813cb0  mov r8d,edx
            // 0xe813cb3  movzx esi,word ptr [rbx+r8*2+0xC9BAA0]
            // 0xe813cbc  cmp rsi,0xFFFF
            // 0xe813cc3  je short 0xE813CDF
            // 0xe813cc5  cmp [rbx+r8*4+0xC9AAA0],eax
            // 0xe813ccd  je 0xE813D50
            // 0xe813cd3  inc edx
            // 0xe813cd5  and edx,0x3FF
            // 0xe813cdb  cmp edx,ecx
            // 0xe813cdd  jne short 0xE813CB0
            uint32_t probe = h;
            uint32_t startProbe = probe;
            const uint16_t* hashTableIndices = reinterpret_cast<const uint16_t*>(hashTableBase + 0xC9BAA0);
            const uint32_t* hashTableHashes = reinterpret_cast<const uint32_t*>(hashTableBase + 0xC9AAA0);

            while (true) {
                uint16_t idx = hashTableIndices[probe];
                if (idx == kHashTableEmpty) {
                    break; // not found
                }
                if (hashTableHashes[probe] == h) {
                    // Found - handle at loc_e813d50
                    goto loc_e813d50;
                }
                probe = (probe + 1) & kHashTableMask;
                if (probe == startProbe) {
                    break; // full loop
                }
            }

            // 0xe813cdf  lea rsi,[rsp+0x3F]
            // 0xe813ce4  jmp 0xE8139E3
            continue; // not found, next stage

        loc_e813d50:
            // 0xe813d50  mov r12,[r12+8]
            // 0xe813d55  test r12,r12
            // 0xe813d58  jne short 0xE813DD2
            // 0xe813d5a  mov rcx,[0x12ADF800]
            // 0xe813d61  test rcx,rcx
            // 0xe813d64  je short 0xE813D94
            // 0xe813d66  mov rax,[rcx]
            // 0xe813d69  mov rax,[rax+8]
            // 0xe813d6d  mov dword ptr [rsp+0x28],0
            // 0xe813d75  mov qword ptr [rsp+0x20],0
            // 0xe813d7e  mov r8d,0x408
            // 0xe813d84  xor edx,edx
            // 0xe813d86  xor r9d,r9d
            // 0xe813d89  call qword ptr [0xF99FFA0]
            // 0xe813d8f  mov r12,rax
            // 0xe813d92  jmp short 0xE813D97
            // 0xe813d94  xor r12d,r12d
            // 0xe813d97  mov qword ptr [r12],0x400
            // 0xe813d9f  mov dword ptr [rsp+0x50],1
            // 0xe813da7  lea rcx,[r12+8]
            // 0xe813dac  mov r8d,4
            // 0xe813db2  mov rdx,r15
            // 0xe813db5  call 0xEBCE390
            // 0xe813dba  mov dword ptr [r12+4],0
            // 0xe813dc3  mov rax,[rsp+0xA8]
            // 0xe813dcb  mov [rax+8],r12
            // 0xe813dcf  mov r10d,r14d
            {
                void* hashNode = shaderRecord->bufferPtr ? reinterpret_cast<void*>(shaderRecord->bufferPtr) : nullptr;
                if (!hashNode) {
                    void* allocator = *::native::gameData<void**>(kAllocGlobalRva);
                    if (allocator) {
                        void** allocatorVtable = *reinterpret_cast<void***>(allocator);
            using AllocFn = void*(*)(void*, uint32_t, size_t, uint32_t, uint32_t, uint32_t);
            AllocFn allocFn = reinterpret_cast<AllocFn>(allocatorVtable[1]);
                        hashNode = allocFn(allocator, 0, 0x408, 0, 0, 0);
                    }
                }
                if (hashNode) {
                    *reinterpret_cast<uint64_t*>(hashNode) = 0x400;
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(hashNode) + 4) = 0;
                    native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(hashNode) + 8), &murmur, 4);
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(hashNode) + 0xC) = 0;
                    shaderRecord->bufferPtr = reinterpret_cast<uintptr_t>(hashNode);
                }
            }

        loc_e813dd2:
            // 0xe813dd2  movzx eax,word ptr [rsp+0x44]
            // 0xe813dd7  movzx ecx,word ptr [rbx+rsi*2+0xC9C2A0]
            // 0xe813ddf  movzx edx,word ptr [rsp+0x40]
            // 0xe813de4  movzx r8d,byte ptr [rsp+0x43]
            // 0xe813dea  movzx r9d,byte ptr [rsp+0x70]
            // 0xe813df0  or r9d,r8d
            // 0xe813df3  mov [rsp+0x48],cx
            // 0xe813df8  shl r9d,0x1B
            // 0xe813dfc  shl edx,0xB
            // 0xe813dff  or edx,r9d
            // 0xe813e02  add eax,eax
            // 0xe813e04  or eax,edx
            // 0xe813e06  mov [rsp+0x50],eax
            // 0xe813e0a  mov ecx,[r12]
            // 0xe813e0e  mov eax,[r12+4]
            // 0xe813e13  lea edx,[rax+4]
            // 0xe813e16  cmp edx,ecx
            // 0xe813e18  jae short 0xE813E44
            // 0xe813e1a  lea rcx,[r12+rax]
            // 0xe813e1e  add rcx,8
            // 0xe813e22  mov r8d,4
            // 0xe813e28  mov rdx,r15
            // 0xe813e2b  call 0xEBCE390
            // 0xe813e30  mov r10d,r14d
            // 0xe813e33  mov ecx,[r12]
            // 0xe813e37  mov eax,[r12+4]
            // 0xe813e3c  add eax,4
            // 0xe813e3f  mov [r12+4],eax
            //
            // 0xe813e44  lea rsi,[rsp+0x3F]
            // 0xe813e49  lea edx,[rax+2]
            // 0xe813e4c  cmp edx,ecx
            // 0xe813e4e  jae short 0xE813E73
            // 0xe813e50  mov eax,eax
            // 0xe813e52  lea rcx,[r12+rax]
            // 0xe813e56  add rcx,8
            // 0xe813e5a  mov r8d,2
            // 0xe813e60  lea rdx,[rsp+0x48]
            // 0xe813e65  call 0xEBCE390
            // 0xe813e6a  mov r10d,r14d
            // 0xe813e6d  add dword ptr [r12+4],2
            //
            // 0xe813e73  mov r12,[rsp+0xA8]
            // 0xe813e7b  jmp 0xE8139E3
            {
                uint16_t data2 = stage_data2; // [rsp+0x44]
                uint16_t data1 = stage_data1; // [rsp+0x40]
                uint8_t flags = temp_byte | shaderTypeFlag; // [rsp+0x43] | [rsp+0x70]

                void* hashNode = reinterpret_cast<void*>(shaderRecord->bufferPtr);
                if (hashNode) {
                    uint32_t capacity = *reinterpret_cast<uint32_t*>(hashNode);
                    uint32_t size = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(hashNode) + 4);
                    uint8_t* data = reinterpret_cast<uint8_t*>(hashNode) + 8;

                    if (size + 4 <= capacity) {
                        native::sub_ebce390(data + size, &data1, 4);
                        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(hashNode) + 4) = size + 4;
                    }
                    if (size + 2 <= capacity) {
                        native::sub_ebce390(data + size, &data2, 2);
                        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(hashNode) + 4) = size + 2;
                    }
                }
            }
            continue;
        }

    loc_e813cf0: // from 0xe813bf7
        // 0xe813cf0  jae 0xE8141CC
        // 0xe813cf6  mov edx,1
        // 0xe813cfb  mov ecx,eax
        // 0xe813cfd  shl edx,cl
        // 0xe813cff  mov r10d,r14d
        // 0xe813d02  bt r14d,eax
        // 0xe813d06  jb 0xE8139E3
        if (uniformIndex >= kUniformIndexMax) {
            // 0xe813cf0  jae 0xE8141CC
            sub_310610();
            __debugbreak();
        }

        uint32_t bit = 1u << uniformIndex;
        if (seenUniforms & bit) {
            continue; // already seen, next stage
        }

        seenUniforms |= bit;

        // 0xe813d0c  movzx ecx,word ptr [rsp+0x40]
        // 0xe813d11  movzx r8d,byte ptr [r12+0xB0]
        // 0xe813d1a  mov [r12+r8*8+0x10],ecx
        // 0xe813d1f  movzx ecx,word ptr [rsp+0x44]
        // 0xe813d24  movzx r8d,byte ptr [r12+0xB0]
        // 0xe813d2d  mov [r12+r8*8+0x14],cx
        // 0xe813d33  or al,[rsp+0x70]
        // 0xe813d37  mov [r12+r8*8+0x16],al
        // 0xe813d3c  or r10d,edx
        // 0xe813d3f  lea eax,[r8+1]
        // 0xe813d43  mov [r12+0xB0],al
        // 0xe813d4b  jmp 0xE8139E3
        uint8_t currentStageCount = shaderRecord->stageCount;
        uint8_t* stageSlot = &shaderRecord->stageData[currentStageCount * 8];
        *reinterpret_cast<uint32_t*>(stageSlot + 0x00) = uniformIndex;

        *reinterpret_cast<uint16_t*>(stageSlot + 0x04) = stage_data2; // data2 from [rsp+0x44]
        stageSlot[0x06] = temp_byte | shaderTypeFlag; // flags
        shaderRecord->stageCount = currentStageCount + 1;
    }

    // 0xe813e80..0xe813ec1
    // Process remaining hash table entries
    // 0xe813e80  mov rsi,[r12+8]
    // 0xe813e85  test rsi,rsi
    // 0xe813e88  je short 0xE813EC1
    // 0xe813e8a  mov dword ptr [rsp+0xB0],1
    // 0xe813e95  mov eax,[rsi+4]
    // 0xe813e98  lea ecx,[rax+4]
    // 0xe813e9b  cmp ecx,[rsi]
    // 0xe813e9d  jae short 0xE813EBA
    // 0xe813e9f  lea rcx,[rsi+rax]
    // 0xe813ea3  add rcx,8
    // 0xe813eaf  mov r8d,4
    // 0xe813eb5  call 0xEBCE390
    // 0xe813eba  mov dword ptr [rsi+4],0
loc_e813ec1:
    {
        // 0xe813ec1  lea rbx,[rsp+0x80]
        // 0xe813ec9  lea r13,[0xF847A07]
        // 0xe813ed0  mov [rsp+0xB0],r13
        // 0xe813ed8  mov dword ptr [rsp+0xB8],0
        // 0xe813ee3  mov dword ptr [rsp+0xC0],0
        // 0xe813eee  mov rax,[rsp+0x78]
        // 0xe813ef3  mov rax,[rax+8]
        // 0xe813ef7  lea rcx,[rsp+0x78]
        // 0xe813efc  lea rdx,[rsp+0x48]
        // 0xe813f01  lea r9,[rsp+0xB0]
        // 0xe813f09  mov r8d,4
        // 0xe813f0f  call qword ptr [0xF99FFA0]
        StrDesc strDesc2{};
        strDesc2.ptr = reinterpret_cast<const char*>(::native::imageBase() + kLoggerGlobalRva);
        strDesc2.len = 0;

        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &hashTableData, 4, &strDesc2);

        // 0xe813f15  mov rdi,[rsp+0x88]
        // 0xe813f1d  add rdi,[rsp+0x90]
        // 0xe813f25  mov rax,[rsp+0x80]
        // 0xe813f2d  mov edx,[rsp+0x48]
        // 0xe813f31  inc edx
        // 0xe813f33  mov rax,[rax+8]
        // 0xe813f37  mov rcx,rbx
        // 0xe813f3a  mov r8d,1
        // 0xe813f40  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface2) + 8))(&rendererInterface2, reinterpret_cast<void*>(static_cast<uintptr_t>(hashTableData + 1)), 1, &strDesc2);

        // 0xe813f46  mov ebx,[rsp+0x48]
        // 0xe813f4a  mov rcx,[0x12ADF800]
        // 0xe813f51  test rcx,rcx
        // 0xe813f54  je short 0xE813F82
        // 0xe813f56  lea r8,[rbx+0x10]
        // 0xe813f5a  mov rax,[rcx]
        // 0xe813f5d  mov rax,[rax+8]
        // 0xe813f61  mov dword ptr [rsp+0x28],0
        // 0xe813f69  mov qword ptr [rsp+0x20],0
        // 0xe813f72  xor edx,edx
        // 0xe813f74  xor r9d,r9d
        // 0xe813f77  call qword ptr [0xF99FFA0]
        // 0xe813f7d  mov r14,rax
        // 0xe813f80  jmp short 0xE813F85
        // 0xe813f82  xor r14d,r14d
        // 0xe813f85  mov [r14+8],ebx
        // 0xe813f89  lea rcx,[r14+0x10]
        // 0xe813f8d  mov [r14],rcx
        // 0xe813f90  mov rdx,rdi
        // 0xe813f93  mov r8,rbx
        // 0xe813f96  call 0xEBCE390
        void* allocator = *::native::gameData<void**>(kAllocGlobalRva);
        void* newBuf = nullptr;
        uint32_t allocSize = strDesc2.len + 0x10;

        if (allocator) {
            void** allocatorVtable = *reinterpret_cast<void***>(allocator);
            using AllocFn = void*(*)(void*, uint32_t, size_t, uint32_t, uint32_t, uint32_t);
            AllocFn allocFn = reinterpret_cast<AllocFn>(allocatorVtable[1]);
            newBuf = allocFn(allocator, 0, allocSize, 0, 0, 0);
        }

        if (newBuf) {
            *reinterpret_cast<uint64_t*>(newBuf) = reinterpret_cast<uintptr_t>(newBuf) + 0x10;
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(newBuf) + 8) = strDesc2.len;
            native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(newBuf) + 0x10), const_cast<void*>(reinterpret_cast<const void*>(src_ptr)), strDesc2.len);
        }

        shaderRecord->field_00 = reinterpret_cast<uintptr_t>(newBuf);

        // 0xe813f9b  mov [r12],r14
        // 0xe813f9f  mov byte ptr [rsp+0x40],0
        // 0xe813fa4  mov [rsp+0xB0],r13
        // 0xe813fac  mov dword ptr [rsp+0xB8],0
        // 0xe813fb7  mov dword ptr [rsp+0xC0],0
        // 0xe813fc2  mov rax,[rsp+0x78]
        // 0xe813fc7  mov rax,[rax+8]
        // 0xe813fcb  lea rcx,[rsp+0x78]
        // 0xe813fd0  lea rdx,[rsp+0x40]
        // 0xe813fd5  lea r9,[rsp+0xB0]
        // 0xe813fdd  mov r8d,1
        // 0xe813fe3  call qword ptr [0xF99FFA0]
        uint8_t temp_byte2 = 0;
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &temp_byte2, 1, &strDesc2);

        // 0xe813fe9  mov rbp,r12
        // 0xe813fec  lea rbx,[r12+0x80]
        // 0xe813ff4  xor esi,esi
        // 0xe813ff6  mov r8d,0x26
        // 0xe813ffc  mov rcx,rbx
        // 0xe813fff  xor edx,edx
        // 0xe814001  call 0xEBCE430
        sub_ebce430(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(shaderRecord) + 0x80), 0, 0x26);

        // 0xe814006  cmp byte ptr [rsp+0x40],0
        // 0xe81400b  je 0xE814090
        if (temp_byte2 == 0) {
            goto loc_e814090;
        }

        // 0xe814011  lea r14,[rsp+0x78]
        // 0xe814016  lea r15,[rsp+0x50]
        // 0xe81401b  lea r12,[rsp+0xB0]
        // 0xe814023  jmp short 0xE81403B
        // 0xe814030  inc esi
        // 0xe814032  movzx eax,byte ptr [rsp+0x40]
        // 0xe814037  cmp esi,eax
        // 0xe814039  jae short 0xE814090
        // 0xe81403b  mov [rsp+0xB0],r13
        // 0xe814043  mov dword ptr [rsp+0xB8],0
        // 0xe81404e  mov dword ptr [rsp+0xC0],0
        // 0xe814059  mov rax,[rsp+0x78]
        // 0xe81405e  mov rax,[rax+8]
        // 0xe814062  mov rcx,r14
        // 0xe814065  mov rdx,r15
        // 0xe814068  mov r8d,2
        // 0xe81406e  mov r9,r12
        // 0xe814071  call qword ptr [0xF99FFA0]
        // 0xe814077  movzx ecx,word ptr [rsp+0x50]
        // 0xe81407c  call 0xE333080
        // 0xe814081  cmp eax,0x13
        // 0xe814084  je short 0xE814030
        // 0xe814086  cdqe
        // 0xe814088  mov word ptr [rbx+rax*2],0xFFFF
        // 0xe81408e  jmp short 0xE814030
        for (uint32_t i = 0; i < temp_byte2; ++i) {
            (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, &murmur, 2, &strDesc2);
            uint16_t val = *reinterpret_cast<uint16_t*>(&murmur);
            int32_t result = sub_e333080(static_cast<uint32_t>(val));
            if (result == 0x13) {
                continue;
            }
            *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(shaderRecord) + 0x80 + result * 2) = 0xFFFF;
        }

    loc_e814090:
        // 0xe814090  xorps xmm0,xmm0
        // 0xe814093  movaps [rsp+0x50],xmm0
        // 0xe814098  mov eax,[rsp+0xA4]
        // 0xe81409f  mov [rsp+0xB0],eax
        // 0xe8140a6  lea r14,[rsp+0x50]
        // 0xe8140ab  lea rdx,[rsp+0xB0]
        // 0xe8140b3  mov rcx,r14
        // 0xe8140b6  mov r8d,4
        // 0xe8140bc  call 0xBC76610
        // 0xe8140c1  mov r8d,[rsp+0x48]
        // 0xe8140c6  mov rcx,r14
        // 0xe8140c9  mov rdx,rdi
        // 0xe8140cc  call 0xBC76610
        // 0xe8140d1  movzx eax,byte ptr [rsp+0x40]
        // 0xe8140d6  mov [rsp+0xB0],al
        // 0xe8140dd  lea rdx,[rsp+0xB0]
        // 0xe8140e5  mov rcx,r14
        // 0xe8140e8  mov r8d,1
        // 0xe8140ee  call 0xBC76610
        // 0xe8140f3  movzx r8d,byte ptr [rsp+0x40]
        // 0xe8140f9  mov rcx,r14
        // 0xe8140fc  mov rdx,rbx
        // 0xe8140ff  call 0xBC76610
        HashMurmur2A finalMurmur{};
        std::memset(&finalMurmur, 0, sizeof(finalMurmur));

        native::bgfx::HashMurmur2A_add(&finalMurmur, &magic, 4);
        native::bgfx::HashMurmur2A_add(&finalMurmur, src_ptr, strDesc2.len);
        native::bgfx::HashMurmur2A_add(&finalMurmur, &shaderRecord->stageCount, 1);
        native::bgfx::HashMurmur2A_add(&finalMurmur, shaderRecord->stageData, shaderRecord->stageCount * 8);

        // 0xe814104..0xe81415c
        // Inline MurmurHash2A finalization replicated exactly from disassembly
        // 0xe814104  imul eax,[rsp+0x54],0x5BD1E995
        // 0xe81410c  mov ecx,eax
        // 0xe81410e  shr ecx,0x18
        // 0xe814111  xor ecx,eax
        // 0xe814113  imul eax,ecx,0x5BD1E995
        // 0xe814119  mov [rsp+0x54],eax
        // 0xe81411d  imul ecx,[rsp+0x50],0x5BD1E995
        // 0xe814125  xor ecx,eax
        // 0xe814127  imul eax,[rsp+0x5C],0x5BD1E995
        // 0xe81412f  mov edx,eax
        // 0xe814131  shr edx,0x18
        // 0xe814134  xor edx,eax
        // 0xe814136  imul eax,edx,0x5BD1E995
        // 0xe81413c  mov [rsp+0x5C],eax
        // 0xe814140  imul ecx,0x5BD1E995
        // 0xe814146  xor ecx,eax
        // 0xe814148  mov eax,ecx
        // 0xe81414a  shr eax,0xD
        // 0xe81414d  xor eax,ecx
        // 0xe81414f  imul eax,0x5BD1E995
        // 0xe814155  mov ecx,eax
        // 0xe814157  shr ecx,0xF
        // 0xe81415a  xor ecx,eax
        // 0xe81415c  mov [rsp+0x50],ecx
        uint32_t eax = finalMurmur.m_nbytes * 0x5BD1E995;
        uint32_t ecx = eax;
        ecx >>= 24;
        ecx ^= eax;
        eax = ecx * 0x5BD1E995;
        ecx = finalMurmur.m_hash * 0x5BD1E995;
        ecx ^= eax;
        eax = finalMurmur.m_nbytesInTail * 0x5BD1E995;
        uint32_t edx = eax;
        edx >>= 24;
        edx ^= eax;
        eax = edx * 0x5BD1E995;
        ecx *= 0x5BD1E995;
        ecx ^= eax;
        eax = ecx;
        eax >>= 13;
        eax ^= ecx;
        ecx = eax * 0x5BD1E995;
        eax = ecx;
        eax >>= 15;
        eax ^= ecx;
        eax *= 0x5EBCA77;
        ecx = eax;
        ecx >>= 19;
        ecx *= 0x1B1;
        ecx &= 0x3FF;

        // 0xe81415c  mov [rsp+0x50],ecx
        // 0xe814160  mov rdx,rbp
        // 0xe814163  mov [rbp+0xA8],ecx
        shaderRecord->hash = ecx;

        // 0xe814170  mov [rsp+0xB0],r13
        // 0xe814178  mov dword ptr [rsp+0xB8],0
        // 0xe814183  mov dword ptr [rsp+0xC0],0
        // 0xe81418e  mov rax,[rsp+0x78]
        // 0xe814193  mov rax,[rax+8]
        // 0xe814197  lea rcx,[rsp+0x78]
        // 0xe81419c  lea r9,[rsp+0xB0]
        // 0xe8141a4  mov r8d,2
        // 0xe8141aa  call qword ptr [0xF99FFA0]
        (*reinterpret_cast<RendererVCall*>(reinterpret_cast<uintptr_t>(rendererInterface1) + 8))(&rendererInterface1, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(shaderRecord) + 0xAE), 2, &strDesc2);

        // 0xe8141b0  movaps xmm6,[rsp+0x1B0]
        // 0xe8141b8  add rsp,0x1C8
        // 0xe8141bf  pop rbx
        // 0xe8141c0  pop rbp
        // 0xe8141c1  pop rdi
        // 0xe8141c2  pop rsi
        // 0xe8141c3  pop r12
        // 0xe8141c5  pop r13
        // 0xe8141c7  pop r14
        // 0xe8141c9  pop r15
        // 0xe8141cb  ret
        return;
    }

    // 0xe8141cc..0xe8141d2
    // Error path: call sub_310610 (STL terminate), int3
    // 0xe8141cc  call 0x310610
    // 0xe8141d1  int3
}

} // namespace native::d3d12


#if 0
0xe81382e  call 0xEBCE390
0xe813848  call 0xEBCE5E0
0xe81385c  call 0xEBCE5E0
0xe81388c  call 0xBC5F110
0xe8138d0  call 0xEBCE390
0xe8138ed  call 0xEBCE5E0
0xe813901  call 0xEBCE5E0
0xe813940  call 0xEBCE390
0xe813965  call 0xEBCE5E0
0xe813979  call 0xEBCE5E0
0xe813a3a  call qword ptr [0xF99FFA0]
0xe813aed  call qword ptr [0xF99FFA0]
0xe813b34  call qword ptr [0xF99FFA0]
0xe813b6e  call qword ptr [0xF99FFA0]
0xe813baa  call qword ptr [0xF99FFA0]
0xe813be6  call qword ptr [0xF99FFA0]
0xe813bef  call 0xBC60100
0xe813c1f  call 0xEBCE5E0
0xe813c38  call 0xBC76610
0xe813d89  call qword ptr [0xF99FFA0]
0xe813db5  call 0xEBCE390
0xe813e2b  call 0xEBCE390
0xe813e65  call 0xEBCE390
0xe813eb5  call 0xEBCE390
0xe813f0f  call qword ptr [0xF99FFA0]
0xe813f40  call qword ptr [0xF99FFA0]
0xe813f77  call qword ptr [0xF99FFA0]
0xe813f96  call 0xEBCE390
0xe813fe3  call qword ptr [0xF99FFA0]
0xe814001  call 0xEBCE430
0xe814071  call qword ptr [0xF99FFA0]
0xe81407c  call 0xE333080
0xe8140bc  call 0xBC76610
0xe8140cc  call 0xBC76610
0xe8140ee  call 0xBC76610
0xe8140ff  call 0xBC76610
0xe8141aa  call qword ptr [0xF99FFA0]
0xe8141cc  call 0x310610
#endif
// LIFT_FN registration (per RENDER_NATIVE_SPEC.md section 1.4)
static native::Footprint sub_e8137b0_footprint(void* this_ptr, uint16_t shaderType, const void* shaderSource, void* unused) {
    (void)this_ptr; (void)shaderType; (void)shaderSource; (void)unused;
    return {};
}
LIFT_FN(sub_e8137b0, "sub_e8137b0", 0xe8137b0, ::native::d3d12::sub_e8137b0, &sub_e8137b0_footprint);
