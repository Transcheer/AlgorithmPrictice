#include<iostream>
using namespace std;

int main()
{
    int arr[40005]{};

    int n;
    cin >> n;

    int pos = 0,zero,one;
    while(cin >> zero >> one)
    {
        pos += zero;
        for(int i = pos+1; i <= pos + one; i++)
        {
            arr[i] = 1;
        }
        pos += one;
        cout << "...ing" << endl;
        zero = one = 0;
    }

    for(int i = 1; i <= n*n; i++)
    {
        cout << arr[i];
        if(i % n == 0)
        cout << endl;
    }

}