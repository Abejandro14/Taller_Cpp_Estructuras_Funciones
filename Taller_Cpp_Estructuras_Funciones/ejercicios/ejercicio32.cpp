#include <iostream>
#include <vector>
using namespace std;

struct Cliente{
	string nombre;
	int edad;
};

vector <Cliente> clientes;

void Ingresar(){
	Cliente c;
	cout << "Ingrese el nombre del cliente: ";
	getline(cin, c.nombre);
	cout << "Ingrese la edad del cliente: ";
	cin >> c.edad;
	cin.ignore();
	clientes.push_back(c);
}

void Mostrar(){
	for(int i=0;i<(int) clientes.size();i++){
		cout << "Nombre: " << clientes[i].nombre << endl;
		cout << "Edad: " << clientes[i].edad << endl;
	}
}

int main(){
	Ingresar();
	Mostrar();
	
	return 0;
}
