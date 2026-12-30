add_library(physkit mechanics.cpp relativity.cpp)

target_include_directories(physkit PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

physkit_set_warnings(physkit)
