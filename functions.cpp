#include "structures.h"

using namespace std;

int find(int x, vector<int> &parent) {
    if (parent[x] == x) {
        return x;
    }
    return find(parent[x], parent);
}

void union_(int x, int y, vector<int>& parent) {
    int rootX = find(x, parent);
    int rootY = find(y, parent);
    if(rootX != rootY) {
        parent[rootY] = rootX;
    }
}

void kruskal(vector<Edge>& edges_vector, vector<int>& parent, vector<Edge>& mst) {    
    for (int i = 0; i < edges_vector.size(); i++) {
        Edge edge = edges_vector[i];
        int rootSource = find(edge.source, parent);
        int rootDestination = find(edge.destination, parent);
        if(rootSource != rootDestination) {
            mst.push_back(edge);
            union_(edge.source, edge.destination, parent);
        }
    }
}

void dfs(int vertex, vector<vector<pair<int, int>>>& graph, vector<bool>& visited, vector<int>& path) {
    visited[vertex] = true;
    path.push_back(vertex);
    
    for (auto& neighbor : graph[vertex]) {
        if (!visited[neighbor.first]) {
            dfs(neighbor.first, graph, visited, path);
        }
    }
}
