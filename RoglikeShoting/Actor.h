#pragma once
#include "Entity.h"

class Actor:public Entity
{
protected:

	int _hp;

public:

	Actor(Vec2 pos, EntityID id,int hp);

	bool setHp(int hp);

	int getHp();


};

