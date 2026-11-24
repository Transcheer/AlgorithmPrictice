#include<iostream>
#include<math.h>
#include<vector>
using namespace std;

bool isPrime(int n)
{
	for (int i = 2; i <= (int)sqrt(n); i++)
	{
		if (n % i == 0)
		{
			return false;
			break;
		}
	}
	return true;
}

int main()
{
	int L = 2;
	cin >> L;

	if (L == 2)
	{
		cout << L << endl << 1;
		return 0;
	}

	if (L == 1)
	{
		cout << 0;
		return 0;
	}

	cout << 2 << endl;

	int i = 3;
	int sum = 2;
	vector<int>v;
	while (sum < L)
	{
		if (isPrime(i))
		{
			v.push_back(i);
			sum += i;
		}
		if (sum > L)
		{
			v.pop_back();
		}
		i += 2;
	}
	
	for (int i = 0; i < v.size(); i++)
	{
		cout << v[i] << endl;
	}

	cout << v.size()+1;
	return 0;
}