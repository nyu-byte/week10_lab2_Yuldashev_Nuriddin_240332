#include <iostream>
#include <string>
using namespace std;
int count(const string& s, char a) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a)
            counter++;
    }
    return counter;
}
int main() {
    string text;
    char ch;
    cout << "Enter a string: ";
    getline(cin, text);
    cout << "Enter a character to count: ";
    cin >> ch;
    int result = count(text, ch);
    cout << "The character '" << ch << "' appears " << result << " times in \"" << text << "\"." << endl;
    return 0;
}