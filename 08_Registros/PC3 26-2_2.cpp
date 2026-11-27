/*Desarrolle un programa en C++ que reciba una línea de texto y mediante una única función
determine el número de palabras diferentes que contiene.
Ejemplo
Línea de texto:
En su visita al Perú el Papa León XIV dijo estoy en mi casa y se emocionó al escuchar el himno
nacional
Palabras diferentes = 19*/
#include<iostream>
#include<string>
#include<cctype>
#include<locale>
using namespace std;
int main(){
    string cadena;
    string palabras[100];
    cout<<"Linea de texto: \n";
    getline(cin,cadena);
    int cantidad=0;
    string palabra="";
    for(int i=0; i<=cadena.length(); i++){
        if(cadena[i]==' ' || i==cadena.length()){
            if(palabra!=""){
                palabras[cantidad]=palabra;
                cantidad++;
                palabra="";
            }
        }else{
            palabra+=cadena[i];
        }
    }
    int diferentes=0;
    for(int i=0; i<cantidad; i++){
        bool repetida=false;
        for(int j=0; j<i; j++){
            string a=palabras[i];
            string b=palabras[j];
            for(int k=0; k<a.length(); k++){
                a[k]=tolower((unsigned char)a[k]);
            }
            for(int k=0; k<b.length(); k++){
                b[k]=tolower((unsigned char)b[k]);
            }
            if(a==b){
                repetida=true;
                break;
            }
        }
        if(repetida==false){
            diferentes++;
        }
    }
    cout<<"Cantidad de palabras: "<<cantidad<<"\n";
    cout<<"Palabras diferentes: "<<diferentes<<"\n";
    return 0;
}
