#include <iostream>

using namespace std;

int main(){
    int mes = 20, pago = 0, totalPagado = 0;

    cout<<"LA ECONOMICA"<<endl;
   
        for(int i = 1; i <= mes; i++){

            pago = 10 + 5*(i -1);
            totalPagado += pago;
            cout<<"Valor a pagar por mes: "<<i<<" y el pago de ese mes es: "<<pago<<endl;
            
        }
        cout<<"El total a pagar del usuario sera de: "<<totalPagado<<" en los "<<mes<<" meses"<<endl;

        return 0;
     }

