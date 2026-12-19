#pragma once
#include "Entity.h"
#include "AttackEffect.h"

class Bullet :public Entity
{
private:

	Vec2 velocity;

	double radius = 10.0;

	AttackEffect _AttackEffect;



public:

	Bullet(const Vec2& pos, const Vec2& velocity)
		: Entity(pos,EntityID::Bullet), velocity(velocity),_AttackEffect(100)
	{

		setBody(radius);
	}

	void update()override
	{

		move(Scene::DeltaTime() * velocity);

	}

	void draw() const override
	{
		Circle{ getPos(), radius}.draw();
		Entity::draw();
	}

	IApplyEffect* getApplyEffect()
	{
		return &_AttackEffect;
	}
	
};
