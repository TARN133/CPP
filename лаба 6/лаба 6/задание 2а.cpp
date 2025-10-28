//#include "iostream"
//#include "fstream"
//#include "windows.h"
//using namespace std;
//void qwe2(int row, int col, int** m)
//{
//	int a = 0;
//	for (int i = 0; i < row; i++) {
//		for (int j = 0; j < col; j++) {
//			a = m[i][j];
//			cout << a << "\t";
//		}
//		cout << endl;
//	}
//}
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
//	fstream f("C:\\Users\\¬лад\\Desktop\\laba6 zadanie1.txt", ios::in);
//	if (f.fail()) {
//		cout << "error";
//		system("pause");
//	}
//	for (int i = 0; i < row; i++)
//		for (int j = 0; j < col; j++)
//			f >> m[i][j];
//	f.close();
//}
//void qwe(int** m, int& row, int col) {
//	int a, b, c, d, e;
//	b=c=d=e=0;
//
//	for (int j = 0; j < col; j++) 
//	{
//		for (int i = 0; i < row; i++) 
//		{
//			a = m[i][j];
//			a = a % 2;
//			if (a == 0) 
//			{
//				b++;
//			}
//			
//		}
//		if (b > c) {
//			c = b;
//			d = e;
//		}
//		e++;
//		b = 0;
//	}
//	cout << "\n" << d << "\n";
//
//	for (int j = 0; j < col; j++)
//	{
//		
//		m[d][j] = m[d][j]- d-1;
//	}
//}
//
//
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
//	cout << "¬ведите кол-во строк и столбцов:" << endl;
//	cin >> row >> col;
//	fmass(mass,row,col);
//	vvod(mass,row,col);
//	qwe2(row,col,mass);
//	qwe(mass,row,col);
//	qwe2(row, col, mass);
//	memory(mass,row);
//}