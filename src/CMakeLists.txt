file(GLOB HVMM_HEADER_LIST
  CONFIGURE_DEPENDS "${hvmm_SOURCE_DIR}/include/hvmm/*.hpp")

add_library(hvmm_library lib.cpp ${HVMM_HEADER_LIST})
target_link_libraries(
  hvmm_library
  PUBLIC nlohmann_json "${MS_LINK_LIBRARIES}"
)
target_include_directories(hvmm_library PUBLIC ../include)
target_compile_features(hvmm_library PUBLIC cxx_std_23)
