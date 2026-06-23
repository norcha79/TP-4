#include <iostream>
#include <vector>
using namespace std;

void cargar(vector<int>& v) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

void sumarVectores(vector<int> v1, vector<int> v2, vector<int>& v3) {
    for (int i = 0; i < 5; i++) {
        v3[i] = v1[i] + v2[i];
    }
}

void mostrar(vector<int> v) {
    for (int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> v1(5), v2(5), v3(5);

    cout << "Carga del primer vector:\n";
    cargar(v1);

    cout << "\nCarga del segundo vector:\n";
    cargar(v2);

    sumarVectores(v1, v2, v3);

    cout << "\nPrimer vector: ";
    mostrar(v1);

    cout << "Segundo vector: ";
    mostrar(v2);

    cout << "Vector suma: ";
    mostrar(v3);

    return 0;
}