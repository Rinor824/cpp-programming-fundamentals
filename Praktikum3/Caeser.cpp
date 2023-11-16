#include <iostream>
#include <string>

using namespace std;

int main() {
    string word;
    int key;


    cout << "Willkommen im Wort verschlüsser: ";
            cout << "Geben Sie den Schlüssel ein: ";
            cin >> key;

    cout << "Geben Sie das Wort ein, das verschlüsselt werden soll: ";
            cin >> word;

    for (int i = 0; i < word.length(); i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            word[i] = (word[i] - 'a' + key) % 26 + 'a';
        } else if (word[i] >= 'A' && word[i] <= 'Z') {
            word[i] = (word[i] - 'A' + key) % 26 + 'a' - 32;
        }
    }

    cout << "Das verschlüsselte Wort lautet: " << word << endl;

        return 0;
}
