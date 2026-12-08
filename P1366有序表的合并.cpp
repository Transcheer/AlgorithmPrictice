#include<bits/stdc++.h>
using namespace std;
#define intt unsigned long long
vector<intt> a,b;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    a.reserve(10000000);
    b.reserve(10000000);
    int t;
    cin >> t;
    while(t--)
    {
        a.clear();
        b.clear();
        int m,n;
        cin >> m >> n;
        for(int j=0;j<m;j++)
        {
            intt x;cin>>x;
            a.push_back(x);
        }
        for(int j=0;j<n;j++)
        {
            intt x;cin>>x;
            b.push_back(x);
        }
        auto pa = a.begin();
        auto pb = b.begin();
        intt ans = 0;
        intt count = 0;
        while(pa!=a.end()&&pb!=b.end())
        {
            if(*pa==*pb) 
            {
                count++;
                pb++;
            }
            else if(*pa<*pb)
            {
                pa++;
                ans^=count;
                count=0;
            }
            else
            {
                pb++;
            }
        }
        ans^=count;
        cout<<ans<<endl;
    }
    return 0;
}