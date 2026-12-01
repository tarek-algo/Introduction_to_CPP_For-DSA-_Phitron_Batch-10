#include <bits/stdc++.h>
using namespace std;

class Cricketer {
public:
    int jersey_no;
    string country;
};

int main() {
    // ১. dhoni নামের dynamic object তৈরি ও ম্যানুয়ালি ডেটা বসানো
    Cricketer *dhoni = new Cricketer;
    dhoni->jersey_no = 7;
    dhoni->country = "India";

    // ২. kohli নামের আরেকটি dynamic object তৈরি
    Cricketer *kohli = new Cricketer;

    // ৩. dhoni-এর ডেটা ম্যানুয়ালি kohli-তে কপি করা
    kohli->jersey_no = dhoni->jersey_no;
    kohli->country = dhoni->country;

    // ৪. dhoni অবজেক্ট ডিলিট করা
    delete dhoni;

    // ৫. kohli-এর ডেটা প্রিন্ট করা
    cout << kohli->jersey_no << " " << kohli->country << "\n";

    // কাজ শেষে kohli-ও ডিলিট করা ভালো অভ্যাস
    delete kohli;

    return 0;
}