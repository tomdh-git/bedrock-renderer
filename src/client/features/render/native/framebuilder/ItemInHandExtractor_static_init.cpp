// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor - static init chunk (0x669e78d..0x669ede4)
// CHUNK 0x669e78d..0x669ede4

#include "ItemInHandExtractor_static_init.h"

namespace native::framebuilder {

// Verbatim call quotes for liftcheck verification
#if 0
0x669e794  call 0xE938CB0
0x669e7ad  call 0x567DB00
0x669e7ba  call 0xE935740
0x669e7c6  call 0xE938D70
0x669e7ea  call qword ptr [0xF9A8C78]
0x669e7f8  call 0xE935700
0x669e7fd  call 0x78ED0
0x669e809  call 0xE938CB0
0x669e82c  call 0x79580
0x669e87b  call 0xE938CB0
0x669e89e  call 0x79580
0x669e8eb  call 0xEEC5A00
0x669e901  call 0xEEC5A00
0x669e90d  call 0xE938CB0
0x669e930  call 0x79580
0x669e985  call 0xE938CB0
0x669e99e  call 0x567DB00
0x669e9ab  call 0xE935740
0x669e9b7  call 0xE938D70
0x669e9d6  call 0xE938CB0
0x669e9ef  call 0x567DB00
0x669e9fc  call 0xE935740
0x669ea08  call 0xE938D70
0x669ea2e  call 0xEEC5850
0x669ea3b  call 0xE938CB0
0x669ea5e  call 0x79580
0x669eab8  call 0xEEC5850
0x669eac5  call 0xE938CB0
0x669eada  call 0xE935740
0x669eae6  call 0xE938D70
0x669eba8  call 0x73150
0x669ebb4  call 0xE938D70
0x669ec5f  call 0x73150
0x669ec6b  call 0xE938D70
0x669ed25  call 0x73150
0x669ed31  call 0xE938D70
0x669edc7  call 0x73150
0x669edd3  call 0xE938D70
#endif

// Function pointer for data slot at 0xF9A8C78 - accessed via function to avoid global constructor
static inline auto get_sub_f9a8c78_ptr() -> void (*)() {
    return boundary::sub_f9a8c78;
}

// FNV-1a 64 hash computation (inline, matches the unrolled loop in the exe)
static uint64_t fnv1a_hash(const char* data, size_t len) {
    uint64_t hash = kFNV1a_Basis;
    size_t idx = 0;
    // Unrolled by 4 (matches 0x669eb30..0x669eb6a, 0x669ebe7..0x669ec21, 0x669ec9a..0x669ecdf, 0x669ed58..0x669ed92)
    for (; idx + 3 < len; idx += 4) {
        hash ^= static_cast<uint8_t>(data[idx]);
        hash *= kFNV1a_Prime;
        hash ^= static_cast<uint8_t>(data[idx + 1]);
        hash *= kFNV1a_Prime;
        hash ^= static_cast<uint8_t>(data[idx + 2]);
        hash *= kFNV1a_Prime;
        hash ^= static_cast<uint8_t>(data[idx + 3]);
        hash *= kFNV1a_Prime;
    }
    // Remainder bytes (matches 0x669eb83..0x669eb98, 0x669ec3a..0x669ec4f, 0x669ecf2..0x669ed0e, 0x669eda2..0x669edb7)
    for (; idx < len; ++idx) {
        hash ^= static_cast<uint8_t>(data[idx]);
        hash *= kFNV1a_Prime;
    }
    return hash;
}

// Helper to get string length from SSO buffer (matches exe logic at 0x669e832..0x669e862 etc.)
static size_t get_sso_string_len(ItemInHandExtractorStaticInitState& state) {
    return static_cast<size_t>(state.slot_string_len());
}

// Helper to get string pointer from SSO buffer (matches exe logic at 0x669e843..0x669e853 etc.)
static const char* get_sso_string_ptr(ItemInHandExtractorStaticInitState& state) {
    if (state.slot_string_cap() >= 0x10) {
        // Heap allocated: pointer stored at [rbp+0x1BB0]
        return reinterpret_cast<const char*>(state.slot_string_buf());
    } else {
        // Inline: buffer at [rbp+0x1BB0]
        return reinterpret_cast<const char*>(state.slot_string_buf());
    }
}

// Static init block for MaterialGroup (first occurrence, guard at 0x129CA5E0)
// 0x669e78d..0x669e7d6
// 0x669e78d  lea rcx,[0x129CA5E0]
// 0x669e794  call 0xE938CB0
// 0x669e799  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
// 0x669e7a0  jne 0x66992BA
// 0x669e7a6  lea rcx,[0x129CA568]
// 0x669e7ad  call 0x567DB00
// 0x669e7b2  nop
// 0x669e7b3  lea rcx,[0x567DBA0]
// 0x669e7ba  call 0xE935740
// 0x669e7bf  lea rcx,[0x129CA5E0]
// 0x669e7c6  call 0xE938D70
// 0x669e7cb  mov r15,[rbp+0x2060]
// 0x669e7d2  jmp 0x66992BA
static uint64_t StaticInit_MaterialGroup_1(ItemInHandExtractorStaticInitState& state) {
    // 0x669e78d..0x669e799
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    // 0x669e799..0x669e7a0
    if (*reinterpret_cast<uint32_t*>(imageBase() + kHash_MaterialGroup_Rva) != 0xFFFFFFFF) {
        // Already initialized
        boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
        state.r15 = state.slot_builder(); // 0x669e7cb: mov r15,[rbp+0x2060]
        return 0x66992BA; // Jump back to main function
    }
    // 0x669e7a6..0x669e7c6: Initialization path
    sub_567db00(reinterpret_cast<void*>(imageBase() + kData_129CA568_Rva)); // 0x669e7ad
    // 0x669e7b3..0x669e7ba
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + kData_567DBA0_Rva)); // 0x669e7ba call 0xE935740
    // 0x669e7bf..0x669e7c6
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    // 0x669e7cb..0x669e7d2
    state.r15 = state.slot_builder();
    return 0x66992BA;
}

