#include <iostream>
#include <string>
using namespace std;

// ===========================
// VARIABLES GLOBALES
// ===========================
// Estas variables pueden ser usadas por todas las funciones.
// (No es lo mejor en programas grandes, pero es útil para aprender).
string nombre;
int edad;

// ===========================
// FUNCIONES
// ===========================

// Función que pide al usuario su nombre.
// Como es void, no devuelve nada, solo guarda el dato en la variable global.
void ingresarNombre() {
    cout << "Ingresa tu nombre: ";
    cin >> nombre;  // Usamos cin para leer una palabra
}

// Función que pide al usuario su edad.
// También guarda el valor en la variable global.
void ingresarEdad() {
    cout << "Ingresa tu edad: ";
    cin >> edad;
}

// Función que muestra los datos almacenados.
// No recibe parámetros ni devuelve nada, solo imprime.
void mostrarDatos() {
    cout << "\n=== DATOS INGRESADOS ===" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años" << endl;
}

// ===========================
// PROGRAMA PRINCIPAL
// ===========================
int main() {
    ingresarNombre();   // Llamamos a la función que pide el nombre
    ingresarEdad();     // Llamamos a la función que pide la edad
    mostrarDatos();     // Finalmente mostramos los datos ingresados

    return 0;
}

