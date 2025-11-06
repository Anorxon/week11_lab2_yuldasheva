#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    vector<vector<int> > array(n, vector<int>(n));
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> array[i][j];
    int sumDiagonal1 = 0, sumDiagonal2 = 0;
    for (int i = 0; i < n; ++i) {
        sumDiagonal1 += array[i][i];
        sumDiagonal2 += array[i][n - i - 1];
    }
    if (sumDiagonal1 != sumDiagonal2) {
        cout << "Not Magic Square\n";
        return 0;
    }
    int targetSum = sumDiagonal1;
    for (int i = 0; i < n; ++i) {
        int rowSum = 0;
        for (int j = 0; j < n; ++j)
            rowSum += array[i][j];
        if (rowSum != targetSum) {
            cout << "Not Magic Square\n";
            return 0;
        }
    }
    for (int j = 0; j < n; ++j) {
        int colSum = 0;
        for (int i = 0; i < n; ++i)
            colSum += array[i][j];
        if (colSum != targetSum) {
            cout << "Not Magic Square\n";
            return 0;
        }
    }
    cout << "Magic Square\n";
    return 0;
}