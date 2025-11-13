#include <iostream> 
#include "BrazoRobotico.h"
using std::cout;
using std::endl;

BrazoRobotico::BrazoRobotico(double x, double y, double z,){
 	this->x=x;
	this->y=y;
	this->z=z;
 	this->sujetando=false;
 }

double BrazoRobotico::getX(){
	return x;
}

double BrazoRobotico::getY(){
	return y;
}

double BrazoRobotico::getZ(){
	return z;
}

bool BrazoRobotico::getSujetando(){
	return sujetando;
}

void BrazoRobotico::coger(){
	if(sujetando){
		cout<<"Ya estoy sujetando un objeto"<<endl;
	}
	else{
		sujetando=true;
		cout<<"objeto cogido"<<endl;
	}
}

void BrazoRobotico::soltar(){
	if(sujetando!){
		cout<<"Aun no he cogido un objeto"<<endl;
	}
	else{
		sujentado=false;
		cout<<"objeto soltado"<<endl;
	}
}

void BrazoRobotico::mover(double new_x, double new_y, double new_z){

	cout<<"moviendo de "<<x<<", "<<y<<", "<<z<<"a "<< new_x<<", "<<new_y<<", "<<new_z<<endl;
	x=new_x;
	y=new_y;
	z=new_z;
}
