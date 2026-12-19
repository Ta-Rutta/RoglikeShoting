#pragma once
#include "Entity.h"
#include "AttackEffect.h"
#include "RemoveEffect.h"


class Bullet :public Entity
{
private:

	Vec2 velocity;

	double radius = 10.0;

	AttackEffect _AttackEffect;

	RemoveEffect _RemoveEffect;

public:

	Bullet(const Vec2& pos, const Vec2& velocity,CollisionManager* collisionManager)
		: Entity(pos,EntityID::Bullet), velocity(velocity),_AttackEffect(100), _RemoveEffect(collisionManager,this)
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

	Array<IApplyEffect*> getApplyEffect()
	{
		Array<IApplyEffect*>ApplyEffects{ &_AttackEffect,&_RemoveEffect };
		return ApplyEffects;
	}
	
};
