#include "Player.h"
#include <iostream>

void Player::Healing()
{
	HP += Heal;
	std::cout << "HPを" << Heal << "回復した" << std::endl;
}

void Player::TakeDamage(int damage, int defense)
{
	HP -= damage - defense;
	std::cout << damage - defense << "ダメージ受けた" << std::endl;
}

void Player::ShowStatus()
{
	std::cout << "あなたのステータス\n"
		<< "残り体力HP：" << HP << std::endl;
}