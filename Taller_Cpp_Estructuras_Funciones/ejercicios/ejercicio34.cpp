#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

struct Cliente{
    string nombre;
    int edad;
};

int main(){
    vector<Cliente> clientes;
    Cliente c;
    int n;
    string buscar;

    cout << "Cuantos clientes desea ingresar: ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++){
        cout << "Nombre: ";
        getline(cin, c.nombre);
        cout << "Edad: ";
        cin >> c.edad;
        cin.ignore();

        clientes.push_back(c);
    }

    ofstream archivo("clientes.txt");
    for(int i = 0; i < (int) clientes.size(); i++){
        archivo << clientes[i].nombre << endl;
        archivo << clientes[i].edad << endl;
    }
    archivo.close();

    cout << "Ingrese el nombre a buscar: ";
    getline(cin, buscar);

    ifstream leer("clientes.txt");
    bool encontrado = false;

    while(getline(leer, c.nombre)){
        leer >> c.edad;
        leer.ignore();

        if(c.nombre == buscar){
            cout << "Cliente encontrado\n";
            cout << "Edad: " << c.edad << endl;
            encontrado = true;
            break;
        }
    }
    leer.close();

    if(!encontrado){
        cout << "Cliente no encontrado\n";
    }

    return 0;
}
