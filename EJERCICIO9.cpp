/*
9)	Un cine necesita organizar su catálogo de películas.
Crea un programa en C++ con un menú interactivo que permita cumplir los siguiente requerimientos:
1.	Registrar película: id, título, director, estado (en cartelera / fuera de cartelera).
2.	Listar películas.
3.	Buscar película por id.
4.	Cambiar estado (en cartelera ? fuera de cartelera).
5.	Eliminar película.
6.	Filtrar por estado.
*/

#include <iostream>
#include<string>
#include <vector>
#include<windows.h>
using namespace std;

struct Pelicula {
int id;
string titulo;
string director;
bool enCartelera;
};

void registrarPeliculas(vector<Pelicula>& peliculas){
	Pelicula p;
	cout<<"\nIngresa el ID de la pelicula: ";
	cin>>p.id;
	cin.ignore();
	cout << "Ingrese el titulo completo de la pelicula: ";
	getline(cin, p.titulo);
	cout << "Ingrese el director de la pelicula: ";
	getline(cin, p.director);
    cout << "¿Está en cartelera? (1 para si, 0 para no): ";
    cin >> p.enCartelera;
	peliculas.push_back(p);
	cout<<"\n Pelicula registrado con exito"<<endl;
}

void listarPeliculas(vector<Pelicula>& peliculas){
	if(peliculas.empty()){
		cout <<"\nNo hay peliculas registradas."<<endl;
		return;
	}
	cout<<"\n Lista de estudiantes registrados."<<endl;
	for(Pelicula& p:peliculas){
		cout << "ID: " << p.id 
			<< ", Titulo: " << p.titulo
			<< ", Director: " << p.director
		    << ", Estado: " <<  (p.enCartelera ? "En cartelera" : "Fuera de cartelera") << endl;
	}
}

void buscarPeliculas(vector<Pelicula>& peliculas){
	int idBuscado;
	cout<<"\nIngrese el ID de la pelicula buscada: ";
	cin>>idBuscado;
	for(Pelicula& p : peliculas){
        if (p.id == idBuscado) {
            cout<<"\n Estudiante encontrado: \n";
            cout<<"ID: "<<p.id<<endl;
            cout<<"Titulo: "<<p.titulo<<endl;
            cout<<"Director:  "<<p.director<<endl;
            cout<<"Estado: "<<(p.enCartelera ? "En cartelera" : "Fuera de cartelera")<<endl;
            return;
        }
    }
    cout<<"\nPelicula no encontrada \n";		
}

void cambiarEstado(vector<Pelicula>& peliculas) {
    int idBuscado;
    cout << "Ingrese el ID de la película para cambiar su estado: ";
    cin >> idBuscado;

    for (auto& pelicula : peliculas) {
        if (pelicula.id == idBuscado) {
            pelicula.enCartelera = !pelicula.enCartelera;
            cout << "Estado de la película cambiado con éxito!" << endl;
            return;
        }
    }
    cout << "Película con ID " << idBuscado << " no encontrada." << endl;
}

void eliminarPeliculas(vector<Pelicula>& peliculas) {
    int id;
    cout<<"\n Ingrese el ID del estudiante a eliminar: ";
    cin>>id;
    for (size_t i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].id == id) {
            cout<<"Eliminando a : "<<peliculas[i].titulo<<endl;
            peliculas.erase(peliculas.begin()+i);
            cout<<"Pelicula eliminada exitosamente \n";
            break;
        }
    }
    cout<<"\nPelicula no encontrado \n";
}

void filtrarEstado(const vector<Pelicula>& peliculas) {
    bool estado;
    cout << "Filtrar por estado: 1 para en cartelera, 0 para fuera de cartelera: ";
    cin >> estado;

    bool encontrado = false;
    for (const auto& pelicula : peliculas) {
        if (pelicula.enCartelera == estado) {
            cout << "\nID: " << pelicula.id << ", Titulo: " << pelicula.titulo 
                 << ", Director: " << pelicula.director 
                 << ", Estado: " << (pelicula.enCartelera ? "En cartelera" : "Fuera de cartelera") << endl;
            encontrado = true;
        }
    }

    if (!encontrado) {
        cout << "No se encontraron peliculas con el estado seleccionado." << endl;
    }
}

int main() {
	SetConsoleOutputCP(CP_UTF8);
    vector<Pelicula> peliculas;
    int opcion;
    
    do {
        cout << "\nMenu de opciones:\n";
        cout << "1. Registrar peliculas\n";
        cout << "2. Listar peliculas\n";
        cout << "3. Buscar peliculas\n";
        cout << "4. Cambiar estado.\n";
        cout << "5. Eliminar estudiante\n";
        cout << "6. Filtrar estado\n";
        cout << "7. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        switch(opcion) {
            case 1:
        		registrarPeliculas(peliculas);
                break;
            case 2:
                listarPeliculas(peliculas);
                break;
            case 3:
                buscarPeliculas(peliculas);
                break;
            case 4:
                cambiarEstado(peliculas);
                break;
            case 5:
                eliminarPeliculas(peliculas);
                break;
            case 6:
                filtarEstado(peliculas);
                break;
            case 7:
                cout <<"\n Saliendo del sistema." << endl;
                break;
            default:
                cout << "\nOpcion invalida, por favor intente nuevamente." << endl;
                break;
        }
    } while (opcion != 7);


    return 0;
}

    
