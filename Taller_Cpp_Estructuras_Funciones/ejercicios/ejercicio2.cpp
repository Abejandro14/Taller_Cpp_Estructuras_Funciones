#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Ingrese el numero: ";
    cin >> n;

    if(n < 10 || n > 50){
        cout << "Numero fuera del rango" << endl;
    } else {
        cout << "Numero dentro del rango" << endl;
    }

    return 0;
}
