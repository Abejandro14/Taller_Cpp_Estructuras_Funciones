#include <iostream>
using namespace std;

int main(){
	double arreglo[8];
	double diferencia = 0;
	double mayor, menor;
	
	cout << "Ingrese el numero 1: ";
	cin >>arreglo[0];
	mayor = arreglo[0];
	menor = arreglo[0];
	
	for(int i=1;i<8;i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> arreglo[i];
			
		if(arreglo[i] > mayor){
			mayor = arreglo[i];
		}
		if(arreglo[i] < menor){
			menor = arreglo[i];
		}
	}
	diferencia = mayor - menor;
	cout << "El mayor es: " << mayor << endl;
	cout << "El menor es: " << menor << endl;
	cout << "La diferencia entre ambos es: " << diferencia << endl;
	
	return 0;
}
