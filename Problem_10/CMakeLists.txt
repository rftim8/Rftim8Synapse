cmake_minimum_required(VERSION 4.0.1)
project(problem_10 VERSION 0.1.0 LANGUAGES C CXX)
set(PROJECT_TARGET problem_1)

file(
    GLOB all_files
    *.cc
)

add_executable(${PROJECT_NAME} ${all_files})
set_property(TARGET ${PROJECT_NAME} PROPERTY CXX_STANDARD 17)

target_include_directories(${PROJECT_NAME} PRIVATE 
    ../Rftim3CP_Lib
)

target_link_libraries(${PROJECT_NAME} PRIVATE
)
