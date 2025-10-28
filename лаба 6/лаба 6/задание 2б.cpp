//#include "iostream"
//#include "fstream"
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
//	float a, b, c, d, e;
//	b = c = d = e = 0;
//	
//	for (int i = 0; i < row; i++) {
//		for (int j = 0; j < col; j++) {
//			a = m[i][j];
//			cout << a << "\t";
//		}
//		cout << endl;
//	}
//	for (int j = 0; j < col; j++) {
//		for (int i = 0; i < row; i++) {
//			a = m[i][j];
//			c = c + a;
//			b++;
//		}
//		d = c / b;
//		cout << d << "\t";
//		b = 0;
//		c = 0;
//	}
//}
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
//	qwe(mass,row,col);
//	memory(mass,row);
//}