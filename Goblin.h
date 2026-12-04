#pragma once
#include "Enemy.h"
using namespace std;
#include <iostream>
//class NightCycle;
class Goblin : public Enemy
{
public:
	Goblin();
	~Goblin();
	float attack(float damage) override;
	void displayPicture() override;
	string displayName() override;
	void setHealth(float health) override;

	void heal() override;
};
