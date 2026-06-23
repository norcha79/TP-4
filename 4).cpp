#include <iostream>
#include <vector>
using namespace std;

void cargar(vector<int>& v) {
    for (int i = 0; i < 10; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

bool estaOrdenado(vector<int> v) {
    for (int i = 0; i < 9; i++) {
        if (v[i] > v[i + 1])
            return false;
    }
    return true;
}

int main() {
    vector<int> vec(10);

    cargar(vec);

    if (estaOrdenado(vec))
        cout << "\nEl vector esta ordenado de menor a mayor.";
    else
        cout << "\nEl vector NO esta ordenado de menor a mayor.";

    return 0;
}