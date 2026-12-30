#include <string>
#include <vector>
#include <iostream>
#include <unordered_set>

using namespace std;

bool solution(vector<string> phone_book) {
    unordered_set<string> s(phone_book.begin(), phone_book.end());

    for (const string& num : phone_book) {
        for (int len = 1; len < num.size(); len++) {
            if (s.count(num.substr(0, len))) return false;
        }
    }
    return true;
}