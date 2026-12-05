#include "stdafx.h"
#include "GameScene.h"

void GameScene::update()
{
	player.update();
}

void GameScene::draw()const
{
	player.draw();
}
