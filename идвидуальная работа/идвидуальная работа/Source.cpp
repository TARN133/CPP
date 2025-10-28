#include "iostream"
#include "string"
//#include "regex"
//#include <sstream>
//using namespace std;
//void prov_str(string x)
//{
//	regex r("[(-9)-9]*");
//	while (!regex_match(x, r))
//	{
//		cout << "error in string "<< x <<"\n";
//		break;
//	}
//}
////int complong(int lena, int lenb, int* a, int* b)
////{
////    if (lena < lenb)
////        return -1;
////
////    if (lena > lenb)
////        return 1;
////
////    for (int i = lena; i >= 1; i--) {
////        if (a[i] < b[i])return -1;
////        if (a[i] > b[i])return 1;
////    }
////
////    return 0;
////}
////void long_minus_long(string s1, string s2)
////{
////    int maxsize = 10002;
////
////    int lena;
////    lena = s1.length();
////    int a[100000];
////    for (int i = 0; i < lena; i++)
////        a[lena - i] = int(s1[i]) - 48;
////
////    int lenb;
////    lenb = s2.length();
////    int b[100000];
////    for (int i = 0; i < lenb; i++)
////        b[lenb - i] = int(s2[i]) - 48;
////
////    int maxx = max(lena, lenb);
////    if (maxx == lena)
////        for (int i = lenb + 1; i <= lena; i++)
////            b[i] = 0;
////
////    else
////        for (int i = lena + 1; i <= lenb; i++)
////            a[i] = 0;
////
////    if (complong(lena, lenb, a, b) < 0) {
////        cout << "-";
////        for (int i = 1; i <= maxx; ++i)
////            swap(a[i], b[i]);
////    }
////
////    int c = 0;
////    for (int i = 1; i <= maxx; ++i)
////    {
////        c = c + a[i] - b[i] + 10;
////        a[i] = c % 10;
////        if (c <= 9)c = -1;
////        else c = 0;
////    }
////
////
////    while (a[maxx] == 0 && maxx > 1)
////        maxx--;
////
////    for (int i = maxx; i >= 1; i--)
////        cout << a[i];
////}
////while(b>a)
////ost=b-a;
////count++
//void string_to_int(string s, int* mas) // готовая функция перевода строки в число
//{
//	int i, j;
//	for (i = 0, j = s.length() - 1; i < s.length(), j >= 0; i++, j--) 
//	{
//		mas[i] = s[j] - '0';
//	}
//}
//void print_number(int* mas, int n)
//{
//	int i = n - 1;
//	while (mas[i] == 0) i--;
//	for (; i >= 0; i--)
//		cout << mas[i];
//}
//int maximum(int *x, int len_x, int *y)
//{
//    int k = 3;
//    for (int i = len_x - 1; i >=0; i--)
//    {
//       if (x[i] > y[i])
//         {
//            k = 1;
//            break;
//         }
//       if(x[i] < y[i])
//         {
//            k = 2;
//            break;
//         }
//    }
//    return k;
//}
//void difference(int* x, int len_x, int* y, int len_y, int* z, int& len_z)
//{
//	int* xc = new int[len_x];
//	for (int i = 0; i < len_x; i++)
//		xc[i] = x[i];
//
//	for (int i = 0; i < len_x; i++)
//	{
//
//		if (i < (len_x - 1))
//		{
//			xc[i + 1]--;
//			z[i] += 10 + xc[i];
//		}
//		else
//			z[i] += xc[i];
//		z[i] -= y[i];
//		if (z[i] / 10 > 0)
//		{
//			z[i + 1]++;
//			z[i] %= 10;
//		}
//	}
//}
//int main()
//{
//	string str1, str2;
//	int* a, * b, * c, n, n1, n2, n3, i;
//	cout << "Long int number: ";
//	cin >> str1;
//	cout << "Long int number: ";
//	cin >> str2;
//	prov_str(str1);
//	prov_str(str2);
//	n1 = str1.length();
//	n2 = str2.length();
//	n = max(n1, n2);
//	n3 = n;
//	a = new int[n];
//	b = new int[n];
//	c = new int[n3];
//	string_to_int(str1, a);
//	string_to_int(str2, b);
//	if (maximum(a, n, b) == 1)
//	{
//		difference(a, n, b, n, c, n3);
//		print_number(a, n);  cout << " - "; print_number(b, n);  cout << " = "; print_number(c, n3); cout << endl;
//	}
//	else if (maximum(a, n, b) == 2)
//	{
//		difference(b, n, a, n, c, n3);
//		print_number(b, n);  cout << " - "; print_number(a, n);  cout << " = "; print_number(c, n3); cout << endl;
//	}
//	else { print_number(a, n);  cout << " - "; print_number(b, n);  cout << " = 0"; cout << endl; }
//}
////int main()
////{
////	string a; string b; int* masa,* masb,n,n2;
////	cout << "a=";
////	cin>>a;
////	cout << "b=";
////	cin>>b;
////	prov_str(a);
////	prov_str(b);
////	int* masa = new int[n];
////	int* masb = new int[n];
////	string_to_int(a, masa);
////	string_to_int(b, masb);
//	//difference(masa,n,masb,n);
////}
#include <iostream>

using namespace std;

void string_to_int(string s, int* mas)
{
    int i, j;
    for (i = 0, j = s.length() - 1; i < s.length(), j >= 0; i++, j--) {
        mas[i] = s[j] - 48;
    }
}
void print_number(int* mas, int n)
{
    int i = n - 1;
    while (mas[i] == 0) i--;
    for (; i >= 0; i--)
        cout << mas[i];
}

void zero_mas(int* mas, int n)
{
    for (int i = 0; i < n; i++)
        mas[i] = 0;
}



void difference(int* x, int len_x, int* y, int len_y, int* z, int& len_z)
{
    int* xc = new int[len_x];
    for (int i = 0; i < len_x; i++)
        xc[i] = x[i];
     
    
        for (int i = 0; i < len_x; i++)
        {

            if (i > (len_x - 1))
            {
                xc[i + 1]--;
                z[i] += 10 + xc[i];
            }
            else
                z[i] += xc[i];
            z[i] -= y[i];
            if (z[i] / 10 > 0)
            {
                z[i + 1]++;
                z[i] %= 10;
            }
        }
    
}



int main()
{
    string a, b;
    int* am, * bm, * c, n, n1, n2, n3, i;
    cout << "Long int number: ";
    cin >> b;
    cout << "Long int number: ";
    cin >> a;

    n1 = b.length();
    n2 = a.length();
    n = max(n1, n2);
    n3 = n;
    bm = new int[n1];
    am = new int[n2];
    c = new int[n3];
    zero_mas(am, n);
    zero_mas(bm, n);
    zero_mas(c, n3);

    string_to_int(b, bm);
    string_to_int(a, am);

    difference(bm, n,am, n, c, n3);
    print_number(bm, n);  cout << " - "; print_number(am, n);  cout << " = "; print_number(c, n3); cout << endl;

}
