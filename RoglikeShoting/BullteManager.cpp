#include "stdafx.h"
#include "BullteManager.h"
#include "AttackEffect.h"


void BulletManager::spawn(const Vec2& pos, const Vec2& velocity)
{
	bullets.push_back(Bullet{ pos,velocity });
	_CollisionManager->addCollision(&bullets.back(), bullets.back().getBody(), bullets.back().getApplyEffect());
}


void BulletManager::update()
{
	for (auto& bullet : bullets)
	{
		bullet.update();
	}

	//// 画面外に出た弾を削除
	//bullets.remove_if([](const Bullet& bullet)
	//{
	//return !bullet.getPos().intersects(Scene::Rect());
	//});
}

void BulletManager::setCollisionManager(CollisionManager* collisionManager)
{
	_CollisionManager = collisionManager;
}

void BulletManager::draw() const
{
	for (const auto& bullet : bullets)
	{
		bullet.draw();
	}
}
