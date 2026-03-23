cmake_minimum_required(VERSION 3.5)
project(dalap)
file(GLOB_RECURSE dalap_src
"src/*.cpp"
"src/*/*.cpp"
)
add_executable(dalap ${dalap_src})
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -O2")
set(CMAKE_BINARY_DIR "../bin")
set(EXECUTABLE_OUTPUT_PATH ${CMAKE_BINARY_DIR})