#include <iostream>
using namespace std;

int main(){
	double arreglo[10];
	double sumaDentro = 0, sumaFuera = 0;
	
	for(int i=0;i<10;i++){
		cout << "Ingrese el numero: " << i+1 << ": ";
		cin >> arreglo[i];
		
		if(arreglo[i] >= 20 && arreglo[i] <= 80){
			sumaDentro ++;
		} else {
			sumaFuera ++;
		}
	}
	
	double porcentaje1 = (sumaDentro * 100.0) / 10;
	double porcentaje2 = (sumaFuera * 100.0) / 10;
	
	cout << "Numeros dentro del rango: " << sumaDentro << endl;
	cout << "Numeros fuera del rango: " << sumaFuera << endl;
	cout << "Porcentaje dentro del rango: " << porcentaje1 << "%" << endl;
	cout << "Porcentaje fuera del rango: " << porcentaje2 << "%" <<endl;
	
	return 0;
}
