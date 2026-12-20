#pragma once
#pragma once
#include "Entity.h"
#include "HealEffect.h"
#include "RemoveEffect.h"



class HealItem :public Entity
{
private:

	double radius = 10.0;

	HealEffect _HealEffect;

	RemoveEffect _RemoveEffect;

public:

	HealItem(const Vec2& pos, EntityManager* entityManager)
		: Entity(pos, EntityID::Item), _HealEffect(100), _RemoveEffect(entityManager, this)
	{

		setBody(radius);
	}

	void update()override
	{

	}

	void draw() const override
	{
		Circle{ getPos(), radius }.draw(Palette::Green);
		
	}

	Array<IApplyEffect*> getApplyEffect()override
	{
		Array<IApplyEffect*>ApplyEffects{ &_HealEffect,&_RemoveEffect };
		return ApplyEffects;
	}

};


