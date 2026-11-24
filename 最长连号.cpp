#include<iostream>
using namespace std;


int main()
{
	int n = 0;
	cin >> n;

	int arr[10];
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	int res = 1;
	for (int i = 0; i < n; i++)
	{
		int temp = 1;
		for (int j = i; j < n; j++)
		{
			if (arr[j] == arr[j - 1] + 1)
			{
				temp++;
			}
		}
		if (temp > res)
			res = temp;
	}

	cout << res;
}