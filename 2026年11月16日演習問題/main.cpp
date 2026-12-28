#include<iostream>
#include<memory>
#include"Enemy.h"

int main()
{
	std::shared_ptr<Enemy> enemy = std::make_shared<Enemy>("スライム");

	enemy->ShowStatus();

	std::cout << "現在の敵の所有者数：" << enemy.use_count() << std::endl;

	std::shared_ptr<Enemy> enemy1 = enemy;

	std::cout << "追加後の敵の所有者数：" << enemy.use_count() << std::endl;
}