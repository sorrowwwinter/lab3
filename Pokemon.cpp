#include "Pokemon.h"
#include <iostream>

Pokemon::Pokemon(std::string name, std::string type, int hp, int atq, int defense) {
	_name = name;
	_type = type;
	_hp = hp;
	_atq = atq;
	_defense = defense;
}

std::string Pokemon::GetName() { return _name; }
std::string Pokemon::GetType() { return _type; }
int Pokemon::GetHP() { return _hp; }
int Pokemon::GetAtq() { return _atq; }
int Pokemon::GetDefense() { return _defense; }

void Pokemon::SetHP(int hp) { _hp = hp; }
bool Pokemon::IsAlive() { return _hp > 0; }

void Pokemon::ShowStats() {
	std::cout << "Nombre: " << _name << std::endl;
	std::cout << "Tipo: " << _type << std::endl;
	std::cout << "HP: " << _hp << std::endl;
	std::cout << "Ataque: " << _atq << std::endl;
	std::cout << "Defensa: " << _defense << std::endl;
}
