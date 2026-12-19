#include "stdafx.h"
#include "CollisionManager.h"

void CollisionManager::addCollision(Entity* entity, Circle* circle, IApplyEffect* effect)
{
	ConflictElementTable[entity->getID()].push_back(ConflictElement{ entity,circle,effect });
}

void CollisionManager::addCollidablePair(EntityID id1, EntityID id2)
{
	_CollisionPair.push_back({ std::max(id1,id2),std::min(id1,id2) });
}

void CollisionManager::collisionExcute()
{
	for (auto [EntityID1, EntityID2] : _CollisionPair)
	{
		for (int i = 0; i < ConflictElementTable[EntityID1].size(); i++)
		{
			for (int j = 0; j < ConflictElementTable[EntityID2].size(); j++)
			{
				
				if (ConflictElementTable[EntityID1][i].circle->intersects(*ConflictElementTable[EntityID2][j].circle))
				{
					if (ConflictElementTable[EntityID1][i].effect)
					{
						ConflictElementTable[EntityID1][i].effect->apply(ConflictElementTable[EntityID2][j].entity);
					}

					if (ConflictElementTable[EntityID2][j].effect)
					{
						ConflictElementTable[EntityID2][j].effect->apply(ConflictElementTable[EntityID1][i].entity);
					}
				}
			}
		}
	}
}
