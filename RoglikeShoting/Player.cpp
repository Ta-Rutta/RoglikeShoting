#include "stdafx.h"
#include "Player.h"

void Player::update()
{
	move();
}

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
}
