#include "iostream"
#include "windows.h"
#include "fstream"
using namespace std;


void otvet1(int vv, int* a)
{
	for (int i = 1; i <= vv; i++)
		cout << "Элемент массива[" << i << "]=" << a[i]<<"\n";
}


void otvets(int y,int* a)
{
	int x;
	if (y == 1)
	{
		cout << "выберите количество чисел:";
		cin >> x;
		if (x > 25)
		{
			cout << "Набранная цифра больше, чем есть элементов в массиве"<<endl;
		}
		else
		{
			otvet1(x, a);
		}
	}
	else if (y == 2)
	{
		cout << "введите значение добавляемого элемента:";
		cin >> x;
	}
	else if (y == 3)
	{
		for (int i = 1; i <= 25; i++)
			cout << "Элемент массива[" << i << "]=" << a[i] << "\n";
	}
	else if (y == 4)
	{
		cout << "Введите значение:";
		cin >> x;
	}
	else
	{
		cout << "Вы ввели неверный пункт, повторите  попытку";
	}
}
int main()
{
	int y,n,i;
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	cout << "1.Формирование списка (считывание из файла)." << "\n"
		<< "2.Добавление элемента списка с клавиатуры." << "\n"
		<< "3.Вывод всех элементов списка." << "\n"
		<< "4.Вывод элемента с заданным значением." << "\n";
	cin >> y;


	//i = 1;
	//int* a = new int[25];
	int a[26];

	srand(time(0)); // инициализация генерации случайных чисел

	//генерируем вещественный случайный массив из 10 эелментов от 1 до 5
	for (i = 0; i < 26; i++)
		a[i] = 1 + 25 * rand() / (int)RAND_MAX;
	/*ifstream F;
	F.open("C:\\Users\\Влад\\Desktop\\Универ\\txt\\L2Z1.txt", ios::in);
	{
		F >> a[i];
	}*/
	otvets(y,a);
}