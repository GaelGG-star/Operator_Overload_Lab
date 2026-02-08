cmake_minimum_required(VERSION 4.0)
project(Operator_Overload_Lab)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Operator_Overload_Lab
        BankAccount.cpp
        BankAccount.h
        main.cpp)
