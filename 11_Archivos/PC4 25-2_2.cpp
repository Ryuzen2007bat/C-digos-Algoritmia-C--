/*Se tiene (ya existe) el archivo de texto llamado ENCUESTA.TXT, 
el cual contiene por cada línea la intención de voto o no de un encuestado por uno 
o más candidatos a las elecciones presidenciales. Cada candidato está representado 
por un numero de 3 cifras y luego una S representa que el encuestado votaría por ese 
candidato y N representa que no votaría. Cada encuestado puede manifestar su intención 
a favor o en contra de varios candidatos. 
A continuación, se muestra una parte del archivo ENCUESTA.TXT:
 
120 S 140 S 110 N
140 N 110 S 
130 S 140 N 120 S
120 N 110 S
 SE CUENTA PARA CADA CANDIDATO CUANTOS S Y N TIENE
De donde se puede observar que solo para dicha parte del archivo:
El candidato 120 tiene 2 votos a favor (S) y 1 voto en contra (N)
El candidato 140 tiene 1 voto a favor (S) y 2 votos en contra (N)
El candidato 110 tiene 2 votos a favor (S) y 1 voto en contra (N)
El candidato 130 tiene 1 voto a favor (S) y 0 votos en contra (N)

Diseñe un programa que empleando el archivo ENCUESTA.TXT y una lista enlazada, muestre por cada 
candidato el número de votos a favor y en contra. Finalmente muestre que candidato o candidatos 
tiene la mayor preferencia (mayor diferencia de números de votos a favor menos número de votos en contra) 
*/

#include<iostream>
#include<fstream> // PARA LEER EL ARCHIVO
#include<string> // PARA MANEJAR TEXTOS
#include<vector> // PARA GUARDAR A LOS CANDIDATOS
#include<sstream> // PARA PROCESAR POR LINEAS

using namespace std; 

struct candidato{
	int codigo;
	int votos_favor;
	int votos_contra;
};


int main(){

	ifstream archivo("ENCUESTA.txt");
	
	if(!archivo.is_open()){
		cout<<"No se pudo abrir el archivo o no existe.\n";
	return 1;
	}
	 
	 vector<candidato>lista;
	 string linea;
	 
	 while(getline(archivo, linea)){
	 	
	 	istringstream flujo(linea); //i string stream sirve para leer como si fuera un cin 
	 	
	 	int codigo;
	 	char voto;
	 	//leer el numero y letra por cada linea
	 	while (flujo>>codigo>>voto){
	 		//buscamos candidato
	 		int posicion=-1;
	 		
	 		for(int i=0; i<lista.size() ; i++){
	 			if(lista[i].codigo == codigo){//si el codigo del candidato se repite
	 				posicion=i; // se guarda el primer indice
	 				break;//ya no se busca 
				 }
			 }
	 		//en caso haya quedado en -1 o sea es un candidato nuevo:
	 		if(posicion==-1){
	 			candidato nuevo;
	 			nuevo.codigo =codigo;
	 			nuevo.votos_favor =0;
	 			nuevo.votos_contra =0;
	 			lista.push_back(nuevo);
				 posicion=lista.size()-1; //es decir el nuevo se registra
	 			
			 }
			 
			 //sumar los votos 
			 if(voto=='S' or voto=='s'){
			 	lista[posicion].votos_favor++;
			 	
			 }else if(voto=='N' or voto=='n'){
			 	lista[posicion].votos_contra++;
			 }
	 		
		 }
	 	
	 }
	 archivo.close() ;
	 
	//mostrar lectura y calcular  
	 cout<<"\n##############RESULTADOS DE LA ENCUESTA################\n";
	 
	 int max_dif=-999999; //cuando se trata de maximo se coloca un numero super bajo
	int cod_ganador=-1;
	 
	 for(int i=0; i< lista.size() ; i++ ){
	 	//diferencia
	 	int diferencia= lista[i].votos_favor - lista[i].votos_contra;
	 	
	 	cout<<"CANDIDATO "<<lista[i].codigo;
	 	cout<<": "<<lista[i].votos_favor<<" a favor, "<<lista[i].votos_contra<<" en contra.";
	 	cout<<"\n( Diferencia: "<<diferencia<<" )"<<endl;
	 	
	 //GANADOR
	 
	 if(diferencia>max_dif){
	 	max_dif=diferencia;
	 	cod_ganador=lista[i].codigo;
	 	}	
	 }
	 cout<<"\nCANDIDATOS CON MAYOR PREFERENCIA EN LA ENCUESTA: \n";
	 for(int i=0; i<lista.size() ; i++){
	 	int diferencia=lista[i].votos_favor + lista[i].votos_contra;
	 	if(diferencia==max_dif){
	 		cout<<"Candidato "<<lista[i].codigo<< " con diferencia de "<<max_dif<<endl;
		 }
	 }
	 cout<<"El candidatooo "<<cod_ganador<<" con una diferencia de "<<max_dif<<endl;
	 
	 return 0;
}