#include "Enemy.h"
#include <iostream>

void Enemy::Healing()
{
	HP += Heal;
	std::cout << "敵がHPを" << Heal << "回復した" << std::endl;
}

void Enemy::TakeDamage(int damage, int defense)
{
	HP -= damage - defense;
	std::cout << damage - defense << "ダメージ与えた" << std::endl;
}

void Enemy::ShowStatus()
{
	std::cout << "敵のステータス\n"
		<< "残り体力HP：" << HP << std::endl;
}