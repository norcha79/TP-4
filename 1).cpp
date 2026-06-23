#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec(8);

    int sumaTotal = 0;
    int sumaMayores36 = 0;
    int cantidadMayores50 = 0;

    for (int i = 0; i < 8; i++) {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> vec[i];

        sumaTotal += vec[i];

        if (vec[i] > 36)
            sumaMayores36 += vec[i];

        if (vec[i] > 50)
            cantidadMayores50++;
    }

    cout << "\nSuma total: " << sumaTotal << endl;
    cout << "Suma de elementos mayores a 36: " << sumaMayores36 << endl;
    cout << "Cantidad de elementos mayores a 50: " << cantidadMayores50 << endl;

    return 0;
}