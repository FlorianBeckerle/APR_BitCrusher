cmake_minimum_required(VERSION 4.0)
project(APR_BitCrusher)

set(CMAKE_CXX_STANDARD 20)

add_executable(APR_BitCrusher main.cpp
        Bitcrusher.cpp
        Bitcrusher.h)
