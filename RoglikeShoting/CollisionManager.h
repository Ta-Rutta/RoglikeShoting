#pragma once
#include "Entity.h"
#include"IDoCollisionEffect.h"

struct ConflictElement
{
	Entity* entity;
	Circle* body;
	Array<EntityID> collisionPartnar;
	Array<IApplyEffect*> effect;
};

class CollisionManager
{
private:
	HashTable<EntityID, Array<Optional<ConflictElement>>> ConflictElementTable;


	Array<Entity*> _Entitys;

	Array<std::pair<EntityID, EntityID>> _CollisionPair;
public:

	void addCollision(Entity* entity, Circle* circle,Array<EntityID> collisionPartnar ,Array<IApplyEffect*> effect={});

	void addCollidablePair(EntityID id1, EntityID id2);

	void collisionExcute();

	void removeCollision(EntityID id, Circle* body);

};

//Entity同士の衝突登録、対応したエフェクトの実行のみ
