# ⚙️ Multi-Threaded Simulation Engine (C++17, STL, Concurrency)

A high-performance **simulation engine** built in **C++17** that executes multiple tasks concurrently using a custom **thread pool**.  
It demonstrates core concepts of modern C++ multithreading — mutexes, condition variables, synchronization, and RAII — in a real, working engine.

---

## 🚀 Features

- 🧵 **Thread Pool Implementation** — dynamically distributes work across multiple threads.
- 🧠 **Safe Synchronization** — ensures no race conditions using `std::mutex` and `std::condition_variable`.
- ⚡ **Load Balancing** — efficient scheduling of tasks to minimize idle time.
- 🧩 **RAII Principles** — automatic resource cleanup to avoid memory leaks.
- 📊 **Scalable Architecture** — can simulate concurrent requests, workloads, or computational tasks.

---

## 🏗️ Project Structure

multi-threaded-simulation-engine/
│
├── CMakeLists.txt # Build configuration
├── include/ # Header files
│ ├── ThreadPool.h
│ ├── SimulationEngine.h
│
├── src/ # Source code
│ ├── main.cpp
│ ├── ThreadPool.cpp
│ ├── SimulationEngine.cpp
│
├── .gitignore
└── README.md


---

## 🧰 Tech Stack

| Tool / Library | Purpose |
|----------------|----------|
| **C++17 STL** | Core implementation |
| **std::thread**, **std::mutex**, **std::condition_variable** | Multithreading primitives |
| **CMake** | Build system |
| **MinGW / GCC** | Compiler |
| **VS Code / MSYS2** | Recommended development setup |

---

## 🧠 How It Works

1. A **ThreadPool** creates several worker threads (usually equal to your CPU cores).  
2. The **SimulationEngine** adds “tasks” (functions or jobs) to a synchronized queue.  
3. Each worker thread picks tasks and executes them concurrently.  
4. When all tasks finish, threads gracefully shut down.

This architecture mimics the concurrency models used by web servers, trading engines, and physics simulations.

---

## 🧩 Build Instructions

```bash
# Clone this repository
git clone https://github.com/<your-username>/multi-threaded-simulation-engine.git
cd multi-threaded-simulation-engine

# Build the project
mkdir build
cd build
cmake ..
mingw32-make

# Run the executable
./simulation_engine.exe
