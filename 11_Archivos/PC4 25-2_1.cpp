/*Implemente un programa en C++, que gestione una lista enlazada simple de números enteros. 
El programa debe de pedir ingresar una lista (la lista puede estar desordenada), se debe recorrer la lista e 
identificar y eliminar todos los nodos que contengan valores duplicados, dejando solo la primera ocurrencia de cada número. 
Ejemplo:

Lista ingresada: 4 --> 1 --> 2 -->  4 --> 3 --> 1 --> 5

Lista resultante: 4 --> 1 --> 2 --> 3 --> 5

Nota: El color rojo es para identificar que el que queda es el primer hallazgo

(NO SÉ LISTAS ASÍ QUE LO RESOLVÍ SIN ELLAS)
*/
#include<iostream>
#include<vector>
#include<algorithm>
 
 using namespace std;

 int main(){
 	
 	
 	int n; cout<<"Cuantos numeros tendra la lista: ";cin>>n;
 	cout<<"Ingrese la lista:\n";
vector<int>v;
for(int i=0; i<n; i++ ){
	int num;
	cin>>num;
	v.push_back(num); 
}
 	cout<<"\nLista ingresada:\n";
 	for(size_t i=0; i< v.size(); i++){
 		cout<<v[i]<<" -> ";
	 }
	 cout<<endl;
 	
 	vector<int>resultado;
 	for(int i=0; i< v.size() ; i++){
 		bool encontrado =false;
 		for(int j=0; j<resultado.size(); j++){
 			if(v[i]==resultado[j]){
 				encontrado=true;
 				break;
			 }
		 }
		 if(!encontrado){
		 	resultado.push_back(v[i]); 
		 }
	 }
 	cout<<"\nLista resultante:\n";
 	for(int i=0; i< resultado.size(); i++ ){
 		cout<<resultado[i]<<"-->";
	 }

 	
 }