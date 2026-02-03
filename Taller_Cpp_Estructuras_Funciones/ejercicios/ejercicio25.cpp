#include <iostream>
using namespace std;

int main(){
	double notasFinales[10];
	double promGeneral = 0, notaAlta, notaBaja;
	int cantAprobados = 0, cantReprobados = 0;
	
	cout << "Ingrese la nota 1: ";
	cin >> notasFinales[0];
	
	notaAlta = notasFinales[0];
	notaAlta = notasFinales[0];
	
	for(int i=1;i<10;i++){
		cout << "Ingrese la nota " << i+1 << ": ";
		cin >> notasFinales[i];
		
		promGeneral += notasFinales[i];
		
		if(notasFinales[i] > notaAlta){
			notaAlta = notasFinales[i];
		}
		if(notasFinales[i] < notaBaja){
			notaBaja = notasFinales[i];
		}
		if(notasFinales[i] >= 7){
			cantAprobados++;
		}
		if(notasFinales[i] < 7){
			cantReprobados ++;
		}
	}
	
	double porcAprobados = (cantAprobados * 100.0) / 10;
	double porcReprobados = (cantReprobados * 100.0) / 10;
	
	cout << "Promedio notas: " << promGeneral << endl;
	cout << "Cantidad aprobados: " << cantAprobados << endl;
	cout << "Cantidad reprobados: " << cantReprobados << endl;
	cout << "Porcentaje aprobados: " << porcAprobados << endl;
	cout << "Porcentaje reprobados: " << porcReprobados << endl;
	
	
	
	return 0;
}
