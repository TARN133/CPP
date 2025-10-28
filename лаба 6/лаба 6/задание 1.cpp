//#include "iostream"
//#include"fstream"
//#include "windows.h"
//using namespace std;
//
//void fmass(int**& m, int row, int col) {
//	m = new int* [row];
//	for (int i = 0; i < row; i++)
//		m[i] = new int[col];
//}
//void memory(int**& m, int row) {
//	for (int i = 0; i < row; i++)
//		delete[] m[i];
//	delete[] m;
//}
//void vvod(int** m, int row, int col) {
//	fstream f("C:\\Users\\Влад\\Desktop\\laba6 zadanie1.txt", ios::in);
//	if (f.fail()) {
//		cout << "error";
//		system("pause");
//	}
//	for (int i = 0; i < row; i++)
//		for (int j = 0; j < col; j++)
//			f >> m[i][j];
//	f.close();
//}
//void qwe(int** m, int& row, int col)	//Вывод
//{
//	int t = 0;
//	for (int i = 0; i < row; i++) {
//		for (int j = 0; j < col; j++) {
//			if (m[i][j] == 0) {
//				t++;
//			}
//			cout << m[i][j] << "\t";
//		}
//		cout << endl;
//	}
//	cout << "\n";
//	cout << "\n Количество нулей: " << t << endl;
//
//}
//
//int main()
//{
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	srand(time(NULL));
//	int** mass = NULL;
//	int row = 25;
//	int col = 0;
//	int l = 0;
//	cout << "Введите кол-во строк и столбцов:" << endl;
//	cin >> row >> col;
//	fmass(mass,row,col);
//	vvod(mass,row,col);
//	qwe(mass,row,col);
//	memory(mass,row);
//}