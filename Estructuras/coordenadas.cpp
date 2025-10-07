#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;

#define PI 3.1416 

struct rectangulares{
    float x;
    float y;
};

struct polares{
    float modulo;
    float anguloRad;
    float anguloSex;

};

struct geograficas{
    float anguloAgudo;
};

void convertirPolares(rectangulares xy, polares *modAng){
    modAng->modulo = sqrt(pow(xy.x, 2)+ pow(xy.y, 2));
    modAng->anguloRad = atan2(xy.y, xy.x);
    
}

void anguloSexagesimales(polares *ang){
    ang->anguloSex =  ang->anguloRad*(180.0/PI);
}

void angulosTotales(polares *ang){
    if(ang->anguloSex < 0){
        ang->anguloSex += 360.0;
    }
}
void pedir(rectangulares *xy){
    cout<<"--- PROGRAMA DE COORDENADAS---"<<endl;
    cout<<"Ingresa tus coordenadas rectangulares en X"<<endl;
    cin>>xy->x;
    cout<<"Ingresa tus coordenadas recangulares en Y"<<endl;
    cin>>xy->y;

}
void anguloGeograficas(geograficas *angAgu, polares ang){

    cout<<"--- COORDENADAS GEOGRAFICAS ----"<<endl;
    if(ang.anguloSex >= 0 && ang.anguloSex <=90){
        angAgu->anguloAgudo = 90 - ang.anguloSex;
        cout<<"("<<ang.modulo<<"; N "<<angAgu->anguloAgudo<<" E)"<<endl;
    }else if(ang.anguloSex >= 90 && ang.anguloSex < 180){
        angAgu->anguloAgudo = 180 - ang.anguloSex;
        cout<<"("<<ang.modulo<<"; N "<<angAgu->anguloAgudo<<" O)"<<endl;
    }else if(ang.anguloSex >= 180 && ang.anguloSex < 270){
        angAgu->anguloAgudo = ang.anguloSex - 180;
        cout<<"("<<ang.modulo<<"; S "<<angAgu->anguloAgudo<<" O)"<<endl;
    }else{
        angAgu->anguloAgudo = ang.anguloSex - 270;
        cout<<"("<<ang.modulo<<"; S "<<angAgu->anguloAgudo<<" E)"<<endl;
    }
}
void imprimir(polares modAng){ 
    cout<<"--- COORDENADAS POLARES ---"<<endl;
    cout<<fixed<<setprecision(2);
    cout<<"("<<modAng.modulo<<"; "<<modAng.anguloSex<<")"<<endl;
}
int main(){
    rectangulares coord;
    polares resultado;
    geograficas result;
    pedir(&coord);
    convertirPolares(coord,&resultado);
    anguloSexagesimales(&resultado);
    angulosTotales(&resultado);
    imprimir(resultado);
    anguloGeograficas(&result,resultado);
    return 0;
}