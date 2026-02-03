#include <iostream>
using namespace std;

int main(){
    int sumaPar = 0, sumaImpar = 0;

    for(int i = 1; i <= 100; i++){
        if(i % 2 == 0)
            sumaPar += i;
        else
            sumaImpar += i;
    }

    if(sumaPar > sumaImpar)
        cout << "La suma mayor es la de los pares: " << sumaPar << endl;
    else
        cout << "La suma mayor es la de los impares: " << sumaImpar << endl;

    return 0;
}
