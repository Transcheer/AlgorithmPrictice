#include<iostream>
using namespace std;

string res[] = {"RED","BLACK","BLACK","RED","BLACK","RED","RED","BLACK"}; 

int main()
{
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        int a;
        cin >> a;
        cin >> a;
        cout << res[((a%8)?(a%8):8)-1];
    }
    return 0;
}

//做错了，不会这题