#include<iostream>
using namespace std;

int n, m;
int arr[3000];
int sum = 0;
int tsum = 0;
int main()
{
	cin >> n >> m;
	
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
		if (i < m)
		{
			sum += arr[i];
		}
	}
	//cout << n << endl;
	
	for (int i = 0; i < n - m; i++)
	{
		for (int j = i; j < i + m; j++)
		{
			tsum += arr[j];
		}
		if (tsum < sum) sum = tsum;
		tsum = 0;
	}
	cout << sum;

}