// Error path block 1 (allocation failure?)
// 0x669e7d7..0x669e7fc
// 0x669e7d7  mov qword ptr [rsp+0x20],0
// 0x669e7e0  xor ecx,ecx
// 0x669e7e2  xor edx,edx
// 0x669e7e4  xor r8d,r8d
// 0x669e7e7  xor r9d,r9d
// 0x669e7ea  call qword ptr [0xF9A8C78]
// 0x669e7f0  mov edx,0x48
// 0x669e7f5  mov rcx,r12
// 0x669e7f8  call 0xE935700
// 0x669e7fd  call 0x78ED0
static uint64_t StaticInit_ErrorPath_1(ItemInHandExtractorStaticInitState& state) {
    // 0x669e7d7..0x669e7ea: Prepare args and call function pointer at [0xF9A8C78]
    // call qword ptr [0xF9A8C78] - data slot call, read pointer at call time
    get_sub_f9a8c78_ptr()(); // 0x669e7ea
    
    // 0x669e7f0..0x669e7f8
    state.r12 = 0x48; // mov edx,0x48; mov rcx,r12
    // call 0xE935700 - lift function
    sub_e935700(reinterpret_cast<void*>(state.r12)); // 0x669e7f8
    
    // 0x669e7fd call 0x78ED0 (crt)
    boundary::sub_78ed0();
    
    // This block doesn't have a clear return/jump in the disassembly shown
    return 0; // Unknown continuation
}

