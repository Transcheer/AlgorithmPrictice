#include<iostream>
using namespace std;

int main()
{
	int N = 1456;
	cin >> N;

	int X = 0;
	int K = 1;
	

	while (1)
	{
		for (X = 100; X > 0; X--)	
		{
			if ((X * 7 + 21 * K) * 52 == N)
			{
				cout << X << endl;
				cout << K;
				return 0;
			}
			
		}
		K++;
	}
	
}