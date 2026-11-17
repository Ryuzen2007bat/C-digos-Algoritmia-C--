/*Diseñe un algoritmo (programa) que permita ingresar un número entero, considerando:
a) Primero se debe pedir el número de cifras “c” mayor a TRES del número N.
b) Debe validar que el número N tenga las “c” cifras y que sea ENTERO.
c) Modificar el número de tal forma que no contenga la(s) cifra(s) con número de apariciones superior
a uno.
Ejemplo:
Número de cifras del número: 8
Se ingresa el número: 16454696
Las cifras cuyo número de apariciones es mayor a uno: 6 y 4
El número modificado será: 159 */
#include<iostream>
using namespace std;
int main(){
    int c, cnt[10]={0};
    char s[100];

    do{
        cout<<"Numero de cifras (mayor a 3): ";
        cin>>c;
    }while(c<=3 || c>=100);
    cin.ignore();                          // limpia el salto de linea pendiente

    bool ok;
    do{
        cout<<"Ingrese el numero: ";
        cin.getline(s,100);
        int len=0; ok=true;
        while(s[len]!='\0'){
            if(s[len]<'0' || s[len]>'9') ok=false;   // no es digito
            len++;
        }
        if(len!=c) ok=false;
        if(!ok) cout<<"Dato invalido.\n";
    }while(!ok);

    for(int i=0; s[i]!='\0'; i++) cnt[s[i]-'0']++;

    // cifras repetidas, cada una una sola vez
    bool mostrado[10]={false};
    cout<<"Cifras con mas de una aparicion: ";
    for(int i=0; s[i]!='\0'; i++){
        int d=s[i]-'0';
        if(cnt[d]>1 && !mostrado[d]){ cout<<d<<" "; mostrado[d]=true; }
    }

    // numero modificado
    cout<<"\nNumero modificado: ";
    bool alguna=false;
    for(int i=0; s[i]!='\0'; i++)
        if(cnt[s[i]-'0']==1){ cout<<s[i]; alguna=true; }
    if(!alguna) cout<<"(no queda ninguna cifra)";
    return 0;
}
