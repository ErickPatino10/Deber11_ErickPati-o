/*
5)	Escribe una función que cuente cuántas palabras contiene una cadena. 
Considera que las palabras están separadas por espacios. 
Ejm: "El martes tengo prueba de programacion".
*/	
#include<iostream>	
#include<string>
using namespace std;


int contarPalabras(string oracion){
	int cantidadPalabras = 0;
	for(size_t i=0;i<oracion.length();i++){
		if(oracion[i] != ' ' && ( i == 0 || oracion [i-1] == ' ')){
			cantidadPalabras ++;
		}
	}
	return cantidadPalabras;
}

	
	
int main(){	
	string oracion;
	cout<<"Ingrese una oracion: ";
	getline(cin, oracion);
	
	int palabras = contarPalabras(oracion);
	cout<< "Numero de Palabras: "<<palabras<<endl;
	
	
	return 0;
}
