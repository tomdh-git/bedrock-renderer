## NEXT
DONE - chunk 3 lift complete

## Completed
- Header `sub_66117f0_chunk3.h` with constants, Chunk3State struct, layout static_assert
- Source `sub_66117f0_chunk3.cpp` with LIFT marker, CHUNK marker, verbatim call quotes in `#if 0`
- Chunk entry (0x6614791..0x66147BD) implemented
- Main control flow through inner switches at 0xF2BF270, 0xF2BF240, 0xF2BF250, 0xF2BF280, 0xF2BF290
- Fixed C++ syntax errors (missing braces, label issues, redeclarations, unmatched '{')
- liftcheck --range passes
- C++ compilation succeeds (MSVC 2022)