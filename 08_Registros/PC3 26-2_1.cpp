/*Desarrolle un programa en C++ que reciba lo datos de N papeletas de tránsito. Cada papeleta debe
registrar: numero, tipo de infracción, fecha de emisión y fecha de pago. Existen 5 tipos de
infracción (ver multa en la tabla de tipo de infracción).
1. El programa debe calcular el monto a pagar según los días transcurridos desde la emisión
hasta la fecha de pago
- 0 a 10 días: paga el 10% del monto original (pago con descuento)
- 11 a 90 días: paga el 100% (pago normal)
- Más de 90 días: paga el 100% + 1% del monto original por cada posterior al día 90
(cobranza coactiva)
2. Determinar el estado de la papeleta: Descuento, pago normal o cobranza coactiva.
3. Ordenar las papeletas de mayor a menor a pagar, en caso de empate, ordenado por número
de papeleta ascendente
4. Mostrar el detalle de cada papeleta
5. Finalmente mostrar el total recaudado, total de descuento, total de intereses y cantidad de
papeletas por estado*/
#include<iostream>
#include<locale>
using namespace std;
struct Papeleta{
    int tipo, diae, mese, diav, mesv, tiempo;
    int estado;           
    double base, pago;
};
int main(){
	setlocale(LC_ALL,"Spanish");
    Papeleta x[100];
    double total=0, tot[3]={0,0,0};
    const char* nom[3]={"Descuento","Pago normal","Cobranza coactiva"};
    int n;
    do{ cout<<"INgrese el número de papeletas: "; cin>>n; }while(n<1||n>100);

    for(int i=0;i<n;i++){
        cout<<"\nPapeleta "<<i+1<<"\nTipo (100,200,300,400,500): ";
        do{ cin>>x[i].tipo; }while(x[i].tipo<100||x[i].tipo>500||x[i].tipo%100!=0);
        cout<<"Fecha de emisión (día/mes): ";  cin>>x[i].diae>>x[i].mese;
        cout<<"Fecha de pago (día-mes): ";     cin>>x[i].diav>>x[i].mesv;
        if(x[i].tipo==100) x[i].base=80;
        else if(x[i].tipo==200) x[i].base=130;
        else if(x[i].tipo==300) x[i].base=210;
        else if(x[i].tipo==400) x[i].base=380;
        else x[i].base=840;
        x[i].tiempo=(x[i].mesv-x[i].mese)*30+(x[i].diav-x[i].diae);
        int d=x[i].tiempo;
        if(d<=10){ x[i].estado=0; x[i].pago=x[i].base*0.9; }
        else if(d<=90){ x[i].estado=1; x[i].pago=x[i].base; }
        else{ x[i].estado=2; x[i].pago=x[i].base+(d-90)*0.01*x[i].base;}
        total+=x[i].pago;
        tot[x[i].estado]+=x[i].pago;
    }
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(x[j].pago>x[j+1].pago){ Papeleta t=x[j]; x[j]=x[j+1]; x[j+1]=t; }
    cout<<"\nTipo\tEmisión\tPago\tDías\tEstado\t\tMonto\n";
    for(int i=0;i<n;i++)
        cout<<x[i].tipo<<"\t"<<x[i].diae<<"/"<<x[i].mese<<"\t"<<x[i].diav<<"/"<<x[i].mesv
            <<"\t"<<x[i].tiempo<<"\t"<<nom[x[i].estado]<<"\t"<<x[i].pago<<"\n";
    cout<<"\nTotal recaudado: S/."<<total<<"\n";
    for(int k=0;k<3;k++) cout<<nom[k]<<": "<<tot[k]<<"\n";
    return 0;
}
