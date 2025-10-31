#include <iostream>
#include <string>
using namespace std;
void search(string& s, char& key) {
    bool found = false;
    cout << "Searching for '" << key << "' in \"" << s << "\"..." << endl;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Character '" << key << "' found at index " << i << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "Character '" << key << "' not found in the string." << endl;
    }
}
int main() {
    string text;
    char ch;
    cout << "Enter a string: ";
    getline(cin, text);
    cout << "Enter a character to search: ";
    cin >> ch;
    search(text, ch);
    return 0;
}
