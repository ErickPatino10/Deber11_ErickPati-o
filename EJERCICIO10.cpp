/*
10)	Un club deportivo necesita organizar sus equipos y jugadores. Cada equipo tiene un entrenador y varios jugadores asociados. El sistema debe permitir gestionar tanto los equipos como los jugadores de manera dinámica.
Requerimientos del programa
El programa debe ofrecer un menú con las siguientes operaciones:
1.	Registrar equipo
o	Datos: id, nombre, entrenador.
o	Inicialmente el equipo se crea con un vector vacío de jugadores.
2.	Agregar jugador a un equipo
o	Datos: id, nombre, posición, edad.
o	Se agrega al vector de jugadores dentro del equipo correspondiente.
3.	Listar equipos con sus jugadores
o	Mostrar todos los equipos y, dentro de cada uno, los jugadores registrados.
4.	Buscar equipo por ID
o	Mostrar detalles del equipo y su lista de jugadores.
5.	Eliminar jugador de un equipo
o	Buscar por ID de jugador y eliminarlo del vector de jugadores del equipo.
6.	Filtrar equipos por entrenador
o	Mostrar solo los equipos dirigidos por un entrenador específico.
7.	Eliminar equipo completo
"	Eliminar un equipo y todos sus jugadores asociados.
Structs sugeridos:

struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};
*/

#include <iostream>
#include<string>
#include <vector>
using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};


void registrarEquipo(vector<Equipo>& equipos){
	Equipo equipo;
	cout << "ID: ";
	cin >> equipo.id;
	cin.ignore();
	cout << "Nombre: ";
	getline(cin, equipo.nombre);
	cout << "Entrenador: ";
	getline(cin, equipo.entrenador);
	
	equipos.push_back(equipo);
	}
	
void agregarJudador(vector<Equipo>& equipos){
    int idEquipo;
    cout << "ID del equipo: ";
    cin >> idEquipo;
	for(auto &equipo : equipos){
        if (equipo.id == idEquipo) {
            Jugador j;
            cout << "ID del jugador: ";
            cin >> j.id;
            cin.ignore();
            cout << "Nombre del jugador: ";
            getline(cin, j.nombre);
            cout << "Posicion: ";
            getline(cin, j.posicion);
            cout << "Edad: ";
            cin >> j.edad;

            equipo.jugadores.push_back(j);
            cout << "Jugador agregado correctamente.\n";
            return;			
		}
	}
	cout << "Equipo no encontrado.\n";	
}

void listarEquiposConJugadores(vector<Equipo>& equipos){
	if(equipos.empty()){
		cout<<"\nNo hay equipos registrados."<<endl;
		return;
	}
	cout<<"Lista de equipos y jugadores. "<<endl;
	for(Equipo &equipo : equipos){
		cout<< "\nEquipo ID: " << equipo.id
		    << "\nNombre: " << equipo.nombre
		    << "\nEntrenador: " << equipo.entrenador << endl;
		if (equipo.jugadores.empty()) {
		    cout << "  Sin jugadores.\n";
		} else {
			for (const auto &j : equipo.jugadores) {
		        cout<< "  - ID: " << j.id
		            << ", Nombre: " << j.nombre
		        	<< ", Posicion: " << j.posicion
		            << ", Edad: " << j.edad << endl;
			}
		}
	}
}

void buscarEquipo(vector<Equipo>& equipos){
	int idBuscado;
	cout<<"\nIngrese el ID del equipo buscado: ";
	cin>>idBuscado;
	for(Equipo& equipo : equipos){
		if(idBuscado == equipo.id){
            cout << "\nEquipo encontrado:\n";
            cout << "Nombre: " << equipo.nombre << endl;
            cout << "Entrenador: " << equipo.entrenador << endl;
            for(auto j : equipo.jugadores ){
				cout << "- " << j.nombre << " (" << j.posicion << ")\n";
			}
			return;
		}
	}
	cout<<"\nEquipo no encontrado."<<endl;
}

void eliminarJugador(vector<Equipo>& equipos){
	int idJugador;
	cout << "ID del jugador a eliminar: ";
	cin >> idJugador;
	for(size_t i=0;i<equipos.size();i++){
		for(size_t j=0;j<equipos[i].jugadores.size();j++){
			if(equipos[i].jugadores[j].id == idJugador){
				equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j);
				cout<<"Jugador eliminado.\n";
				return;
			}
			
		}
	}
	cout<<"Jugador no encontrado\n";
}

void filtrarPorEntrenador(const vector<Equipo> &equipos) {
    string entrenador;
    cin.ignore();
    cout << "Nombre del entrenador: ";
    getline(cin, entrenador);

    bool encontrado = false;
    for (const auto &equipo : equipos) {
        if (equipo.entrenador == entrenador) {
            cout << "- " << equipo.nombre << " (ID: " << equipo.id << ")\n";
            encontrado = true;
        }
    }

    if (!encontrado) {
        cout << "No se encontraron equipos para ese entrenador.\n";
    }
}

void eliminarEquipo(vector<Equipo> &equipos) {
    int id;
    cout << "ID del equipo a eliminar: ";
    cin >> id;

    for (size_t i = 0; i < equipos.size(); i++) {
        if (equipos[i].id == id) {
            equipos.erase(equipos.begin() + i);
            cout << "Equipo eliminado.\n";
            return;
        }
    }
    cout << "Equipo no encontrado.\n";
}


int main (){
    vector<Equipo> equipos;
    int opcion;
    do {
        cout << "\nMenu de opciones:\n";
        cout << "1. Registrar equipo\n";
        cout << "2. Agregar jugador a un equipo\n";
        cout << "3. Listar equipos con sus jugadores\n";
        cout << "4. Buscar equipo por ID.\n";
        cout << "5. Eliminar jugador de un equipo.\n";
        cout << "6. Filtrar equipos por entrenador\n";
        cout << "7. Eliminar equipo completo\n";
        cout << "8. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        switch(opcion) {
            case 1:
        		registrarEquipo(equipos);
                break;
            case 2:
                agregarJudador(equipos);
                break;
            case 3:
                listarEquiposConJugadores(equipos);
                break;
            case 4:
                buscarEquipo(equipos);
                break;
            case 5:
                eliminarJugador(equipos);
                break;
            case 6:
                filtrarPorEntrenador(equipos);
                break;
            case 7:
                eliminarEquipo(equipos);
                break;                
            case 8:
                cout <<"\n Saliendo del sistema." << endl;
                break;
            default:
                cout << "\nOpción invalida, por favor intente nuevamente." << endl;
                break;
        }
    } while (opcion != 8);

	

	return 0;
}























