#include "iostream"
using namespace std;
int main()
{
	int n,A; double sum;
	cout << "A=";
	cin >> A;
	cout << "n=";
	cin >> n;
	sum = 1;
	int b = 1;
	for (int i = 0; i < n;)
	{
		b = b * A;
		sum = sum + b;
		i++;
	}
	cout << sum;
}
