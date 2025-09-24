#include <iostream>
using namespace std;

// ===========================
// FUNCIONES
// ===========================

// Esta función recibe dos números enteros como PARÁMETROS.
// Calcula su suma e imprime el resultado.
// Como es void, no devuelve nada, solo muestra la operación.
void mostrarSuma(int a, int b) {
    int resultado = a + b;
    cout << "La suma de " << a << " + " << b << " es: " << resultado << endl;
}

// ===========================
// PROGRAMA PRINCIPAL
// ===========================
int main() {
    int x, y;

    cout << "Ingresa el primer número: ";
    cin >> x;

    cout << "Ingresa el segundo número: ";
    cin >> y;

    // Llamamos a la función pasando los números como ARGUMENTOS 
	// (con los que ingresó el usuario, 'x' e 'y').
    mostrarSuma(x, y);

    // Podemos reutilizar la misma función con distintos valores.
    // En este caso, los ARGUMENTOS los pasamos por programa.
    mostrarSuma(10, 20);
    mostrarSuma(3, 7);

    return 0;
}

