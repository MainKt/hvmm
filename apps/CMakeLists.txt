add_executable(hvmm hvmm.cpp)
target_compile_features(hvmm PRIVATE cxx_std_23)
target_link_libraries(hvmm PRIVATE hvmm_library nlohmann_json)
