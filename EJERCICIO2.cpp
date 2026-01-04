/*
2)	Willy Wonka te ha contratado para monitorear una de sus máquinas. 
La máquina produce tabletas de chocolate de 4x6. 
Cada celda de la matriz representa un trozo de chocolate y puede tener un número del 1 al 9, 
que indica su nivel de dulzura. Tu programa debe pedir al usuario que llene la matriz con los niveles de dulzura 
y luego calcular y mostrar cuál es el nivel de dulzura promedio de toda la tableta.
*/

#include <iostream>
#include<string>
using namespace std;

void nivelDulzura ( int tabletas [4][6], int filas, int columnas ){
	for(int i=0;i<filas;i++){
		for(int j=0;j<columnas;j++){
            do {
                cout << "Ingrese valor [" << i << "][" << j << "] (1-9): ";
                cin >> tabletas[i][j];
                if (tabletas[i][j] < 1 || tabletas[i][j] > 9) {
                    cout << "Solo se permiten numeros del 1 al 9.\n";
                }

            } while (tabletas[i][j] < 1 || tabletas[i][j] > 9);
		}
	}	
}

float promedioDulzura (int tabletas [4][6], int filas, int columnas ){
	int suma = 0;
	for(int i=0;i<filas;i++){
		for(int j=0;j<columnas;j++){
            suma += tabletas[i][j];
		}
	}		
	return suma / (filas*columnas);	
}


int main (){
	
	int tabletas [4][6];
	int filas = 4;
	int columnas = 6;
	
	nivelDulzura(tabletas , filas , columnas);
	float promedio = promedioDulzura(tabletas , filas , columnas);
	
	cout<<"\nEl nivel de dulzura promedio de la tableta es: " << promedio << endl;

	
	
	return 0;
}
