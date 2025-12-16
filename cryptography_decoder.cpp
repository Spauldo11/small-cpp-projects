#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int map[28] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27};
char map_letters[28] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', ' '};

int det() {
    //placeholder
}

vector<vector<double>> inv() {
    //placeholder
}

int main() {
    int key_rows;
    int key_columns;
    cout << "Enter the number of rows in the key matrix: ";
    cin >> key_rows;
    key_columns = key_rows;
    // Establishing the of the key matrix with proper dimensions
    int key[key_rows][key_columns];
    for (int i = 0; i < key_rows; i++) {
        for (int j = 0; j < key_columns; j++) {
            double num;
            cout << "What number is in row " << i+1 << " and in column " << j+1 << ": " << endl;
            cin >> num;
            key[i][j] = num;
        }
    }
    int len_message;
    cout << "How many numbers are in your encoded message: ";
    cin >> len_message;
    for (int i = 1; i < len_message+1; i++) {
        string suffix;
        switch (i) {
            case 1:
                suffix = "st";
                break;
            case 2:
                suffix = "nd";
                break;
            case 3:
                suffix = "rd";
                break;
            default:
                suffix = "th";
        }
        int num;
        cout << "What is the " << i << suffix << " number in the encoded message: ";
        cin >> num;
    }
    // Breaking up encoded message into small matrices for multiplication
    int encoded_rows = static_cast<int>(ceil(static_cast<double>(len_message) / key_rows));
    int encoded[encoded_rows][key_columns];
    return 0;
}