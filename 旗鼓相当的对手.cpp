#include<iostream>
using namespace std;

int main()
{
	int N = 0;
	cin >> N;

	int arr[3][3] = { 0 };

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cin >> arr[i][j];
		}
	}

	int n = 0;

	for (int i = 0; i < N; i++)
	{
		for (int j = i+1; j < N; j++)
		{
			int sum_gap = arr[i][0] + arr[i][1] + arr[i][2] - arr[j][0] - arr[j][1] - arr[j][2];
			if (sum_gap >= -10 && sum_gap <= 10)
			{
				n++;
				for (int k = 0; k < 3; k++)
				{
					int sin_gap = arr[i][k] - arr[j][k];
					if (!(sin_gap >= -5 && sin_gap <= 5))
					{
						n--;
						break;
					}
				}
			}
		}
	}

	//for (int i = 0; i < N-1; i++)
	//{
	//	int sum_gap = arr[i][0] + arr[i][1] + arr[i][2] - (arr[i + 1][0] + arr[i + 1][1] + arr[i + 1][2]);
	//	if (sum_gap >= -10 || sum_gap <= 10)
	//	{
	//		for (int j = 0; j < 3; j++)
	//		{
	//			n++;
	//			int sin_gap = arr[i][j] - arr[i + 1][j];
	//			if (sin_gap <= -5 || sin_gap >= 5)
	//			{
	//				n--;
	//				break;
	//			}
	//		}
	//	}
	//}
	cout << n;
}