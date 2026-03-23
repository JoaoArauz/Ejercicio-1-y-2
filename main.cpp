#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int EjercicioUno();
int EjercicioDos();

int main() {
    EjercicioDos();
    return 0;
}

int EjercicioUno() {
    ofstream salida("numerado.txt");
    ifstream entrada("datos.txt");
    if (!entrada) {
        cout<<"No se pudo abrir datos.txt\n";
        return 1;
    }
    string linea;
    int n = 1;
    while (getline(entrada, linea)) {
        salida<<n++<<"."<<linea<<"\n";
    }
}

int EjercicioDos() {
    ifstream f("numeros.txt");
    if (!f) {
        cout<<"Error abriendo archivos. \n";
        return 1;
    }
    double suma = 0.0;
    int count = 0;
    double x;

    while (f>>x) {
        suma += x;
        x++;
        count++;
    }

    if (f.eof()) {
        cout<<"Lectura completa.\n";
    }

    if (f.fail() && !f.eof()) {
        cout<<"Fallo de lectura.\n";
    }

    f.close();

    if (count > 0) {
        cout<<"Promedio: "<<suma/count;
    }
}