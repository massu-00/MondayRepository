#pragma once
class Enemy
{
private:
	int HP = 100;

public:
	int GetHP() const { return HP; }
	void Draw() const;
};

