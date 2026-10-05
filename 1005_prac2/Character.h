#pragma once
#include<cstdlib>
#include<ctime>
class Character
{
public:
protected:
	string HP;
	string Attack;
	string Defense;
	string Evasion;
	
};
//”h¶ƒNƒ‰ƒX
class Player :public Character
{
public:
	Player(string HP, string Attack, string Defense, string Evasion)
	{

		srand((unsigned)time(NULL));
		HP = 100;
		Attack = rand()%20;
		Defense = rand()%20;
		Evasion = rand()%20;
	}
	void bark()
	{
		cout << "‚±‚ê‚Íƒ^[ƒ“§‚Ìƒoƒgƒ‹‚Å‚·" << endl;
	}
	
	void ShowAbility()
	{
		cout << "HP" << HP << endl;
		cout << "UŒ‚—Í" << Attack << endl;
		cout << "–hŒä—Í" << Defense << endl;
		cout << "‰ñ”ğ—¦" << Evasion << endl;
	}
};
class CPU :public Character
{
public:
	CPU(string HP, string Attack, string Defense, string Evasion)
	{

		srand((unsigned)time(NULL));
		HP = 100;
		Attack = rand() % 20;
		Defense = rand() % 20;
		Evasion = rand() % 20;
	}
	void ShowAbility()
	{
		cout << "CPU‚ÌHP" << HP << endl;
		cout << "CPU‚ÌUŒ‚—Í" << Attack << endl;
		cout << "CPU‚Ì–hŒä—Í" << Defense << endl;
		cout << "CPU‚Ì‰ñ”ğ—¦" << Evasion << endl;
	}
};

