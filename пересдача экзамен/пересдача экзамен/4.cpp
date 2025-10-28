//#include "iostream"
//#include "string"
//#include "fstream"
//#include "windows.h"
//using namespace std;
//int main()
//{
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//    const int STRLEN = 200;
//    char s[STRLEN];
//    ifstream F("C:\\Users\\Влад\\Desktop\\4.txt");
//    F.getline(s, STRLEN);
//
//    size_t maxlen = 0;
//    char* maxidx = nullptr;
//
//    for (char* c = s; *c;)
//    {
//        while (*c == ' ') ++c;
//        if (*c == 0) break;
//        char* begin = c;
//        while (*c && *c != ' ') ++c;
//        if (maxlen < (c - begin))
//        {
//            maxlen = c - begin;
//            maxidx = begin;
//        }
//    }
//    if (maxlen == 0)
//    {
//        cout << "Empty line!\n";
//        return 0;
//    }
//    else
//    {
//        *(maxidx + maxlen) = 0;
//        cout << maxidx;
//    }
//}