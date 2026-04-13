#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1, str2;

    for (int i = 1; i <= 3; i++) {
        cout << "Attempt " << i << endl;

        cout << "Enter first string: ";
        getline(cin, str1);

        cout << "Enter second string: ";
        getline(cin, str2);

        string result = str1 + str2;

        cout << "Concatenated result: " << result << "\n\n";
    }

    return 0;
}