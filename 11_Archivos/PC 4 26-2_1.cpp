#include<iostream>
#include<fstream>
#include<string>
#include<algorithm>
#include<cctype>
#include<sstream>

using namespace std;

int main(){
ifstream in("mis versos.txt");
if(!in.is_open()){
cout<<"No se pudo abrir el archivo o no existe."<<endl;
return 1;
}else {cout<<"Archivo leido y listo para procesar.\n";
}
string contenido,linea;
while(getline(in,linea)){
contenido+=linea;
if(!in.eof())contenido+="\n";
}
in.close();

string buscar;
cout<<"Palabra a buscar: ";
cin>>buscar;

size_t pos=contenido.find(buscar);

if(pos==string::npos){
cout<<"La palabra no fue encontrada."<<endl;
return 0;
}

cin.ignore();

string versos;
cout<<"Linea de versos: ";
getline(cin,versos);

if(versos.empty()){
cout<<"No se ingreso ningun verso."<<endl;
return 0;
}

pos+=buscar.size();
contenido.insert(pos," "+versos);

ofstream out("mis versos.txt");
out<<contenido;
out.close();

cout<<"Archivo modificado:"<<endl;
cout<<contenido<<endl;

return 0;
}


