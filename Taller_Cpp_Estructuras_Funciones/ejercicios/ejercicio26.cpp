#include <iostream>
using namespace std;

void Ingresar(double num[2]){
	for(int i=0;i<2;i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> num[i];
	}
}

void SumaResta(double num[2]){
	double suma = num[0] + num[1];
	double resta = num[0] - num[1];
	
	cout << "La suma es: " << suma << endl;
	cout << "La resta es: " << resta << endl;
}

void Mayor(double num[2]){
	double mayor = num[0];
	
	for(int i=0;i<2;i++){
		if(num[i] > mayor){
			mayor = num[i];
		}
	}
	
	cout << "El numero mayo es: " << mayor << endl;
}

int main(){
	double num[2];
	int opcion;
	
	do{
		cout << "MENU" << endl;
		cout << "1. Ingresar numeros" << endl;
		cout << "2. Mostrar la suma y resta" << endl;
		cout << "3. Mostrar el mayor" << endl;
		cout << "4. Salir" << endl;
		cout << "Ingrese una opcion: ";
		cin >> opcion;
		
		switch (opcion) {
			case 1:
				Ingresar(num);
				break;
			case 2:
				SumaResta(num);
				break;
			case 3:
				Mayor(num);
				break;
			case 4: 
				cout << "Saliendo del sistema..." << endl;
				break;
			default:
				cout << "Ingrese una opcion correcta!" << endl;
				break;
		}
	}while(opcion != 4);
	return 0;
}
