#include<iostream>

using namespace std;

int main()
{
	double s = 0;
	cin >> s;

	int n = 0;
	double sum = 0.0;
	double an = 2;
	while (sum < s)
	{
		n++;
		sum += an;
		an *= 0.98;
	}
	cout << n;
}