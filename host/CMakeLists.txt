file(GLOB_RECURSE SOURCES src/*.cpp ../shared/*.cpp)

add_executable(psh ${SOURCES})

target_link_libraries(psh PRIVATE
	ws2_32
)

target_compile_options(psh PRIVATE
    $<$<CONFIG:Release>:-O3>
    $<$<CONFIG:RelWithDebInfo>:-O3 -g>
)
