#include <iostream>
using namespace std;
void reverseString(char s[], int length) {
    int start = 0;
    int end = length - 1;
    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}
int main() {
    char s[] = "hello";
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }
    cout << "Original string: " << s << endl;
    reverseString(s, length);
    cout << "Reversed string: " << s << endl;
    return 0;
}