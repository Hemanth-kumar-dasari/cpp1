#include <iostream>
#include <cstring>
using namespace std;

class word {
public:
    void guess() {
        int i = 0, attempts = 1, flag = 0;
        char ch;
        char str[20] = "science";
        char str1[20];

        for (i = 0; str[i] != '\0'; i++)
            str1[i] = '*';
        str1[i] = '\0';

        cout << str1 << endl;

        while (attempts <= 4) {
            flag = 0;
            cout << "Enter your character: ";
            cin >> ch;

            for (int i = 0; str[i] != '\0'; i++) {
                if (ch == str[i]) {
                    str1[i] = ch;
                    flag = 1;
                }
            }

            if (flag == 1) {
                cout << str1 << "\n";
                if (strcmp(str, str1) == 0) {
                    cout << "Congratulations! You guessed the word correctly.\n";
                    return;
                }
            } else {
                cout << "\nSorry! The character does not exist.\n";
                cout << "You still have " << (4 - attempts) << " chances left\n";
                attempts++;
            }
        }

        cout << "Sorry! You've used all attempts. The word was: " << str << endl;
    }
};

int main() {
    word w;
    w.guess();
    return 0;
}

