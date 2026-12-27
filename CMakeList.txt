cmake_minimum_required(VERSION 3.20)
project(DragClickMod)

include(FetchContent)
FetchContent_Declare(
  preloader
  GIT_REPOSITORY https://github.com/LiteLDev/preloader-android.git
  GIT_TAG v0.2.2
)
FetchContent_MakeAvailable(preloader)

add_library(DragClickMod SHARED src/main.cpp src/DragClickMod.cpp)
target_link_libraries(DragClickMod PRIVATE preloader)
set_target_properties(DragClickMod PROPERTIES OUTPUT_NAME "DragClickMod")
