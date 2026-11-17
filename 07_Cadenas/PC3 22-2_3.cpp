/*Para un conjunto de n estudiantes de la UNI, se desea leer su código (entero de 3 cifras), especialidad (cadenas de 30
caracteres) y su promedio ponderado (real positivo). Luego indicar:
a) El número de especialidades diferentes
b) Por cada especialidad el mayor promedio ponderado y los códigos de los estudiantes que tienen dicho promedio
ponderado*/
#include<iostream>
#include<string>
#include<locale>
using namespace std; 
struct Gustavo {
	int c; 
	string est; 
	double prom;
};
int main(){
	setlocale(LC_ALL,"Spanish");
Gustavo xd[30];
cout<<"Ingrese el número de estudiantes a registrar: \n";
	int n; cin>>n;
for(int i=0; i<n; i++){
	cout<<"Código (3 dígitos): ";
	cin>>xd[i].c; cin.ignore();
	cout<<"Especialidad: ";
	getline(cin, xd[i].est);
	cout<<"Promedio: ";
	cin>>xd[i].prom; cin.ignore();
}
cout<<"Código\tEspecialidad\tPromedio"<<endl;
	for(int i=0; i<n; i++){
		cout<<xd[i].c<<"\t";
		cout<<xd[i].est;
		cout<<"\t\t"<<xd[i].prom;
		cout<<endl;
	}
	string esp[30];
	int k=0; 
	for(int i=0; i<n; i++){
		bool repetido=false;
		for(int j=0; j<k; j++){
			if(xd[i].est==esp[j]){
				repetido=true;
			}
		}
		if(!repetido){
			esp[k]=xd[i].est;
			k++;
		}
	}
	for(int i=0; i<k-1; i++){
		for(int j=i+1; j<k;j++){
			if(esp[i]>esp[j]){
				string aux=esp[i];
				esp[i]=esp[j];
				esp[j]=aux;
			}
		}
	}
	cout<<"\nhay"<<k<<"especialidades diferentes\n";
	for(int i=0; i<k; i++){
		double mayor=-1;
		for(int j=0; j<n; j++){
			if(xd[j].est==esp[i] and xd[j].prom>mayor){
				mayor=xd[j].prom;
			}
		}cout<<esp[i]<<"Mayor promedio "<<mayor<<" \n";
		for(int j=0;j<n;j++){
			if(xd[j].est==esp[i] && xd[j].prom==mayor){
				cout<<xd[j].c<<endl;
			}
		}
	}
	return 0;
}
