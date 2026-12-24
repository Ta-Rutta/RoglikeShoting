#pragma once
#include "Entity.h"
#include "AttackEffect.h"
#include "RemoveEffect.h"

class AttackSkill:public Entity
{
private:
	double radius = 10.0;

	double t;

	AttackEffect _AttackEffect;

	RemoveEffect _RemoveEffect;

	CollisionManager* _CollisionManager;
public:

	AttackSkill(const Vec2& pos, const Vec2& velocity, EntityID id, EntityManager* entityManager)
		: Entity(pos, id),radius(10.0),t(0), _AttackEffect(100, entityManager), _RemoveEffect(entityManager, this)
	{

		setBody(radius);
	}

	void update()override
	{
		
	}

	void setCollisionManager(CollisionManager* CollisionManager)
	{
		_CollisionManager = CollisionManager;
	}

	void draw() const override
	{
		Circle{ getPos(), radius }.draw();
		Entity::draw();
	}

	Array<IApplyEffect*> getApplyEffect()override
	{
		Array<IApplyEffect*>ApplyEffects{ &_AttackEffect,&_RemoveEffect };
		return ApplyEffects;
	}

};

