#pragma once
#include "Actor.h"

class Player:public Actor
{
private:
	//プレイヤーの仮ボディ
	RectF rect{ {0,0}, 10, 10};

	double speed;

public:

	Player(Vec2 pos, int hp);

	void update()override;


	void draw()const override;



};

