#pragma once
#include "CollisionManager.h"

class EntityManager
{
private:
	Array<Entity*> entities;

	CollisionManager* _CollisionManager;

public:

	void spawn(Entity* entity);

	void update();

	void setCollisionManager(CollisionManager* collisionManager);

	void removeEntity(Entity* entity);

	void draw() const;

};

//ポインタでデータを管理するとメモリの
