#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

struct Cliente{
    string nombre;
    double consumo;
};

int main(){
    vector<Cliente> clientes;
    Cliente c;
    int n;
    double suma = 0;
    Cliente mayor;

    cout << "Cantidad de clientes: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++){
        cout << "Nombre: ";
        getline(cin, c.nombre);
        cout << "Consumo mensual: ";
        cin >> c.consumo;
        cin.ignore();

        clientes.push_back(c);
    }

    ofstream archivo("consumos.txt");
    for(int i = 0; i < (int)clientes.size(); i++){
        archivo << clientes[i].nombre << endl;
        archivo << clientes[i].consumo << endl;
    }
    archivo.close();

    ifstream leer("consumos.txt");
    getline(leer, mayor.nombre);
    leer >> mayor.consumo;
    leer.ignore();

    suma = mayor.consumo;

    while(getline(leer, c.nombre)){
        leer >> c.consumo;
        leer.ignore();

        suma += c.consumo;
        if(c.consumo > mayor.consumo){
            mayor = c;
        }
    }
    leer.close();

    cout << "\nConsumo total: " << suma << endl;
    cout << "Consumo promedio: " << suma / n << endl;
    cout << "Mayor consumo: " << mayor.nombre << " (" << mayor.consumo << ")" << endl;

    return 0;
}
