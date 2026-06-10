#include "structures.h"

using namespace std;

vector<vector<int>> readFile(const string& file_name) {
    ifstream arquivo(file_name);
    
    if (!arquivo.is_open()) {
        cerr << "Not possible to open the file: " << file_name << endl;
        return {};
    }

    vector<vector<int>> matrix;
    string linha;

    while (getline(arquivo, linha)) {
        stringstream ss(linha);
        int valor;
        vector<int> linha_matriz;

        while(ss >> valor) {
            linha_matriz.push_back(valor);
        }
        matrix.push_back(linha_matriz);
    }

    arquivo.close();
    cout << "\n\nFile read!\n";

    return matrix;
}