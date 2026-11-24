#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int x, y, z;
	cin >> x >> y >> z;

	bool arr[30][30][30] = { 0 };

	int n = 1;
	cin >> n;



	while (n--)
	{
		int x1, y1, z1, x2, y2, z2;
		cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;

		for (int a = x1; a <= x2; a++)
		{
			for (int b = y1; b <= y2; b++)
			{
				for (int c = z1; c <= z2; c++)
				{

					arr[a][b][c] = true;
				}
			}
		}

	}

	
	int s = 0;
	for (int a = 1; a <= x; a++)
	{
		for (int b = 1; b <= y; b++)
		{
			for (int c = 1; c <= z; c++)
			{
				if (!arr[a][b][c])
				{
					s++;
				}
				
			}
		}
	}
	cout << s;
}