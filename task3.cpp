#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    cout << "Enter the range: ";
    cin >> n1 >> n2;

    for(int i = n1; i <= n2; i++) {
        if(i < 2) continue; 
        bool prime = true;

        for(int j = 2; j*j <= i; j++) {
            if(i % j == 0) {
                prime = false;
                break; 
            }
        }

        if(prime) {
            cout << i << endl; 
        }
    }

    return 0;
}

