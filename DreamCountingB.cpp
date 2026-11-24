#include<iostream>
#include<string>
using namespace std;

int main()
{
	string s;
	int m, n;
	cin >> m >> n;

	for (int i = m; i <= n; i++)
	{
		s += to_string(i);
	}
	int num = 0;

	cout << s << endl;

	for (int i = 0; i < 10; i++)
	{
		num = 0;
		for (int j = 0; j < s.size(); j++)
		{
			if (s[j] == (i + 48))
				num++;
		}
		cout << num << " ";
	}
}