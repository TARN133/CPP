#include "vector"
#include "iostream"
#include "windows.h"
#include "fstream"
using namespace std;
void print(vector<int> a, vector <int>::iterator p)
{
    for (p = a.begin(); p < a.end(); p++)
    {
        cout << *p << " ";
    }
}
void schet(vector<int> a, vector <int>::iterator p)
{
    int del=0, nedel=0;
    for (p = a.begin(); p < a.end(); p++)
    {
        if (*p % 2 == 0)
        {
            del++;
        }
        else
        {
            nedel++;
        }
    }
    cout << "Чётных:" << del << "\n" << "Не чётных:" << nedel<<"\n";
}
void sort(vector<int> a, vector <int>::iterator p,int n)
{
    int mx = 0;
    p = a.begin();
    while (n != 0)
    {

        if (*p < mx)
        {
            mx = *p;
            a.push_back(mx);

        }
    }
    cout << "\n";
    print(a, p);
}

int main()
{
   
    int n,m;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введите кол-во элемтнов: ";
    cin >> n;
    vector <int> a(n);
    a.clear();
    ifstream f;
    f.open("C:\\Users\\Влад\\Desktop\\Универ\\txt\\L3Z1.txt");
    {
        while (n != 0)
        {
            f >> m;
            a.push_back(m);
            n--;
        }

        f.close();
    vector <int>::iterator p;
    schet(a, p);
    print(a, p);
    sort(a, p,n);
    }
}