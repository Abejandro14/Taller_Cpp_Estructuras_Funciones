#include <iostream>
using namespace std;
int main(){
	int arreglo[12];
	int sumaPar = 0;
	int sumaImpar = 0;
	
	for(int i=0;i<12;i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> arreglo[i];
		
		if(arreglo[i] %2 == 0){
			sumaPar += arreglo[i];
		} else {
			sumaImpar += arreglo[i];		
		}	
	}
	cout << "La suma par es: " << sumaPar << endl;
	cout << "La suma impar es: " << sumaImpar << endl;
	
	if(sumaPar > sumaImpar){
		cout << "La suma mayor es:" << sumaPar << endl;
	} else {
		cout << "La suma mayor es: " << sumaImpar << endl;
	}
	return 0;
}
