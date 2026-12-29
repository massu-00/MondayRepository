#include "Enemy.h"
#include<iostream>

Enemy::Enemy(int hp)
{
	HP = hp;
}

void Enemy::Damage()
{
	HP -= 30;
	if (HP < 0)
	{
		HP = 0;
	}
}

void Enemy::IsAlive()
{
	std::cout << "¶‘¶" << std::endl;
}