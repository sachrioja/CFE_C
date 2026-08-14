/******************************************************************************

Calculadora de pagos de CFE bimestral
Ingrese la cantidad individual por domicilio y el programa
nos regresa una cantidad total a pagar
*******************************************************************************/
//Pagos CFE
#include <iostream>
using namespace std;

int main()
{
    float a, b, c, d;
    
    cout<<"Digite la cantidad de Domicilio1: "; cin>>a;
    cout<<"Digite la cantidad de Domicilio2: "; cin>>b;
    cout<<"Digite la cantidad de Domicilio3: "; cin>>c;
    
    d=a+b+c;
    
    cout<<"La cantidad total es de: "<<d<<endl;
    getch();
    return 0;
}
