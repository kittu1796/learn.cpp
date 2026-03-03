# CMakeLists.txt for 00_books/basic module

# Add include directories for this module
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# Source files for this module
set(BASIC_SOURCES
    src/main.cpp
)

# Create executable
add_executable(learn_cpp_basic ${BASIC_SOURCES})
