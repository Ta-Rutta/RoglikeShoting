#include "stdafx.h"
#include "AttackEffect.h"
#include "Actor.h"


void AttackEffect::apply(Entity* target)
{
	if (Actor* actor = dynamic_cast<Actor*>(target))
	{
		int damage = actor->getHp() - power;
		if (actor->setHp(damage))
		{
			_entityManager->removeEntity(target);
		}
	}
}
