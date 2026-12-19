#include "stdafx.h"
#include "Enemy.h"

Enemy::Enemy(Vec2 pos, int hp)
	:Actor(pos, EntityID::Enemy, hp)
{
	setBody(100);
}

void Enemy::update()
{
	Print(_hp);
}

void Enemy::draw() const
{
	rect.movedBy(getPos()).draw(Palette::Aliceblue);
	Entity::draw();
}
