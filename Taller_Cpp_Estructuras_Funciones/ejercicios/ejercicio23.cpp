#include <iostream>
#include <vector>
using namespace std;

int main(){
	double precios[10];
	double subtotal = 0, iva = 0, total = 0;
	
	for(int i=0;i<10;i++){
		cout << "Ingrese el precio " << i+1 << ": ";
		cin >> precios[i];
		
		subtotal += precios[i];
	}
	iva = subtotal * 0.12;
	total = subtotal + iva;
	
	cout << "El subtotal es: " << subtotal << endl;
	cout << "El total a pagar es: " << total << endl;
	
	return 0;
}
