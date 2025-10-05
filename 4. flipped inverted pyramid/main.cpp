#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
        {
            cout << " ";
        }
        for(int stars = n - i + 1; stars > 0; stars--) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}