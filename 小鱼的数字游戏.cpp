#include<iostream>
using namespace std;

int main()
{
	int arr[100] = { 0 };
	int n = 0, x = 0;
	while (cin >> x && x != 0)
	{
		arr[n++] = x;
	}

	for (int i = n - 1; i >= 0; i--)
	{
		cout << arr[i] << " ";
	}
}