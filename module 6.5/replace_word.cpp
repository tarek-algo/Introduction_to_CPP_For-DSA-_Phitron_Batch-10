#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    while (true)
    {
        int it = s.find("EGYPT");
        if (it != -1)
        {
            s.replace(it, 5, " ");
        }
        else
        {
            break;
        }
    }
    cout << s;
    return 0;
}