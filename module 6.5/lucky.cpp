#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int first_3 = 0, last_3 = 0, i = 0;
        while (i < 6)
        {
            if (i < 3)
            {
                first_3 += s[i] - '0';
            }
            else
            {
                last_3 += s[i] - '0';
            }
            i++;
        }
        if (first_3 == last_3)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}