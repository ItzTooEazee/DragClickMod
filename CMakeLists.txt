cmake_minimum_required(VERSION 3.20)
project(DragClickMod)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

FetchContent_Declare(
  preloader
  GIT_REPOSITORY https://github.com/LiteLDev/preloader-android.git
  GIT_TAG 0.2.2
)

FetchContent_MakeAvailable(preloader)

add_library(DragClickMod SHARED
  src/main.cpp
  src/DragClick.cpp
  src/Config.cpp
)

target_include_directories(DragClickMod PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_link_libraries(DragClickMod PRIVATE
  preloader
)

target_compile_definitions(DragClickMod PRIVATE
  MOD_NAME="DragClickMod"
  MOD_VERSION="1.0.0"
)
