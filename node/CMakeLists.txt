file(GLOB_RECURSE SOURCES src/*.cpp ../shared/*.cpp)

add_executable(psn ${SOURCES})



find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL2 REQUIRED sdl2)

target_include_directories(psn PRIVATE
    ${SDL2_INCLUDE_DIRS}
)

target_link_libraries(psn PRIVATE
    ${SDL2_LIBRARIES}
)

target_compile_options(psn PRIVATE
    $<$<CONFIG:Release>:-O3>
    $<$<CONFIG:RelWithDebInfo>:-O3 -g>
)
