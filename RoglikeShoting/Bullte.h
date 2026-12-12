#pragma once

class Bullet
{
private:
	Vec2 pos;
	Vec2 velocity;
	double radius = 5.0;

public:
	Bullet(const Vec2& pos, const Vec2& velocity)
		: pos(pos), velocity(velocity)
	{
	}

	void update(double deltaTime)
	{
		pos += velocity * deltaTime;
	}

	void draw() const
	{
		Circle{ pos, radius }.draw();
	}

	const Vec2& getPos() const
	{
		return pos;
	}
};
