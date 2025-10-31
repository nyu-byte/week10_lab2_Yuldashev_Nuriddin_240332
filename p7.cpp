#include <iostream>
#include <string>
using namespace std;
int countAuthenticChars(const string& s) {
    bool seen[26] = {false};
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            int index = s[i] - 'A';
            if (!seen[index]) {     // if this letter hasn't appeared before
                seen[index] = true;
                count++;            // count it once
            }
        }
    }
    return count;
}
int main() {
    string s;
    cout << "Enter a string (A–Z only): ";
    cin >> s;
    cout << "Number of authentic (unique) characters: "
         << countAuthenticChars(s) << endl;
    return 0;
}
