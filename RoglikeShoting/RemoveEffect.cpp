#include "stdafx.h"
#include "RemoveEffect.h"

void RemoveEffect::apply(Entity* target)
{
	_CollisionManager->removeCollision(entity->getID(), entity->getBody());
	delete entity;
}
