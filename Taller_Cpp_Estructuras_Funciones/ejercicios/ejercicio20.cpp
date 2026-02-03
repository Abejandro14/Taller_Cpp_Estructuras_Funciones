#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numeros(10);
    vector<int> cuadrados(10);
    int sumaCuadrados = 0;
    double promedioCuadrados = 0;

    for(int i = 0; i < (int) numeros.size(); i++){
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> numeros[i];

        cuadrados[i] = numeros[i] * numeros[i];
        sumaCuadrados += cuadrados[i];
    }

    promedioCuadrados = sumaCuadrados / (double) numeros.size();

    cout << "\nCuadrados de los numeros:" << endl;
    for(int i = 0; i < (int )cuadrados.size(); i++){
        cout << cuadrados[i] << " ";
    }

    cout << "\nSuma de los cuadrados: " << sumaCuadrados << endl;
    cout << "Promedio de los cuadrados: " << promedioCuadrados << endl;

    return 0;
}
