#pragma once
#include<string>
class Enemy
{
private:
	std::string Name;

public:
	Enemy(std::string name);
	void ShowStatus();
};

