cmake_minimum_required(VERSION 3.16)
project(learn_cpp CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0 -Wall -Wextra")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -DNDEBUG")

# Enable testing
enable_testing()

# Add subdirectories for each numbered module (##_*/ format)
file(GLOB MODULE_DIRS "${CMAKE_CURRENT_SOURCE_DIR}/[0-9][0-9]_*")
foreach(MODULE_DIR ${MODULE_DIRS})
    if(IS_DIRECTORY ${MODULE_DIR})
        get_filename_component(MODULE_NAME ${MODULE_DIR} NAME)
        # Set module-specific build directory
        set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${MODULE_DIR}/build")
        set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${MODULE_DIR}/build")
        set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${MODULE_DIR}/build")
        add_subdirectory(${MODULE_NAME})
    endif()
endforeach()
