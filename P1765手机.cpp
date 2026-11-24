#include<iostream>
#include<string>

using namespace std;

int main()
{
	string s;
	getline(cin, s);

	int n = 0;
	for (int i = 0; i < s.size(); i++)
	{
		char c = s[i];
		if (c == 'a' || c == 'd' || c == 'g' || c == 'j' || c == 'm' || c == 'p' || c == 't' || c == 'w' || c == ' ')
		{
			n++;
		}
		else if (c == 'b' || c == 'e' || c == 'h' || c == 'k' || c == 'n' || c == 'q' || c == 'u' || c == 'x')
		{
			n += 2;
		}
		else if (c == 'c' || c == 'f' || c == 'i' || c == 'l' || c == 'o' || c == 'r' || c == 'v' || c == 'y')
		{
			n += 3;
		}
		else if (c == 's' || c == 'z')
		{
			n += 4;
		}
		
	}
	cout << n;
}