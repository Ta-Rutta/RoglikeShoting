#include "stdafx.h"
#include "EntityManager.h"



void EntityManager::spawn(Entity* entity)
{
	entities.push_back(entity);
	_CollisionManager->addCollision(entities.back(), entities.back()->getBody(), entities.back()->getApplyEffect());
}


void EntityManager::update()
{
	for (auto& Entity : entities)
	{
		Entity->update();
	}

	// 画面外に出た弾を削除
	entities.remove_if([&](Entity* Entity)
	{
		if (Entity->getID() != EntityID::PBullet || Entity->getID() != EntityID::EBullet)return false;

		if (!Entity->getPos().intersects(Scene::Rect()))
		{
			_CollisionManager->removeCollision(Entity->getID(), Entity->getBody());
			delete Entity;
			return true;
		}
		else
		{
			return false;
		}
	});
}

void EntityManager::setCollisionManager(CollisionManager* collisionManager)
{
	_CollisionManager = collisionManager;
}

void EntityManager::removeEntity(Entity* entity)
{
	_CollisionManager->removeCollision(entity->getID(), entity->getBody());
	entities.remove(entity);
	delete entity;
}

void EntityManager::draw() const
{
	for (const auto& Entity : entities)
	{
		Entity->draw();
	}

}
