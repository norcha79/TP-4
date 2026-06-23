#include <iostream>
#include <vector>
using namespace std;

void cargar(vector<int>& v) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

void mostrar(vector<int> v) {
    cout << "\nElementos del vector:\n";
    for (int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> vec(5);

    cargar(vec);
    mostrar(vec);

    return 0;
}