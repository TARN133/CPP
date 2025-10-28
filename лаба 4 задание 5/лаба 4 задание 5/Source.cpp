#include "iostream"       //заполнение массива случайными числамии в заданном диапазоне, сортироовка массива вставками по возрастанию
#include "ctime"
#include "fstream"
#include "windows.h"
using namespace std;

void random(int n, int* arr, int A, int B)
{
	srand(time(NULL));

	for (int i = 0; i < n; i++)
	{
		arr[i] = rand() % B + A;            //Случайные числа от a до b
	}
}

void zapis(int n, int* arr)          //запись массива в файл
{
	ofstream f;
	f.open("C:\\Users\\Влад\\Desktop\\laba4zadanie5.txt", ios_base::app);
	if (!f.is_open()) cout << "Ошибка открытия файла для записи!" << endl;
	else
	{
		for (int i = 0; i < n; i++)
		{
			f << arr[i] << endl;
		}
		f << "\n";
	}
	f.close();
}

void ochistka()          //очистить файл
{
	ofstream f;
	f.open("C:\\Users\\Влад\\Desktop\\laba4zadanie5.txt", ios_base::trunc);           //удаляет содержимое файла
	f.close();
}

void sortirovka(int n, int* arr)             //сортировка вставками по возрастанию
{
	int j, r;
	for (int i = 1; i < n; i++)
	{
		r = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > r)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = r;
	}
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n, A, B;
	cout << "Введите кол-во элементов: " << endl;
	cin >> n;
	cout << "Введите диапазон: " << endl;
	cin >> A >> B;

	int* arr;
	arr = new int[n];     //Выделяем место для указанного массива

	random(n, arr, A, B);
	ochistka();
	zapis(n, arr);

	sortirovka(n, arr);
	cout << "\n Сортировка завершена " << endl;
	cout << "\n Числа записаны в файл " << endl;
	zapis(n, arr);

	return 0;
}