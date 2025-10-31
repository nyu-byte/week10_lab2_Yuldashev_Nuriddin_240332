#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    int x = 0;
    string operation;
    cout << "Enter number of operations: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> operation;
        if (operation == "X++" || operation == "++X")
            x++;
        else if (operation == "X--" || operation == "--X")
            x--;
    }
    cout << "Final value of x: " << x << endl;
    return 0;
}
