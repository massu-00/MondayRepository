#include "Enemy.h"
#include<iostream>

void Enemy::Update()
{
	std::cout << "Enemy‚Ìó‘Ô‚ðXV‚µ‚Ü‚µ‚½" << std::endl;
}

void Enemy::Draw()
{
	std::cout << "Enemy‚ð•`‰æ‚µ‚Ü‚µ‚½" << std::endl;
}

Enemy::~Enemy()
{
	std::cout << "Enemy‚ðíœ‚µ‚Ü‚µ‚½" << std::endl;
}