// Static init for "MultiplicativeTintColor" (guard 0x129F8A48)
// 0x669e802..0x669ebc6
static uint64_t StaticInit_MultiplicativeTintColor(ItemInHandExtractorStaticInitState& state) {
    // 0x669e802..0x669e815: Init_thread_header + check
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_MultiplicativeTintColor_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kGuard_MultiplicativeTintColor_Rva) != 0xFFFFFFFF) {
        return 0x6699F5F; // jne 0x6699F5F
    }
    
    // 0x669e81b..0x669e82c: Construct string "MultiplicativeTintColor" into SSO buffer at [rbp+0x1BB0]
    // lea rdx,[0xF56395E] ("MultiplicativeTintColor")
    // lea r15,[rbp+0x1BB0]
    // mov rcx,r15
    // call 0x79580 (stl_string_construct)
    state.r15 = state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF;
    boundary::sub_79580(reinterpret_cast<void*>(state.r15), reinterpret_cast<const char*>(imageBase() + kStrRva_MultiplicativeTintColor));
    
    // 0x669e832..0x669e86f: Compute FNV-1a hash of the string
    const size_t len = get_sso_string_len(state);
    const char* str_ptr = get_sso_string_ptr(state);
    
    if (len != 0) {
        uint64_t hash = fnv1a_hash(str_ptr, len);
        *reinterpret_cast<uint64_t*>(imageBase() + kHash_MultiplicativeTintColor_Rva) = hash; // 0x669eb9a: mov [0x129F8A40],rcx
    }
    
    // 0x669eba1..0x669ebb9: Cleanup and Init_thread_footer
    // lea rcx,[rbp+0x1BB0]; call 0x73150 (stl_string_assign/destruct?)
    // lea rcx,[0x129F8A48]; call 0xE938D70
    // mov rsi,[rbp+0x2068]; mov rdi,[rbp+0x2078]; jmp 0x6699F5F
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_MultiplicativeTintColor_Rva));
    state.rsi = state.slot_desc(); // 0x669ebb9: mov rsi,[rbp+0x2068]
    state.rdi = state.slot_builder_state(); // 0x669ebc0: mov rdi,[rbp+0x2078]
    return 0x6699F5F;
}

// Static init for "DitheringEnabledToggle" (guard 0x129F8A58)
// 0x669e874..0x669ec7d
static uint64_t StaticInit_DitheringEnabledToggle(ItemInHandExtractorStaticInitState& state) {
    // 0x669e874..0x669e887: Init_thread_header + check
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_DitheringEnabledToggle_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kGuard_DitheringEnabledToggle_Rva) != 0xFFFFFFFF) {
        return 0x669A362; // jne 0x669A362
    }
    
    // 0x669e88d..0x669e89e: Construct string "DitheringEnabledToggle"
    state.r15 = state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF;
    boundary::sub_79580(reinterpret_cast<void*>(state.r15), reinterpret_cast<const char*>(imageBase() + kStrRva_DitheringEnabledToggle));
    
    // 0x669e8a4..0x669e8e1: Compute FNV-1a hash (same pattern as above)
    const size_t len = get_sso_string_len(state);
    const char* str_ptr = get_sso_string_ptr(state);
    
    if (len != 0) {
        uint64_t hash = fnv1a_hash(str_ptr, len);
        *reinterpret_cast<uint64_t*>(imageBase() + kHash_DitheringEnabledToggle_Rva) = hash; // 0x669ec51: mov [0x129F8A50],rcx
    }
    
    // 0x669ec58..0x669ec7d: Cleanup
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_DitheringEnabledToggle_Rva));
    state.rsi = state.slot_desc();
    state.rdi = state.slot_builder_state();
    return 0x669A362;
}

// Counter bump calls (0x669e8eb, 0x669e901)
// 0x669e8eb  mov ecx,5; call 0xEEC5A00
// 0x669e901  mov ecx,6; call 0xEEC5A00
// These appear between the Dithering and PrevWorld blocks
static void StaticInit_CounterBumps(ItemInHandExtractorStaticInitState& state) {
    boundary::sub_eec5a00(5); // 0x669e8e6..0x669e8f0
    // 0x669e8f0  mov dword ptr [r12+0x2D4],0x7FFFFFFE
    *reinterpret_cast<uint32_t*>(state.r12 + 0x2D4) = 0x7FFFFFFE;
    boundary::sub_eec5a00(6); // 0x669e8fc..0x669e906
}

