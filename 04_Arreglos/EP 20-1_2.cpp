/*Escriba un algoritmo que lea una cadena compuesta por palabras conteniendo letras y
dígitos, luego utilizando solo la cadena leída, realice lo siguiente:
a) Elimine de la cadena las letras sucesivas repetidas y los dígitos.
Ejemplo: Luiis11a estu78udia1 en la1 Uni1
Resultado: Luisa estudia en la UNI
b) Forme un número con los dígitos retirados de la cadena
Resultado: 1178111
c) Determine cuantas letras retiró y cuantos dígitos retiró
d) Resultado: Se retiraron 2 letras y 7 dígitos*/
#include<iostream>
#include<string.h>
using namespace std; 
int main(){
	char cadena[100], digitos[100];
	int n =strlen(cadena);
    int k= 0;              
    int len_dig= 0;        
    int letras_retiradas= 0;
    int digitos_retirados= 0;
        else if (k > 0 && cadena[i] == cadena[k - 1] && isalpha(cadena[i])) {
            letras_retiradas++;//la ignoran como a ti xd
        }
        else {
            cadena[k++] = cadena[i];
        }
	}
	cadena[k] = '\0';
    digitos[len_dig] = '\0';
    cout<<"\na) Cadena resulta: "<<cadena;
    cout<<"\nb) Numero formado: " <<digitos;
    cout<<"\nc) Se retiraron "<<letras_retiradas<<" letras y "<<digitos_retirados<<" digitos.\n";
	return 0;
}
