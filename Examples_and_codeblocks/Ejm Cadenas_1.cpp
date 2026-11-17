/*Problema 1: Longitud de una cadena
Elabore un programa que lea una cadena de caracteres ingresada por el usuario y 
determine la longitud total de la cadena sin utilizar la función length().
*/
#include<iostream>
#include<locale>
using namespace std; 
int main(){
	setlocale(LC_ALL,"Spanish");
	char cadena[100]="Hola mundo 'w'"; 
	cout<<cadena; 
	int longitud=0; 
	while(cadena[longitud]!=0){
		longitud++;
	}
	cout<<"\nLa cadena: "<<cadena<<", tiene una longitud de "<<longitud<<" caracteres"; 
	return 0; 
}
