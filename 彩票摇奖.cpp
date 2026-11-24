#include<iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;

	int ans[7] = { 0 };
	int own[7] = { 0 };
	int res[7] = { 0 };

	for (int i = 0; i < 7; i++)
	{
		cin >> ans[i];
	}

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < 7; j++)
		{
			cin >> own[i];
			int level = 0;
			for (int k = 0; k < 7; k++)
			{
				for (int l = 0; l < 7; l++)
				{
					if (own[l] == ans[k])
					{

						level++;

					}
				}
				
			}
			if (level != 0)
			{
				res[level - 1]++;
			}
		}

	}

	for (int i = 6; i >= 0; i--)
	{
		cout << res[i] << " ";
	}

}