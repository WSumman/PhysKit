add_executable(physkit_app main.cpp)

target_link_libraries(physkit_app PRIVATE physkit)

add_executable(beta_list_app beta_lists.cpp)

target_link_libraries(beta_list_app PRIVATE physkit)
