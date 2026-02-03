#include <iostream>
using namespace std;

int main(){
    int n, suma = 0;

    cout << "Ingrese un numero positivo: ";
    cin >> n;

    if(n <= 0){
        cout << "Numero invalido" << endl;
    } else {
        for(int i = 1; i <= 10; i++){
            cout << n << " x " << i << " = " << n * i << endl;
            suma += n * i;
        }
        cout << "Suma de los resultados: " << suma << endl;
    }

    return 0;
}
