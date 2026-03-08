cmake_minimum_required(VERSION 3.20)

project(pch_demo)

set(CMAKE_CXX_STANDARD 20)

# Collect all source files
file(GLOB SRC_FILES
    *.cpp
)

# -------- WITHOUT PCH --------
add_executable(test_no_pch ${SRC_FILES})

target_include_directories(test_no_pch
    PRIVATE include
)

# -------- WITH PCH --------
add_executable(test_with_pch ${SRC_FILES})

target_include_directories(test_with_pch
    PRIVATE include
)

target_precompile_headers(test_with_pch
    PRIVATE pch.hpp
)
