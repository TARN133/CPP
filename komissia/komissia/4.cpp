#include "iostream"
#include "fstream"
#include "vector"
#include "algorithm"
#include "windows.h"
using namespace std;

void printvector(const vector<int>& vec)
{
	for (auto it = vec.begin(); it != vec.end(); it++)
	{
		cout << *it << endl;
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	ifstream file("4.txt");
	if (!file)
	{
		cout << "Не удалось открыть файл" << endl;
		return 1;
	}
	vector<int>nums;
	int num;
	while (file >> num)
	{
		nums.push_back(num);
	}
	file.close();
	cout << "Массив до сортировки:" << endl;
	printvector(nums);

	int chet = 0;
	int nechet = 0;

	for (auto it = nums.begin(); it != nums.end(); it++)
	{
		if (*it % 2 == 0)
		{
			chet++;
		}
		else 
		{
			nechet++;
		}
	}
	cout << "Чётных:" << chet << endl;
	cout << "Не чётных:" << nechet << endl;
	sort(nums.begin(), nums.end(), greater<int>());

	cout << "Массив после сортировки:" << endl;
	printvector(nums);

	return 0;
}