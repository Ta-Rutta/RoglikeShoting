#pragma once
#include "IApplyEffect.h"
#include "EntityManager.h"

class AttackEffect:public IApplyEffect
{
private:
	int power;
	EntityManager* _entityManager;
public:
	AttackEffect(int power, EntityManager* entityManager)
		:power(power),_entityManager(entityManager)
	{

	}

	void apply(Entity* target);

};

