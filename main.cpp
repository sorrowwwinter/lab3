#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Pokemon.h" //este y el d abajo hacen que se unan los .h
#include "Batalla.h"

int main() {
	srand(time(0));
	
	Pokemon hoppip("Hoppip", "Planta", 35, 35, 40);
	Pokemon arcanine("Arcanine", "Fuego", 90, 110, 80);
	Pokemon garchomp("Garchomp", "Roca", 108, 130, 95);
	
	std::cout << "Estadísticas iniciales:\n";
	hoppip.ShowStats();
	arcanine.ShowStats();
	garchomp.ShowStats();
	
	Pokemon* pokemones[3] = { &hoppip, &arcanine, &garchomp }; 
	int i1 = rand() % 3; 
	int i2;      
	do {                                
		i2 = rand() % 3;                    
	} while (i2 == i1);                   
	
	std::cout << "\nPokémon seleccionados para la batalla (aleatorio): " 
		<< pokemones[i1]->GetName() << " vs " << pokemones[i2]->GetName() << "\n";
	
	Batalla batalla(pokemones[i1], pokemones[i2]);
	batalla.Pelear();
	
	return 0;
}
