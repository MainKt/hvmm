FetchContent_Declare(
  doctest
  GIT_REPOSITORY  https://github.com/doctest/doctest
  GIT_TAG         v2.4.12
  GIT_SHALLOW     TRUE
)
FetchContent_MakeAvailable(doctest)

add_executable(test_hvmm test_hvmm.cpp)
target_compile_features(test_hvmm PRIVATE cxx_std_23)
target_link_libraries(
  test_hvmm
  PUBLIC "${MS_LINK_LIBRARIES}"
  PRIVATE hvmm_library doctest
)

add_test(NAME test_hvmm_test COMMAND test_hvmm)
