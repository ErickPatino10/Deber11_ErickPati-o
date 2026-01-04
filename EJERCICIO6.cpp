/*
6)	Escriba una función que reciba una expresión matemática y separe sus componentes, 
por ejemplo al ingresar (2*3)-5=1 el resultado será :
Números: 2, 3, 5
Operadores: *, -
Otros: ( , )

*/

#include <iostream>
#include <string>
using namespace std;

void separarExpresion(string expresion) {
    string numeros = "";
    string operadores = "";
    string otros = "";

    for (char c : expresion) {
        if (isdigit(c)) {
            numeros += c;
            numeros += ' ';
        }
        else if (c == '+' || c == '-' || c == '*' || c == '/') {
            operadores += c;
            operadores += ' ';
        }
        else if (c == '(' || c == ')') {
            otros += c;
            otros += ' ';
        }
    }

    cout << "Numeros: " << numeros << endl;
    cout << "Operadores: " << operadores << endl;
    cout << "Otros: " << otros << endl;
}

int main() {
    string expresion = "(2*3)-5=1";
    separarExpresion(expresion);
    return 0;
}
