#include "stdafx.h"
#include "Player.h"

Player::Player(Vec2 pos, int hp)
	:Actor(pos,EntityID::Player,hp),_speed(100),_maxHp(1000),_shotRate(1),_criticalRate(10)
{
	setBody(10);	
}

void Player::update()
{
	

	double Movement = _speed * Scene::DeltaTime();

	Vec2 MovementVec2{ 0,0 };

	if (KeyA.pressed())MovementVec2.x -= 1;
	if (KeyD.pressed())MovementVec2.x += 1;
	if (KeyW.pressed())MovementVec2.y -= 1;
	if (KeyS.pressed())MovementVec2.y += 1;

	MovementVec2.setLength(Movement);

	Vec2 pos = getPos();
	pos += MovementVec2;

	pos.x = std::clamp(pos.x, 0.0, Scene::Width() - rect.w);
	pos.y = std::clamp(pos.y, 0.0, Scene::Height() - rect.h);

	setPos(pos);

	_hp = std::clamp(0, _hp, _maxHp);
	Print(_speed);
	Print(_maxHp);
}



void Player::draw()const
{
	
	rect.movedBy(getPos()).draw(Palette::White);
	Entity::draw();

}

void Player::levelUp(LevelUpState state)
{
	switch (state)
	{
	case LevelUpState::Speed:
		_speed *= 1.1;

	case LevelUpState::MaxHp:
		_maxHp += 100;
	}
}





//posが重複、当たり判定の位置と描画位置が違うなら、その分posを用意する。
