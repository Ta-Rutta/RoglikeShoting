#pragma once
#include "IApplyEffect.h"

class HealEffect:public IApplyEffect
{
private:
	int healAmount;

public:
	HealEffect(int healAmount)
		:healAmount(healAmount)
	{

	}

	void apply(Entity* entity);
};

