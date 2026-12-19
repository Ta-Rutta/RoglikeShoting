#pragma once
#include "IApplyEffect.h"

class AttackEffect:public IApplyEffect
{
private:
	int power;
public:
	AttackEffect(int power)
		:power(power)
	{

	}

	void apply(Entity* target);

};

