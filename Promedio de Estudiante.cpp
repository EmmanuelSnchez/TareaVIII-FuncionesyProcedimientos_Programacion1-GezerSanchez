//Promedio de notas de Estudiante//
#include <iostream>
#include <iomanip> 
using namespace std;
//Funcion para calcular el promedio//
float calculardorPromedio(float Notas[], int Cantidad) {
    float Suma = 0;
    for (int i = 0; i < Cantidad; i++) {
        Suma += Notas[i];
    }
    return Suma / Cantidad;
}
//Funcion para determinar el estado//
string DeterminarEstado(float Promedio) {
    if (Promedio >= 61) {
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}
// Funcion determinar categoria//
string DeterminarCategoria(float Promedio) {
    if (Promedio >= 85 && Promedio <= 100) {
        return "Excelente";
    } else if (Promedio >= 70) {
        return "Bueno";
    } else if (Promedio >= 61) {
        return "Regular";
    } else {
        return "Deficiente";
    }
}
//Procedimiento Resultados//
void Resultados(string Nombre, string Curso, float Promedio, string Estado, string Categoria) {
    cout << "\n----- RESULTADO FINAL -----\n";
    cout << "Nombre: " << Nombre << endl;
    cout << "Curso: " << Curso << endl;
    
    cout << fixed << setprecision(2);
    cout << "Promedio: " << Promedio << endl;
    
    cout << "Estado: " << Estado << endl;
    cout << "Categoria: " << Categoria << endl;
}

int main() {
    string Nombre, Curso;
    int Cantidad;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, Nombre);

    cout << "Ingrese nombre del curso: ";
    getline(cin, Curso);

    cout << "Ingrese la cantidad de notas ah ingresar: ";
    cin >> Cantidad;

    float notas[Cantidad];

    for (int i = 0; i < Cantidad; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
    }

    float promedio = calculardorPromedio(notas, Cantidad);
    string estado = DeterminarEstado(promedio);
    string categoria = DeterminarCategoria(promedio);
    // Mostrar resultado
    Resultados(Nombre, Curso, promedio, estado, categoria);

    return 0;
}