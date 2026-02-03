#include <iostream>
using namespace std;

int main(){
	int matriz[3][3];
	int sumaFila, sumaTotal = 0;
	
	for(int i=0;i<3;i++){
		sumaFila = 0;
		for(int j=0;j<3;j++){
			cout << "Ingrese el numero [" << i << "]" << "[" << j << "]: ";
			cin >> matriz[i][j]; 
			sumaFila += matriz[i][j];
			sumaTotal = matriz[i][j];
		}
	cout << "Suma de fila: " << sumaFila << endl;
	}
	cout << "La suma total es: " << sumaTotal << endl;
	
	return 0;
}
