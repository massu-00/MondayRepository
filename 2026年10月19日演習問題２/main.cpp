#include<iostream>
#include"Homura.h"
#include "Madoka.h"
#include "MagicalGirl.h"
using namespace std;

int main()
{
	MagicalGirl* magicalgirl[2];
	Homura homura;
	Madoka madoka;

	magicalgirl[0] = &madoka;
	magicalgirl[1] = &homura;

	for (int i = 0; i < 2; i++)
	{
		magicalgirl[i]->ShowProfile();
		magicalgirl[i]->Fight();
	}
	
	return 0;
}