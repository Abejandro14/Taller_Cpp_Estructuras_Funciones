#include <iostream>
using namespace std;

int main(){
	int arreglo[10];
	double suma = 0;
	double prom = 0;
	double positivos = 0;
	double negativos = 0;
	for(int i=0;i<10;i++){
		cout << "Ingrese el numero " << i+1<< ": ";
		cin >> arreglo[i];
		
		suma += arreglo[i];
		
		if(arreglo[i] >= 0){
			positivos++;
		} else if(arreglo[i] < 0){
			negativos ++;
		}
	}	
	prom = suma / 10;
	double porcPositivos = (positivos * 100.0) / 10;
	double porcNegativos = (negativos * 100.0) / 10;
	
	cout << "La suma total es: " << suma << endl;
	cout << "El promedio es: " << prom << endl;
	cout << "Porcentaje postivos: " << porcPositivos << endl;
	cout << "Porcentaje negativos: " << porcNegativos << endl;
	
	return 0;	
}
