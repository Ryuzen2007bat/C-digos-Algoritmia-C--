#include<iostream>
using namespace std;

void sumaYCuenta(int v[], int n, int &suma, int &cant){
    suma=0; cant=0;
    for(int i=0;i<n;i++){ suma+=v[i]; cant++; }
}

int cuentaDigitos(char s[]){
    int c=0;
    for(int i=0; s[i]!='\0'; i++)
        if(s[i]>='0' && s[i]<='9') c++;
    return c;
}

int main(){
    int v[3]={4,5,6}, s, c;
    sumaYCuenta(v,3,s,c);                       // s y c se llenan solos
    cout<<s<<" "<<c<<"\n";                      // 15 3
    char t[]="a1b22";
    cout<<cuentaDigitos(t);                     // 3
    return 0;
}
