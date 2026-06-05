#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int choice;
    char ch;
    char key = 'K';

    cout << "===== File Encryption Tool =====" << endl;
    cout << "1. Encrypt file" << endl;
    cout << "2. Decrypt file" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    if (choice == 1) {
        ifstream input;
        input.open("sample.txt");
        ofstream output;
        output.open("encrypted.txt");

        if (!input) {
            cout << "sample.txt file not found!" << endl;
            return 0;
        }

        while (input.get(ch)) {
            ch = ch ^ key;
            output.put(ch);
        }
        input.close();
        output.close();

        cout << "File encrypted successfully!" << endl;
    }
    else if (choice == 2) {
        ifstream input;
        input.open("encrypted.txt");
        ofstream output;
        output.open("decrypted.txt");

        if (!input) {
            cout << "encrypted.txt file not found!" << endl;
            return 0;
        }
        while (input.get(ch)) {
            ch = ch ^ key;
            output.put(ch);
        }
        input.close();
        output.close();

        cout << "File decrypted successfully!" << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }
    return 0;
}