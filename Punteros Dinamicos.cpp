// ejercicio 1
#include <iostream>
using namespace std;

int main() {
int edad;
int *pEdad = &edad; // El puntero guarda la dirección de 'edad'

cout << "Ingresa la edad: ";
cin >> *pEdad; // Se usa el asterisco para acceder al valor

if (*pEdad > 18) {
cout << "Mayor de edad" << endl;
} else {
cout << "Menor de edad" << endl;
}

return 0;
}

// ejercicio 2
#include <iostream>
using namespace std;

int main() {
int notas[] = {10, 20, 30};
int *pNotas = notas; // Apunta al primer elemento del arreglo

for (int i = 0; i < 3; i++) {
cout << "Nota " << i << ": " << *(pNotas + i) << endl;
}

return 0;
}

// ejercicio 3
#include <iostream>
using namespace std;

int main() {
int total;
cout << "Cuántas notas desea ingresar? ";
cin >> total;

// Reserva dinámica de memoria
int *pNotas = new int[total];

for (int i = 0; i < total; i++) {
cout << "Ingrese nota " << i + 1 << ": ";
cin >> pNotas[i];
}

// Uso de la memoria
cout << "Notas ingresadas: ";
for (int i = 0; i < total; i++) {
cout << pNotas[i] << " ";
}
cout << endl;

// Liberar la memoria
delete[] pNotas;
pNotas = nullptr; // Buena práctica

return 0;
}

// ejercicio 4
#include <iostream>
using namespace std;

int main() {
int filas, columnas;
cout << "Cantidad de estudiantes (filas): ";
cin >> filas;
cout << "Cantidad de notas por estudiante (columnas): ";
cin >> columnas;

// Reservar memoria para las filas (puntero a puntero)
int *pmNotas = new int[filas];

// Reservar memoria para las columnas de cada fila
for (int i = 0; i < filas; i++) {
pmNotas[i] = new int[columnas];
}

// Ingresar datos
for (int i = 0; i < filas; i++) {
for (int j = 0; j < columnas; j++) {
cout << "Estudiante " << i << ", Nota " << j << ": ";
cin >> pmNotas[i][j];
}
}

// Mostrar datos
cout << "\nTabla de notas:\n";
for (int i = 0; i < filas; i++) {
for (int j = 0; j < columnas; j++) {
cout << pmNotas[i][j] << "\t";
}
cout << endl;
}

// Liberar memoria (en orden inverso a la creación)
for (int i = 0; i < filas; i++) {
delete[] pmNotas[i];
}
delete[] pmNotas;

return 0;
}
