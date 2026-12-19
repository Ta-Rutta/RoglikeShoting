#pragma once
#include "BullteManager.h"
#include "Player.h"
#include "CollisionManager.h"
#include "Enemy.h"

using App = SceneManager<String>;

class GameScene:public App::Scene
{
private:
	double _deltaTime=0;

public:
	BulletManager _BulletManager;

	CollisionManager _CollisionManager;
   
	Player player;
	Enemy enemy;
	


	// コンストラクタ（必ず実装する）
	GameScene(const InitData& init);
	



	// 更新関数
	void update() override;

	// 描画関数
	void draw() const override;
};

