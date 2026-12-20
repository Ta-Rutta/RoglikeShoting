#pragma once
class Entity;

class IApplyEffect
{
public:

	virtual ~IApplyEffect()=default;

	virtual void apply(Entity* target) = 0;
};

