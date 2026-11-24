#include<iostream>
using namespace std;

int main()
{
	int arr[100] = { 0 };
	int n = 0;
	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	for (int i = 0; i < n; i++)
	{
		int res = 0;
		for (int j = 0; j < i; j++)
		{
			if (arr[j] < arr[i])
			{
				res++;
			}
		}
		cout << res << " ";
	}
}