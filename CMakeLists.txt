cmake_minimum_required(VERSION 3.20)

project(MiniShell
    VERSION 0.1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

add_executable(minishell
    src/main.c
    src/pipeline.c
    src/inputLoop.c
    src/parser.c
    src/signalHandler.c
)

target_include_directories(minishell
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(minishell
    PRIVATE
        $<$<C_COMPILER_ID:MSVC>:/W4>
        $<$<NOT:$<C_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic -fsanitize=address,undefined -fno-omit-frame-pointer>
)

target_link_options(minishell
    PRIVATE
        $<$<NOT:$<C_COMPILER_ID:MSVC>>:-fsanitize=address,undefined>
)