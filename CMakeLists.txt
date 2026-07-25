cmake_minimum_required(VERSION 3.20)
project(DataStructures LANGUAGES C CXX)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG        v1.16.0
)
FetchContent_MakeAvailable(googletest)

if(MSVC)
    add_compile_options(/utf-8)
endif()

enable_testing()
include(GoogleTest)

function(add_ds_test target_name)
    add_executable(${target_name} ${ARGN})
    target_include_directories(${target_name} PRIVATE ${CMAKE_SOURCE_DIR}/include)
    target_link_libraries(${target_name} PRIVATE GTest::gtest_main)
    gtest_discover_tests(${target_name}
        DISCOVERY_MODE PRE_TEST
        TEST_PREFIX "${target_name}."
    )
endfunction()

add_ds_test(main include/main.cpp)
add_ds_test(test_option		tests/option_test.cpp)
add_ds_test(test_array		tests/array_test.cpp)
# add_ds_test(test_01_assertions   tests/01_assertions.cpp)
# add_ds_test(test_02_fixtures     tests/02_fixtures.cpp)
# add_ds_test(test_03_parameterized tests/03_parameterized.cpp)
# add_ds_test(test_04_exceptions   tests/04_exceptions.cpp)
