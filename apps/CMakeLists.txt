add_executable(hvmm hvmm.cpp cli.hpp)
target_compile_features(hvmm PRIVATE cxx_std_23)
target_link_libraries(
  hvmm
  PUBLIC "${MS_LINK_LIBRARIES}"
  PRIVATE hvmm_library nlohmann_json
)
