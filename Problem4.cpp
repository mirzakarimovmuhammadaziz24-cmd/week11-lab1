#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int max = arr[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }

    return max;
}

int main() {
    int n, m;
    int matrix[100][100];

    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;

    cout << "Enter matrix elements:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    int maximum = findMax(matrix, n, m);

    cout << "Maximum element: " << maximum << endl;

    return 0;
}