#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Ingrese el numero: ";
    cin >> n;

    if(n >= 10 && n <= 50){
        cout << "Valido" << endl;
    } else {
        cout << "Invalido" << endl;
    }

    return 0;
}
