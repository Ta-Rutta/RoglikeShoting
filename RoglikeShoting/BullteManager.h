#pragma
#include "Bullte.h"

class BulletManager
{
private:
	Array<Bullet> bullets;

public:

	void spawn(const Vec2& pos, const Vec2& velocity)
	{
		bullets.emplace_back(pos, velocity);
	}

	void update(double deltaTime)
	{
		for (auto& bullet : bullets)
		{
			bullet.update(deltaTime);
		}

		// 画面外に出た弾を削除
		bullets.remove_if([](const Bullet& bullet)
		{
			return !bullet.getPos().intersects(Scene::Rect());
		});
	}

	void draw() const
	{
		for (const auto& bullet : bullets)
		{
			bullet.draw();
		}
	}
};
