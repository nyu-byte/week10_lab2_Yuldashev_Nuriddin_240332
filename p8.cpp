#include <iostream>
#include <string>
#include <cctype>
using namespace std;
void countVowelsAndConsonants(const string& str) {
    int vowels = 0, consonants = 0;
    for (char ch : str) {
        char lowerCh = tolower(ch);
        if (isalpha(lowerCh)) {
            if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' ||
                lowerCh == 'o' || lowerCh == 'u') {
                vowels++;
                } else {
                    consonants++;
                }
        }
    }
    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
}
int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    countVowelsAndConsonants(input);
    return 0;
}