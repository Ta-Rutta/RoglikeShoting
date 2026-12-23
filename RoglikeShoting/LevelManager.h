#pragma once
#include "Player.h"

class LevelManager
{
private:
	int _level;
	int _exp;
	int _maxExp;
	

public:
	LevelManager(int maxExp)
		:_level(1), _exp(0), _maxExp(maxExp)
	{

	}

	void getExp(int exp)
	{
		_exp += exp;
		if (_exp >= _maxExp)
		{
			_level++;
			_exp = 0 + _maxExp - _exp;
			_maxExp *= 1.5;
		}
	}



};

