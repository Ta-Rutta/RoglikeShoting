#pragma
#include "Bullte.h"
#include "CollisionManager.h"

class BulletManager
{
private:
	Array<Bullet*> bullets;

	CollisionManager* _CollisionManager;

public:

	void spawn(const Vec2& pos, const Vec2& velocity);

	void update();

	void setCollisionManager(CollisionManager* collisionManager);

	

	void draw() const;

};

//ポインタでデータを管理するとメモリの
