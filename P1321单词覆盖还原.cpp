#include<iostream>
using namespace std;

int main()
{
	string s;
	cin >> s;

	int boy = 0;
	int temp = 0;
	int girl = 0;

	for (int i = 0; i < s.size() - 3; i++)
	{
		if (s[i] == 'b' && s[i + 1] == 'o' && s[i + 2] == 'y')
		{
			boy++;
			i += 2;
		}
		else if(s[i]=='b')
		{

		}
	}
}