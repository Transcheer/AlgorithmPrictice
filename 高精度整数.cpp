#include<iostream>
#include<string>
#include<vector>

using namespace std;


//实现    

//去零
void elimzero(vector<short>& v)
{
    if (v[v.size() - 1] != 0)
        return;
    v.pop_back();
    elimzero(v);
}

//进位
void autobit(vector<short>& v)
{
    v.resize(v.size() + 2);
    for (int i = 0; i < v.size() - 1; i++)
    {
        int a = v[i];
        int b = v[i + 1];
        //v[i + 1] = v[i + 1] + (v[i] / 10);
        //v[i] = v[i] % 10; 
        v[i + 1] = b + a / 10;
        v[i] = a % 10;
    }
}

//加法运算    
vector<short> operator+(vector<short>& a, vector<short>& b)
{
    bool ms1 = a.size() > b.size();
    int len = (ms1 ? a.size() : b.size()) + 1;

    a.resize(len, 0);
    b.resize(len, 0);

    vector<short> s = a;

    for (int i = 0; i < len; i++)
    {
        s[i] = a[i] + b[i];
    }
    autobit(s);
    return s;
}

//乘法运算        
vector<short> operator*(vector<short>& a, int b)
{
    for (int i = 0; i < a.size(); i++)
    {
        a[i] = a[i] * b;
    }

    autobit(a);
    return a;
}

//算阶乘
vector<short> fact(int n)
{
    vector<short> res(1000, 0);
    res[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        res = res * i;
    }

    autobit(res);
    return res;
}

//字符串转vector<short>
vector<short> convert(string &s)
{
    vector<short> v;
    v.resize(s.size());

    for (int i = 0; i < s.size(); i++)
    {
        v[i] = s[s.size() - 1 - i] - 48;
    }

    return v;
}

//打印
void printvector(vector<short>& v)
{
    elimzero(v);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[v.size() - 1 - i];
    }
    cout << endl;
}

int main()
{
    int n = 0;
    cin >> n;
    
    vector<short>s(1000, 0);

    for (int i = 1; i <= n; i++)
    {
        vector<short>t = fact(i);
        //printvector(t);
        s = s + t;
    }
    

    printvector(s);

}