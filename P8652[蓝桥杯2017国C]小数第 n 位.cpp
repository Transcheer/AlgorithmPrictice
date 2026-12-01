#include<iostream>
#include<math.h>
using namespace std; 
#define in long

int main()
{
    in a, b, n; 
    cin>>a>>b>>n; 

    for (in i=0; i<3; i++)
    {
        cout <<(in)(a*pow(10, n+i)/b)%10; 
    }
    return 0; 
}