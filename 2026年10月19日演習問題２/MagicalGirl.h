#pragma once
class MagicalGirl
{
public:
	virtual void Fight() = 0;//純粋仮想関数
	virtual void ShowProfile();//仮想関数

	virtual ~MagicalGirl() = default;
};