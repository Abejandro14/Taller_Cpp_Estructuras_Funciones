#include <iostream>
using namespace std;

void llenar(double v[], int n){
    for(int i = 0; i < n; i++){
        cout << "Ingrese la venta " << i + 1 << ": ";
        cin >> v[i];
    }
}

void calcular(double v[], int n, double &total, double &prom, int &mayores){
    total = 0;
    mayores = 0;

    for(int i = 0; i < n; i++){
        total += v[i];
    }

    prom = total / n;

    for(int i = 0; i < n; i++){
        if(v[i] > prom)
            mayores++;
    }
}

int main(){
    double ventas[5];
    double total, prom;
    int mayores;

    llenar(ventas, 5);
    calcular(ventas, 5, total, prom, mayores);

    cout << "\nTotal ventas: " << total << endl;
    cout << "Promedio: " << prom << endl;
    cout << "Ventas mayores al promedio: " << mayores << endl;

    return 0;
}
