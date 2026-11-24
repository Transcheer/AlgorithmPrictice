#include<iostream>
using namespace std;


int main()
{
	int n;
	string init;
	cin >> n >> init;

	int select;
	int a,b; string c;
	for (int i = 0; i < n; i++)
	{
		cin >> select;

		switch (select)
		{
		case 1:
			cin >> c;
			init += c;
			cout << init << endl;
			break;

		case 2:
			cin >> a >> b;
			init = init.substr(a+1, b);
			cout << init << endl;
			break;

		case 3:
			cin >> a >> c;
			init.insert(a, c);
			cout << init << endl;
			break;

		case 4:
			cin >> c;
			if (init.find(c) != string::npos)
			{
				cout << -1 << endl;
			}
			else
			{
				cout << init.find(c) - 1 << endl;
			}
			break;

		default:
			break;
		}
	}
	return 0;
}