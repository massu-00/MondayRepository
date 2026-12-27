#pragma once
class Enemy
{
private:
	int HP = 100;

	int Attack = 20;
	int Heal = 20;

public:
	void Healing();
	void TakeDamage(int damage, int defense);
	void ShowStatus();

	int GetAttack() { return Attack; }
	int GetHP() { return HP; }
};

