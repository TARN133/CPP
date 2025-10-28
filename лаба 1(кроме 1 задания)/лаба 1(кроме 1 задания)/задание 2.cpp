////clang         Работа с бинарными файлами      Чтение          Листинг #2
//#include <fstream>      //Для работы с файлом
//#include <iostream>
//
//using namespace std;
//
//int main() {
//    const char* FName = "C:\\Users\\Влад\\Desktop\\Универ\\txt\\L1Z2.txt";      //Путь к файлу
//
//    int x = 0;                                   //Переменные
//    double y = 0;
//
//    /*НАЧАЛО РАБОТЫ С ФАЙЛОМ*/
//    ifstream in(FName, ios::binary);
//    in.read((char*)&x, sizeof(x));          //перенос байтов из файла в "х"
//    in.read((char*)&y, sizeof(y));          //перенос байтов из файла в "y"
//    in.close();
//    /*КОНЕЦ РАБОТЫ С ФАЙЛОМ*/
//
//    cout << x << '\n' << y << '\n';
//    cin.get();
//}