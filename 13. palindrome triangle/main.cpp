#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;
    int oddCount = 1;
    for(int i = 1; i <= n; i++) {
        int count = 1;
        for (int spaces = n - i; spaces > 0; spaces--)
        {
            cout << "  ";
        }
        
        for (int j = 1; j <= 2*i-1; j++)
        {
            if(j <= i) {
                cout << i + j - 1 << " ";       
            }else {
                
                cout << oddCount - count << " ";
                count++;    
            }
            
        }
        oddCount += 2;
        cout << endl;
    }
    return 0;
}