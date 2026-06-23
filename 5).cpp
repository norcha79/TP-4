#include <iostream>
using namespace std;

void cargar(float alturas[5]) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese altura de la persona " << i + 1 << ": ";
        cin >> alturas[i];
    }
}

float calcularPromedio(float alturas[5]) {
    float suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += alturas[i];
    }

    return suma / 5;
}

void contar(float alturas[5], float promedio) {
    int masAltos = 0;
    int masBajos = 0;

    for (int i = 0; i < 5; i++) {
        if (alturas[i] > promedio)
            masAltos++;
        else if (alturas[i] < promedio)
            masBajos++;
    }

    cout << "\nPromedio: " << promedio << endl;
    cout << "Personas mas altas que el promedio: " << masAltos << endl;
    cout << "Personas mas bajas que el promedio: " << masBajos << endl;
}

int main() {
    float alturas[5];

    cargar(alturas);

    float promedio = calcularPromedio(alturas);

    contar(alturas, promedio);

    return 0;
}