#include "../include/SimulationEngine.h"

SimulationEngine::SimulationEngine(size_t numThreads)
    : threadPool(numThreads), running(false) {}

void SimulationEngine::start() {
    if (!running) {
        running = true;
        threadPool.start();
    }
}

void SimulationEngine::submitTask(std::function<void()> task) {
    if (running) {
        threadPool.enqueue(std::move(task));
    }
}

void SimulationEngine::stop() {
    if (running) {
        running = false;
        threadPool.stop();
    }
}
