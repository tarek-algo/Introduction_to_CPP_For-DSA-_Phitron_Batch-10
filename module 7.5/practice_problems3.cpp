#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    string c;
    cin >> c;
    // cout << s;
    int count = 0;
    stringstream ss(s);
    string word;
    while (ss >> word)
    {
        if (word == c)
            count++;
    }
    cout << count << endl;
    return 0;
}