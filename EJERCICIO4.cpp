/*
4)	Eres un alquimista y tienes un libro de recetas de pociones. 
Cada poción tiene un nombre, una lista de ingredientes, un tiempo de preparación en minutos y su efecto mágico.
Debes definir una estructura PocionMagica y los ingredientes deben ser un vector<string> dentro del propio struct.
Pide al usuario que ingrese 3 pociones diferentes con sus recetas (valores quemados). 
Luego, el programa debe permitir al usuario escribir el nombre de un ingrediente (ej. "Raíz de mandrágora") 
y mostrar todas las opciones que lo utilizan. 
*/


#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct PocionMagica {
    string nombre;
    vector<string> ingredientes;
    int tiempoPreparacion;  
    string efectoMagico;
};


void agregarPociones(vector<PocionMagica>& pociones) {
    PocionMagica pocion1;
    pocion1.nombre = "Pocion de Invisibilidad";
    pocion1.ingredientes = {"Ojo de triton", "Raiz de mandragora", "Polvo de hadas"};
    pocion1.tiempoPreparacion = 15;
    pocion1.efectoMagico = "Invisibilidad";

    PocionMagica pocion2;
    pocion2.nombre = "Elixir de la Verdad";
    pocion2.ingredientes = {"Ojo de triton", "Cristales magicos"};
    pocion2.tiempoPreparacion = 10;
    pocion2.efectoMagico = "Revelar la verdad";

    PocionMagica pocion3;
    pocion3.nombre = "Pocion de Fuerza";
    pocion3.ingredientes = {"Raiz de mandragora", "Corazon de dragon"};
    pocion3.tiempoPreparacion = 20;
    pocion3.efectoMagico = "Aumentar fuerza";

    pociones.push_back(pocion1);
    pociones.push_back(pocion2);
    pociones.push_back(pocion3);
}


void buscarPocionesPorIngrediente(vector<PocionMagica>& pociones,string& ingrediente) {
    bool encontrado = false;
    cout << "Pociones que usan '" << ingrediente << "':\n";
    for (auto& pocion : pociones) {
        for (auto& ing : pocion.ingredientes) {
            if (ing == ingrediente) {
                cout << "- " << pocion.nombre << "\n";
                encontrado = true;
                break; 
            }
        }
    }

    if (!encontrado) {
        cout << "No se encontraron pociones con ese ingrediente." << endl;
    }
}

int main() {

    vector<PocionMagica> pociones;
    agregarPociones(pociones);
    string ingredienteBusqueda;
    cout << "Ingresa un ingrediente para buscar: ";
    getline(cin, ingredienteBusqueda); 
    buscarPocionesPorIngrediente(pociones, ingredienteBusqueda);

    return 0;
}
