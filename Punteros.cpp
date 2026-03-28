// ejercicio 1
#include <iostream>
using namespace std;

int main() {
int edad = 25;

// Imprimir valor y dirección de memoria
cout << "Valor de edad: " << edad << endl;
cout << "Direccion de memoria de edad: " << &edad << endl;

return 0;
}

// ejercicio 2
#include <iostream>
using namespace std;

int main() {
int edad = 25;
int *punteroEdad = &edad; // Declaracion y asignacion de direccion

cout << "Valor de edad: " << edad << endl;
cout << "Direccion guardada en el puntero: " << punteroEdad << endl;
cout << "Valor accedido a traves del puntero: " << *punteroEdad << endl; // Operador de indireccion

return 0;
}

// ejercicio 3
#include <iostream>
using namespace std;

int main() {
int edad = 25;
int *punteroEdad = &edad;

cout << "Edad original: " << edad << endl;

// Modificar valor usando el puntero
*punteroEdad = 40;

cout << "Nuevo valor de edad: " << edad << endl; // edad ahora es 40

return 0;
}

// ejercicio 4
#include <iostream>
using namespace std;

int main() {
int edad1 = 25;
int edad2 = 100;
int *puntero = &edad1; // Puntero apunta a edad1

cout << "Puntero apunta a: " << *puntero << endl; // Muestra 25

// Redirigir el puntero
puntero = &edad2; // Ahora apunta a edad2

cout << "Puntero ahora apunta a: " << *puntero << endl; // Muestra 100

return 0;
}
