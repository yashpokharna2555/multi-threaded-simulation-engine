#pragma once
#include "ThreadPool.h"
#include <functional>

class SimulationEngine {
public:
    explicit SimulationEngine(size_t numThreads);
    void start();
    void submitTask(std::function<void()> task);
    void stop();

private:
    ThreadPool threadPool;
    bool running;
};
