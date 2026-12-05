#pragma once


enum class User
{
	player,
	enemy
};


struct BulletPos { Vec2 pos; };

struct BulletVel { double vel; };

struct BulletUser { User user; };

struct BulletCircle { Circle bullet; };

class BullteManager
{
private:
	Array<BulletPos> _BulletPos;
	Array<BulletVel> _BulletVel;
	Array<BulletUser> _BulletUser;

public:

	void addBullet();

	void update();

	void draw()const;
};

