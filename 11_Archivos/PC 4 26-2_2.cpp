#include<iostream>
#include<fstream>
#include<string>
#include<algorithm>
#include<cctype>
#include<sstream>

using namespace std;

int main(){

int n;
cout<<"Cantidad de puntos: ";
cin>>n;

if(n<2){
cout<<"Se necesitan al menos 2 puntos."<<endl;
return 1;
}

float x[n],y[n];

for(int i=0;i<n;i++){
cout<<"x["<<i<<"]: ";
cin>>x[i];
cout<<"y["<<i<<"]: ";
cin>>y[i];
}

float v[n-1];

ofstream veloc("veloc.txt");

cout<<"\nVelocidades:"<<endl;

for(int i=0;i<n-1;i++){
float dx=x[i+1]-x[i];
float dy=y[i+1]-y[i];
v[i]=dx*dx+dy*dy;

cout<<v[i]<<endl;
veloc<<v[i]<<endl;
}

veloc.close();

ofstream acel("acel.dat",ios::binary);

cout<<"\nAceleraciones (en caso sean 2 puntos no habra aceleracion):"<<endl;

for(int i=0;i<n-2;i++){
float a=v[i+1]-v[i];

cout<<a<<endl;
acel.write((char*)&a,sizeof(a));
}

acel.close();

cout<<"\nDatos guardados correctamente.\n veloc.txt: exportado \n acel.dat: exportado"<<endl;

return 0;
}