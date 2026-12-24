#include "stdafx.h"
#include "GameScene.h"
#include "Bullte.h"

GameScene::GameScene(const InitData& init)
	: IScene{ init }, _Player(new Player{ Scene::CenterF(), 10 }),_LevelManager(LevelManager{_Player}), camera(Camera2D{_Player->getPos(), 1.0 ,CameraControl::None_})
{	
	_EntityManager.setCollisionManager(&_CollisionManager);
	_EntityManager.spawn(_Player);
	_EntityManager.spawn(new Enemy{ Scene::CenterF(), 100000 });
	_EntityManager.spawn(new HealItem{ {200,200}, &_EntityManager});

	_CollisionManager.addCollidablePair(EntityID::PBullet, EntityID::Enemy);
	_CollisionManager.addCollidablePair(EntityID::EBullet, EntityID::Player);
	_CollisionManager.addCollidablePair(EntityID::Item, EntityID::Player);
}

void GameScene::update()
{
	if (KeyEnter.down())_LevelManager.getExp(100);


	camera.update();
	{
		camera.setTargetCenter(_Player->getPos());
	}
	
	_EntityManager.update();

	if (MouseL.down())
	{
		Vec2 origin = _Player->getPos();
		Vec2 target = camera.getMat3x2().inverse().transformPoint(Cursor::PosF());;

		Vec2 direction = (target - origin).normalized();
		Vec2 velocity = direction * 500.0;

		
		_EntityManager.spawn(new Bullet{ origin, velocity,EntityID::PBullet,&_EntityManager });
	}

	_CollisionManager.collisionExcute();
}

void GameScene::draw()const
{

	// 2D カメラを更新
	
	{
	const auto t = camera.createTransformer();
	for (int32 x = 0; x < 8; ++x)
	{
		for (int32 y = 0; y < 6; ++y)
		{
			if (IsEven(x + y))
			{
				Rect{ (x * 100), (y * 100), 100 }.draw(Palette::Skyblue);
			}
		}
	}

	
	
		_EntityManager.draw();
	}
}
