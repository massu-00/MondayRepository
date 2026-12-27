#pragma once
class Player
{
private:

	int HP = 100;

	const int Attack = 30;
	const int Defense = 20;
	const int Heal = 20;

public:
	void Healing();
	void TakeDamage(int damage, int defense);
	void ShowStatus();

	int GetAttack() { return Attack; }
	int GetDefense() { return Defense; }
	int GetHP() { return HP; }
};

