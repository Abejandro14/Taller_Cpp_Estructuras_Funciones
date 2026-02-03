#include <iostream>
#include <vector>
using namespace std;

void llenar(vector<int> &v){
    for(int i = 0; i < (int)v.size(); i++){
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> v[i];
    }
}

void calcular(vector<int> &v, int &suma, double &prom, int &mayor, int &menor){
    suma = 0;
    mayor = v[0];
    menor = v[0];

    for(int i = 0; i < (int) v.size(); i++){
        suma += v[i];
        if(v[i] > mayor) mayor = v[i];
        if(v[i] < menor) menor = v[i];
    }

    prom = suma / (double) v.size();
}

int main(){
    vector<int> numeros(5);
    int suma, mayor, menor;
    double prom;

    llenar(numeros);
    calcular(numeros, suma, prom, mayor, menor);

    cout << "\nSuma: " << suma << endl;
    cout << "Promedio: " << prom << endl;
    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;

    return 0;
}
