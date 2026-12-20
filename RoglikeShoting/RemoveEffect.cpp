#include "stdafx.h"
#include "RemoveEffect.h"

void RemoveEffect::apply(Entity* target)
{
	_EntityManager->removeEntity(entity);

}
