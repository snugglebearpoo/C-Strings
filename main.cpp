#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstString;
    string secondString;
    string combinedString;

    for (int i = 1; i <= 3; i++) {
        cout << "Trial " << i << endl;

        cout << "Enter the first string: ";
        getline(cin, firstString);

        cout << "Enter the second string: ";
        getline(cin, secondString);

        combinedString = firstString + secondString;

        cout << "Concatenated string: " << combinedString << endl;
        cout << endl;
    }

    return 0;
}




