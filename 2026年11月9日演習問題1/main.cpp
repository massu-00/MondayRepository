#include"Enemy.h"
#include<memory>

int main()
{
	std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>();

	enemy->Update();
	enemy->Draw();

	return 0;
}