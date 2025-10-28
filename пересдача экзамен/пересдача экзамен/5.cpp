#include"iostream"
#include "fstream"
#include "windows.h"
using namespace std;
void fmass(int**& m, int row, int col)
{
	m = new int* [row];
	for (int i = 0; i < row; i++)
		m[i] = new int[col];
}
void vvod(int**& m, int col, int row) {
	fstream f("C:\\Users\\Влад\\Desktop\\5.txt", ios::in);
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
void Process(int** m,int row,int col) 
{
	int j, i=0;
	for (j = 0; j < col; j++)
	{
		int summ = 1; int b = 0;
		for (i = 0; i < row;i++)
		{
			if ((b=(m[i][j]%2))==0)
			{
				summ = summ * m[i][j];
			}
		}
		cout<< summ<<"\t";
	}
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int row, col;
	row = 0;
	col = 0;
	cout << "Введите кол-во строк, а потом столбцов:" << "\n";
	cin >> row >> col;
	int** mas = NULL;
	fmass(mas, row, col);
	vvod(mas, row, col);
	Process(mas,row,col);
}