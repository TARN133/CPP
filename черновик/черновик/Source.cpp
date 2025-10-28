#include <iostream>
#include <vector>
#include <Windows.h>

using namespace std;

void print_plus(vector<int> v)  //функция вывода положительных слагаемых
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i];
        if (i < v.size() - 1)
        {
            cout << "+";        //разделение чисел знаком "+"
        }
    }
    cout << endl;
}

void print_minus(vector<int> v)  //функция вывода отрицательных слагаемых
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i];
    }
    cout << endl;
}

void razlojenie_minus(int n, vector<int> v, int start) //функция для разложения отрицательных чисел
{
    if (n == 0)
    {
        print_minus(v); //как только n=0 -> вызов функции вывода на экран
    }
    else
    {
        for (int i = start; i >= n; i--)
        {
            vector<int> newV(v);    //массив для слагаемых
            newV.push_back(i);
            razlojenie_minus(n - i, newV, i); //рекурсивный вызов
        }
    }
}

void razlojenie_plus(int n, vector<int> v, int start) //функция для разложения положительных чисел
{
    if (n == 0)
    {
        print_plus(v); //как только n=0 -> вызов функции вывода на экран
    }
    else
    {
        for (int i = start; i <= n; i++)
        {
            vector<int> newV(v);    //массив для слагаемых
            newV.push_back(i);
            razlojenie_plus(n - i, newV, i); //рекурсивный вызов
        }
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n;
    vector<int> v; //создание динамического массива для записи слагаемых
    cout << "Введите число, которое нужно разложить на слагаемые: ";
    cin >> n;      //ввод нужного числа для разложения на слагаемые
    if (cin.fail())//проверка на посторонние символы или буквы
    {
        cout << "\n\t  Ошибка!\nВведено неправильное значение!\n   Перезапустите программу!\n";
        return 0;
    }
    else
    {
        cout << "\nЧисло " << n << " раскладывается на: \n";
        if (n > 0) { razlojenie_plus(n, v, 1); }//вызов функции для разложения положительных чисел
        if (n < 0) { razlojenie_minus(n, v, -1); }//вызов функции для разложения отрицательных чисел
        if (n == 0) { cout << 0; }//если введён ноль, то просто выводим ноль и завершаем программу
    }
    return 0;
}