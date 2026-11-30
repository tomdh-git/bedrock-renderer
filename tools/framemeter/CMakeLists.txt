cmake_minimum_required(VERSION 3.24)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
set(CMAKE_POLICY_DEFAULT_CMP0091 NEW)
project(FrameMeter LANGUAGES C CXX)

if(NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
  message(FATAL_ERROR "FrameMeter is x64 only")
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# The client's vendored MinHook when this folder sits inside BlueySenseV2, a download otherwise (the mirror repo).
set(FM_MINHOOK_LOCAL "${CMAKE_CURRENT_SOURCE_DIR}/../../external/minhook")
if(EXISTS "${FM_MINHOOK_LOCAL}/CMakeLists.txt")
  add_subdirectory("${FM_MINHOOK_LOCAL}" "${CMAKE_BINARY_DIR}/minhook" EXCLUDE_FROM_ALL)
else()
  include(FetchContent)
  FetchContent_Declare(minhook GIT_REPOSITORY https://github.com/TsudaKageyu/minhook.git GIT_TAG v1.3.4)
  FetchContent_MakeAvailable(minhook)
endif()

file(GLOB_RECURSE FM_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
add_library(FrameMeter SHARED ${FM_SOURCES})
target_include_directories(FrameMeter PRIVATE src)
target_compile_definitions(FrameMeter PRIVATE WIN32_LEAN_AND_MEAN NOMINMAX UNICODE _UNICODE)
target_compile_options(FrameMeter PRIVATE /W4 /GR- /utf-8)
target_link_libraries(FrameMeter PRIVATE minhook d3d12 dxgi d3dcompiler gdi32 user32 shell32 ole32 psapi)
