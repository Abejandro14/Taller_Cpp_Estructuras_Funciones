#include <iostream>
using namespace std;

int main(){
    int numeros[10];
    int opcion;
    double suma = 0, promedio = 0;
    int mayor, menor;
    int positivos = 0, negativos = 0;

    do{
        cout << "MENU" << endl;
        cout << "1. Ingresar 10 numeros" << endl;
        cout << "2. Mostrar promedio" << endl;
        cout << "3. Mostrar mayor y menor" << endl;
        cout << "4. Contar positivos y negativos" << endl;
        cout << "5. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch(opcion){
            case 1:
                suma = 0;
                positivos = 0;
                negativos = 0;
               	for(int i = 0; i < 10; i++){
                    cout << "Ingrese el numero " << i + 1 << ": ";
                    cin >> numeros[i];
                    suma += numeros[i];

                    if(numeros[i] > 0)
                        positivos++;
                    else if(numeros[i] < 0)
                        negativos++;
                }
                mayor = numeros[0];
                menor = numeros[0];
              	for(int i = 1; i < 10; i++){
                    if(numeros[i] > mayor)
                        mayor = numeros[i];
                    if(numeros[i] < menor)
                        menor = numeros[i];
                }
                break;
            case 2:
                promedio = suma / 10;
                cout << "El promedio es: " << promedio << endl;
                break;
            case 3:
                cout << "Mayor: " << mayor << endl;
                cout << "Menor: " << menor << endl;
                break;
            case 4:
                cout << "Cantidad de positivos: " << positivos << endl;
                cout << "Cantidad de negativos: " << negativos << endl;
                break;
            case 5:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion incorrecta" << endl;
        }
    }while(opcion != 5);

    return 0;
}
