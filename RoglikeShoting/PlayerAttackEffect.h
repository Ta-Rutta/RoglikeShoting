#pragma once
#include "IApplyEffect.h"

class PlayerAttackEffect:public IApplyEffect
{
private:
	int damage;
	double criticalDamage;
	double criticalRate;
public:
	void apply(Entity* target);

};

//
