find_package(Threads REQUIRED)
add_executable(demo_thread demo_thread.cpp)
target_link_libraries(demo_thread PRIVATE Threads::Threads)

add_executable(physkit_app main.cpp)

target_link_libraries(physkit_app PRIVATE physkit)

add_executable(beta_list_app beta_lists.cpp)

target_link_libraries(beta_list_app PRIVATE physkit)

physkit_set_warnings(physkit_app)
physkit_set_warnings(beta_list_app)
