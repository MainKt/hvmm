find_program(CLANG_FORMAT_EXE clang-format)
if(NOT CLANG_FORMAT_EXE)
    message(WARNING
      "clang-format not found. 'format' target will be unavailable.")
else()
  set(CLANG_FORMAT_FILE "${CMAKE_SOURCE_DIR}/.clang-format")

  if(NOT EXISTS "${CLANG_FORMAT_FILE}")
        file(WRITE
          "${CLANG_FORMAT_FILE}"
          "BasedOnStyle: WebKit\nColumnLimit: 80")
        message(STATUS "Generated .clang-format  at ${CLANG_FORMAT_FILE}")
  endif()

  set(FORMAT_DIRS
    "${CMAKE_SOURCE_DIR}/apps"
    "${CMAKE_SOURCE_DIR}/src"
    "${CMAKE_SOURCE_DIR}/include"
    "${CMAKE_SOURCE_DIR}/tests"
  )

  set(SOURCE_FILES "")
  foreach(DIR ${FORMAT_DIRS})
    file(GLOB_RECURSE DIR_FILES CONFIGURE_DEPENDS
      "${DIR}/*.h"
      "${DIR}/*.hpp"
      "${DIR}/*.c"
      "${DIR}/*.cpp"
    )
    list(APPEND SOURCE_FILES ${DIR_FILES})
  endforeach()

  add_custom_target(format
    COMMAND ${CLANG_FORMAT_EXE} -style=file -i --verbose ${SOURCE_FILES}
    COMMENT "Formatting source files with clang-format"
    DEPENDS ${SOURCE_FILES}
    VERBATIM
  )
endif()
