#include <iostream>
#include <climits>
using namespace std;

#define N 4  // Number of cities

int minCost = INT_MAX;

// TSP function using recursion
void tsp(int graph[N][N], bool visited[], int currPos, int count, int cost) {
    
    // If all cities visited and return to start
    if (count == N && graph[currPos][0]) {
        minCost = min(minCost, cost + graph[currPos][0]);
        return;
    }

    // Try visiting all cities
    for (int i = 0; i < N; i++) {
        if (!visited[i] && graph[currPos][i]) {
            
            visited[i] = true;
            tsp(graph, visited, i, count + 1, cost + graph[currPos][i]);
            visited[i] = false; // backtracking
        }
    }
}

int main() {
    int graph[N][N] = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    bool visited[N] = {false};

    visited[0] = true; // Start from city 0

    tsp(graph, visited, 0, 1, 0);

    cout << "Minimum Travelling Cost: " << minCost;

    return 0;
}