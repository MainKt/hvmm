cmake_minimum_required(VERSION 3.31...4.0)

project(
  hvmm
  VERSION 0.1
  DESCRIPTION "A CLI Virtual Machine manager for Windows"
  LANGUAGES CXX
)

if("${CMAKE_GENERATOR_PLATFORM}" MATCHES "x64|amd64|" OR "${TARGET_PLATFORM}" MATCHES "x64|amd64|")
    set(TARGET_PLATFORM "x64")
    set(TEST_DISTRO_PLATFORM "amd64")
else()
    message(FATAL_ERROR "Unsupported platform: ${CMAKE_GENERATOR_PLATFORM}")
endif()

if (${TARGET_PLATFORM} STREQUAL "x64")
    add_compile_definitions(_AMD64_)
endif()

if (CMAKE_PROJECT_NAME STREQUAL PROJECT_NAME)
  set(CMAKE_CXX_STANDARD 23 CACHE STRING "The C++ standard to use")
  set(CMAKE_CXX_STANDARD_REQUIRED ON)
  set(CMAKE_CXX_EXTENSIONS OFF)

  include(CTest)
endif()

include(FetchContent)

FetchContent_Declare(
  json
  GIT_REPOSITORY  https://github.com/nlohmann/json
  GIT_TAG         v3.12.0
  GIT_SHALLOW     TRUE
)
FetchContent_MakeAvailable(json)

set(MS_LINK_LIBRARIES RuntimeObject.lib computecore.lib computenetwork.lib)

add_subdirectory(src)
add_subdirectory(apps)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/cmake")
include(Format)

if ((CMAKE_PROJECT_NAME STREQUAL PROJECT_NAME OR HVMM_BUILD_TESTING)
  AND BUILD_TESTING)
  add_subdirectory(tests)
endif()
