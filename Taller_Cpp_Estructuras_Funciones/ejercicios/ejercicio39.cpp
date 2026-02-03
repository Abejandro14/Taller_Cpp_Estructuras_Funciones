#include <iostream>
#include <vector>
using namespace std;

int suma(vector<int> v){
    int s = 0;
    for(int i = 0; i< (int)v.size(); i++)
        s += v[i];
    return s;
}

double promedio(vector<int> v){
    return suma(v) / (double) v.size();
}

void contar(vector<int> v, int &pares, int &impares){
    pares = impares = 0;
    for(int i = 0; i <(int) v.size(); i++){
        if(v[i] % 2 == 0)
            pares++;
        else
            impares++;
    }
}

int main(){
    vector<int> numeros(6);
    for(int i = 0; i < (int)numeros.size(); i++){
        cout << "Ingrese numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    int s = suma(numeros);
    double prom = promedio(numeros);
    int pares, impares;
    contar(numeros, pares, impares);

    cout << "\nSuma: " << s << endl;
    cout << "Promedio: " << prom << endl;
    cout << "Pares: " << pares << endl;
    cout << "Impares: " << impares << endl;

    return 0;
}
