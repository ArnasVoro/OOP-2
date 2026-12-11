cmake_minimum_required(VERSION 3.16)
project(StudentuPrograma VERSION 1.5 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(studentu_core
    Zmogus.cpp
    Studentas.cpp
    Failai.cpp
    Testavimas.cpp
)

target_include_directories(studentu_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

if(MSVC)
    target_compile_options(studentu_core PRIVATE /W4)
else()
    target_compile_options(studentu_core PRIVATE -Wall -Wextra -Wpedantic)
endif()

add_executable(studentu_programa main.cpp)
target_link_libraries(studentu_programa PRIVATE studentu_core)

include(CTest)
option(BUILD_TESTING "Build unit tests" OFF)

if(BUILD_TESTING)
    find_package(GTest QUIET)

    if(NOT GTest_FOUND)
        include(FetchContent)
        FetchContent_Declare(
            googletest
            URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
        )
        set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
        FetchContent_MakeAvailable(googletest)
    endif()

    add_executable(studentu_tests
        tests/test_studentas.cpp
        tests/test_failai.cpp
        tests/test_grupes.cpp
    )

    target_link_libraries(studentu_tests PRIVATE studentu_core GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(studentu_tests)
endif()
