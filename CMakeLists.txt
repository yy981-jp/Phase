cmake_minimum_required(VERSION 3.20...4.1)
project(ps) # Phase
add_compile_options(-fdiagnostics-color=always)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/build)

add_compile_definitions(
	_WIN32_WINNT=0x0A00
)

add_subdirectory(host)
add_subdirectory(node)
