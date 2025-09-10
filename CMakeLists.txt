cmake_minimum_required(VERSION 4.0)
project(Create)

set(CMAKE_CXX_STANDARD 20)

add_executable(Create src/main.cpp
        src/menu.cpp
        include/menu.h
        src/folder.cpp
        include/folder.h
        src/env.cpp
        include/env.h)
