#include<bits/stdc++.h>
using namespace std;

//DP
__uint128_t N[50005];
void print_int(__uint128_t x)
{
    if(x>9) print_int(x/10);
    putchar(x%10 + '0');
}
int main()
{
    int n;
    cin >>n;
 
    N[1] = 1;
    N[2] = 2;
    for(int i=3;i<=n;i++)
    {
        N[i] = N[i-1]+N[i-2];
    }
    print_int(N[n]);
    return 0;
}