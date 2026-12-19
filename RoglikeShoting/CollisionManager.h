#pragma once
#include "Entity.h"
#include"IDoCollisionEffect.h"
#include "IApplyEffect.h"

struct ConflictElement
{
	Entity* entity;
	Circle* circle;
	IApplyEffect* effect;
};

class CollisionManager
{
private:
	HashTable<EntityID, Array<ConflictElement>> ConflictElementTable;


	Array<Entity*> _Entitys;

	Array<std::pair<EntityID, EntityID>> _CollisionPair;
public:

	void addCollision(Entity* entity, Circle* circle, IApplyEffect* effect = nullptr);

	void addCollidablePair(EntityID id1, EntityID id2);

	void collisionExcute();


};

//Entity同士の衝突登録、対応したエフェクトの実行のみ
