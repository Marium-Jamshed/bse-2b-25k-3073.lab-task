#include <iostream>
using namespace std;

void multiplyMatrices(int r1, int c1, int m1[][100], int r2, int c2, int m2[][100]) {
    if(c1 != r2) { cout << "Matrix multiplication not possible!\n"; return; }

    int m3[100][100] = {0};
    for(int i=0; i<r1; i++)
        for(int j=0; j<c2; j++)
            for(int k=0; k<c1; k++)
                m3[i][j] += m1[i][k] * m2[k][j];

    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++)
            cout << m3[i][j] << " ";
        cout << "\n";
    }
}

int main() {
    int r1, c1, r2, c2, m1[100][100], m2[100][100];

    cout << "Rows and columns of first matrix: ";
    cin >> r1 >> c1;
    cout << "Enter first matrix elements:\n";
    for(int i=0;i<r1;i++)
        for(int j=0;j<c1;j++)
            cin >> m1[i][j];

    cout << "Rows and columns of second matrix: ";
    cin >> r2 >> c2;
    cout << "Enter second matrix elements:\n";
    for(int i=0;i<r2;i++)
        for(int j=0;j<c2;j++)
            cin >> m2[i][j];

    multiplyMatrices(r1, c1, m1, r2, c2, m2);
}

