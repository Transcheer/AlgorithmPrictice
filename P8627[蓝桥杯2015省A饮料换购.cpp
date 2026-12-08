#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int ans = n;
    int a = 0;
    while(n>2)
    {
        a = n/3;
        ans += a;
        n = n/3 + n%3;
    }
    cout << ans;
    return 0;
}