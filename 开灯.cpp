#include<bits/stdc++.h>
using namespace std;

int main()
{
    const int MAX = 2000000;
    vector<bool> light(MAX,false);
    int n;
    cin >> n;

    double a;int t;
    int pos=0;
    while(n--)
    {
        cin >> a >> t;
        if(floor(a*t) > pos) pos = floor(a * t);

        for(int i =1; i<=t; i++)
        {
            light[a*i] = !light[a*i];
        }
    }

    for(int i = 1; i <= pos; i++)
    {
        if(light[i])
        {
            cout << i;
            return 0;
        }
    }

}