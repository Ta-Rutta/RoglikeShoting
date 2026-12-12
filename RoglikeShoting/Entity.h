#pragma once

class Entity
{
private:
	int32_t _hp;

public:
	Entity(int32_t hp)
		:_hp(hp)
	{
	}

	virtual void update() = 0;

	virtual void draw()const = 0;


};

