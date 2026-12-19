#pragma once
#include "IApplyEffect.h"
#include "CollisionManager.h"

class RemoveEffect:public IApplyEffect
{
private:
	CollisionManager* _CollisionManager;
	Entity* entity;

public:
	RemoveEffect(CollisionManager* collisionManager, Entity* entity)
		:_CollisionManager(collisionManager),entity(entity)
	{

	}

	void apply(Entity* target);
};

