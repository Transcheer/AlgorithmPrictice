#include<iostream>
using namespace std;

int main()
{
	int arr[12];
	for (int i = 0; i < 12; i++)
	{
		cin >> arr[i];
		arr[i] = 300 - arr[i];
	}
	
	int cash = 0;
	double s = 0;

	for (int i = 0; i < 12; i++)
	{
		if (i > 0)
		{
			arr[i] = arr[i - 1] + arr[i];
		}
		if (arr[i] > 100)
		{
			s += ((int)arr[i] / 100) * 100;
			arr[i] = arr[i] % 100;
		}
		if (arr[i] < 0)
		{
			cout << "-" << i + 1;
			return 0;
		}

	}

	s = s * 1.2 + arr[11];
	cout << s;
	return 0;
}