#include <iostream>
#include <string>
#include <cctype>   // for tolower()
using namespace std;
bool isPalindrome(string s) {
    int left = 0;
    int right = s.length() - 1;
    while (left < right) {
        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main() {
    string s;

    cout << "Enter a word: ";
    cin >> s;

    if (isPalindrome(s))
        cout << "True — the word is a palindrome." << endl;
    else
        cout << "False — the word is not a palindrome." << endl;

    return 0;
}
