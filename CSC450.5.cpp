#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to reverse a string
    string reverseString(const string &text) {
    string reversed = "";
    for (int i = text.length() - 1; i >= 0; i--) {
        reversed += text[i];
    }
    return reversed;
    }

int main() {
    string userInput;

    // Append user input to CSC450_CT5_mod5.txt
    ofstream outFile("CSC450_CT5_mod5.txt", ios::app);
    if (!outFile) {
        cout << "Error opening CSC450_CT5_mod5.txt for writing.\n";
        return 1;
    }

    cout << "Enter text to append to CSC450_CT5_mod5.txt: ";
    getline(cin, userInput);

    outFile << userInput << endl;
    outFile.close();

    // Read entire file contents
    ifstream inFile("CSC450_CT5_mod5.txt");
    if (!inFile) {
        cout << "Error opening CSC450_CT5_mod5.txt for reading.\n";
        return 1;
    }

    string fileContents = "";
    string line;

    while (getline(inFile, line)) {
        fileContents += line + "\n";
    }
    inFile.close();

    // Reverse the file contents
    string reversedText = reverseString(fileContents);

    // Write reversed text to CSC450-mod5-reverse.txt
    ofstream reverseFile("CSC450-mod5-reverse.txt");
    if (!reverseFile) {
        cout << "Error creating CSC450-mod5-reverse.txt.\n";
        return 1;
    }

    reverseFile << reversedText;
    reverseFile.close();

    cout << "Data appended and reversed file created successfully.\n";

    return 0;
}
