/*
7)	Luego de una pericia informática, se han extraído los chats de whatsapp de tu expareja, 
mismos que vienen en un arreglo con el siguiente formato: 
Debes extraer las partes de cada mensaje (hora, usuario, mensaje) y presentarlo en 3 arreglos diferentes , 
adicional mostrar un reporte de  cuántos mensajes ha enviado Roberto y Belen en total. 
Necesitaras usar find() y substr().
*/

#include<iostream>	
#include<string>
using namespace std;

void extraerChat(string& chat, string& hora, string& usuario, string& mensaje){
		size_t pos1 = chat.find("//");
		size_t pos2 = chat.find("//", pos1 + 2);
		
        hora = chat.substr(0, pos1);
        usuario = chat.substr(pos1 + 2, pos2 - (pos1 + 2));
        mensaje = chat.substr(pos2 + 2);
}

void mostrarDatos(string horas[], string usuarios[], string mensajes[], int tamanio){
	for (int i = 0; i < tamanio; i++) {
	        cout << "Hora: " << horas[i] << ", Usuario: " << usuarios[i] << ", Mensaje: " << mensajes[i] << endl;
	}        	
}

void contarMensajes(string usuarios[], int mensajesRoberto, int mensajesBelen, int tamanio){
	for(int i=0;i<tamanio;i++){
		if(usuarios[i] =="Roberto"){
			mensajesRoberto++;
		}else if(usuarios[i] == "Belen"){
			mensajesBelen++;
		}
	}
    cout << "\nReporte de mensajes enviados:" << endl;
    cout << "Roberto: " << mensajesRoberto << " mensajes" << endl;
    cout << "Belen: " << mensajesBelen << " mensajes" << endl;	
}

int main (){
	string chat[] = {
	    "08:15//Roberto//Hola perdida, ¿como estas?",
	    "08:17//Belen//Bien, gracias. ¿Y tu?",
	    "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
	    "08:21//Belen//Tu novia, ¿si te da permiso?",
		"08:22//Roberto//Cual novia?. Es una amiga nomas",
		"08:23//Roberto//mejor tu pide permiso a tu novio?"
	};

	int tamanio = sizeof(chat)/sizeof(chat[0]);
	
	string horas[tamanio];
	string usuarios[tamanio];
    string mensajes[tamanio];
    
    int mensajesRoberto=0;
    int mensajesBelen=0;
    
    for(int i=0;i<tamanio;i++){
		extraerChat(chat[i], horas[i], usuarios[i],mensajes[i]);
	}
	  
	mostrarDatos(horas, usuarios, mensajes, tamanio);
	contarMensajes(usuarios, mensajesRoberto,mensajesBelen,tamanio);
	
	return 0;
}


