#pragma once
#include"Player.h"
//playerからの継承
class Delaer:public Player
{
public:
	bool shouldDrawCard()const;
};

