#include <iostream>
#include <windows.h>
#include <stdlib.h>
#include <time.h>
#include<fstream>
using namespace std;

void fmass(int**& m, int row, int col) {
	m = new int* [row];
	for (int i = 0; i < row; i++)
		m[i] = new int[col];
}

void vvod(int**& m, int col, int row) {
	fstream f ("C:\\Users\\Влад\\Desktop\\laba6 zadanie1.txt", ios::in);
	if (f.fail()) {
		cout << "error";
		system("pause");
	}
	for (int i = 0; i < row; i++)
		for (int j = 0; j < col; j++)
			f >> m[i][j];
	f.close();
	cout << "Массив: \n";
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
			cout << m[i][j] << "\t";
		cout << endl;
	}
}
void poisk(int** mas, int& row, int col)
{
	int s = col;
	if (col % 2 != 0)
		s = col - 1;
	for (int j = 0; j < s; j += 2)
		for (int i = 0; i < row; i++)
		{
			int temp = mas[i][j];
			mas[i][j] = mas[i][j + 1];
			mas[i][j + 1] = temp;
		}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int row, col;
	row = 0;
	col = 0;
	cout << "Введите кол-во строк, а потом столбцов:"<<"\n";
	cin >> row>>col;
	int** mas = NULL;
	fmass(mas, row, col);
	vvod(mas, row, col);
	poisk(mas, row, col);
	cout << "Новый массив:" << endl; // Вывести новый массив на экран
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
			cout << mas[i][j] << "\t";
		cout << endl;
	}
}