#include "stdafx.h"
#include "GameScene.h"

void GameScene::update()
{
	_deltaTime = Scene::DeltaTime();
	player.update();
	_BulletManager.update(_deltaTime);

	if (MouseL.down())
	{
		Vec2 origin = player.getPos();
		Vec2 target = Cursor::PosF();

		Vec2 direction = (target - origin).normalized();
		Vec2 velocity = direction * 500.0;

		_BulletManager.spawn(origin, velocity);
	}
}

void GameScene::draw()const
{
	player.draw();
	_BulletManager.draw();
}
