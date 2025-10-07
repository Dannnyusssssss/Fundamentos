#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    int compu, op;
    srand(time(0));
    compu = (rand()%3) + 1;


    cout<<" PIEDRA, PAPEL TIJERA"<<endl;
    cout<<"Elije 1 para Piedra."<<endl;
    cout<<"ELIJE 2 para Papel."<<endl;
    cout<<"Elije 3 para Tigera"<<endl;
    cin>>op;

    
    while(cin.fail() || op < 1 || op > 3){
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Opcion no validad. Elije solamente 1 (Piedra), 2 (Papel), 3 (Tigera)"<<endl;
        cin>>op;
    }

    cout<<"Y la computadora eligio: ";
    if (compu == 1) 
    cout<<"Piedra"<<endl;
    if (compu == 2) 
    cout<<"Papel"<<endl;
    if (compu == 3) 
    cout<<"Tijeras."<<endl;
    
    if ( op == compu){
        cout<<"EMPATE"<<endl;
    }else if ((op == 1 && compu == 3) || 
              (op == 2 && compu == 1) ||
              (op == 3 && compu == 2)){
                cout<<"GANASTE"<<endl;
    }else {
        cout<<"PERDISTE"<<endl;
    }
    return 0;
}