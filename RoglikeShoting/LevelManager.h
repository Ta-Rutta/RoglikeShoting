#pragma once
#include "Player.h"

class LevelManager
{
private:
	int _level;
	int _maxLevel;
	int _exp;
	int _index;
	int _levelUpExp;
	//Array<int> _levelUpExp;
	Player* _Player;

public:
	LevelManager(Player* player)
		:_level(1), _exp(0),_index(0), _Player(player)
	{
		_levelUpExp = 10;
		//_levelUpExp = { 10,100,1000 };
		//_maxLevel = _levelUpExp.size();
		_maxLevel = 100;
	}

	void getExp(int exp)
	{
		if(_level<_maxLevel)_exp += exp;

		if (_exp >= _levelUpExp/*[_index] */ )
		{
			_level++;
			_Player->levelUp(LevelUpState::Speed);
			_Player->levelUp(LevelUpState::MaxHp);
			_exp = _exp - _levelUpExp;
			//_exp = _exp - _levelUpExp[_index];
			_index++;
		}
	}

	void setLevelUpStats()
	{

	}



};

