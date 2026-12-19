#pragma once
#include "Entity.h"

class IApplyEffect
{
public:

	virtual ~IApplyEffect()=default;

	virtual void apply(Entity* target) = 0;
};

