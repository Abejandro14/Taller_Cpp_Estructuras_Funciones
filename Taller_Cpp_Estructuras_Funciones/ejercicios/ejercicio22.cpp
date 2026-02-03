#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector<int> numeros(15);
	int multi3 = 0, multi5 = 0, ambos = 0;
	
	for(int i=0;i<(int) numeros.size();i++){
		cout << "Ingrese el numero " << i+1 << ": ";
		cin >> numeros[i];
		
		if(numeros[i] %3 == 0){
			multi3 ++;
		}
		if(numeros[i] %5 == 0){
			multi5 ++;
		}
		if(numeros[i] %3 == 0 && numeros[i] %5 == 0){
			ambos ++;
		}
	}
	cout << "Multiplos de 3: " << multi3 << endl;
	cout << "Multiple de 5: " << multi5 << endl;
	cout << "Multiplos para 3 y 5: " << ambos << endl;
	
	return 0;
}
