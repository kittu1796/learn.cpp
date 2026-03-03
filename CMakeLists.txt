cmake_minimum_required(VERSION 3.16)
project(learn_cpp CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0 -Wall -Wextra")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -DNDEBUG")

# Enable testing
enable_testing()

# Add subdirectories for each numbered module (NN_*/ format)
# Each module contains submodules (e.g., 00_template/basic/)
file(GLOB MODULE_DIRS "${CMAKE_CURRENT_SOURCE_DIR}/[0-9][0-9]_*")
foreach(MODULE_DIR ${MODULE_DIRS})
    if(IS_DIRECTORY ${MODULE_DIR})
        get_filename_component(MODULE_NAME ${MODULE_DIR} NAME)

        # Iterate through submodules within each module
        file(GLOB SUBMODULE_DIRS "${MODULE_DIR}/*")
        foreach(SUBMODULE_DIR ${SUBMODULE_DIRS})
            if(IS_DIRECTORY ${SUBMODULE_DIR})
                get_filename_component(SUBMODULE_NAME ${SUBMODULE_DIR} NAME)

                # Only process if it contains a CMakeLists.txt
                if(EXISTS "${SUBMODULE_DIR}/CMakeLists.txt")
                    # Set module-specific build directory
                    set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${SUBMODULE_DIR}/build")
                    set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${SUBMODULE_DIR}/build")
                    set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${SUBMODULE_DIR}/build")
                    add_subdirectory("${MODULE_NAME}/${SUBMODULE_NAME}" "${MODULE_DIR}/build/${SUBMODULE_NAME}")
                endif()
            endif()
        endforeach()
    endif()
endforeach()
