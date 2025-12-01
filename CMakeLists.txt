cmake_minimum_required(VERSION 3.26 FATAL_ERROR)
project(gemboy LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5)

include(FetchContent)

set(SDL_STATIC ON)
set(SDL_SHARED OFF)
FetchContent_Declare(
    sdl3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL
    GIT_TAG release-3.2.26    
)
FetchContent_MakeAvailable(sdl3)

set(glew-cmake_BUILD_SHARED NO)
FetchContent_Declare(
    glew-cmake
    GIT_REPOSITORY https://github.com/Perlmint/glew-cmake
    GIT_TAG glew-cmake-2.2.0
)
FetchContent_MakeAvailable(glew-cmake)

add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE SDL3::SDL3 libglew_static)