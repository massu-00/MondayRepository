#include<iostream>
#include<memory>
#include"Enemy.h"

void ShowEnemy(const Enemy& enemy)
{
	enemy.Draw();
}

int main()
{
	std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>();
	enemy->Draw();

	ShowEnemy(*enemy);

	if (enemy != nullptr)
	{
		std::cout << "Enemy‚Í‘¶Ý‚µ‚Ä‚¢‚Ü‚·" << std::endl;
	}

	return 0;
}
