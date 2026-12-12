cmake_minimum_required(VERSION 4.4)
project(9__)

set(CMAKE_CXX_STANDARD 20)

file(GLOB CPP_FILES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

foreach(SOURCE_FILE IN LISTS CPP_FILES)
    file(SIZE "${SOURCE_FILE}" SOURCE_SIZE)
    if(SOURCE_SIZE EQUAL 0)
        continue()
    endif()

    get_filename_component(TARGET_NAME "${SOURCE_FILE}" NAME_WE)
    string(REGEX REPLACE "[^A-Za-z0-9_]+" "_" TARGET_NAME "${TARGET_NAME}")
    string(REGEX REPLACE "_+$" "" TARGET_NAME "${TARGET_NAME}")

    if(TARGET_NAME STREQUAL "")
        set(TARGET_NAME "program")
    endif()

    set(UNIQUE_TARGET_NAME "${TARGET_NAME}")
    set(TARGET_NUMBER 2)
    while(TARGET "${UNIQUE_TARGET_NAME}")
        set(UNIQUE_TARGET_NAME "${TARGET_NAME}_${TARGET_NUMBER}")
        math(EXPR TARGET_NUMBER "${TARGET_NUMBER} + 1")
    endwhile()

    add_executable("${UNIQUE_TARGET_NAME}" "${SOURCE_FILE}")
endforeach()
