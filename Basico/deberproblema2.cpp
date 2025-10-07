/*#include <iostream>

using namespace std;

int main(){
    cout<<"LA DELICIA"<<endl;
    int n;
    float valorExtra, valorHoraN, valorHora, horas, pagoMensual;

    do{
        cout<<"        MENU DE OPCIONES"<<endl;
        cout<<"Ingresa el numero 1 para ingresar los datos del empleado"<<endl;
        cout<<"Ingresa el numero 2 par calcular el suelo de los empleados de la empresa"<<endl;
        cout<<"Ingresa el numero 3 para salir del programa"<<endl;
        cin>>n;
        if(n <= 3 && n >= 1){
            switch(n){
                case 1:
                
                cout<<"Si tu empleado es un estudiante ingresa el numero 1, caso contrario el numero 0"<<endl;
                cin>>valorExtra;
                if(valorExtra == 1){
                    cout<<"Ingresa las horas que trabajo en el mes"<<endl;
                    cin>>horas;
                    valorHoraN = 475/160.0;
                    valorHora = valorHoraN + (valorHoraN * 15)/100;
                    cout<<"ValorhoraN ="<<valorHoraN;
                    cout<<"Valor Hora"<<valorHora;
                    pagoMensual = horas * valorHora;
                    cout<<"Valor a pagar del estudiante:"<<pagoMensual<<endl;
                    break;
                    }else{
                        cout<<"No es estudiante GOOD";
                        break;
                    }
                case 2:
                    cout<<"Sido";
                    break;
                case 3:
                    cout<<"Si";
                    break;
        }
    }else{
        cout<<"Ingresa solo numeros del 1 al 3"<<endl;
    }
    } while(n != 3);



return 0;
}
*/

#include <iostream>

using namespace std;

int main(){

    int op, horas, estudiante, totalEmpleados;
    float sbu = 470, sueldo, pagoHora, totalSueldo;

    pagoHora = sbu/160.0;
    
    do{
        cout<<"EMPRESA LA DELICIA"<<endl;
        cout<<"--- MENU ---"<<endl;
        cout<<"Ingresa 1 para colocar los datos de los empleados"<<endl;
        cout<<"Ingresa 2 para calcular el sueldo de todos los empleados"<<endl;
        cout<<"Ingresa 3 para salir del programa"<<endl;
        cin>>op;

        while (cin.fail() || (op != 1 && op != 2 && op != 3)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada no valida. Ingresa una opcion valida (1-3): ";
            cin >> op;
        }
        
        switch(op){
            case 1:
                cout<<"Ingrese las horas trabajadas por el empleado"<<endl;
                cin>>horas;

                while (cin.fail() || horas < 0) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Entrada no valida. Ingrese horas validas: ";
                    cin >> horas;
                }

                cout<<"¿El empleado es un estudiante? (Si = 11) (No = 10)"<<endl;
                cin>>estudiante;

                while (cin.fail() || (estudiante != 10 && estudiante != 11)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Entrada no vaida. Escriba 11 para Sí o 10 para No: ";
                    cin >> estudiante;
                }

                if(estudiante == 11){
                    
                    sueldo = horas * pagoHora + horas *(pagoHora*15)/100;
                    cout<<sueldo;
                }else{
                    sueldo = horas * pagoHora;
                }
                cout<<"Sueldo mensual del empleado es de: "<<sueldo<<endl;

                totalSueldo = totalSueldo + sueldo;
                totalEmpleados = totalEmpleados + 1;
                break;

            case 2:
                if(totalEmpleados > 0){
                    cout<<"Total de empleados ingresados: "<<totalEmpleados<<endl;
                    cout<<"Total de sueldo por pagar este mes: "<<totalSueldo<<endl;
                }else{
                cout<<"Necesitas ingresar almenos un empleado"<<endl;
                }
                break;

            case 3:
                cout<<"Fin del programa."<<endl;
                break;
        }
    } while(op != 3);


    return 0;
}