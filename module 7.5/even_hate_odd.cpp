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
        int even = 0;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x; // অ্যারে নেওয়ারও দরকার নেই, সরাসরি ইনপুট নিয়ে চেক করা যায়
            if (x % 2 == 0)
                even++;
        }

        if (n % 2 != 0)
        {
            cout << -1 << "\n";
        }
        else
        {
            cout << abs((n / 2) - even) << "\n";
        }
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;
//         int a[n];
//         for (int i = 0; i < n; i++)
//         {
//             cin >> a[i];
//         }
//         int even = 0, odd = 0;
//         if (n % 2 == 1)
//         {
//             cout << "-1" << "\n";
//         }
//         else
//         {
//             for (int i = 0; i < n; i++)
//             {
//                 if (a[i] % 2 == 0)
//                 {
//                     even++;
//                 }
//                 else
//                 {
//                     odd++;
//                 }
//             }
//             if (even == odd)
//                 cout << "0" << endl;
//             else if (even < odd)
//                 cout << (n / 2) - even << endl;
//             else
//             {
//                 cout << (n / 2) - odd << endl;
//             }
//         }
//     }
//     return 0;
// }