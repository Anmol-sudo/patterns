#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for (int spaces = n - i; spaces > 0; spaces--)
        {
            cout << " ";
        }
        
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    for (int i = 1; i <= n; ++i) {
        for (int spaces = 1; spaces <= i; spaces++) {
           cout << " ";
        }
        for (int stars = n - i ; stars > 0; stars--) {
          cout << "* ";
        }
        cout << endl;
    }
    return 0;
}