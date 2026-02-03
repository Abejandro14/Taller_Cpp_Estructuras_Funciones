#include <iostream>
using namespace std;

int main(){
	double sueldos[10];
	double sumasueldos = 0, cantEncima = 0, cantDebajo = 0, sueldoProm = 0;
	
	for(int i=0;i<10;i++){
		cout << "Ingrese el sueldo " << i+1 << ": ";
		cin >> sueldos[i];
		
		sumasueldos += sueldos[i];
	}
	sueldoProm = sumasueldos / 10;
	
	for(int i=0;i<10;i++){
		if(sueldos[i] > sueldoProm){
			cantEncima ++;
		}
		if(sueldos[i] < sueldoProm){
			cantDebajo ++;
		}
	}
	
	cout << "Sueldo promedio: " << sueldoProm << endl;
	cout << "Sueldos por encima del promedio: " << cantEncima << endl;
	cout << "Sueldos por debajo del promedio: " << cantDebajo << endl;
	
	return 0;
}