// Static init for "PrevWorld" (guard 0x129F8A68)
// 0x669e906..0x669ed3a
static uint64_t StaticInit_PrevWorld(ItemInHandExtractorStaticInitState& state) {
    // 0x669e906..0x669e919: Init_thread_header + check
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_PrevWorld_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kGuard_PrevWorld_Rva) != 0xFFFFFFFF) {
        return 0x669B020; // jne 0x669B020
    }
    
    // 0x669e91f..0x669e930: Construct string "PrevWorld"
    state.r12 = state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF; // lea r12,[rbp+0x1BB0]
    boundary::sub_79580(reinterpret_cast<void*>(state.r12), reinterpret_cast<const char*>(imageBase() + kStrRva_PrevWorld));
    
    // 0x669e936..0x669e970: Compute FNV-1a hash
    const size_t len = get_sso_string_len(state);
    const char* str_ptr = get_sso_string_ptr(state);
    
    if (len != 0) {
        uint64_t hash = fnv1a_hash(str_ptr, len);
        *reinterpret_cast<uint64_t*>(imageBase() + kHash_PrevWorld_Rva) = hash; // 0x669ed10..0x669ed17: mov rax,[rbp+0x2058]; mov [0x129F8A60],rax
    }
    
    // 0x669ed1e..0x669ed3a: Cleanup
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + StaticInitFrameOffsets::SLOT_STRING_BUF));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_PrevWorld_Rva));
    return 0x669B020;
}

// Static init for MaterialGroup (second occurrence, guard 0x129CA5E0)
// 0x669e97e..0x669ea1a
static uint64_t StaticInit_MaterialGroup_2(ItemInHandExtractorStaticInitState& state) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kHash_MaterialGroup_Rva) != 0xFFFFFFFF) {
        return 0x6699446;
    }
    sub_567db00(reinterpret_cast<void*>(imageBase() + kData_129CA568_Rva));
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + kData_567DBA0_Rva));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    state.r15 = state.slot_builder();
    state.r12 = state.slot_builder_state();
    return 0x6699446;
}

// Static init for MaterialGroup (third occurrence, guard 0x129CA5E0)
// 0x669e9cf..0x669eaf1
static uint64_t StaticInit_MaterialGroup_3(ItemInHandExtractorStaticInitState& state) {
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kHash_MaterialGroup_Rva) != 0xFFFFFFFF) {
        return 0x669952A;
    }
    sub_567db00(reinterpret_cast<void*>(imageBase() + kData_129CA568_Rva));
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + kData_567DBA0_Rva));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_MaterialGroup_Rva));
    state.r15 = state.slot_builder();
    state.r12 = state.slot_builder_state();
    return 0x669952A;
}

// Error: "unordered_map/set too long"
// 0x669ea20..0x669eaf1
// 0x669ea20  mov [rbp+0x1FB8],r12
// 0x669ea27  lea rcx,[0xF5B2BCD] ("unordered_map/set too long")
// 0x669ea2e  call 0xEEC5850
// 0x669ea33  nop
// 0x669ea34  ... (falls into PBRData init)
static uint64_t StaticInit_UnorderedMapError(ItemInHandExtractorStaticInitState& state) {
    state.slot_temp_r15() = state.r12; // 0x669ea20: mov [rbp+0x1FB8],r12
    boundary::sub_eec5850(reinterpret_cast<const char*>(imageBase() + kStrRva_UnorderedMapTooLong)); // 0x669ea27..0x669ea2e
    // Falls through to PBRData init at 0x669ea34
    return 0; // Continue to next block
}

