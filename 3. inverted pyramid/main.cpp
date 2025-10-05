#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for (int spaces = n - i; spaces > 0; spaces--)
        {
            cout << "* ";
        }
        
        cout << endl;
    }
    return 0;
}