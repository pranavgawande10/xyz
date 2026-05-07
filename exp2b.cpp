#include <iostream>
#include <algorithm>
using namespace std;

struct Pair {
    char ch;
    int index;
};

// Generate order from key
void getOrder(string key, int order[]) {
    int n = key.length();
    Pair arr[50];

    // Store key with index
    for (int i = 0; i < n; i++) {
        arr[i].ch = key[i];
        arr[i].index = i;
    }

    // Sort based on character
    sort(arr, arr + n, [](Pair a, Pair b) {
        return a.ch < b.ch;
    });

    // Assign order
    for (int i = 0; i < n; i++) {
        order[arr[i].index] = i;
    }
}

// Encryption
string encrypt(string text, string key) {
    int col = key.length();
    int len = text.length();
    int row = (len + col - 1) / col;

    char mat[50][50];

    // Fill matrix row-wise
    int k = 0;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (k < len)
                mat[i][j] = text[k++];
            else
                mat[i][j] = 'X';
        }
    }

    int order[50];
    getOrder(key, order);

    string cipher = "";

    // Read column-wise based on order
    for (int num = 0; num < col; num++) {
        for (int j = 0; j < col; j++) {
            if (order[j] == num) {
                for (int i = 0; i < row; i++) {
                    cipher += mat[i][j];
                }
            }
        }
    }

    return cipher;
}

// Decryption
string decrypt(string cipher, string key) {
    int col = key.length();
    int len = cipher.length();
    int row = len / col;

    char mat[50][50];
    int order[50];
    getOrder(key, order);

    int k = 0;

    // Fill column-wise based on order
    for (int num = 0; num < col; num++) {
        for (int j = 0; j < col; j++) {
            if (order[j] == num) {
                for (int i = 0; i < row; i++) {
                    mat[i][j] = cipher[k++];
                }
            }
        }
    }

    // Read row-wise
    string text = "";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            text += mat[i][j];
        }
    }

    return text;
}

int main() {
    string text = "PLEASETRANSFERONEMILLIONDOLLARSTOMYSWISSBANKACCOUNTSIXTWOTWOFOUR";
    string key = "MEGABUCK";

    string cipher = encrypt(text, key);
    cout << "Encrypted: " << cipher << endl;

    string decrypted = decrypt(cipher, key);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}#include<iostream>
using namespace std;
int main()
{
}

