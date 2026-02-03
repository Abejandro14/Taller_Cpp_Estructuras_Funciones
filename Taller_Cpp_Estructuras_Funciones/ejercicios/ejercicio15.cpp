#include <iostream>
using namespace std;

int main(){
	double numeros[15];
	double sumaPos = 0, sumaNeg = 0;
	double prom1 = 0, prom2 = 0;
	int cantPos = 0, cantNeg = 0;
	
	for(int i=0;i<15;i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> numeros[i];
		
		if(numeros[i] >= 0){
			sumaPos += numeros[i];
			cantPos ++;
		}
		if(numeros[i] < 0){
			sumaNeg += numeros[i];
			cantNeg ++;
		}
	}
	
	prom1 = sumaPos / cantPos;
	prom2 = sumaNeg / cantNeg;
	
	cout << "EL promedio de numeros positivos: " << prom1 << endl;
	cout << "EL promedio de numeros negativos: " << prom2 << endl;
	
	return 0;
}
