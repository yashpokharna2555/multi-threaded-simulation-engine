cmake_minimum_required(VERSION 3.10)
project(MultiThreadedSimulationEngine)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_executable(simulation_engine
    src/main.cpp
    src/ThreadPool.cpp
    src/SimulationEngine.cpp
)

find_package(Threads REQUIRED)
target_link_libraries(simulation_engine PRIVATE Threads::Threads)
