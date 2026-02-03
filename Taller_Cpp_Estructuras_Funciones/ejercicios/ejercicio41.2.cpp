#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

void ingresarVentas(vector<double> &v){
    for(int i = 0; i < (int)v.size(); i++){
        cout << "Ingrese la venta " << i + 1 << ": ";
        cin >> v[i];
    }
}

void guardarVentas(vector<double> &v){
    ofstream archivo("ventas.txt");
    for(int i = 0; i <(int) v.size(); i++){
        archivo << v[i] << endl;
    }
    archivo.close();
}

void leerVentas(vector<double> &v){
    ifstream archivo("ventas.txt");
    for(int i = 0; i < (int)v.size(); i++){
        archivo >> v[i];
    }
    archivo.close();
}

double totalVentas(vector<double> &v){
    double total = 0;
    for(int i = 0; i < (int)v.size(); i++){
        total += v[i];
    }
    return total;
}

int main(){
    vector<double> ventas(5);
    vector<double> ventasArchivo(5);

    ingresarVentas(ventas);
    guardarVentas(ventas);
    leerVentas(ventasArchivo);

    double total = totalVentas(ventasArchivo);
    double promedio = total / ventasArchivo.size();

    int mayores = 0, menores = 0;

    for(int i = 0; i <(int) ventasArchivo.size(); i++){
        if(ventasArchivo[i] > promedio)
            mayores++;
        else
            menores++;
    }

    cout << "\nTotal de ventas: " << total << endl;
    cout << "Promedio de ventas: " << promedio << endl;
    cout << "Ventas mayores al promedio: " << mayores << endl;
    cout << "Ventas menores al promedio: " << menores << endl;

    return 0;
}
