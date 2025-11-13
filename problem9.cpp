#include <iostream>
#include <string>
using namespace std;

string normalize(string word) {
    bool newWord = true;

    for (int i = 0; i < word.length(); i++) {
        char c = word[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (newWord) {
                if (c >= 'a' && c <= 'z') {
                    word[i] = c - 32;
                }
                newWord = false;
            } else {
                if (c >= 'A' && c <= 'Z') {
                    word[i] = c + 32;
                }
            }
        } else {
            newWord = true;
        }
    }

    return word;
}

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);

    string result = normalize(text);
    cout << "Normalized string: " << result << endl;

    return 0;
}
