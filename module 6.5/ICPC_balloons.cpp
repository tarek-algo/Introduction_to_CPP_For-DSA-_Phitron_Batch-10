#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int fre[26] = {0};
        for (int i = 0; i < n; i++)
        {
            fre[s[i] - 'A']++;
        }
        int total_balloons = 0;
        for (int i = 0; i < 26; i++)
        {
            if (fre[i] == 0)
            {
                continue;
            }
            else if (fre[i] == 1)
            {
                total_balloons += (2*1);
            }
            else if (fre[i] >=2)
            {
                total_balloons += (fre[i] + 1);
            }
        }
        cout << total_balloons << "\n";
    }
    return 0;
}