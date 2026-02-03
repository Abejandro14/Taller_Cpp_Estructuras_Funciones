#include <iostream>
using namespace std;

int main(){
    int n, dentro = 0, fuera = 0;

    for(int i = 0; i < 15; i++){
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> n;

        if(n >= 20 && n <= 80)
            dentro++;
        else
            fuera++;
    }

    cout << "Dentro del rango: " << dentro << endl;
    cout << "Fuera del rango: " << fuera << endl;

    return 0;
}
