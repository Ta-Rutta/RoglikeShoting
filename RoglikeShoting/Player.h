#pragma once
#include "Actor.h"

enum class LevelUpState
{
	Attack,
	Speed,
	MaxHp,
	ShotRate,
	CriticalRate
};

class Player:public Actor
{
private:
	//プレイヤーの仮ボディ
	RectF rect{ {0,0}, 10, 10};

	//
	double _speed;

	int _maxHp;

	double _shotRate;

	double _criticalRate;



public:

	Player(Vec2 pos, int hp);

	void update()override;

	void draw()const override;

	void levelUp(LevelUpState state);

	

};

