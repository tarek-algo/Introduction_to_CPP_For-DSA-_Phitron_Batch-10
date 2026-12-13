#include <bits/stdc++.h>
using namespace std;
void fun(int n, char c)
{
    for (int i = 0; i < n; i++)
    {
        cout << c << " ";
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        char c;
        cin >> n >> c;
        fun(n, c);//function call
        cout << "\n";//new line print, evabe korle time complexity kome jay
    }
    return 0;
}