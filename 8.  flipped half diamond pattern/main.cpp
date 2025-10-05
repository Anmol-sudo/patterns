#include<iostream>
using namespace std;
int main() {
    int rows;
    cout << "Enter rows: ";
    cin >> rows;

    for(int i = 1; i <= rows; i++) {
        for(int spaces = rows - i; spaces > 0; spaces--) {
            cout << " ";
        }
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    for(int i = 1; i <= rows; i++) {
        for(int spaces = 0; spaces < i; spaces++) {
            cout << " ";
        }
        for(int j = rows - i; j > 0; j--) {
            cout << "*";
        }
        cout << endl;
    }
}

