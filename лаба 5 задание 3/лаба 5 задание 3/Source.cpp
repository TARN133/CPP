#include<iostream>                //чтение строки из файла и вывод чисел из строки
#include<string>
#include<fstream>
using namespace std;

void read(char* str)
{
	ifstream f;
	f.open("C:\\Users\\Влад\\Desktop\\laba 5 zadanie3.txt");
	if (!f.is_open()) cout << "Ошибка открытия файла для чтения!" << endl;
	else
	{
		cout << "\n Файл открыт \n" << endl;

		while (!f.eof())
		{
			f.getline(str, 100);
		}
	}
}

void main()
{
	setlocale(LC_ALL, "rus");

	char str[100];
	string num;

	read(str);

	for (int i = 0; i < strlen(str); i++)
	{
		if (str[i] >= 48 && str[i] <= 57)
		{
			num += str[i];
			if (str[i + 1] < 48 || str[i + 1] > 57) num += ' ';
		}
	}
	cout << num << endl;
}