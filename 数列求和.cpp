#include<iostream>
using namespace std;

int f(int n)
{
	int res;
	if (n == 1)
	{
		res = n;
		return res;
	}
	res = f(n - 1) + n;

	return res;
}

int main()
{
	int n;
	cin >> n;
	cout << f(n);
}