#pragma once
#include "Player.h"
#include "CollisionManager.h"
#include "Enemy.h"
#include "EntityManager.h"
#include "HealItem.h"
#include "LevelManager.h"


using App = SceneManager<String>;

class GameScene:public App::Scene
{
public:
	
	CollisionManager _CollisionManager;
	Player* _Player;
	LevelManager _LevelManager;
	EntityManager _EntityManager;
	// コンストラクタ（必ず実装する）
	GameScene(const InitData& init);
	



	// 更新関数
	void update() override;

	// 描画関数
	void draw() const override;

private:
	double _deltaTime = 0;

	Camera2D camera;

};

