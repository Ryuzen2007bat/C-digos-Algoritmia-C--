#include<iostream>
using namespace std;

int main(){
int a,b;
do{
cout<<"Primer numero positivo: ";
cin>>a;
}while(a<=0);
do{
cout<<"Segundo numero positivo: ";
cin>>b;
}while(b<=0);
if(a<b){
int aux=a;
a=b;
b=aux;
}
cout<<"\nPaso\tDividendo\tDivisor\tResiduo"<<endl;
int paso=1;
while(b!=0){
int r=a%b;
cout<<paso<<"\t"<<a<<"\t\t"<<b<<"\t"<<r<<endl;
a=b;
b=r;
paso++;
}
cout<<"\nMCD = "<<a<<endl;

return 0;
}