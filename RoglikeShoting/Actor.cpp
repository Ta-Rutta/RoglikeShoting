#include "stdafx.h"
#include "Actor.h"



Actor::Actor(Vec2 pos, EntityID id, int hp)
	:Entity(pos,id),_hp(hp)
{
}

bool Actor::setHp(int hp)
{
	_hp = hp;
	if (_hp <= 0)return true;
	else return false;
}

int Actor::getHp()
{
	return _hp;
}
