cmake_minimum_required(VERSION 3.50)

project(PhysKit VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(BUILD_SHARED "Build shared libraries" OFF)

include(cmake/CompilerOptions.cmake)

# subs
add_subdirectory(cpp)
add_subdirectory(apps)

# messages
message(STATUS "Project: ${PROJECT_NAME}")
message(STATUS "Source: ${CMAKE_SOURCE_DIR}")
message(STATUS "Current source: ${CMAKE_CURRENT_SOURCE_DIR}")
message(STATUS "Build: ${CMAKE_BINARY_DIR}")
message(STATUS "Current build: ${CMAKE_CURRENT_BINARY_DIR}")


# OLD CODE
#add_library(physkit cpp/mechanics.cpp cpp/relativity.cpp)
# add_library(physkit STATIC
#	cpp/mechanics.cpp
#	cpp/relativity.cpp)

# add_library(physkit SHARED
#	cpp/mechanics.cpp
#	cpp/relativity.cpp)

# target_include_directories(physkit PUBLIC cpp)

# add_executable(physkit_app
#	apps/main.cpp
#)
# add_executable(physkit_app apps/main.cpp cpp/mechanics.cpp cpp/relativity.cpp)

# target_link_libraries(physkit_app PRIVATE physkit)

# add_executable(beta_list_app apps/beta_lists.cpp)

# target_link_libraries(beta_list_app PRIVATE physkit)
# target_include_directories(physkit_app PRIVATE cpp)
