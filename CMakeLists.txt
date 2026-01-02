cmake_minimum_required(VERSION 3.15)

set(PROJECT_NAME id_generator)
project(${PROJECT_NAME} C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_C_FLAGS "-g -Wall")
set(CMAKE_CXX_FLAGS "-g -Wall")

add_library(id_lib STATIC src/common/id_generator.c)

enable_testing()
add_subdirectory(third_party/googletest)

include_directories(${CMAKE_SOURCE_DIR}/include)
include_directories(${CMAKE_SOURCE_DIR}/third_party/googletest/googletest/include)
# include(FetchContent)
# FetchContent_Declare(
#     googletest
#     GIT_REPOSITORY https://github.com/google/googletest.git
#     GIT_TAG release-1.12.1  # 使用稳定版本
# )
# FetchContent_MakeAvailable(googletest)

include(GoogleTest)
add_executable(test_id_generator
    tests/test_id_generator.cc)

gtest_discover_tests(test_${PROJECT_NAME}
    TEST_PREFIX "test_"
    TEST_SUFFIX ""
    DISCOVERY_MODE PRE_TEST
)

target_link_libraries(test_id_generator
    id_lib
    gtest_main)

add_custom_target(run_tests
    COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure
    DEPENDS test_id_generator
    COMMENT "Running tests...")
