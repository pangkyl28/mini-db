cmake_minimum_required(VERSION 3.20)

project(mini_db)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(mini-db
    src/main.cpp
)

target_include_directories(mini-db PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)