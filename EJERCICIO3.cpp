#include <iostream>

using namespace std;

void inicializarTablero(char tablero[6][6], int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            tablero[i][j] = '~'; 
        }
    }
}


void colocarBarco(char tablero[6][6]) {
    int fila = 2;
    int columnaInicial = 1;
    for (int i = columnaInicial; i < columnaInicial + 3; i++) {
        tablero[fila][i] = 'B';  
    }
}


void mostrarTablero(char tablero[6][6], int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << tablero[i][j] << " ";
        }
        cout << endl;
    }
}


bool dispararTorpedo(char tablero[6][6], int filas, int columnas, int filaDisparo, int columnaDisparo) {
    if (filaDisparo < 0 || filaDisparo >= filas || columnaDisparo < 0 || columnaDisparo >= columnas) {
        cout << "Coordenada fuera del tablero. Intenta de nuevo." << endl;
        return false;
    } else if (tablero[filaDisparo][columnaDisparo] == 'B') {
        cout << "Tocado. Has acertado al barco." << endl;
        return true;
    } else {
        cout << "Fallaste. No hay barco en esa posición." << endl;
        return false;
    }
}

int main() {

    const int filas = 6;
    const int columnas = 6;
    char tablero[filas][columnas];

    inicializarTablero(tablero, filas, columnas);
    colocarBarco(tablero);

    cout << "Tablero de juego (con ~ para agua y B para barco):" << endl;
    mostrarTablero(tablero, filas, columnas);
    

    int fila, columna;
    cout << "Ingresa la fila (0 a 5): ";
    cin >> fila;
    cout << "Ingresa la columna (0 a 5): ";
    cin >> columna;


    dispararTorpedo(tablero, filas, columnas, fila, columna);

    return 0;
}
