#include "vector"
#include "iterator"
#include "iostream"
#include "windows.h"
using namespace std;


bool cond(int n)
{
    return n < 0;
}

bool cond2(int n)
{
     return n % 2 != 0;
}


void print(vector<int> a, vector <int>::iterator p)
{
    for (p = a.begin(); p < a.end(); p++)
    {
        cout << *p << " ";
    }
}



void otricatel(vector <int> a, vector <int>::iterator p)
{
    p = remove_if(a.begin(), a.end(), cond);
    a.erase(p, a.end());
    print(a, p);
}


//void vstavka(vector <int> a, vector <int>::iterator p,int n)
//{
//    int i;
//    for (p = a.begin(); p < a.end(); p++)
//    {
//        if (*p % 2 != 0)
//        {
//            for (i = 0; i < a.size(); i += 2)
//            {
//                a.insert(a.begin(),0);
//            }
//        }
//
//    }
//    print(a,p);
//}
int main()
{

    int n, m, i;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введите кол-во элеметнов: ";
    cin >> n;
    vector <int> a(n);
    a.clear();
    cout << "Введите элементы:";
    for (i = 0; i < n; i++)
    {
        cin >> m;
        a.push_back(m);
    }
    vector <int>::iterator p;
    print(a, p);
    cout << "\n";
    vstavka(a, p, n);
    cout << "\n";
    otricatel(a, p);
}
