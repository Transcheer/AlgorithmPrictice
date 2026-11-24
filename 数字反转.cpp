#include<iostream>
#include<string>
using namespace std;

//去零
void elim(string& s)
{
	if (s[s.size() - 1] != '0')
		return;
	s.pop_back();
	elim(s);
}
int main()
{
	string N;
	cin >> N;

	if (N == "0")
	{
		cout << N;
		return 0;
	}
	if (N[0] == '-')
	{
		cout << '-';
		N.erase(N.begin());
	}
	elim(N);

	cout << string(N.rbegin(), N.rend());
}