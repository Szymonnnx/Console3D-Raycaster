\# Console 3D Raycaster Engine



A lightweight, high-performance 3D graphics engine running entirely in the command-line interface (CLI) using ASCII characters. Built from scratch in modern C++17 and managed with CMake.



This project implements the foundational raycasting techniques inspired by classic 90s games like \*Wolfenstein 3D\*, demonstrating advanced topics in mathematics, rendering pipelines, and clean object-oriented architecture.



\## 🛠️ Technical Highlights

\* \*\*Mathematical Precision:\*\* Utilizes trigonometry, vectors, and the DDA (Digital Differential Analysis) algorithm for accurate wall-collision ray tracking.

\* \*\*Double Buffering:\*\* Implements custom console screen buffers to prevent screen flickering and achieve smooth 60 FPS rendering.

\* \*\*Modular OOP Architecture:\*\* Complete separation of concerns:

&#x20; \* `Player`: Handles movement mechanics and collision boundaries.

&#x20; \* `Map`: Manages dynamic environment parsing.

&#x20; \* `Renderer`: Executes raycasting math and ASCII pixel shading based on distance.

\* \*\*Modern Tooling:\*\* Configured with cross-platform CMake and ready for Unit Testing integration.



\## 📁 Project Directory Structure

```text

Console3D-Raycaster/

├── CMakeLists.txt

├── README.md

├── .gitignore

├── include/

│   ├── Player.h

│   ├── Map.h

│   └── Renderer.h

└── src/

&#x20;   ├── Player.cpp

&#x20;   ├── Map.cpp

&#x20;   ├── Renderer.cpp

&#x20;   └── main.cpp

