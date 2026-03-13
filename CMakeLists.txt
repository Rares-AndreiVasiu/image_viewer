cmake_minimum_required(VERSION 3.13)

project(sdl2_example C)

find_package(PkgConfig REQUIRED)

pkg_check_modules(SDL2 REQUIRED sdl2)

add_executable(main main.c)

target_include_directories(main PRIVATE ${SDL2_INCLUDE_DIRS})

target_include_directories(main  PUBLIC ${CMAKE_SOURCE_DIR}/include)


target_link_libraries(main PRIVATE ${SDL2_LIBRARIES})

target_compile_options(main PRIVATE ${SDL2_CFLAGS_OTHER})

target_compile_options(main PRIVATE ${SDL2_CFLAGS})

target_compile_options(main PRIVATE -Wall -Wextra)

