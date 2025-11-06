#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r, c;
    cout << "Enter size of array r & c: ";
    cin >> r >> c;
    vector<vector<int> > A(r, vector<int>(c));
    vector<vector<int> > B(r, vector<int>(c));
    vector<vector<int> > sum(r, vector<int>(c));
    cout << "Enter elements of first array:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> A[i][j];
    cout << "Enter elements of second array:\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> B[i][j];
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            sum[i][j] = A[i][j] + B[i][j];
    cout << "Resultant array elements:\n";
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j)
            cout << sum[i][j] << " ";
        cout << endl;
    }
    return 0;
}