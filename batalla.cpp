#include "Batalla.h"
#include <iostream>
#include <cstdlib>

Batalla::Batalla(Pokemon* pokemon1, Pokemon* pokemon2) {
	p1 = pokemon1;
	p2 = pokemon2;
}

void Batalla::Pelear() {
	int turno = 1; 
	std::cout << "¡Comienza la batalla entre " << p1->GetName() << " y " << p2->GetName() << "!\n";
	
	while (p1->IsAlive() && p2->IsAlive()) {
		if (turno == 1) {
			int ataque = (rand() % p1->GetAtq()) + 1;
			int danio = ataque - (p2->GetDefense() / 10);
			if (danio < 0) danio = 0;
			p2->SetHP(p2->GetHP() - danio);
			std::cout << p1->GetName() << " ataca con " << ataque 
				<< " de poder, causando " << danio << " de daño a " << p2->GetName() << ".\n";
			std::cout << p2->GetName() << " tiene ahora " << p2->GetHP() << " HP.\n";
			turno = 2;
		} else {
			int ataque = (rand() % p2->GetAtq()) + 1;
			int danio = ataque - (p1->GetDefense() / 10);
			if (danio < 0) danio = 0;
			p1->SetHP(p1->GetHP() - danio);
			std::cout << p2->GetName() << " ataca con " << ataque 
				<< " de poder, causando " << danio << " de daño a " << p1->GetName() << ".\n";
			std::cout << p1->GetName() << " tiene ahora " << p1->GetHP() << " HP.\n";
			turno = 1;
		}
	}
	
	if (p1->IsAlive()) {
		std::cout << "ESOOOOO! " << p1->GetName() << " gano la pelea YIPIEEEEEE! SIEMPRE CONFIE EN TI :DDD \n";
	} else {
		std::cout << "LETSSSS FKNG GOOOOOO! " << p2->GetName() << " gano la pelea YIPIEEEEEE :3 \n";
	}
}
