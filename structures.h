#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <string>
#include <chrono>

using namespace std;

struct Edge {
    int source, destination, weight;
};

int find(int x, vector<int>& parent);
void union_(int x, int y, vector<int>& parent);
void kruskal(vector<Edge>& edges_vector, vector<int>& parent, vector<Edge>& mst);
void dfs(int vertex, vector<vector<pair<int, int>>>& graph, vector<bool>& visited, vector<int>& path);

vector<vector<int>> readFile(const string& file_name);