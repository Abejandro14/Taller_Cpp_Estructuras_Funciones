#include <iostream>
#include <fstream>
using namespace std;

struct Estudiante{
    string nombre;
    double n1, n2, n3;
};

int main(){
    Estudiante e;
    int n;
    string buscar;

    cout << "Cantidad de estudiantes: ";
    cin >> n;
    cin.ignore();

    ofstream archivo("notas.txt");

    for(int i = 0; i < n; i++){
        cout << "Nombre: ";
        getline(cin, e.nombre);
        cout << "Nota 1: "; cin >> e.n1;
        cout << "Nota 2: "; cin >> e.n2;
        cout << "Nota 3: "; cin >> e.n3;
        cin.ignore();

        archivo << e.nombre << endl;
        archivo << e.n1 << " " << e.n2 << " " << e.n3 << endl;
    }
    archivo.close();

    cout << "\nBuscar estudiante: ";
    getline(cin, buscar);

    ifstream leer("notas.txt");
    bool encontrado = false;

    while(getline(leer, e.nombre)){
        leer >> e.n1 >> e.n2 >> e.n3;
        leer.ignore();

        if(e.nombre == buscar){
            double prom = (e.n1 + e.n2 + e.n3) / 3;
            cout << "Promedio: " << prom << endl;
            cout << (prom >= 7 ? "APROBADO" : "REPROBADO") << endl;
            encontrado = true;
            break;
        }
    }
    leer.close();

    if(!encontrado)
        cout << "No encontrado\n";

    return 0;
}
