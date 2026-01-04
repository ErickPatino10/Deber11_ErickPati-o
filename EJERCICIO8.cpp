/*
8)	Desarrolle un programa en C++ que permita gestionar estudiantes mediante las siguientes operaciones:
Registrar estudiante: Permite ingresar un nuevo estudiante con su ID, nombre completo, carrera y promedio académico.
Listar estudiantes: Muestra todos los estudiantes registrados con su información completa.
Buscar estudiante: Permite buscar un estudiante por su ID y mostrar sus datos.
Actualizar estudiante: Permite modificar los datos de un estudiante existente buscándolo por su ID.
Eliminar estudiante: Permite eliminar un estudiante del sistema mediante su ID.
Mostrar los estudiantes aprobados promedio >= 14;
Especificaciones Técnicas
o	Utilizar un struct llamado Estudiante con los campos: id (entero), nombre (cadena), carrera (cadena) y promedio (decimal).
o	Almacenar los estudiantes en un vector de tipo Estudiante.
o	La opción 6 debe implementarse mediante una función que retorne un vector con los estudiantes que cumplan el criterio de aprobación
*/

#include <iostream>
#include<string>
#include <vector>
#include<windows.h>
using namespace std;

struct Estudiante{
	int id;
	string nombre;
	string carrera;
	float promedio;
};

void registrarEstudiante(vector<Estudiante>& estudiantes){
	Estudiante nuevoEstudiante;
	cout<<"\nIngresa el ID del estudiante: ";
	cin>>nuevoEstudiante.id;
	cin.ignore();
	cout << "Ingrese el nombre completo del estudiante: ";
	getline(cin, nuevoEstudiante.nombre);
	cout << "Ingrese la carrera del estudiante: ";
	getline(cin, nuevoEstudiante.carrera);
	cout << "Ingrese el promedio académico del estudiante: ";
	cin >> nuevoEstudiante.promedio;
	estudiantes.push_back(nuevoEstudiante);
	cout<<"\n Estudiante registrado con exito"<<endl;
}

void listarEstudiantes(vector<Estudiante>& estudiantes){
	if(estudiantes.empty()){
		cout <<"\nNo hay estudiantes registrados."<<endl;
		return;
	}
	cout<<"\n Lista de estudiantes registrados."<<endl;
	for(Estudiante& estudiante:estudiantes){
		cout << "ID: " << estudiante.id 
			<< ", Nombre: " << estudiante.nombre
			<< ", Carrera: " << estudiante.carrera
		    << ", Promedio: " << estudiante.promedio << endl;
	}
}

void buscarEstudiante(vector<Estudiante>& estudiantes){
	int idBuscado;
	cout<<"\nIngrese el ID del estudiante buscado: ";
	cin>>idBuscado;
	for(Estudiante& e : estudiantes){
        if (e.id == idBuscado) {
            cout<<"\n Estudiante encontrado: \n";
            cout<<"ID: "<<e.id<<endl;
            cout<<"Nombre: "<<e.nombre<<endl;
            cout<<"Carrera:  "<<e.carrera<<endl;
            cout<<"Promedio:  "<<e.promedio<<endl;
            return;
        }
    }
    cout<<"\nEstudiante no encontrado \n";		
}

void actualizarEstudiante(vector<Estudiante> estudiantes) {
    int id;
    cout<<"\n Ingrese el ID del estudiante a modificar: ";
    cin>>id;

    for (auto& e: estudiantes) {
        if (e.id == id) {
            cout<<"Datos actuales: "<< e.nombre <<endl;
  			cout << "Estudiante encontrado. Ingrese los nuevos datos:" << endl;
            cin.ignore();  
            cout << "Nuevo nombre completo: ";
            getline(cin, e.nombre);
            cout << "Nueva carrera: ";
            getline(cin, e.carrera);
            cout << "Nuevo promedio académico: ";
            cin >> e.promedio;  
        }
    }
    cout<<"\nEstudiante no encontrado...\n";
}

void eliminarEstudiante(vector<Estudiante>& estudiantes) {
    int id;
    cout<<"\n Ingrese el ID del estudiante a eliminar: ";
    cin>>id;
    for (size_t i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) {
            cout<<"Eliminando a : "<<estudiantes[i].nombre<<endl;
            estudiantes.erase(estudiantes.begin()+i);
            cout<<"Estudiante eliminado exitosamente \n";
            break;
        }
    }
    cout<<"\nEstudiante no encontrado \n";
}

void mostrarEstudiantesAprobados(vector<Estudiante>& estudiantes){
	bool encontrado = false;
	cout << "\nEstudiantes aprobados (promedio >= 14):" << endl;
	for(Estudiante& estudiante : estudiantes){
		if(estudiante.promedio >= 14){
			cout<<"ID: "<<estudiante.id
				<<", Nombre: "<<estudiante.nombre
				<<", Carrera: "<<estudiante.carrera
				<<", Promedio: "<<estudiante.promedio<<endl;
			encontrado = true;
		}
	}
	if(!encontrado){
		cout<<"\nNo hay estudiantes aprobados."<<endl;
	}
}

int main() {
	SetConsoleOutputCP(CP_UTF8);
    vector<Estudiante> estudiantes;
    int opcion;
    
    do {
        cout << "\nMenu de opciones:\n";
        cout << "1. Registrar estudiante\n";
        cout << "2. Listar estudiantes\n";
        cout << "3. Buscar estudiante\n";
        cout << "4. Actualizar estudiante\n";
        cout << "5. Eliminar estudiante\n";
        cout << "6. Mostrar estudiantes aprobados (promedio >= 14)\n";
        cout << "7. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        switch(opcion) {
            case 1:
        		registrarEstudiante(estudiantes);
                break;
            case 2:
                listarEstudiantes(estudiantes);
                break;
            case 3:
                buscarEstudiante(estudiantes);
                break;
            case 4:
                actualizarEstudiante(estudiantes);
                break;
            case 5:
                eliminarEstudiante(estudiantes);
                break;
            case 6:
                mostrarEstudiantesAprobados(estudiantes);
                break;
            case 7:
                cout <<"\n Saliendo del sistema." << endl;
                break;
            default:
                cout << "\nOpción invalida, por favor intente nuevamente." << endl;
                break;
        }
    } while (opcion != 7);


    return 0;
}