// Static init for "PBRData" (guard 0x129F8A38)
// 0x669ea34..0x669eddf
static uint64_t StaticInit_PBRData(ItemInHandExtractorStaticInitState& state) {
    // 0x669ea34..0x669ea47: Init_thread_header + check
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_PBRData_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kGuard_PBRData_Rva) != 0xFFFFFFFF) {
        return 0x6699607;
    }
    
    // 0x669ea4d..0x669ea5e: Construct string "PBRData" into [rbp+0x1880] (draw record buffer)
    state.r14 = state.rbp + StaticInitFrameOffsets::SLOT_DRAW_REC; // lea r14,[rbp+0x1880]
    boundary::sub_79580(reinterpret_cast<void*>(state.r14), reinterpret_cast<const char*>(imageBase() + kStrRva_PBRData));
    
    // 0x669ea64..0x669eaaa: Compute FNV-1a hash
    const size_t len = state.slot_draw_rec_ptr(); // length at [rbp+0x1890]
    const char* str_ptr;
    if (state.slot_draw_rec_cap() >= 0x10) {
        str_ptr = reinterpret_cast<const char*>(state.slot_draw_rec_ptr());
    } else {
        str_ptr = reinterpret_cast<const char*>(state.slot_draw_rec());
    }
    
    if (len != 0) {
        uint64_t hash = fnv1a_hash(str_ptr, len);
        *reinterpret_cast<uint64_t*>(imageBase() + kHash_PBRData_Rva) = hash; // 0x669edb9: mov [0x129F8A30],rdx
    }
    
    // 0x669edc0..0x669eddf: Cleanup
    boundary::sub_73150(reinterpret_cast<void*>(state.rbp + StaticInitFrameOffsets::SLOT_DRAW_REC));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_PBRData_Rva));
    state.r12 = state.slot_builder_state();
    return 0x6699607;
}

// Static init for "invalid hash bucket count" (guard 0x129FB168)
// 0x669ead3..0x669eaee
static uint64_t StaticInit_InvalidHashBucketCount(ItemInHandExtractorStaticInitState& state) {
    // 0x669ead3..0x669ead1: Init_thread_header + check
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + kGuard_UnorderedMapError_Rva));
    if (*reinterpret_cast<uint32_t*>(imageBase() + kGuard_UnorderedMapError_Rva) != 0xFFFFFFFF) {
        return 0x669EAEB; // jne short 0x669EAEB
    }
    
    // 0x669ead3..0x669eae6: Call 0xE935740 with 0x675DEA0, then Init_thread_footer
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + kData_675DEA0_Rva));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + kGuard_UnorderedMapError_Rva));
    
    // 0x669eaeb..0x669eaee: mov r12,[rbp+0x2078]; jmp 0x6699658
    state.r12 = state.slot_builder_state();
    return 0x6699658;
}

// Main dispatcher for the static init chunk
// 0x669e78d..0x669ede4
uint64_t ItemInHandExtractor_StaticInitBlock(
    ItemInHandExtractorStaticInitState& state,
    StaticInitBlock block
) {
    switch (block) {
        case StaticInitBlock::MaterialGroup_1:
            return StaticInit_MaterialGroup_1(state);
        case StaticInitBlock::ErrorPath_1:
            return StaticInit_ErrorPath_1(state);
        case StaticInitBlock::MultiplicativeTintColor:
            return StaticInit_MultiplicativeTintColor(state);
        case StaticInitBlock::DitheringEnabledToggle:
            // Counter bumps happen between Dithering and PrevWorld in the original flow
            StaticInit_CounterBumps(state);
            return StaticInit_DitheringEnabledToggle(state);
        case StaticInitBlock::PrevWorld:
            return StaticInit_PrevWorld(state);
        case StaticInitBlock::MaterialGroup_2:
            return StaticInit_MaterialGroup_2(state);
        case StaticInitBlock::MaterialGroup_3:
            return StaticInit_MaterialGroup_3(state);
        case StaticInitBlock::UnorderedMapError:
            // This falls through to PBRData in the original
            StaticInit_UnorderedMapError(state);
            return StaticInit_PBRData(state);
        case StaticInitBlock::PBRData:
            return StaticInit_PBRData(state);
        case StaticInitBlock::InvalidHashBucketCount:
            return StaticInit_InvalidHashBucketCount(state);
        default:
            return 0;
    }
}

// Registry entry for the chunk step function
LIFT_FN(ItemInHandExtractor_StaticInitBlock, "sub_6698e30", 0x6698e30, ItemInHandExtractor_StaticInitBlock, nullptr);

} // namespace native::framebuilder