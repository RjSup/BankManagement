cmake_minimum_required(VERSION 3.16)
project(BankSystem VERSION 1.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include header files
include_directories(include)

# Gather all .cpp files automatically
file(GLOB SOURCES
    src/*.cpp
    main.cpp
)

# Create the executable
add_executable(BankSystem ${SOURCES})

# Optional: enable compiler warnings
if (MSVC)
    target_compile_options(BankSystem PRIVATE /W4 /permissive-)
else()
    target_compile_options(BankSystem PRIVATE -Wall -Wextra -pedantic)
endif()

