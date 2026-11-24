#include<iostream>
#include<algorithm>
#include<iomanip>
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

	sort(arr, arr + n);
	double sum = 0.0;
	for (int i = 1; i < n - 1; i++)
	{
		sum += arr[i];
	}
	cout << fixed << setprecision(2) << sum / (n - 2) << endl;

	for (int i = 0; i < 10; i++)
	{
		cout << arr[i] << " ";
	}
}