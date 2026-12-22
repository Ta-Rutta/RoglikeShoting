#pragma once
#include"IApplyEffect.h"

enum class EntityID
{
	Player,
	Enemy,
	Item,
	PBullet,
	EBullet
};

class Entity
{
private:

	Vec2 _pos;
	
	//当たり判定
	Circle _body;

	EntityID _entityID;
	

public:
	Entity(Vec2 pos,EntityID id)
		:_pos(pos),_entityID(id)
	{

	}

	virtual ~Entity() = default;

	virtual void update() {};

	virtual void draw()const { _body.draw(Palette::Yellow); }

	void setBody(double radi)
	{
		_body = Circle{ _pos,radi };
	}

	Circle* getBody()
	{
		return &_body;
	}

	EntityID getID()
	{
		return _entityID;
	}

	void move(Vec2 movement)
	{
		setPos(_pos + movement);
	}

	void setPos(Vec2 pos)
	{
		_pos = pos;
		_body.setPos(pos);
	}

	Vec2 getPos()const
	{
		return _pos;
	}

	virtual Array<IApplyEffect*> getApplyEffect() { return {}; };
	
};

//当たり判定のベクトル←位置ベクトル→描画のベクトル
