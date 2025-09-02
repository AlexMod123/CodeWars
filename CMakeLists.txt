cmake_minimum_required(VERSION 4.0)
project(Peta)
set(CMAKE_CXX_STANDARD 17)
enable_testing()
add_executable(app solution.cpp)
target_include_directories(app PRIVATE ${Boost_INCLUDE_DIRS})

target_link_libraries(app ${REQUIRED_LIBS_QUALIFIED})

add_executable(test_solution test/test_solution.cpp
)

target_include_directories(test_solution PRIVATE ${Boost_INCLUDE_DIRS})

target_link_libraries(test_solution ${REQUIRED_LIBS_QUALIFIED})

add_test(NAME SolutionTests COMMAND test_solution)