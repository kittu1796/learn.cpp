# CMakeLists.txt for submodule

# Add include directories for this module
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# Source files for this module - automatically find all .cpp files
file(GLOB SOURCES "src/*.cpp")

# Get the submodule name from the directory name
get_filename_component(SUBMODULE_NAME ${CMAKE_CURRENT_SOURCE_DIR} NAME)

# Create executable with submodule name
add_executable(${SUBMODULE_NAME} ${SOURCES})
