#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector<double> numeros(8);
	double mayor = 0, menor = 0;
	
	for(int i=0;i<(int) numeros.size();i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> numeros[i];
		
		mayor = numeros[0];
		menor = numeros[0];
		
		if(numeros[i] > mayor){
			mayor = numeros [i];
		}
		if(numeros[i] < menor){
			menor = numeros[i];
		}
	}
	
	double rango = mayor - menor;
	
	cout << "Valor maximo: " << mayor << endl;
	cout << "Valor minimo: " << menor << endl;
	cout << "Rango: " << rango << endl;
	
	return 0;
}
