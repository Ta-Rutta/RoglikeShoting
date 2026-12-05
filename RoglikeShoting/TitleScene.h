#pragma once
using App = SceneManager<String>;
class TitleScene: public App::Scene
{
public:

	// コンストラクタ（必ず実装する）
	TitleScene(const InitData& init)
		: IScene{ init }
	{
	
	}

	~TitleScene()
	{
	
	}

	// 更新関数
	void update() override;

	// 描画関数
	void draw() const override;

};

