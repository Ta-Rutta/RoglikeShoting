#include "stdafx.h"
#include "HealEffect.h"
#include "Actor.h"

void HealEffect::apply(Entity* entity)
{
	if (Actor* actor = dynamic_cast<Actor*>(entity))
	{
		int HealHp = actor->getHp() + healAmount;
		actor->setHp(HealHp);
	}
}
