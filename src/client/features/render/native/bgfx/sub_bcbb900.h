#pragma once


namespace native {
    // Boundary functions
    void sub_73150(void* a1);
    void sub_79580(void* a1, const char* a2);
    void sub_e938cb0(void* a1);
    void sub_e938d70(void* a1);
    void sub_e935700(void* a1, void* a2);

    // Lifted callees
    void sub_5668ac0(void* a1, void* a2, void* a3);
    void sub_bcbade0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);
    void* sub_e86b370(void* a1, void* a2, void* a3);
    void sub_567c8b0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
    void sub_5679db0(void* a1, void* a2, void* a3);

    // Target function - 12 parameters (RCX,RDX,R8,R9 + 8 stack)
    void sub_bcbb900(
        void* a1, void* a2, void* a3, void* a4, void* a5, void* a6,
        void* a7, void* a8, void* a9, void* a10, void* a11, void* a12
    );
} // namespace native