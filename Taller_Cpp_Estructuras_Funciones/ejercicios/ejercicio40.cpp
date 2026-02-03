#include <iostream>
using namespace std;

void calcular(int v[], int n, int &mayor, int &menor, int &pos, int &neg, int &cer){
    mayor = v[0];
    menor = v[0];
    pos = neg = cer = 0;

    for(int i = 0; i < n; i++){
        if(v[i] > mayor) mayor = v[i];
        if(v[i] < menor) menor = v[i];

        if(v[i] > 0) pos++;
        else if(v[i] < 0) neg++;
        else cer++;
    }
}

int main(){
    int numeros[6];

    for(int i = 0; i < 6; i++){
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    int mayor, menor, pos, neg, cer;
    calcular(numeros, 6, mayor, menor, pos, neg, cer);

    cout << "\nMayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Ceros: " << cer << endl;

    return 0;
}
