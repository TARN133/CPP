#include<stdio.h>
#include<conio.h>
#include<iostream>
#include<fstream>
using namespace std;


void read(int n, int* A)
{
    ifstream f;
    f.open("4.3.txt");
    if (!f.is_open()) cout << "Ошибка открытия файла для записи!" << endl;
    for (int i = 0; i < n; i++)
    {
        if (!f.eof()) f >> A[i];
        else A[i] = 0;
    }
    f.close();
}


void vuvod2(int n, int c, int* A, int* B)
{
    c = B[0];
    for (int i = 0; i < n - c; i++)
    {
        cout << "\n A[" << i << "]= " << A[i] << endl;
    }
}

void prog(int b, int c, int k, int m, int* A, int* B, int n)
{
    c = 0;
    b = 100000;
    for (int i = 0; i < n; i++)
    {
        if (A[i] < b)
        {
            b = A[i];
        }
        if (A[i] < m && A[i] > k)
        {
            b = 10000;
            for (i = i; i < n - 1; i++) {
                A[i] = A[i + 1];

            }
            i = -1;
            n--;
            c++;
            B[0] = c;
        }
    }
    B[1] = b;
}

void mini(int n, int b, int c, int* A, int* B)
{
    b = B[1];
    c = B[0];
    for (int i = 0; i < n; i++)
    {
        if (A[i] < b && A[i] != 0)
        {
            b = A[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (A[i] == b)
        {
            for (int e = n; e > (i + 1); e--)
            {
                A[e] = A[e - 1];
            }
            A[i + 1] = 10;
            n++;
            B[0]--;
        }

    }
}

int main()
{
    setlocale(LC_ALL, "Ru");
    int n, k, m, b, c, e;
    int* A, * B;
    cout << "Введите количество элементов в массиве: "; cin >> n;
    cout << "Введите число K: "; cin >> k;
    cout << "Введите число М: "; cin >> m;
    A = new int[n];
    B = new int[2];
    B[0] = 0;
    b = c = e = 0;
    read(n, A);
    cout << "\nДо удаления и добавления: \n";
    vuvod2(n, c, A, B);
    prog(b, c, k, m, A, B, n);
    mini(n, b, c, A, B);
    cout << "После удаления и добавления: \n";
    vuvod2(n, c, A, B);

}

