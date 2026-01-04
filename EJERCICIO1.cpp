/*
1)	Crea una estructura llamada Vehiculo que contenga los siguientes campos:
 marca (string), modelo (string), anio (int). 
 Luego, declara un arreglo de 5 vehículos. 
 Escribe un programa que permita al usuario ingresar los datos de cada vehículo 
 y luego muestre la información del vehículo más reciente.
*/

#include <iostream>
#include<string>
using namespace std;

struct Vehiculo {
	string marca;
	string modelo;
	int anio;
};


void ingresarDatos(Vehiculo vehiculos [], int tamanio ){
	for(int i=0;i<tamanio;i++){
		cout << "Vehiculo " << i + 1 << endl;
	    cout << "Marca: ";
        cin >> vehiculos[i].marca;
        cout << "Modelo: ";
	    cin >> vehiculos[i].modelo;
		cout << "Anio: ";
		cin >> vehiculos[i].anio;
	}
}

Vehiculo vehiculoMasReciente(Vehiculo vehiculos [], int tamanio){
	int posReciente = 0;
	for(int i=0;i<tamanio;i++){
		if(vehiculos[i].anio>vehiculos[posReciente].anio){
			posReciente = i;
		}
	}
	return vehiculos[posReciente];
}

void mostrarVehiculo(Vehiculo v) {
    cout << "\nVehiculo mas reciente:\n";
    cout << "Marca: " << v.marca << endl;
    cout << "Modelo: " << v.modelo << endl;
    cout << "Anio: " << v.anio << endl;
}


int main (){
	int tamanio = 5;
	Vehiculo vehiculos [5];
	
	ingresarDatos(vehiculos, tamanio);

    Vehiculo reciente = vehiculoMasReciente(vehiculos, tamanio);
    mostrarVehiculo(reciente);	
	
	return 0;
}
