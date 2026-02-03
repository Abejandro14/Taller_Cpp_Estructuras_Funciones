#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector <double> numeros(12);
	double sumPos = 0, sumNeg = 0, valorAb = 0;
	
	for(int i=0;i<(int) numeros.size();i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> numeros[i];
		
		if(numeros[i] > 0){
			sumPos += numeros[i];
		}
		if(numeros[i] < 0){
			sumNeg += numeros[i];
		}
	}
	valorAb = sumPos + sumNeg;
	
	cout << "Suma positivos: " << sumPos << endl;
	cout << "Suma negativos: " << sumNeg << endl;
	cout << "Valor absoluto: " << valorAb << endl;
	
	return 0;
}
