#include "stdafx.h"
#include "CollisionManager.h"

void CollisionManager::addCollision(Entity* entity, Circle* circle, Array<EntityID> collisionPartnar, Array<IApplyEffect*> effect)
{
	ConflictElementTable[entity->getID()].push_back(ConflictElement{ entity,circle,collisionPartnar,effect });
}

void CollisionManager::addCollidablePair(EntityID id1, EntityID id2)
{
	_CollisionPair.push_back({ std::max(id1,id2),std::min(id1,id2) });
}

//当たり判定の所有者，当たり判定，衝突対象のEntityID配列，衝突効果配列
void CollisionManager::collisionExcute()
{
	
	for (auto [EntityID1, EntityID2] : _CollisionPair)
	{
		//for(auto& )
		for (int i = 0; i < ConflictElementTable[EntityID1].size(); i++)
		{
			for (int j = 0; j < ConflictElementTable[EntityID2].size(); j++)
			{

				if (!ConflictElementTable[EntityID1][i].has_value() || !ConflictElementTable[EntityID2][j].has_value())continue;


				if (ConflictElementTable[EntityID1][i]->body->intersects(*ConflictElementTable[EntityID2][j]->body))
				{
					
					for (auto effects : ConflictElementTable[EntityID1][i]->effect)
					{
						if (!ConflictElementTable[EntityID2][j].has_value())
						{
							effects->apply(nullptr);
						}
						else
						{
							effects->apply(ConflictElementTable[EntityID2][j]->entity);
						}

						if (!ConflictElementTable[EntityID1][i].has_value())
						{
							break;
						}
					}

					if (!ConflictElementTable[EntityID1][i].has_value() || !ConflictElementTable[EntityID2][j].has_value())continue;

					for (auto effects : ConflictElementTable[EntityID2][j]->effect)
					{
						if (!ConflictElementTable[EntityID1][i].has_value())
						{
							effects->apply(nullptr);
						}
						else
						{
							effects->apply(ConflictElementTable[EntityID1][i]->entity);
						}

						if (!ConflictElementTable[EntityID2][j].has_value())
						{
							break;
						}
					}
				}
			}
		}

		
		ConflictElementTable[EntityID1].remove_if([](const Optional<ConflictElement> element)
		{
			return !element.has_value();	
		});

		ConflictElementTable[EntityID2].remove_if([](const Optional<ConflictElement> element)
		{
			return !element.has_value();
		});
		
	}
}

void CollisionManager::removeCollision(EntityID id,Circle* body)
{
	
	for (auto& element : ConflictElementTable[id])
	{
		
		if (element && element->body == body)
		{
			element = none;
		}
		
	}

}

