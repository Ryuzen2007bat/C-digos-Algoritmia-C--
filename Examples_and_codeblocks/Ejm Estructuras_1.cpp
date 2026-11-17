#include<iostream>
using namespace std; 
struct Alumno{
	char nombre[20];
	int nota;
};
int main(){
	Alumno g[50]; int n;
do{cout<<"Cuantos alumnos va a registrar? (1-50): ";cin>>n;
}while(n<1 or n>50);
	for(int i=0; i<n; i++){
	cout<<"Ingrese el nombre del alumno: ";	cin>>g[i].nombre;
	cout<<"Ingrese su nota: "; cin>>g[i].nota;
	}cout<<"NOMBRE\tNOTA\n";
	for(int i=0; i<n; i++){
		cout<<g[i].nombre<<"\t";
		cout<<g[i].nota <<endl;
	}
	  for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(g[j].nota<g[j+1].nota){
                Alumno t=g[j]; g[j]=g[j+1]; g[j+1]=t;   // la ficha completa
            }
cout<<"\nOrden descendente de alumnos por nota:\n";
cout<<"NOMBRE\tNOTA\n";
    for(int i=0;i<n;i++) cout<<g[i].nombre<<"\t"<<g[i].nota<<"\n";
	
	return 0;
}



