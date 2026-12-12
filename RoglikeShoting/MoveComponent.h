#pragma once
class MoveComponent
{
private:
	Vec2 _vel;

	void initVel(Vec2 vel);

public:
	

	//位置ベクトルを受け取り、任意の移動処理を実装させる
	virtual void move(Vec2& pos)=0;

	//移動する存在に移動速度を挙げるなど
	void speedChange();

};

