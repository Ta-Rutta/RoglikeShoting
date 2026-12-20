#pragma once
#include "IApplyEffect.h"
#include "EntityManager.h"

class RemoveEffect:public IApplyEffect
{
private:
	EntityManager* _EntityManager;
	Entity* entity;

public:
	RemoveEffect(EntityManager* _EntityManager, Entity* entity)
		:_EntityManager(_EntityManager),entity(entity)
	{

	}

	void apply(Entity* target);
};

