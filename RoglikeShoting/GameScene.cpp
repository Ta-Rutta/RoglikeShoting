#include "stdafx.h"
#include "GameScene.h"

GameScene::GameScene(const InitData& init)
	: IScene{ init },player(Scene::CenterF(), 10),enemy(Scene::CenterF(), 10)
{
	_BulletManager.setCollisionManager(&_CollisionManager);
	_CollisionManager.addCollision(&player, player.getBody());
	_CollisionManager.addCollision(&enemy, enemy.getBody());

	_CollisionManager.addCollidablePair(EntityID::Bullet, EntityID::Enemy);
}

void GameScene::update()
{
	player.update();
	enemy.update();
	_BulletManager.update();

	if (MouseL.down())
	{
		Vec2 origin = player.getPos();
		Vec2 target = Cursor::PosF();

		Vec2 direction = (target - origin).normalized();
		Vec2 velocity = direction * 500.0;

		_BulletManager.spawn(origin, velocity);
	}

	_CollisionManager.collisionExcute();
}

void GameScene::draw()const
{
	player.draw();
	enemy.draw();
	_BulletManager.draw();
}
