#include <iostream>
#include <vector>
#include <chrono>
#include <cmath>
#include <omp.h>

using namespace std;

struct Particle
{
    float x, y, z;
    float vx, vy, vz;
};

int main()
{
    const int N = 1000000;
    const int STEPS = 1000;
    const float dt = 0.01f;
    const float bounds = 100.0f;

    omp_set_num_threads(8);

    vector<Particle> particles(N);

    for(int i = 0; i < N; i++)
    {
        particles[i].x = 0;
        particles[i].y = 0;
        particles[i].z = 0;

        particles[i].vx = sin(i);
        particles[i].vy = cos(i);
        particles[i].vz = sin(i);
    }

    auto start = chrono::high_resolution_clock::now();

    for(int step = 0; step < STEPS; step++)
    {
#pragma omp parallel for schedule(static)
        for(int i = 0; i < N; i++)
        {
            particles[i].x += particles[i].vx * dt;
            particles[i].y += particles[i].vy * dt;
            particles[i].z += particles[i].vz * dt;

            if(abs(particles[i].x) > bounds)
                particles[i].vx *= -1;

            if(abs(particles[i].y) > bounds)
                particles[i].vy *= -1;

            if(abs(particles[i].z) > bounds)
                particles[i].vz *= -1;
        }
    }

    auto end = chrono::high_resolution_clock::now();

    chrono::duration<double> elapsed = end - start;

    cout << "OpenMP Execution Time: "
         << elapsed.count()
         << " seconds" << endl;

    return 0;
}