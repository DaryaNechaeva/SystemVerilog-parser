cmake_minimum_required(VERSION 3.15)
project(SystemVerilog-parser)

set(CMAKE_CXX_STANDARD 17)

add_subdirectory(antlr4/runtime/Cpp)

set(SOURCES
    src/lib/main.cpp
    src/generated/SystemVerilogLexer.cpp
    src/generated/SystemVerilogParser.cpp
    src/generated/SystemVerilogPreParser.cpp
    src/generated/SystemVerilogParserBaseListener.cpp
    src/generated/SystemVerilogParserListener.cpp
    src/generated/SystemVerilogPreParserBaseListener.cpp
    src/generated/SystemVerilogPreParserListener.cpp
)

add_executable(sv-parser ${SOURCES})

target_include_directories(sv-parser PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src/lib
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/include/sv-parser
    ${CMAKE_CURRENT_SOURCE_DIR}/src/generated
    ${CMAKE_CURRENT_SOURCE_DIR}/antlr4/runtime/Cpp/runtime/src
)

target_link_libraries(sv-parser PRIVATE antlr4_static)

message(STATUS "Include directories:")
message(STATUS "  - ${CMAKE_CURRENT_SOURCE_DIR}/include/sv-parser")
message(STATUS "  - ${CMAKE_CURRENT_SOURCE_DIR}/antlr4/runtime/Cpp/runtime/src")