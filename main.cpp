#include "structures.h"

using namespace std;

int main() {
    auto start = chrono::high_resolution_clock::now();

    Edge edge;
    vector<Edge> edges_vector;
    vector<vector<int>> matrix = readFile("input/tsp1_253.txt");
    vector<int> parent(matrix.size()); 
    vector<Edge> mst;
    vector<vector<pair<int, int>>> mstGraph(matrix.size());
    vector<bool> visited(matrix.size(), false);
    vector<int> tspPath;

    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            if (matrix[i][j] != 0) {
                edge.source = i;
                edge.destination = j;
                edge.weight = matrix[i][j];
                edges_vector.push_back(edge);
            }
        }
    }
    
    for (int i = 0; i < edges_vector.size(); i++) {
        for (int j = 0; j < edges_vector.size() - i - 1; j++) {
            if (edges_vector[j].weight > edges_vector[j + 1].weight) {
                Edge temp = edges_vector[j];
                edges_vector[j] = edges_vector[j + 1];
                edges_vector[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < matrix.size(); i++){
        parent[i] = i;
    }

    kruskal(edges_vector, parent, mst);

    for (int i = 0; i < mst.size(); i++) {
        Edge edge = mst[i];
        mstGraph[edge.source].push_back({edge.destination, edge.weight});
        mstGraph[edge.destination].push_back({edge.source, edge.weight});
    }

    dfs(0, mstGraph, visited, tspPath);

    tspPath.push_back(0);

    int tspCost = 0;
    for (int i = 0; i < tspPath.size() - 1; i++) {
        int u = tspPath[i];
        int v = tspPath[i + 1];
        tspCost += matrix[u][v];
    }

    cout << "\n=== TSP SOLUTION ===" << endl;
    cout << "Path: ";
    for (int vertice : tspPath) {
        cout << vertice << " ";
    }

    cout << endl << "Total cost: " << tspCost << endl;

    auto end = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::milliseconds>(end - start);
    cout << "Execution time: " << duration.count() << " ms" << endl;

    return 0;
}
