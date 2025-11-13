#include <iostream>
#include "BrazoRobotico.h"
using namespace::std;
int main(){
    BrazoRobotico brazo(0,0,0);

    //Mover a un sitio
    brazo.mover(1.5,2.0,3.25);
    cout<<"moviendo a: "<< brazo.getX()<<", "<<brazo.getY()<<", "<<brazo.getZ()<<endl;

    //intento de soltar
    brazo.soltar();

    //Coger objeto
    brazo.coger();
     std::cout << "¿Sujetando? ";
     if (brazo.getSujetando()){
         cout<<"Sí"<<endl;
     }else{
         cout<<"No"<<endl;
     }
    // Mover con objeto
    brazo.mover(0.0, 0.0, 1.2);

    // Soltar objeto y mostrar estado final
    brazo.soltar();
    cout << "Estado final: "
              << (brazo.getSujetando() ? "Sujetando" : "No sujetando")
              << endl;

    return 0;

}
