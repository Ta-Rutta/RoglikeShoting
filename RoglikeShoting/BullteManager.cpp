#include "stdafx.h"
#include "BullteManager.h"
#include "AttackEffect.h"


void BulletManager::spawn(const Vec2& pos, const Vec2& velocity)
{
	bullets.push_back(new Bullet{ pos,velocity,_CollisionManager });
	_CollisionManager->addCollision(bullets.back(), bullets.back()->getBody(), bullets.back()->getApplyEffect());
}


void BulletManager::update()
{
	for (auto& bullet : bullets)
	{
		bullet->update();
	}

	// 画面外に出た弾を削除
	bullets.remove_if([&](Bullet* bullet)
	{
		if (!bullet->getPos().intersects(Scene::Rect()))
		{
			_CollisionManager->removeCollision(EntityID::Bullet, bullet->getBody());
			delete bullet;
			return true;
	    }
		else
		{
			return false;
		}
	});
}

void BulletManager::setCollisionManager(CollisionManager* collisionManager)
{
	_CollisionManager = collisionManager;
}

void BulletManager::draw() const
{
	for (const auto& bullet : bullets)
	{
		bullet->draw();
	}
	
}
