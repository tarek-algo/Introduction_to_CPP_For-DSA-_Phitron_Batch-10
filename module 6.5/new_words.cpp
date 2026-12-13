#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    int freq[26] = {0}; // সব অক্ষরের শুরুতে কাউন্ট ০

    for (char c : s)
    {
        c = tolower(c);  // বড় হাতের অক্ষরকে ছোট হাতের বানানো
        freq[c - 'a']++; // অক্ষরের পজিশন অনুযায়ী কাউন্ট বাড়ানো
    }

    // 'e', 'g', 'y', 'p', 't' এর কাউন্টগুলোর মধ্যে সর্বনিম্ন মান বের করা
    int ans = min({freq['e' - 'a'], freq['g' - 'a'], freq['y' - 'a'], freq['p' - 'a'], freq['t' - 'a']});

    cout << ans << endl;
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     string s;
//     cin >> s;

//     // পুরো স্ট্রিংকে ছোট হাতের অক্ষরে রূপান্তর
//     for (char &c : s)
//         c = tolower(c);

//     int e = count(s.begin(), s.end(), 'e');
//     int g = count(s.begin(), s.end(), 'g');
//     int y = count(s.begin(), s.end(), 'y');
//     int p = count(s.begin(), s.end(), 'p');
//     int t = count(s.begin(), s.end(), 't');

//     cout << min({e, g, y, p, t}) << endl;
//     return 0;
// }