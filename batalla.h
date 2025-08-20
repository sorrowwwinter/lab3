#pragma once
#include "Pokemon.h"

class Batalla {
private:
	Pokemon* p1;
	Pokemon* p2;
	
public:
	Batalla(Pokemon* pokemon1, Pokemon* pokemon2);
	void Pelear();
};

//mis compañeros que van a tutorías m dijeron q les explicaron q el .h es para la logica y cpp para la parte que se compila
