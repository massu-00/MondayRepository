#pragma once
class Enemy
{
private:
	int HP = 0;

public:
	Enemy(int hp);
	void Damage();
	void IsAlive();
	int GetHP() { return HP; }
};

