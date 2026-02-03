#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector <double> numeros (10);
	double suma = 0;
	
	for(int i=0;i<(int) numeros.size();i++){
		cout << "Ingrese el numero: " << i+1 << ": ";
		cin >> numeros[i];
		
		suma += numeros[i];
	}
	double prom = suma / numeros.size();
	double mayor = 0;
	
	for(int i=0;i<(int) numeros.size();i++){
		if(numeros[i] > prom){
			mayor++;
		}
	}
	
	
	cout << "La suma total: " << suma << endl;
	cout << "El promedio es: " << prom << endl;
	cout << "Cantidad numeros por encima del promedio: " << mayor << endl;
	
	return 0;
}
