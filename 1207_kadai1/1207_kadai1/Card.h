#pragma once
#include<iostream>
class Card
{
private:
	std::string name;
	int point;//ì_êî
	bool isACE;
public:
	Card(const std::string& name, int point, bool isAce);
	~Card();
	void Display()const;
	int GetPoint()const;
	bool GetIsAce()const;
};

