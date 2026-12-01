/*Desarrolle un programa que lea un archivo de texto "VUELOS.TXT" que contiene información de vuelos de un aeropuerto, 
identificados por: codigo_vuelo (entero de 4 dígitos), destino (cadena de hasta 25 caracteres), asientos_totales (entero), 
asientos_disponibles (entero), precio_base (real). Asuma que todos 
los datos están separados por uno o más espacios en blanco.

Se pide: 
--Cargar los registros del archivo en una lista enlazada. Para cada vuelo calcule además el porcentaje de ocupación

--Ordene la lista de mayor a menor porcentaje de ocupación y, si hay empate, por precio_base descendente. Muestre la lista ordenada en consola.

--Escriba en un archivo binario “VuelosAltaDemanda.DAT” los vuelos con ocupación mayor o igual a 90%
*/
#include<iostream>
#include<fstream>
#include<vector>

using namespace std;

struct vuelo{
	int codigo;
	char destino[26];
	int asientos;
	int ad;
	double precio;
	double ocupacion;
};

int main(){
	
	ifstream archivo("VUELOS.txt");
	if(!archivo.is_open()){
		cout<<"No se pudo abrir VUELOS.TXT o el archivo no existe\n";
	return 1;
	}
	vector<vuelo>lista;
	vuelo v;
	
	while(archivo>>v.codigo >>v.destino >>v.asientos >>v.ad >>v.precio ){
		v.ocupacion =(v.asientos-v.ad )*100.0/v.asientos ;
		lista.push_back(v); 
		
	}
	archivo.close();
	//ORDENAMIENTO POR BURBUJA
	for(int i=0; i< lista.size() ; i++){
		for(int j=0; j+1<lista.size() -i; j++){
			bool antes =false;
			if(lista[j+1].ocupacion > lista[j].ocupacion ){
				antes=true;
			}else if(lista[j+1].ocupacion == lista[j].ocupacion && lista[j+1].precio > lista[j].precio ){
				antes=true;
			}
			if(antes){
				vuelo temp=lista[j];
				lista[j]=lista[j+1];
				lista[j+1]=temp; 
			}
		}
	}
	cout<<"CODIGO \tDESTINO \tTOTAL \tDISP \tPRECIO \t%OCUP\n";
	for(int i=0; i<lista.size() ; i++){
		cout<<lista[i].codigo<<"\t"<<lista[i].destino<<"\t"<<lista[i].asientos<<"\t"<<lista[i].ad<<"\t"<<lista[i].precio<<"\t"<<lista[i].ocupacion<<"\n";
	}
	
	ofstream bin("VuelosAltaDemanda.DAT", ios::binary);
	if(!bin.is_open() ){
		cout<<"\nNo se pudo crear el archivoooo .dat\n";
		return 1;
	}
	
	int guardados=0;
	for(int i=0; i<lista.size() ; i++){
		if(lista[i].ocupacion>=90.0){
			bin.write(reinterpret_cast<const char*>(&lista[i]),sizeof(vuelo));
			guardados++; 
		}
	}
	bin.close() ;
	cout<<"\nSe guardaron "<<guardados<<" vuelos en VuelosAltaDemanda.dat\n";
	
	return 0;
}
