#include<iostream>
using namespace std; 
int main(){
char cadena[100], t[100];
cin.getline(cadena,50);
int k=0, espacio=0;
for(int i=0; cadena[i]!='\0'; i++){
	if(cadena[i]==' '){
espacio++;
	}else { t[k]=cadena[i]; k++;
	} 
	}
	t[k]='\0';
	cout<<"Espacios: "<<espacio<<"\n"<<t;
	return 0;
}

