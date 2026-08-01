cmake_minimum_required(VERSION 3.15)
project(MyList)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(MyList
    realise_mylist/main.cpp
    realise_mylist/mylist.cpp
)
