#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

int main()
{
	int PlayerX = 1;
	int PlayerY = 1;
	char PlayerShape = 'P';
	bool isRunning = true;
	int Map[10][10]= {	
		{1,1,1,1,1,1,1,1,1,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,0,0,0,0,0,0,0,0,1},
		{1,1,1,1,1,1,1,1,1,1}
	};

	while (isRunning)
	{
		int KeyCode = _getch();

		if (KeyCode == 'w' && PlayerY > 0)
		{
			if (Map[PlayerY - 1][PlayerX] != 1)
			{
				PlayerY--;
			}
		}
		else if (KeyCode == 's' && PlayerY < 9)
		{
			if (Map[PlayerY + 1][PlayerX] != 1)
			{
				PlayerY++;
			}
		}
		else if (KeyCode == 'a' && PlayerX > 0)
		{
			if (Map[PlayerY][PlayerX - 1] != 1)
			{
				PlayerX--;
			}
		}
		else if (KeyCode == 'd' && PlayerX < 9)
		{
			if (Map[PlayerY][PlayerX + 1] != 1)
			{
				PlayerX++;
			}
		}
		
		system("cls");

		for (int Y = 0; Y < 10; ++Y)
		{
			for (int X = 0; X < 10; ++X)
			{
				if (PlayerX == X && PlayerY == Y)
				{
					cout << PlayerShape;
				}
				else if (Map[Y][X] == 0)
				{
					cout << ' ';
				}
				else if (Map[Y][X] == 1)
				{
					cout << '*';
				}
			}
			cout << '\n';
		}
	}
	
	return 0;
}