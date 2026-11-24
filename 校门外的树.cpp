#include<iostream>
using namespace std;

int main()
{
	int l = 0;
	int m = 0;
	cin >> l >> m;

	bool arr[501] = { true };

	for (int i = 0; i < l + 1; i++)
	{
		arr[i] = true;
	}

	for (int i = 0; i < m; i++)
	{
		int u = 0, v = 0;
		cin >> u >> v;
		for (; u <= v; u++)
		{
			arr[u] = false;
		}
	}

	int n = 501;
	for (int i = 0; i <= l; i++)
	{
		if (!arr[i])
		{
			n--;
		}
	}
	cout << n;
}