#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int n = 1;
    string s;

    string t;
    while(cin >> t)
    {
        s+=t;
    }
    
    n = sqrt(s.size());

    s+="a";

    cout << n << " ";

    // cout << endl <<endl << s<<endl;

    int num = 0;
    for(int i = 0; i < n*n; i++)
    {
        if(s[i] != 48&&i == 0)
        {
            cout << "0 ";
        }
        num ++;
       if(s[i] != s[i+1])
       {
            cout << num <<" ";
            num = 0;
       }
    }

    // system("cls");
}