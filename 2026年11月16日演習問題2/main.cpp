#include<iostream>
#include<memory>
#include<vector>
#include"Enemy.h"

int main(void)
{
	int Choise = 0;
	std::vector<std::shared_ptr<Enemy>> enemies;

	for (int i = 0; i < 3; i++)
	{
		enemies.emplace_back(std::make_shared<Enemy>(100));
	}

	while (true)
	{
		for (int i = 0; i < enemies.size(); i++)
		{
			std::cout << "“G" << i + 1 << "F" << enemies[i]->GetHP() << std::endl;
		}
		while (true)
		{
			std::cout << "UŒ‚‚·‚é“G‚ð‘I‘ð‚µ‚Ä‚­‚¾‚³‚¢" << std::endl;
			std::cin >> Choise;
			if (Choise < 1 || 3 < Choise)
			{
				std::cout << "‘I‘ð‚µ‚½“G‚Í”ÍˆÍŠO‚Å‚·" << std::endl;
			}
			else
			{
				break;
			}
		}
		enemies[Choise - 1]->Damage();
		for (int i = 0; i < enemies.size(); i++)
		{
			if (enemies[i]->GetHP() > 0)
			{
				std::cout << "“G" << i + 1 << "F";
				enemies[i]->IsAlive();
			}
			else
			{
				enemies.erase(enemies.begin() + i);
				i--;
			}
		}
		if (enemies.empty())
		{
			break;
		}
	}

	return 0;
}