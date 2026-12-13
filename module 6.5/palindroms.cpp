#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int i = 0, j = s.size() - 1;
    bool is_palindrome = true;
    while (i < j)
    {
        if (s[i] != s[j])
        {
            is_palindrome = false;
            break;
        }
        i++;
        j--;
    }
    cout << ((is_palindrome) ? "YES\n" : "NO\n");
    return 0;
}