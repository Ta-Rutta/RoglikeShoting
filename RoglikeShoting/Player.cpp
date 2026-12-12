#include "stdafx.h"
#include "Player.h"

Player::Player(int32_t hp)
	:Entity(hp)
{

}

void Player::update()
{
	move();
	rect.x = std::clamp(rect.x, 0.0, Scene::Width() - rect.w);
	rect.y = std::clamp(rect.y, 0.0, Scene::Height() - rect.h);
	pos.x = rect.x;
	pos.y = rect.y;
}

//プライヤーの移動処理はここ
void Player::move()
{
	if (KeyA.pressed())rect.x -= dev;
	if (KeyD.pressed())rect.x += dev;
	if (KeyW.pressed())rect.y -= dev;
	if (KeyS.pressed())rect.y += dev;
}

void Player::draw()const
{
	rect.draw(Palette::Aliceblue);
	Print(rect.x);
}

Vec2 Player::getPos()
{
	return pos;
}
