#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>   // for rand()
#include <ctime>     // for time()
#include <cctype>    // for isprint()

using namespace std;

// Full printable ASCII characters (space to ~)
const string ASCII_CHARS =
" !\"#$%&'()*+,-./0123456789:;<=>?@"
"ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`"
"abcdefghijklmnopqrstuvwxyz{|}~";

// Encrypt a string using Caesar Cipher
string encrypt(const string& text, int key) {
    string result = "";
    for (char c : text) {
        size_t pos = ASCII_CHARS.find(c);
        if (pos != string::npos) {
            result += ASCII_CHARS[(pos + key) % ASCII_CHARS.size()];
        }
        else {
            result += c; // keep non-printable characters
        }
    }
    return result;
}

// Decrypt using Caesar Cipher
string decrypt(const string& cipher_text, int key) {
    return encrypt(cipher_text, ASCII_CHARS.size() - (key % ASCII_CHARS.size()));
}

// Brute-force decryption demo
void brute_force(const string& cipher_text) {
    cout << "\n--- Brute Force Decryption Demo ---\n";
    for (int key = 1; key < (int)ASCII_CHARS.size(); ++key) {
        cout << "Key " << key << ": " << decrypt(cipher_text, key) << endl;
    }
}

int main() {
    srand((unsigned)time(0));

    cout << "=== Advanced Caesar Cipher (C++) ===\n";

    char mode;
    cout << "Encrypt (E) or Decrypt (D)? ";
    cin >> mode;
    cin.ignore(); // consume newline

    char use_file;
    cout << "Use file instead of terminal input? (y/n): ";
    cin >> use_file;
    cin.ignore(); // consume newline

    string text;
    if (tolower(use_file) == 'y') {
        string filename;
        cout << "Enter filename: ";
        getline(cin, filename);
        ifstream fin(filename);
        if (!fin) {
            cerr << "File not found!\n";
            return 1;
        }
        text.assign((istreambuf_iterator<char>(fin)),
            istreambuf_iterator<char>());
        fin.close();
    }
    else {
        cout << "Enter your message: ";
        getline(cin, text);
    }

    int key;
    if (toupper(mode) == 'E') {
        string key_input;
        cout << "Enter key (1-100) or leave blank for random key: ";
        getline(cin, key_input);
        key = key_input.empty() ? (rand() % 100 + 1) : stoi(key_input);

        string cipher_text = encrypt(text, key);
        cout << "\nEncrypted Text: " << cipher_text << "\n";
        cout << "Key used: " << key << "\n";

        char brute;
        cout << "See brute-force demo? (y/n): ";
        cin >> brute;
        if (tolower(brute) == 'y') {
            brute_force(cipher_text);
        }

        char save;
        cout << "Save output to file? (y/n): ";
        cin >> save;
        if (tolower(save) == 'y') {
            cin.ignore();
            string out_file;
            cout << "Output filename: ";
            getline(cin, out_file);
            ofstream fout(out_file);
            fout << cipher_text;
            fout.close();
            cout << "Output saved to " << out_file << "\n";
        }

    }
    else { // Decrypt
        cout << "Enter key to decrypt: ";
        cin >> key;
        string decrypted = decrypt(text, key);
        cout << "\nDecrypted Text: " << decrypted << "\n";
    }

    return 0;
}
