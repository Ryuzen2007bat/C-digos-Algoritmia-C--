/*Escriba un programa en C++, que reciba dos oraciones y mediante una función construya una
tercera cadena formada por las palabras comunes a ambas oraciones. Al construir la tercera cadena
considerar un espacio en blanco entre las palabras. La cadena resultante no debe contener palabras
repetidas. Ejemplo:
Oración 1: La distancia disminuye necesariamente el amor a la patria
Oración 2: A mayor distancia mayor amor por la patria
Cadena resultante: La distancia amor a patria*/
#include<iostream>
#include<string>
#include<locale>
#include<cctype>
using namespace std;
string minusculas(string p){
    for(int i=0; i<p.length(); i++){
        p[i]=tolower((unsigned char)p[i]);
    }
    return p;
}
int main(){
	setlocale(LC_ALL,"Spanish");
    string linea1, linea2;
    string palabras[200];
    cout<<"Primera línea: ";
    getline(cin,linea1);
    cout<<"Segunda linea: ";
    getline(cin,linea2);
    int cantidad=0, limite=0;
    string palabra="";
    for(int i=0; i<=linea1.length(); i++){
        if(i==linea1.length() || linea1[i]==' '){
            if(palabra!=""){
                palabras[cantidad]=palabra;
                cantidad++;
                palabra="";
            }
        }else{
            palabra+=linea1[i];
        }
    }
    limite=cantidad;
    for(int i=0; i<=linea2.length(); i++){
        if(i==linea2.length() || linea2[i]==' '){
            if(palabra!=""){
                palabras[cantidad]=palabra;
                cantidad++;
                palabra="";
            }
        }else{
            palabra+=linea2[i];
        }
    }
    cout<<"Palabras comunes: ";
    for(int i=0; i<limite; i++){
        bool aparece=false;
        bool repetida=false;
        for(int j=limite; j<cantidad; j++){
            if(minusculas(palabras[i])==minusculas(palabras[j])){
                aparece=true;
                break;
            }
        }
        for(int j=0; j<i; j++){
            if(minusculas(palabras[i])==minusculas(palabras[j])){
                repetida=true;
                break;
            }
        }
        if(aparece && !repetida){
            cout<<minusculas(palabras[i])<<" ";
        }
    }
    cout<<"\n";
    return 0;
}


