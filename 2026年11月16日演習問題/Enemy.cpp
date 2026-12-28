#include "Enemy.h"
#include<iostream>

Enemy::Enemy(std::string name)
{
	Name = name;
}

void Enemy::ShowStatus()
{
	std::cout << Name << std::endl;
}