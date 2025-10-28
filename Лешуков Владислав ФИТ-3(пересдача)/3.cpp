#include "iostream"
#include "fstream"
#include "windows.h"
using namespace std;
void qwe(int* num, int size);
void sdvig(int*a,int n)
{
	int el = a[n - 1];
	for (int i = n - 1; i >= 0; i--)
	{
		a[i] = a[i - 1];
	}
	a[0] = el;
	
	qwe(a, n);
}
void qwe(int* num, int size)
{
	for (int i = 0; i < size; i++)
		cout << "Ёлемент масива[" << i << "]=" << num[i] << "\n";
}
void read(int* a, int n) //—читывание элементов массива
{
	int i;
	ifstream F;
	F.open("C:\\Users\\¬лад\\Desktop\\3.txt", ios_base::in);
	for (i = 0; i < n; i++)
		if (F)
		{
			while (!F.eof())
			{
				F >> a[i];
				i++;
			}
			F.close();
		}
	qwe(a, n);
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int n;
	cout << "n=";
	cin >> n;
	int* a = new int[n];
	read(a, n);
	cout << "\n";
	sdvig(a, n);
}