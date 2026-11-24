#include<iostream>
int a, b;
using namespace std;

bool isPrime(int n)
{
	if (n < 2) return false;
	if (n == 2) return true;
	if (n % 2 == 0) return false;
	for (int i = 3; i * i <= n; i += 2)
	{
		if (n % i == 0) return false;
	}
	return true;
}

void Answer(int n)
{
	if ((n >= a) && (n <= b) && (isPrime(n)))
	{
		
		cout << n << endl; 
	}
}

int main()
{
	cin >> a >> b;

	Answer(5);
	Answer(7);
	Answer(11);

	//3
	for (int d1 = 1; d1 <= 9; d1 += 2)
	{
		for (int d2 = 0; d2 <= 9; d2++)
		{
			Answer(100 * d1 + 10 * d2 + d1);
		}
	}

	//5
	for (int d1 = 1; d1 <= 9; d1 += 2)
	{
		for (int d2 = 0; d2 <= 9; d2++)
		{
			for (int d3 = 0; d3 <= 9; d3++)
			{
				Answer(10000 * d1 + 1000 * d2 + 100 * d3 + 10 * d2 + d1);
			}
		}
	}

	//7
	for (int d1 = 1; d1 <= 9; d1 += 2)
	{
		for (int d2 = 0; d2 <= 9; d2++)
		{
			for (int d3 = 0; d3 <= 9; d3++)
			{
				for (int d4 = 0; d4 <= 9; d4++)
				{
					Answer(1000000 * d1 + 100000 * d2 + 10000 * d3 + 1000 * d4 + 100 * d3 + 10 * d2 + d1);
				}
			}
		}
	}

}