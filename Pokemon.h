#pragma once //esto sirve para que no se incluya varias veces en el mismo codigo mientras se compila :)
#include <string>

class Pokemon {
private:
	std::string _name;
	std::string _type;
	int _hp;
	int _atq;
	int _defense;
	
public:
	Pokemon(std::string name, std::string type, int hp, int atq, int defense);
	
	std::string GetName();
	std::string GetType();
	int GetHP();
	int GetAtq();
	int GetDefense();
	
	void SetHP(int hp);
	bool IsAlive();
	
	void ShowStats();
};

//no se que tan bien este esto ya que otra vez hice esto con ayuda de la IA, ya que zinjai no funciona igual que Visual
