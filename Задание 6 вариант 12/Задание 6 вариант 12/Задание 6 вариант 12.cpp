#include"iostream"
#include"windows.h"
using namespace std;
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    double x, y,PI;
    PI = 3.1416;
    cout << "Введите координату x:";
    cin >> x;
    cout << "Введите координату y:";
    cin >> y;
    if ((x >= -1 && x < 0) && (y >= 0 && y <= 1) && (x <= PI / 4 && y <= PI / 4))
    {
        cout << "Принадлежит";
    }
    else
    {
        if ((x <= 1 && x >= 0) && (y <= 0 && y >= -1) && (x<=PI/4 && y<=PI/4))
        {
            cout << "Принадлежит";
        }
        else
        {
            cout << "Не принадлежит";
        }
    }

}
