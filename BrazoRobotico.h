#ifndef BRAZO_ROBOTICO_H 
#define BRAZO_ROBOTICO_H


class BrazoRobotico{

 private:
	 double x;
	 double y;
	 double z;
 	 bool sujetando;
 public:
 	BrazoRobotico(double x = 0.0, double y = 0.0, double z = 0.0);

	double getX();
	double getY();
	double getZ();
	bool getSujetando();

	void coger();
	void soltar();
	void mover(double x, double y, double z);


};



#endif
