//#include "iostream"
//#include"fstream"
//#include "windows.h"
//using namespace std;
//void qwe2(int* num, int size) // вывод элементов массива на экран
//{
//    cout << "ћассив после сдвига:" << "\n";
//    for (int i = 0; i < size; i++)
//        cout << "Ёлемент масива[" << i << "]=" << num[i] << "\n";
//}
//void read(int* a, int n)
//{
//    int i; string str;
//    ifstream F;
//    F.open("C:\\Users\\¬лад\\Desktop\\3(1).txt", ios::in);
//    for (i = 0; i < n; i++)
//        if (F)
//        {
//            while (!F.eof() && i != n)
//            {
//                F >> a[i];
//                i++;
//            }
//            F.close();
//        }
//}
//
//    void sdvig(int* a, int i, int j)
//    {
//        while (i < j)
//        {
//            int tmp = a[i]; a[i] = a[j]; a[j] = tmp;
//            i++; j--;
//        }
//      
//    }
//
//void qwe(int* num, int size) // вывод элементов массива на экран
//{
//    cout << "»сходный массивв" << "\n";
//    for (int i = 0; i < size; i++)
//        cout << "Ёлемент масива[" << i << "]=" << num[i] << "\n";
//}
//int main()
//{
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//	int n, k=3;
//	cout << "n=";
//	cin >> n;
//    int* a = new int[n];
//    read(a,n);
//    qwe(a, n);
//    sdvig(a, 0, n - 1);
//    sdvig(a, 0, k - 1);
//    sdvig(a, k, n - 1);
//    qwe2(a, n);
//}
