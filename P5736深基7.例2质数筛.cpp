#include<iostream>
using namespace std;

bool isPrime(int n)
{
    if(n<2)return false;
    if(n==2)return true;
    if(n%2==0)return false;
    for(int i = 3;i*i<=n;i++)
        if(n%i==0)return false;
    return true;
}

int main()
{
    int n;
    cin >> n;

    int a;
    for(int i=0;i<n;i++)
    {
        cin >> a;
        if(isPrime(a))
            cout << a << " "; 
    }
    return 0;
}