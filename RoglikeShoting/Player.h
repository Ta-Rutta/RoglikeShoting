#pragma once
#include "Entity.h"

class Player:public Entity
{
private:
	//プレイヤーの仮ボディ
	RectF rect{ Scene::CenterF(), 10, 10};

	//プレイヤーの位置ベクトル
	Vec2 pos = Scene::CenterF();

	//プレイヤーの速度
	double dev = 15;


public:

	Player(int32_t hp);

	void update()override;

	void move();

	void draw()const override;

	Vec2 getPos();
};

