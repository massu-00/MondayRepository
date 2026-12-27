#include<iostream>
#include"Player.h"
#include"Enemy.h"

int main()
{
	srand((unsigned int)time(NULL));
	Player player;
	Enemy enemy;
	bool TurnFlug = true;//ターン切り替え
	int PlayerChoise = 0;
	int EnemyChoise = 0;

	while (player.GetHP() > 0 && enemy.GetHP() > 0)
	{
		if (TurnFlug)
		{
			std::cout << "プレイヤーのターンです\n" << std::endl;

			TurnFlug = false;
		}
		else
		{
			std::cout << "敵のターンです" << std::endl;

			TurnFlug = true;
		}
		player.ShowStatus();
		std::cout << "\n";
		enemy.ShowStatus();
		std::cout << "\n";

		std::cout << "行動を選択してください\n"
			<< "１：攻撃　２：防御　３：回復\n"
			<< "選択：";
		
		EnemyChoise = rand() % 3 + 1;
		std::cin >> PlayerChoise;//行動選択
		switch (PlayerChoise)
		{
		case 1:
		{
			switch (EnemyChoise)
			{
			case 1:
			{
				player.TakeDamage(enemy.GetAttack(), 0);
				enemy.TakeDamage(player.GetAttack(), 0);
				break;
			}
			case 3:
			{
				enemy.Healing();
				enemy.TakeDamage(player.GetAttack(), 0);
				break;
			}
			}
			break;
		}
		case 2:
		{
			switch (EnemyChoise)
			{
			case 1:
			{
				player.TakeDamage(enemy.GetAttack(), player.GetDefense());
				break;
			}
			case 3:
			{
				enemy.Healing();
				break;
			}
			}
			break;
		}
		case 3:
		{
			switch (EnemyChoise)
			{
			case 1:
			{
				player.Healing();
				player.TakeDamage(enemy.GetAttack(), 0);
				break;
			}
			case 2:
			{
				player.Healing();
				break;
			}
			case 3:
			{
				player.Healing();
				enemy.Healing();
				break;
			}
			}
			break;
		}
		}
		std::cout << "\n";
	}
	if (player.GetHP() <= 0)
	{
		std::cout << "敵の勝ちです" << std::endl;
	}
	else
	{
		std::cout << "プレイヤーの勝ちです" << std::endl;
	}

	return 0;
}