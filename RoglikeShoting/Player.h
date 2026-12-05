#pragma once
class Player
{
private:
	RectF rect{ Scene::CenterF(), 10, 10};
	double dev = 1;
public:
	
	void update();

	void move();

	void draw()const;
};

