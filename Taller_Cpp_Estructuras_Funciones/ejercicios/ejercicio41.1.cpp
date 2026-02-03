#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

void ingresar(vector<double> &notas){
    for(int i = 0; i <(int)notas.size(); i++){
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
    }
}

void guardarArchivo(vector<double> &notas){
    ofstream archivo("notas.txt");
    for(int i = 0; i < (int)notas.size(); i++){
        archivo << notas[i] << endl;
    }
    archivo.close();
}

void leerArchivo(vector<double> &notas){
    ifstream archivo("notas.txt");
    for(int i = 0; i <(int) notas.size(); i++){
        archivo >> notas[i];
    }
    archivo.close();
}

double calcularPromedio(vector<double> &notas){
    double suma = 0;
    for(int i = 0; i < (int)notas.size(); i++){
        suma += notas[i];
    }
    return suma / notas.size();
}

int main(){
    vector<double> notas(5);
    int mayor = 0, menor = 0;

    ingresar(notas);
    guardarArchivo(notas);
    leerArchivo(notas);

    double promedio = calcularPromedio(notas);

    for(int i = 0; i < (int)notas.size(); i++){
        if(notas[i] > promedio)
            mayor++;
        else
            menor++;
    }

    cout << "\nPromedio: " << promedio << endl;
    cout << "Notas sobre el promedio: " << mayor << endl;
    cout << "Notas bajo el promedio: " << menor << endl;

    return 0;
}
