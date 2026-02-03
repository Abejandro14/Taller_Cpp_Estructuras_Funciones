#include <iostream>
using namespace std;

int main(){
    int num;
    int opcion;

    do{
        cout << "MENU" << endl;
        cout << "1. Ingresar un numero" << endl;
        cout << "2. Verificar si esta en el rango 1 a 100" << endl;
        cout << "3. Verificar si es par o impar" << endl;
        cout << "4. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch(opcion){
            case 1:
                cout << "Ingrese un numero entero: ";
                cin >> num;
                break;
            case 2:
                if(num >= 1 && num <= 100){
                    cout << "El numero esta dentro del rango 1 a 100" << endl;
                } else {
                    cout << "El numero esta fuera del rango" << endl;
                }
                break;
            case 3:
                if(num % 2 == 0){
                    cout << "El numero es PAR" << endl;
                } else {
                    cout << "El numero es IMPAR" << endl;
                }
                break;
            case 4:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion incorrecta" << endl;
        }
    }while(opcion != 4);

    return 0;
}
