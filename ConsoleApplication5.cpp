#include <iostream>
#include <cstdlib>
#include <ctime> 
using namespace std;
int main()
{
	//1
	const int ROW = 5, COLUMN = 2;
	int innt_1, Arr_1[ROW][COLUMN];
	cout << "vvedit chislo: ";
	cin >> innt_1;
	for (int i = 0; i < ROW; i++)
	{
		for (int j = 0; j < COLUMN; j++)
		{
			Arr_1[i][j] = innt_1;
			innt_1 = innt_1 * 2;
		}
	}

	cout << "Massiv 1: ";
	for (int i = 0; i < ROW; i++)
	{
		for (int j = 0; j < COLUMN; j++)
		{
			cout << Arr_1[i][j] << " ";
		}
	}
	//2
	cout << "\n";
	int innt_2, Arr_2[ROW][COLUMN];
	cout << "vvedit chislo: ";
	cin >> innt_2;
	for (int i = 0; i < ROW; i++)
	{
		for (int j = 0; j < COLUMN; j++)
		{
			Arr_2[i][j] = innt_2;
			innt_2 = innt_2 + 1;
		}
	}
	cout << "Massiv 2: ";
	for (int i = 0; i < ROW; i++)
	{
		for (int j = 0; j < COLUMN; j++)
		{
			cout << Arr_2[i][j] << " ";
		}
	}
	//3
	int i = 1;
	std::cout << "\n";
	int Arr_3[ROW][COLUMN], Arr_3_2[ROW][COLUMN];
	int kilk;
	char pos;
	int X_pos = 0, Y_pos = 0;
	srand(time(0));
	for (int i = 0; i < ROW; i++)
		for (int j = 0; j < COLUMN; j++)
			Arr_3[i][j] = rand() % 100;
	std::cout << "Massiv 3:\n";
	for (int i = 0; i < ROW; i++) {
		for (int j = 0; j < COLUMN; j++)
			std::cout << Arr_3[i][j] << " ";
		std::cout << "\n";
	}
	while (i != 0)
	{
		std::cout << "\nVvedit (w a s d) dlya zsyvu: ";
		std::cin >> pos;
		std::cout << "Vvedit kilkist zsyviv: ";
		std::cin >> kilk;
		if (pos == 'd') X_pos += kilk;
		else if (pos == 'a') X_pos -= kilk;
		else if (pos == 'w') Y_pos += kilk;
		else if (pos == 's') Y_pos -= kilk;
		for (int i = 0; i < ROW; i++) {
			for (int j = 0; j < COLUMN; j++) {
				int new_r = (i + Y_pos + ROW) % ROW;
				int new_c = (j + X_pos + COLUMN) % COLUMN;
				Arr_3_2[i][j] = Arr_3[new_r][new_c];
			}
		}
		std::cout << "\nMassiv 3 (zsyveniy):\n";
		for (int i = 0; i < ROW; i++) {
			for (int j = 0; j < COLUMN; j++)
				std::cout << Arr_3_2[i][j] << " ";
			std::cout << "\n";
		}
		std::cout << "\nVvedit 0 dlya zupynku abo 1 dlya povtoru: ";
		std::cin >> i;
	}
}
