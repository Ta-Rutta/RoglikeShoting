#include "stdafx.h"
#include "Player.h"

Player::Player(Vec2 pos, int hp)
	:Actor(pos,EntityID::Player,hp)
{
	setBody(10);
	speed = 100;
}

void Player::update()
{
	double Movement = speed * Scene::DeltaTime();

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

}



void Player::draw()const
{
	rect.movedBy(getPos()).draw(Palette::White);
	Print(rect.pos);
	Entity::draw();
}



//posが重複、当たり判定の位置と描画位置が違うなら、その分posを用意する。
