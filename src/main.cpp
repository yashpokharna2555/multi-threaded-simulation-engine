#include <iostream>
#include <thread>
#include <chrono>
#include "../include/SimulationEngine.h"

int main() {
    SimulationEngine engine(4);
    engine.start();

    for (int i = 0; i < 10; ++i) {
        engine.submitTask([i]() {
            std::cout << "Task " << i << " executed by thread " 
                      << std::this_thread::get_id() << std::endl;
        });
    }

    // Give tasks time to execute before stopping
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    
    engine.stop();
    return 0;
}
