#include <iostream>
using namespace std;

int main(){
	double notas[10];
	double sumaNotas = 0;
	double aprobados = 0;
	double reprobados = 0;
	double promedio = 0;

	
	for(int i=0;i<10;i++){
		cout << "Ingrese la calificacion " << i+1 << ": ";
		cin >> notas[i];
		
		sumaNotas += notas[i];
		
		if(notas[i] >= 7){
			aprobados ++;
		}
		if(notas[i] < 7){
			reprobados ++;
		}
	}	
	promedio = sumaNotas / 10;
	
	cout << "El promedio es: " << promedio << endl;
	cout << "Cantidad aprobados: " << aprobados << endl;
	cout << "Cantidad reprobados: " << reprobados << endl;
	
	return 0;
}
