#include <iostream>
using namespace std;
using namespace std;
int main() {
    int rows;

    cout << "Enter the number of rows: ";
    cin >> rows;

    for (int i = 1; i <= rows; ++i) {
        for (int spaces = 1; spaces <= i; spaces++) {
           cout << " ";
        }
        for (int stars = rows - i + 1; stars > 0; stars--) {
          cout << "* ";
        }
        cout << endl;
    }

    return 0;
}