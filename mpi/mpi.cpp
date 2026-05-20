#include <mpi.h>
#include <vector>
#include <iostream>

struct Particle
{
    float x, y, z;
    float vx, vy, vz;
};

int main(int argc, char** argv)
{
    MPI_Init(&argc, &argv);

    int rank, size;

    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    const int TOTAL = 1000000;
    const int LOCAL = TOTAL / size;

    std::vector<Particle> particles(LOCAL);

    double start = MPI_Wtime();

    for(int step = 0; step < 1000; step++)
    {
        for(int i = 0; i < LOCAL; i++)
        {
            particles[i].x += particles[i].vx * 0.1f;
            particles[i].y += particles[i].vy * 0.1f;
            particles[i].z += particles[i].vz * 0.1f;
        }
    }

    double end = MPI_Wtime();

    if(rank == 0)
    {
        std::cout << "Execution Time: "
                  << end - start << std::endl;
    }

    MPI_Finalize();
}