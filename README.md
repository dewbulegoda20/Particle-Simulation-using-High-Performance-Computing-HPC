# Particle Simulation using High Performance Computing (HPC)

This project implements a large-scale 3D particle simulation system using High Performance Computing (HPC) techniques. The simulation is optimized and evaluated using multiple parallel programming models including OpenMP, MPI, Hybrid MPI + OpenMP, and CUDA GPU acceleration.

The project was developed for the HPC module requirements and focuses on improving execution performance, scalability, and computational efficiency for particle systems ranging from 10,000 to 1,000,000 particles.

---

# Project Objectives

- Implement a serial particle simulation as a baseline
- Implement shared-memory parallelism using OpenMP
- Implement distributed-memory parallelism using MPI
- Implement hybrid parallelism using MPI + OpenMP
- Implement GPU acceleration using CUDA
- Compare execution time, speedup, and scalability
- Validate accuracy of parallel implementations
- Visualize particle movements using Unity

---

# Technologies Used

- C++
- OpenMP
- MPI (OpenMPI)
- CUDA
- Unity
- Ubuntu / WSL2
- Visual Studio Code

---

# Project Structure

```text
ParticleSimulationHPC/
│
├── serial/
│   ├── serial.cpp
│   └── serial
│
├── openmp/
│   ├── openmp.cpp
│   └── openmp
│
├── mpi/
│   ├── mpi.cpp
│   └── mpi
│
├── hybrid/
│   ├── hybrid.cpp
│   └── hybrid
│
├── cuda/
│   ├── cuda.cu
│   └── cuda
│
├── results/
│
└── unity/
```

---

# System Requirements

Recommended Environment:

- Ubuntu Linux or WSL2
- GCC Compiler
- OpenMPI
- NVIDIA CUDA Toolkit
- Unity Hub + Unity Editor

---

# Installation Guide

## 1. Install Build Tools

```bash
sudo apt update
sudo apt install build-essential
```

Verify:

```bash
g++ --version
```

---

## 2. Install OpenMPI

```bash
sudo apt install openmpi-bin libopenmpi-dev
```

Verify:

```bash
mpic++ --version
```

---

## 3. Install CUDA Toolkit

Download and install CUDA Toolkit from:

https://developer.nvidia.com/cuda-downloads

Verify:

```bash
nvcc --version
```

---

# Serial Implementation

## Compile

```bash
cd serial
g++ serial.cpp -O3 -o serial
```

## Run

```bash
./serial
```

---

# OpenMP Implementation

## Compile

```bash
cd openmp
g++ openmp.cpp -fopenmp -O3 -o openmp
```

## Run

```bash
./openmp
```

---

# MPI Implementation

## Compile

```bash
cd mpi
mpic++ mpi.cpp -O3 -o mpi
```

## Run

```bash
mpirun -np 4 ./mpi
```

---

# Hybrid MPI + OpenMP Implementation

## Compile

```bash
cd hybrid
mpic++ hybrid.cpp -fopenmp -O3 -o hybrid
```

## Run

```bash
mpirun -np 4 ./hybrid
```

---

# CUDA Implementation

## Compile

```bash
cd cuda
nvcc cuda.cu -O3 -o cuda
```

## Run

```bash
./cuda
```

---

# Performance Evaluation

The simulation is tested with multiple particle counts:

| Test Round | Number of Particles |
|------------|--------------------|
| Round 1 | 10,000 |
| Round 2 | 50,000 |
| Round 3 | 100,000 |
| Round 4 | 500,000 |
| Round 5 | 1,000,000 |

---

# Metrics Used

## Execution Time

Measured using:

```cpp
std::chrono::high_resolution_clock
```

---

## Speedup

Formula:

```text
Speedup = Serial Time / Parallel Time
```

---

## Efficiency

Formula:

```text
Efficiency = Speedup / Number of Threads × 100
```

---

# Accuracy Validation

Accuracy of parallel implementations is validated against the serial implementation using RMSE (Root Mean Square Error).

Formula:

```text
RMSE = sqrt( Σ(x_i - y_i)^2 / N )
```

Expected RMSE should be very close to zero.

---

# Unity Visualization

The simulation exports particle positions into a CSV file.

Example:

```csv
particle_id,x,y,z
0,1.23,2.45,3.67
1,4.56,7.89,1.23
```

Unity reads the CSV file and renders particles in real time using sphere prefabs.

---

# Recommended Execution Order

To avoid debugging issues, follow this order:

1. Serial
2. OpenMP
3. MPI
4. Hybrid MPI + OpenMP
5. CUDA
6. Benchmarking
7. Unity Visualization
8. Final Analysis Report

---

# Expected Performance Trend

| Implementation | Expected Performance |
|----------------|----------------------|
| Serial | Slowest |
| OpenMP | Faster |
| MPI | Faster |
| Hybrid | Very Fast |
| CUDA | Fastest |

---

# Common Errors and Fixes

## OpenMP Error

Error:

```text
undefined reference to omp
```

Fix:

```bash
-fopenmp
```

---

## MPI Error

Error:

```text
mpirun: command not found
```

Fix:

```bash
sudo apt install openmpi-bin libopenmpi-dev
```

---

## CUDA Error

Error:

```text
nvcc: command not found
```

Fix:
Install CUDA Toolkit correctly.

---

