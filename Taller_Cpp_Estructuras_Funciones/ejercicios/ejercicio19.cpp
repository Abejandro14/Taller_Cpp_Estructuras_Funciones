#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector<int> edades(10);
	int cantEd = 0, cantMay = 0, cantMe = 0;
	double prom = 0;
	
	for(int i=0;i<(int) edades.size();i++){
		cout << "Ingrese la edad " << i+1 << ": ";
		cin >> edades[i];
		
		cantEd += edades[i];
	}
	prom = cantEd / edades.size();
	
	for(int i=0;i<(int) edades.size();i++){
		if(edades[i] > prom){
			cantMay ++;
		}
		if(edades[i] <= prom){
			cantMe ++;
		}
	}
	
	cout << "El promedio es: " << prom << endl;
	cout << "Cantidad edades mayores al promedio: " << cantMay << endl;
	cout << "Cantidad edades menores al proemedio: " << cantMe << endl;
	
	return 0;
}
