//#include "iostream"
//#include "string"
//#include "fstream"
//#include "windows.h"
//using namespace std;
//
//struct subject
//{
//	string name;
//	int mark;
//};
//
//struct student
//{
//	string name;
//	string faculty;
//	string group;
//	subject subjects[5];
//};
//
//void writetofile(student students[], int size)
//{
//	ofstream file("1.txt");
//	if (file.is_open())
//	{
//		for (int i = 0; i < size; i++)
//		{
//			file << students[i].name << endl;
//			file << students[i].faculty << endl;
//			file << students[i].group << endl;
//			for (int j = 0; j < 5; j++)
//			{
//				file << students[i].subjects[j].name << endl;
//				file << students[i].subjects[j].mark << endl;
//			}
//			file << endl;
//		}
//		file.close();
//	}
//	else
//	{
//		cout << "Не удалось открыть файл" << endl;
//	}
//}
//void average(student students[], int size, int minaverage)
//{
//	for (int i = 0; i < size; i++)
//	{
//		int sum = 0;
//		for (int j = 0; j < 5; j++)
//		{
//			sum += students[i].subjects[j].mark;
//		}
//		double average = static_cast<double>(sum) / 5;
//		if (average > minaverage)
//		{
//			cout << "Студент: " << students[i].name << endl;
//			cout << "Факультет: " << students[i].faculty << endl;
//			cout << "Группа: " << students[i].group << endl;
//			cout << "Средний балл: " << average << endl;
//
//			cout << "Предметы и оценки: " << endl;
//			for (int j = 0; j < 5; j++)
//			{
//				cout << students[i].subjects[j].name << ":" << students[i].subjects[j].mark << endl;
//			}
//			cout << endl;
//		}
//	}
//}
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	const int SIZE = 3;
//	student students[SIZE];
//	students[0].name = "Студент 1";
//	students[0].faculty = "Факультет 1";
//	students[0].group = "Группа 1";
//	students[0].subjects[0] = { "Предмет 1", 99 };
//	students[0].subjects[1] = { "Предмет 2", 73 };
//	students[0].subjects[2] = { "Предмет 3", 69 };
//	students[0].subjects[3] = { "Предмет 4", 75 };
//	students[0].subjects[4] = { "Предмет 5", 90 };
//
//	students[1].name = "Студент 2";
//	students[1].faculty = "Факультет 2";
//	students[1].group = "Группа 2";
//	students[1].subjects[0] = { "Предмет 1", 41 };
//	students[1].subjects[1] = { "Предмет 2", 41 };
//	students[1].subjects[2] = { "Предмет 3", 41 };
//	students[1].subjects[3] = { "Предмет 4", 41 };
//	students[1].subjects[4] = { "Предмет 5", 41 };
//
//	students[2].name = "Студент 3";
//	students[2].faculty = "Факультет 3";
//	students[2].group = "Группа 3";
//	students[2].subjects[0] = { "Предмет 1", 13 };
//	students[2].subjects[1] = { "Предмет 2", 15 };
//	students[2].subjects[2] = { "Предмет 3", 20 };
//	students[2].subjects[3] = { "Предмет 4", 25 };
//	students[2].subjects[4] = { "Предмет 5", 30 };
//
//	writetofile(students, SIZE);
//	cout << endl;
//
//	int minaverage = 41;
//	cout << "Студент со средним баллом выше " << minaverage << ":" << endl;
//	average(students, SIZE, minaverage);
//	return 0;
//}