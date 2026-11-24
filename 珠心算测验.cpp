#include<iostream>
using namespace std;

int main()
{
	int arr[101];
	bool f[100000];
	int n;
	cin >> n;

	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
		f[arr[i]] = true;
	}

	int res = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (f[arr[i] + arr[j]])
			{
				res++;
				f[arr[i] + arr[j]] = false;
			}
		}
	}
	cout << res;
}
