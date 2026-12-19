#include "stdafx.h"
#include "Actor.h"



Actor::Actor(Vec2 pos, EntityID id, int hp)
	:Entity(pos,id),_hp(hp)
{
}

void Actor::setHp(int hp)
{
	_hp = hp;
}

int Actor::getHp()
{
	return _hp;
}
