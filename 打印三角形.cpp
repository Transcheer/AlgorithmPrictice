#include<iostream>

using namespace std;

int main()
{
	int a = 0;
	cin >> a;

	int n1 = a * a, n2 = (a * (1 + a)) / 2;
	for (int i = 1; i <= n1; i++)
	{
		cout << (i < 10 ? "0" : "") << i;
		if (i % a == 0)
			cout << endl;
	}

	cout << endl;

	int b = 1;
	for (int i = 0; i < a; i++)
	{
		for (int j = a -1 - i; j > 0; j--)
		{
			cout << "  ";
		}
		for (int j = 0; j <= i; j++)
		{
			cout << (b < 10 ? "0" : "") << b;
			b++;
		}
		cout << endl;
	}
}