#pragma once
# include "Player.h"
using App = SceneManager<String>;
class GameScene:public App::Scene
{
public:
	Player player;

	// コンストラクタ（必ず実装する）
	GameScene(const InitData& init)
		: IScene{ init }
	{

	}

	~GameScene()
	{

	}

	// 更新関数
	void update() override;

	// 描画関数
	void draw() const override;
};

